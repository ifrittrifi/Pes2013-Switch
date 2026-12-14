#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F0183C"))) PPC_WEAK_FUNC(sub_82F0183C);
PPC_FUNC_IMPL(__imp__sub_82F0183C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01840"))) PPC_WEAK_FUNC(sub_82F01840);
PPC_FUNC_IMPL(__imp__sub_82F01840) {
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
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F0185C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f0187c
	if (cr0.eq) goto loc_82F0187C;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f013d0
	ctx.lr = 0x82F01878;
	sub_82F013D0(ctx, base);
	// b 0x82f01880
	goto loc_82F01880;
loc_82F0187C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F01880:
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

__attribute__((alias("__imp__sub_82F01894"))) PPC_WEAK_FUNC(sub_82F01894);
PPC_FUNC_IMPL(__imp__sub_82F01894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F01898"))) PPC_WEAK_FUNC(sub_82F01898);
PPC_FUNC_IMPL(__imp__sub_82F01898) {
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
	// li r3,2912
	ctx.r3.s64 = 2912;
	// bl 0x821b0058
	ctx.lr = 0x82F018B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f018d4
	if (cr0.eq) goto loc_82F018D4;
	// clrlwi r11,r31,27
	ctx.r11.u64 = ctx.r31.u32 & 0x1F;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82f01500
	ctx.lr = 0x82F018D0;
	sub_82F01500(ctx, base);
	// b 0x82f018d8
	goto loc_82F018D8;
loc_82F018D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F018D8:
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

__attribute__((alias("__imp__sub_82F018EC"))) PPC_WEAK_FUNC(sub_82F018EC);
PPC_FUNC_IMPL(__imp__sub_82F018EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F018F0"))) PPC_WEAK_FUNC(sub_82F018F0);
PPC_FUNC_IMPL(__imp__sub_82F018F0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ecf5a0
	ctx.lr = 0x82F01904;
	sub_82ECF5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f01914
	if (cr0.eq) goto loc_82F01914;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82f01938
	goto loc_82F01938;
loc_82F01914:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82783630
	ctx.lr = 0x82F0191C;
	sub_82783630(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82F0192C;
	sub_821B14C8(ctx, base);
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// lbz r31,124(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 124);
	// bl 0x82784ce0
	ctx.lr = 0x82F01938;
	sub_82784CE0(ctx, base);
loc_82F01938:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82F01950"))) PPC_WEAK_FUNC(sub_82F01950);
PPC_FUNC_IMPL(__imp__sub_82F01950) {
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
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed0408
	ctx.lr = 0x82F0197C;
	sub_82ED0408(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f01c38
	if (!cr0.eq) goto loc_82F01C38;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// cmpwi cr6,r11,106
	cr6.compare<int32_t>(ctx.r11.s32, 106, xer);
	// bgt cr6,0x82f01a54
	if (cr6.gt) goto loc_82F01A54;
	// cmpwi cr6,r11,104
	cr6.compare<int32_t>(ctx.r11.s32, 104, xer);
	// bge cr6,0x82f01b54
	if (!cr6.lt) goto loc_82F01B54;
	// cmpwi cr6,r11,55
	cr6.compare<int32_t>(ctx.r11.s32, 55, xer);
	// bgt cr6,0x82f019d8
	if (cr6.gt) goto loc_82F019D8;
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x82f01c38
	if (cr6.eq) goto loc_82F01C38;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(ctx.r11.s32, 25, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(ctx.r11.s32, 47, xer);
	// ble cr6,0x82f01c38
	if (!cr6.gt) goto loc_82F01C38;
	// b 0x82f01a9c
	goto loc_82F01A9C;
loc_82F019D8:
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(ctx.r11.s32, 63, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,68
	cr6.compare<int32_t>(ctx.r11.s32, 68, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,78
	cr6.compare<int32_t>(ctx.r11.s32, 78, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// bgt cr6,0x82f01a9c
	if (cr6.gt) goto loc_82F01A9C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,1784(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f0,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82f01a18
	if (cr6.lt) goto loc_82F01A18;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01A18:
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
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
loc_82F01A3C:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stfs f0,136(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 136, temp.u32);
	// b 0x82f01c24
	goto loc_82F01C24;
loc_82F01A54:
	// cmpwi cr6,r11,161
	cr6.compare<int32_t>(ctx.r11.s32, 161, xer);
	// bgt cr6,0x82f01a84
	if (cr6.gt) goto loc_82F01A84;
	// cmpwi cr6,r11,159
	cr6.compare<int32_t>(ctx.r11.s32, 159, xer);
	// bge cr6,0x82f01b54
	if (!cr6.lt) goto loc_82F01B54;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// ble cr6,0x82f01a9c
	if (!cr6.gt) goto loc_82F01A9C;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// ble cr6,0x82f01c38
	if (!cr6.gt) goto loc_82F01C38;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(ctx.r11.s32, 125, xer);
	// b 0x82f01a98
	goto loc_82F01A98;
loc_82F01A84:
	// cmpwi cr6,r11,164
	cr6.compare<int32_t>(ctx.r11.s32, 164, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,167
	cr6.compare<int32_t>(ctx.r11.s32, 167, xer);
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
	// cmpwi cr6,r11,170
	cr6.compare<int32_t>(ctx.r11.s32, 170, xer);
loc_82F01A98:
	// beq cr6,0x82f01b54
	if (cr6.eq) goto loc_82F01B54;
loc_82F01A9C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,1784(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f12,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82f01abc
	if (cr6.lt) goto loc_82F01ABC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01ABC:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82f01b3c
	if (!cr6.gt) goto loc_82F01B3C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lfs f0,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82f01b3c
	if (!cr6.gt) goto loc_82F01B3C;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,26876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
loc_82F01B3C:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 136, temp.u32);
	// b 0x82f01c24
	goto loc_82F01C24;
loc_82F01B54:
	// bl 0x82ed18d8
	ctx.lr = 0x82F01B58;
	sub_82ED18D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq 0x82f01c20
	if (cr0.eq) goto loc_82F01C20;
	// bl 0x82f1d598
	ctx.lr = 0x82F01B68;
	sub_82F1D598(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f0,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x82f01b88
	if (cr6.lt) goto loc_82F01B88;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01B88:
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f13,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,140(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f13,1784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1784);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82f01bd8
	if (cr6.lt) goto loc_82F01BD8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01BD8:
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f13,11188(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 132, temp.u32);
	// b 0x82f01a3c
	goto loc_82F01A3C;
loc_82F01C20:
	// bl 0x82f0e3e0
	ctx.lr = 0x82F01C24;
	sub_82F0E3E0(ctx, base);
loc_82F01C24:
	// lwz r11,-24568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed03e0
	ctx.lr = 0x82F01C38;
	sub_82ED03E0(ctx, base);
loc_82F01C38:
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

__attribute__((alias("__imp__sub_82F01C50"))) PPC_WEAK_FUNC(sub_82F01C50);
PPC_FUNC_IMPL(__imp__sub_82F01C50) {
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
	ctx.lr = 0x82F01C58;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r6,-31944
	ctx.r6.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r7,-24568(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -24568);
	// lbz r11,2648(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2648);
	// lwz r8,2708(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f01c88
	if (cr6.lt) goto loc_82F01C88;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01C88:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// lfs f29,26876(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26876);
	ctx.f29.f64 = double(temp.f32);
	// lwzx r29,r11,r8
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,10208(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10208);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f31,17968(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
	// lfs f12,9916(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 9916);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-18996(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -18996);
	ctx.f11.f64 = double(temp.f32);
	// lbz r9,130(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 130);
	// cmplwi cr6,r9,162
	cr6.compare<uint32_t>(ctx.r9.u32, 162, xer);
	// beq cr6,0x82f01cdc
	if (cr6.eq) goto loc_82F01CDC;
	// cmplwi cr6,r9,163
	cr6.compare<uint32_t>(ctx.r9.u32, 163, xer);
	// bne cr6,0x82f0204c
	if (!cr6.eq) goto loc_82F0204C;
loc_82F01CDC:
	// lbz r9,135(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmpwi cr6,r9,106
	cr6.compare<int32_t>(ctx.r9.s32, 106, xer);
	// bgt cr6,0x82f01ee8
	if (cr6.gt) goto loc_82F01EE8;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,60
	cr6.compare<int32_t>(ctx.r9.s32, 60, xer);
	// bgt cr6,0x82f01d3c
	if (cr6.gt) goto loc_82F01D3C;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,20
	cr6.compare<int32_t>(ctx.r9.s32, 20, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,25
	cr6.compare<int32_t>(ctx.r9.s32, 25, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,39
	cr6.compare<int32_t>(ctx.r9.s32, 39, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,43
	cr6.compare<int32_t>(ctx.r9.s32, 43, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,45
	cr6.compare<int32_t>(ctx.r9.s32, 45, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// cmpwi cr6,r9,56
	cr6.compare<int32_t>(ctx.r9.s32, 56, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
loc_82F01D28:
	// lfs f0,132(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,136(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
loc_82F01D34:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F01D3C:
	// cmpwi cr6,r9,63
	cr6.compare<int32_t>(ctx.r9.s32, 63, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,68
	cr6.compare<int32_t>(ctx.r9.s32, 68, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,78
	cr6.compare<int32_t>(ctx.r9.s32, 78, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,80
	cr6.compare<int32_t>(ctx.r9.s32, 80, xer);
	// ble cr6,0x82f01e94
	if (!cr6.gt) goto loc_82F01E94;
	// cmpwi cr6,r9,102
	cr6.compare<int32_t>(ctx.r9.s32, 102, xer);
	// beq cr6,0x82f01dcc
	if (cr6.eq) goto loc_82F01DCC;
	// cmpwi cr6,r9,104
	cr6.compare<int32_t>(ctx.r9.s32, 104, xer);
	// bne cr6,0x82f01d28
	if (!cr6.eq) goto loc_82F01D28;
	// lbz r11,2649(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2649);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f01d7c
	if (cr6.lt) goto loc_82F01D7C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F01D7C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,9908(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lfs f13,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02e50
	if (!cr6.lt) goto loc_82F02E50;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,26876(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
loc_82F01DC4:
	// fmuls f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82f01d34
	goto loc_82F01D34;
loc_82F01DCC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,-32239
	ctx.r6.s64 = -2112815104;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f0,11184(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lfs f13,9916(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9916);
	ctx.f13.f64 = double(temp.f32);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,10208(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 10208);
	ctx.f13.f64 = double(temp.f32);
	// xor r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r4.u64;
	// lfs f12,17968(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 17968);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,26876(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26876);
	ctx.f11.f64 = double(temp.f32);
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
	// mulli r11,r11,768
	ctx.r11.s64 = ctx.r11.s64 * 768;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fsubs f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82f01e7c
	if (!cr6.lt) goto loc_82F01E7C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F01E7C:
	// lhz r11,474(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82f02e50
	if (cr6.gt) goto loc_82F02E50;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// b 0x82f01d34
	goto loc_82F01D34;
loc_82F01E94:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f13,26876(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
	// bge cr6,0x82f01ed4
	if (!cr6.lt) goto loc_82F01ED4;
	// lfs f12,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F01ED4:
	// lfs f12,136(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82f02e50
	if (!cr6.lt) goto loc_82F02E50;
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f01dc4
	goto loc_82F01DC4;
loc_82F01EE8:
	// cmpwi cr6,r9,164
	cr6.compare<int32_t>(ctx.r9.s32, 164, xer);
	// bgt cr6,0x82f01f30
	if (cr6.gt) goto loc_82F01F30;
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,108
	cr6.compare<int32_t>(ctx.r9.s32, 108, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,125
	cr6.compare<int32_t>(ctx.r9.s32, 125, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,150
	cr6.compare<int32_t>(ctx.r9.s32, 150, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// cmpwi cr6,r9,155
	cr6.compare<int32_t>(ctx.r9.s32, 155, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,157
	cr6.compare<int32_t>(ctx.r9.s32, 157, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// cmpwi cr6,r9,158
	cr6.compare<int32_t>(ctx.r9.s32, 158, xer);
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,161
	cr6.compare<int32_t>(ctx.r9.s32, 161, xer);
	// ble cr6,0x82f0204c
	if (!cr6.gt) goto loc_82F0204C;
	// b 0x82f01d28
	goto loc_82F01D28;
loc_82F01F30:
	// cmpwi cr6,r9,167
	cr6.compare<int32_t>(ctx.r9.s32, 167, xer);
	// beq cr6,0x82f01fac
	if (cr6.eq) goto loc_82F01FAC;
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,170
	cr6.compare<int32_t>(ctx.r9.s32, 170, xer);
	// ble cr6,0x82f01f58
	if (!cr6.gt) goto loc_82F01F58;
	// cmpwi cr6,r9,171
	cr6.compare<int32_t>(ctx.r9.s32, 171, xer);
	// beq cr6,0x82f0204c
	if (cr6.eq) goto loc_82F0204C;
	// ble cr6,0x82f01d28
	if (!cr6.gt) goto loc_82F01D28;
	// cmpwi cr6,r9,173
	cr6.compare<int32_t>(ctx.r9.s32, 173, xer);
	// bgt cr6,0x82f01d28
	if (cr6.gt) goto loc_82F01D28;
loc_82F01F58:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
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
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r9,r9,768
	ctx.r9.s64 = ctx.r9.s64 * 768;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f01ffc
	goto loc_82F01FFC;
loc_82F01FAC:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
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
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r9,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F01FFC:
	// fcfid f10,f10
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f02030
	if (!cr6.lt) goto loc_82F02030;
	// lfs f13,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F02030:
	// lhz r9,474(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r9,32768
	cr6.compare<uint32_t>(ctx.r9.u32, 32768, xer);
	// bgt cr6,0x82f02048
	if (cr6.gt) goto loc_82F02048;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F02048:
	// lwz r7,-24568(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + -24568);
loc_82F0204C:
	// lbz r9,135(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r9,174
	cr6.compare<uint32_t>(ctx.r9.u32, 174, xer);
	// lfs f30,7644(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7644);
	ctx.f30.f64 = double(temp.f32);
	// bgt cr6,0x82f02d08
	if (cr6.gt) goto loc_82F02D08;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r9,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,16200
	ctx.r12.s64 = ctx.r12.s64 + 16200;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// addi r12,r12,8332
	ctx.r12.s64 = ctx.r12.s64 + 8332;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82F02670;
	case 1:
		goto loc_82F02670;
	case 2:
		goto loc_82F0208C;
	case 3:
		goto loc_82F02114;
	case 4:
		goto loc_82F0246C;
	case 5:
		goto loc_82F022D4;
	case 6:
		goto loc_82F022D4;
	case 7:
		goto loc_82F021A8;
	case 8:
		goto loc_82F021A8;
	case 9:
		goto loc_82F021A8;
	case 10:
		goto loc_82F021A8;
	case 11:
		goto loc_82F022D4;
	case 12:
		goto loc_82F02128;
	case 13:
		goto loc_82F02D08;
	case 14:
		goto loc_82F02208;
	case 15:
		goto loc_82F022D4;
	case 16:
		goto loc_82F022D4;
	case 17:
		goto loc_82F022D4;
	case 18:
		goto loc_82F022D4;
	case 19:
		goto loc_82F02884;
	case 20:
		goto loc_82F021DC;
	case 21:
		goto loc_82F02114;
	case 22:
		goto loc_82F022D4;
	case 23:
		goto loc_82F022D4;
	case 24:
		goto loc_82F02884;
	case 25:
		goto loc_82F022D4;
	case 26:
		goto loc_82F02208;
	case 27:
		goto loc_82F022D4;
	case 28:
		goto loc_82F02208;
	case 29:
		goto loc_82F022D4;
	case 30:
		goto loc_82F02208;
	case 31:
		goto loc_82F021A8;
	case 32:
		goto loc_82F021A8;
	case 33:
		goto loc_82F021A8;
	case 34:
		goto loc_82F02208;
	case 35:
		goto loc_82F022D4;
	case 36:
		goto loc_82F02208;
	case 37:
		goto loc_82F02208;
	case 38:
		goto loc_82F02884;
	case 39:
		goto loc_82F022D4;
	case 40:
		goto loc_82F02670;
	case 41:
		goto loc_82F02208;
	case 42:
		goto loc_82F022D4;
	case 43:
		goto loc_82F02998;
	case 44:
		goto loc_82F02998;
	case 45:
		goto loc_82F02B20;
	case 46:
		goto loc_82F02BB8;
	case 47:
		goto loc_82F022D4;
	case 48:
		goto loc_82F022D4;
	case 49:
		goto loc_82F02208;
	case 50:
		goto loc_82F02208;
	case 51:
		goto loc_82F02208;
	case 52:
		goto loc_82F022D4;
	case 53:
		goto loc_82F02670;
	case 54:
		goto loc_82F026DC;
	case 55:
		goto loc_82F02998;
	case 56:
		goto loc_82F02208;
	case 57:
		goto loc_82F02208;
	case 58:
		goto loc_82F02208;
	case 59:
		goto loc_82F02998;
	case 60:
		goto loc_82F02208;
	case 61:
		goto loc_82F022D4;
	case 62:
		goto loc_82F02764;
	case 63:
		goto loc_82F022D4;
	case 64:
		goto loc_82F02208;
	case 65:
		goto loc_82F02208;
	case 66:
		goto loc_82F022D4;
	case 67:
		goto loc_82F02884;
	case 68:
		goto loc_82F02208;
	case 69:
		goto loc_82F02208;
	case 70:
		goto loc_82F024D4;
	case 71:
		goto loc_82F024D4;
	case 72:
		goto loc_82F024D4;
	case 73:
		goto loc_82F024D4;
	case 74:
		goto loc_82F022D4;
	case 75:
		goto loc_82F022D4;
	case 76:
		goto loc_82F022D4;
	case 77:
		goto loc_82F022D4;
	case 78:
		goto loc_82F020E0;
	case 79:
		goto loc_82F020E0;
	case 80:
		goto loc_82F022D4;
	case 81:
		goto loc_82F022D4;
	case 82:
		goto loc_82F022D4;
	case 83:
		goto loc_82F022D4;
	case 84:
		goto loc_82F023E8;
	case 85:
		goto loc_82F022D4;
	case 86:
		goto loc_82F022D4;
	case 87:
		goto loc_82F022D4;
	case 88:
		goto loc_82F022D4;
	case 89:
		goto loc_82F022D4;
	case 90:
		goto loc_82F022D4;
	case 91:
		goto loc_82F022D4;
	case 92:
		goto loc_82F022D4;
	case 93:
		goto loc_82F022D4;
	case 94:
		goto loc_82F022D4;
	case 95:
		goto loc_82F02BE0;
	case 96:
		goto loc_82F02BE0;
	case 97:
		goto loc_82F02BE0;
	case 98:
		goto loc_82F02BE0;
	case 99:
		goto loc_82F02BE0;
	case 100:
		goto loc_82F02D08;
	case 101:
		goto loc_82F02418;
	case 102:
		goto loc_82F024D4;
	case 103:
		goto loc_82F02628;
	case 104:
		goto loc_82F02724;
	case 105:
		goto loc_82F02594;
	case 106:
		goto loc_82F022D4;
	case 107:
		goto loc_82F02594;
	case 108:
		goto loc_82F024D4;
	case 109:
		goto loc_82F024D4;
	case 110:
		goto loc_82F02B6C;
	case 111:
		goto loc_82F02B6C;
	case 112:
		goto loc_82F02B6C;
	case 113:
		goto loc_82F022D4;
	case 114:
		goto loc_82F022D4;
	case 115:
		goto loc_82F023E8;
	case 116:
		goto loc_82F022D4;
	case 117:
		goto loc_82F022D4;
	case 118:
		goto loc_82F023E8;
	case 119:
		goto loc_82F023E8;
	case 120:
		goto loc_82F023E8;
	case 121:
		goto loc_82F023E8;
	case 122:
		goto loc_82F022D4;
	case 123:
		goto loc_82F022D4;
	case 124:
		goto loc_82F02884;
	case 125:
		goto loc_82F022D4;
	case 126:
		goto loc_82F023E8;
	case 127:
		goto loc_82F022D4;
	case 128:
		goto loc_82F022D4;
	case 129:
		goto loc_82F022D4;
	case 130:
		goto loc_82F022D4;
	case 131:
		goto loc_82F022D4;
	case 132:
		goto loc_82F02CA4;
	case 133:
		goto loc_82F02CA4;
	case 134:
		goto loc_82F02CA4;
	case 135:
		goto loc_82F02CA4;
	case 136:
		goto loc_82F02CA4;
	case 137:
		goto loc_82F02CA4;
	case 138:
		goto loc_82F02CA4;
	case 139:
		goto loc_82F02CA4;
	case 140:
		goto loc_82F02CA4;
	case 141:
		goto loc_82F02CA4;
	case 142:
		goto loc_82F02CA4;
	case 143:
		goto loc_82F02CA4;
	case 144:
		goto loc_82F02CA4;
	case 145:
		goto loc_82F02CA4;
	case 146:
		goto loc_82F02CA4;
	case 147:
		goto loc_82F02CA4;
	case 148:
		goto loc_82F02CA4;
	case 149:
		goto loc_82F02764;
	case 150:
		goto loc_82F022D4;
	case 151:
		goto loc_82F022D4;
	case 152:
		goto loc_82F022D4;
	case 153:
		goto loc_82F022D4;
	case 154:
		goto loc_82F022D4;
	case 155:
		goto loc_82F02884;
	case 156:
		goto loc_82F02884;
	case 157:
		goto loc_82F022D4;
	case 158:
		goto loc_82F022D4;
	case 159:
		goto loc_82F022D4;
	case 160:
		goto loc_82F02884;
	case 161:
		goto loc_82F02CA4;
	case 162:
		goto loc_82F02CA4;
	case 163:
		goto loc_82F02984;
	case 164:
		goto loc_82F02208;
	case 165:
		goto loc_82F022D4;
	case 166:
		goto loc_82F02A98;
	case 167:
		goto loc_82F02340;
	case 168:
		goto loc_82F02340;
	case 169:
		goto loc_82F022D4;
	case 170:
		goto loc_82F02870;
	case 171:
		goto loc_82F02340;
	case 172:
		goto loc_82F02340;
	case 173:
		goto loc_82F022D4;
	case 174:
		goto loc_82F02CA4;
	default:
		return;
	}
loc_82F0208C:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11208(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// ble cr6,0x82f020c8
	if (!cr6.gt) goto loc_82F020C8;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82f02d34
	if (!cr6.gt) goto loc_82F02D34;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F020C8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
loc_82F020D0:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
loc_82F020D4:
	// fmuls f0,f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F020E0:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
loc_82F020E4:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
loc_82F020F0:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F020F4:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0210c
	if (!cr6.lt) goto loc_82F0210C;
loc_82F02100:
	// lfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0210C:
	// lfs f0,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f020c8
	goto loc_82F020C8;
loc_82F02114:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82f020e4
	goto loc_82F020E4;
loc_82F02128:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// addi r4,r31,140
	ctx.r4.s64 = ctx.r31.s64 + 140;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82F0213C;
	sub_82ED4958(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0214C;
	sub_825480F8(ctx, base);
	// li r4,3840
	ctx.r4.s64 = 3840;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82F02158;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,3840
	ctx.r4.s64 = 3840;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82F02184;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F02190:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F021A8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lbz r11,173(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0210c
	if (cr0.eq) goto loc_82F0210C;
	// b 0x82f02100
	goto loc_82F02100;
loc_82F021DC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,14812(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14812);
	ctx.f13.f64 = double(temp.f32);
loc_82F021F4:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
loc_82F021F8:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
loc_82F02200:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F02208:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82f022b4
	if (!cr6.lt) goto loc_82F022B4;
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f12,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F022A4:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
loc_82F022AC:
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F022B4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_82F022C4:
	// stfs f13,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// b 0x82f020f0
	goto loc_82F020F0;
loc_82F022D4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f0,9908(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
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
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F0232C:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// b 0x82f022c4
	goto loc_82F022C4;
loc_82F02340:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// xor r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// lfs f13,9908(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,7648(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 7648);
	ctx.f13.f64 = double(temp.f32);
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
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r11,r9,768
	ctx.r11.s64 = ctx.r9.s64 * 768;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f023d8
	if (!cr6.lt) goto loc_82F023D8;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F023D8:
	// lhz r11,474(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 474);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82f02d34
	if (cr6.gt) goto loc_82F02D34;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F023E8:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
loc_82F02408:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
	// b 0x82f020d4
	goto loc_82F020D4;
loc_82F02418:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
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
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f0232c
	goto loc_82F0232C;
loc_82F0246C:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f13,14896(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 14896);
	ctx.f13.f64 = double(temp.f32);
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
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82F024C4:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// b 0x82f021f4
	goto loc_82F021F4;
loc_82F024D4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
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
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r9,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// xor r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r8.u64;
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
	// mulli r9,r10,1280
	ctx.r9.s64 = ctx.r10.s64 * 1280;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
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
	// b 0x82f02200
	goto loc_82F02200;
loc_82F02594:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// lfs f13,16560(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 16560);
	ctx.f13.f64 = double(temp.f32);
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
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// mulli r8,r9,1280
	ctx.r8.s64 = ctx.r9.s64 * 1280;
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02d34
	if (!cr6.lt) goto loc_82F02D34;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// b 0x82f02d34
	goto loc_82F02D34;
loc_82F02628:
	// lbz r11,2649(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2649);
	// lwz r10,2708(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f0263c
	if (cr6.lt) goto loc_82F0263C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0263C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,9908(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9908);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82f02408
	goto loc_82F02408;
loc_82F02670:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f026ac
	if (!cr6.lt) goto loc_82F026AC;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F026AC:
	// lfs f0,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x82f020c8
	if (!cr6.gt) goto loc_82F020C8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f12,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,11260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82f020c8
	if (!cr6.lt) goto loc_82F020C8;
	// b 0x82f020d0
	goto loc_82F020D0;
loc_82F026DC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,16556(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16556);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02714
	if (!cr6.lt) goto loc_82F02714;
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f020f4
	goto loc_82F020F4;
loc_82F02714:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fabs f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f022ac
	goto loc_82F022AC;
loc_82F02724:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f13,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f12,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x82f0275c
	if (!cr6.lt) goto loc_82F0275C;
	// stfs f12,144(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f020f4
	goto loc_82F020F4;
loc_82F0275C:
	// fabs f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// b 0x82f022ac
	goto loc_82F022AC;
loc_82F02764:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02810
	if (!cr6.lt) goto loc_82F02810;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f13,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f12,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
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
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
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
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02820
	goto loc_82F02820;
loc_82F02810:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02820:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0283c
	if (!cr6.lt) goto loc_82F0283C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0283C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82F02844;
	sub_82ED4B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f02858
	if (!cr0.eq) goto loc_82F02858;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02858:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed4b40
	ctx.lr = 0x82F02860;
	sub_82ED4B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f02d34
	if (cr0.eq) goto loc_82F02D34;
loc_82F02868:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f020c8
	goto loc_82F020C8;
loc_82F02870:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// b 0x82f02810
	goto loc_82F02810;
loc_82F02884:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02930
	if (!cr6.lt) goto loc_82F02930;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f0,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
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
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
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
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02940
	goto loc_82F02940;
loc_82F02930:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02940:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f0295c
	if (!cr6.lt) goto loc_82F0295C;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F0295C:
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f02978
	if (!cr0.eq) goto loc_82F02978;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02978:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f02d34
	if (cr6.eq) goto loc_82F02D34;
	// b 0x82f02868
	goto loc_82F02868;
loc_82F02984:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// lfs f13,11260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82f021f4
	goto loc_82F021F4;
loc_82F02998:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f0,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bge cr6,0x82f02a44
	if (!cr6.lt) goto loc_82F02A44;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f0,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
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
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// b 0x82f02a54
	goto loc_82F02A54;
loc_82F02A44:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,11188(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82F02A54:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lfs f0,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02a70
	if (!cr6.lt) goto loc_82F02A70;
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_82F02A70:
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f02a8c
	if (cr0.eq) goto loc_82F02A8C;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f020d0
	if (cr6.gt) goto loc_82F020D0;
loc_82F02A8C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f02d34
	if (!cr6.eq) goto loc_82F02D34;
	// b 0x82f02868
	goto loc_82F02868;
loc_82F02A98:
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f12,11260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lfs f13,11204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f0,11196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f022a4
	goto loc_82F022A4;
loc_82F02B20:
	// li r4,1280
	ctx.r4.s64 = 1280;
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82F02B2C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1280
	ctx.r4.s64 = 1280;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82880f40
	ctx.lr = 0x82F02B5C;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f02190
	goto loc_82F02190;
loc_82F02B6C:
	// li r4,1280
	ctx.r4.s64 = 1280;
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82881090
	ctx.lr = 0x82F02B78;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,1280
	ctx.r4.s64 = 1280;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lhz r3,168(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// bl 0x82880f40
	ctx.lr = 0x82F02BA8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f02190
	goto loc_82F02190;
loc_82F02BB8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// b 0x82f02d30
	goto loc_82F02D30;
loc_82F02BE0:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
	// lfs f13,11208(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11208);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f02c88
	if (!cr6.lt) goto loc_82F02C88;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// lfs f13,4320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4320);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// lfs f12,11260(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11260);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,11204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11204);
	ctx.f13.f64 = double(temp.f32);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f0,11196(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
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
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f022a4
	goto loc_82F022A4;
loc_82F02C88:
	// fabs f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,14812(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14812);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// b 0x82f021f8
	goto loc_82F021F8;
loc_82F02CA4:
	// lbz r9,-30610(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lfs f0,11184(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// rotlwi r9,r9,5
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// xor r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// lfs f13,11260(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,9908(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9908);
	ctx.f13.f64 = double(temp.f32);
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
	// mulli r8,r9,768
	ctx.r8.s64 = ctx.r9.s64 * 768;
	// stb r9,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r9.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82f024c4
	goto loc_82F024C4;
loc_82F02D08:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f02d20
	if (cr6.lt) goto loc_82F02D20;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,16552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16552);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82f02d28
	goto loc_82F02D28;
loc_82F02D20:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,32004(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32004);
	ctx.f0.f64 = double(temp.f32);
loc_82F02D28:
	// stfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f31,144(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82F02D30:
	// addi r30,r31,144
	ctx.r30.s64 = ctx.r31.s64 + 144;
loc_82F02D34:
	// lbz r11,135(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmpwi cr6,r11,107
	cr6.compare<int32_t>(ctx.r11.s32, 107, xer);
	// bgt cr6,0x82f02dc8
	if (cr6.gt) goto loc_82F02DC8;
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// cmpwi cr6,r11,54
	cr6.compare<int32_t>(ctx.r11.s32, 54, xer);
	// bgt cr6,0x82f02d98
	if (cr6.gt) goto loc_82F02D98;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// bgt cr6,0x82f02d88
	if (cr6.gt) goto loc_82F02D88;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
loc_82F02D80:
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F02D88:
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// b 0x82f02d80
	goto loc_82F02D80;
loc_82F02D98:
	// cmpwi cr6,r11,56
	cr6.compare<int32_t>(ctx.r11.s32, 56, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,62
	cr6.compare<int32_t>(ctx.r11.s32, 62, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(ctx.r11.s32, 63, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,103
	cr6.compare<int32_t>(ctx.r11.s32, 103, xer);
	// b 0x82f02d80
	goto loc_82F02D80;
loc_82F02DC8:
	// cmpwi cr6,r11,149
	cr6.compare<int32_t>(ctx.r11.s32, 149, xer);
	// bgt cr6,0x82f02e04
	if (cr6.gt) goto loc_82F02E04;
	// cmpwi cr6,r11,133
	cr6.compare<int32_t>(ctx.r11.s32, 133, xer);
	// bge cr6,0x82f02e2c
	if (!cr6.lt) goto loc_82F02E2C;
	// cmpwi cr6,r11,109
	cr6.compare<int32_t>(ctx.r11.s32, 109, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,116
	cr6.compare<int32_t>(ctx.r11.s32, 116, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,127
	cr6.compare<int32_t>(ctx.r11.s32, 127, xer);
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// b 0x82f02e50
	goto loc_82F02E50;
loc_82F02E04:
	// cmpwi cr6,r11,162
	cr6.compare<int32_t>(ctx.r11.s32, 162, xer);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// cmpwi cr6,r11,163
	cr6.compare<int32_t>(ctx.r11.s32, 163, xer);
	// ble cr6,0x82f02e2c
	if (!cr6.gt) goto loc_82F02E2C;
	// cmpwi cr6,r11,166
	cr6.compare<int32_t>(ctx.r11.s32, 166, xer);
	// beq cr6,0x82f02e2c
	if (cr6.eq) goto loc_82F02E2C;
	// cmpwi cr6,r11,173
	cr6.compare<int32_t>(ctx.r11.s32, 173, xer);
	// ble cr6,0x82f02e50
	if (!cr6.gt) goto loc_82F02E50;
	// cmpwi cr6,r11,175
	cr6.compare<int32_t>(ctx.r11.s32, 175, xer);
	// bgt cr6,0x82f02e50
	if (cr6.gt) goto loc_82F02E50;
loc_82F02E2C:
	// lfs f0,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x82f02e50
	if (cr6.lt) goto loc_82F02E50;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
loc_82F02E50:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F02E64"))) PPC_WEAK_FUNC(sub_82F02E64);
PPC_FUNC_IMPL(__imp__sub_82F02E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F02E68"))) PPC_WEAK_FUNC(sub_82F02E68);
PPC_FUNC_IMPL(__imp__sub_82F02E68) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f13,-15868(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15868);
	ctx.f13.f64 = double(temp.f32);
	// li r10,-16384
	ctx.r10.s64 = -16384;
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f12,11188(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11188);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-22552(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f31,17968(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,26876(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 26876);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02ed0
	if (!cr6.lt) goto loc_82F02ED0;
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
loc_82F02ED0:
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f02ee4
	if (!cr6.lt) goto loc_82F02EE4;
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// li r10,16384
	ctx.r10.s64 = 16384;
loc_82F02EE4:
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// frsp f8,f0
	ctx.f8.f64 = double(float(ctx.f0.f64));
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f10,9000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9000);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f9,5180(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5180);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f0,f8,f10,f9
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 + ctx.f9.f64));
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x822c1d18
	ctx.lr = 0x82F02F38;
	sub_822C1D18(ctx, base);
	// stfs f1,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F02F44;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F4C;
	sub_82ECE410(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x82eef478
	ctx.lr = 0x82F02F58;
	sub_82EEF478(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F02F5C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F64;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F02F6C;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F02F70;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F02F78;
	sub_82ECE410(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F02F94"))) PPC_WEAK_FUNC(sub_82F02F94);
PPC_FUNC_IMPL(__imp__sub_82F02F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F02F98"))) PPC_WEAK_FUNC(sub_82F02F98);
PPC_FUNC_IMPL(__imp__sub_82F02F98) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f02fd4
	if (cr6.lt) goto loc_82F02FD4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82f02ff0
	if (!cr6.lt) goto loc_82F02FF0;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-19432
	ctx.r11.s64 = ctx.r11.s64 + -19432;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F02FCC;
	sub_82ECE218(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82f02fe4
	goto loc_82F02FE4;
loc_82F02FD4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r31,-19432(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19432);
	// bl 0x82ece218
	ctx.lr = 0x82F02FE0;
	sub_82ECE218(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
loc_82F02FE4:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ecf020
	ctx.lr = 0x82F02FF0;
	sub_82ECF020(ctx, base);
loc_82F02FF0:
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

__attribute__((alias("__imp__sub_82F03004"))) PPC_WEAK_FUNC(sub_82F03004);
PPC_FUNC_IMPL(__imp__sub_82F03004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03008"))) PPC_WEAK_FUNC(sub_82F03008);
PPC_FUNC_IMPL(__imp__sub_82F03008) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82ece218
	ctx.lr = 0x82F03030;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03038;
	sub_82ECE410(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f2,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82eef328
	ctx.lr = 0x82F03054;
	sub_82EEF328(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03058;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03060;
	sub_82ECE410(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F03084"))) PPC_WEAK_FUNC(sub_82F03084);
PPC_FUNC_IMPL(__imp__sub_82F03084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03088"))) PPC_WEAK_FUNC(sub_82F03088);
PPC_FUNC_IMPL(__imp__sub_82F03088) {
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
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f030a8
	if (cr6.lt) goto loc_82F030A8;
	// beq cr6,0x82f030a8
	if (cr6.eq) goto loc_82F030A8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82f030d4
	if (!cr6.lt) goto loc_82F030D4;
loc_82F030A8:
	// bl 0x82ece218
	ctx.lr = 0x82F030AC;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F030B4;
	sub_82ECE410(ctx, base);
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f030d4
	if (cr6.eq) goto loc_82F030D4;
	// bl 0x82ece218
	ctx.lr = 0x82F030C4;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F030CC;
	sub_82ECE410(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82eefa90
	ctx.lr = 0x82F030D4;
	sub_82EEFA90(ctx, base);
loc_82F030D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F030E4"))) PPC_WEAK_FUNC(sub_82F030E4);
PPC_FUNC_IMPL(__imp__sub_82F030E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F030E8"))) PPC_WEAK_FUNC(sub_82F030E8);
PPC_FUNC_IMPL(__imp__sub_82F030E8) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F030F8;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03100;
	sub_82ECE410(ctx, base);
	// bl 0x82eef4c8
	ctx.lr = 0x82F03104;
	sub_82EEF4C8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03114"))) PPC_WEAK_FUNC(sub_82F03114);
PPC_FUNC_IMPL(__imp__sub_82F03114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03118"))) PPC_WEAK_FUNC(sub_82F03118);
PPC_FUNC_IMPL(__imp__sub_82F03118) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F03128;
	sub_82ECE218(ctx, base);
	// bl 0x82ece900
	ctx.lr = 0x82F0312C;
	sub_82ECE900(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0313C"))) PPC_WEAK_FUNC(sub_82F0313C);
PPC_FUNC_IMPL(__imp__sub_82F0313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03140"))) PPC_WEAK_FUNC(sub_82F03140);
PPC_FUNC_IMPL(__imp__sub_82F03140) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// ble cr6,0x82f03258
	if (!cr6.gt) goto loc_82F03258;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// bge cr6,0x82f031e8
	if (!cr6.lt) goto loc_82F031E8;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stb r9,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r9.u8);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stb r31,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r31.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f31,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fneg f30,f0
	ctx.f30.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F031D8;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F031E8:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82f03258
	if (!cr6.gt) goto loc_82F03258;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stb r9,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r9.u8);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stb r31,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r31.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f31,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x8287b660
	ctx.lr = 0x82F03248;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F03258:
	// fcmpu cr6,f13,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f29.f64);
	// bge cr6,0x82f032d0
	if (!cr6.lt) goto loc_82F032D0;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x82f032d0
	if (!cr6.gt) goto loc_82F032D0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,17
	ctx.r9.u64 = ctx.r9.u64 | 17;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r11,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r11.u8);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r31,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r31.u8);
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r11,26072
	ctx.r3.s64 = ctx.r11.s64 + 26072;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f30,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f30.f64 = double(temp.f32);
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F032C0;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// b 0x82f03338
	goto loc_82F03338;
loc_82F032D0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stb r9,220(r1)
	PPC_STORE_U8(ctx.r1.u32 + 220, ctx.r9.u8);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stb r31,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r31.u8);
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r9,26072
	ctx.r3.s64 = ctx.r9.s64 + 26072;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lfs f13,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fneg f30,f13
	ctx.f30.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// bl 0x8287b660
	ctx.lr = 0x82F0332C;
	sub_8287B660(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
loc_82F03338:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stfs f29,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f29,96(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f29,100(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f29,104(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f31,f0
	ctx.f13.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82ece218
	ctx.lr = 0x82F03364;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F0336C;
	sub_82ECE410(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x82eef478
	ctx.lr = 0x82F03378;
	sub_82EEF478(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F0337C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03384;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F0338C;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03390;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03398;
	sub_82ECE410(ctx, base);
	// stw r31,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r31.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F033BC"))) PPC_WEAK_FUNC(sub_82F033BC);
PPC_FUNC_IMPL(__imp__sub_82F033BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F033C0"))) PPC_WEAK_FUNC(sub_82F033C0);
PPC_FUNC_IMPL(__imp__sub_82F033C0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f03448
	if (cr6.lt) goto loc_82F03448;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f033f4
	if (cr6.lt) goto loc_82F033F4;
	// bne cr6,0x82f0344c
	if (!cr6.eq) goto loc_82F0344C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f03140
	ctx.lr = 0x82F033F0;
	sub_82F03140(ctx, base);
	// b 0x82f0344c
	goto loc_82F0344C;
loc_82F033F4:
	// bl 0x82ece218
	ctx.lr = 0x82F033F8;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03400;
	sub_82ECE410(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x82eef4d8
	ctx.lr = 0x82F03408;
	sub_82EEF4D8(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F0340C;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03414;
	sub_82ECE410(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eefd08
	ctx.lr = 0x82F0341C;
	sub_82EEFD08(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03420;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F03428;
	sub_82ECE410(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x829df938
	ctx.lr = 0x82F03430;
	sub_829DF938(ctx, base);
	// bl 0x82ece218
	ctx.lr = 0x82F03434;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F0343C;
	sub_82ECE410(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// b 0x82f0344c
	goto loc_82F0344C;
loc_82F03448:
	// bl 0x82f02e68
	ctx.lr = 0x82F0344C;
	sub_82F02E68(ctx, base);
loc_82F0344C:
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

__attribute__((alias("__imp__sub_82F03460"))) PPC_WEAK_FUNC(sub_82F03460);
PPC_FUNC_IMPL(__imp__sub_82F03460) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16564
	ctx.r11.s64 = ctx.r11.s64 + 16564;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82f0348c
	if (cr0.eq) goto loc_82F0348C;
	// bl 0x821b0060
	ctx.lr = 0x82F0348C;
	sub_821B0060(ctx, base);
loc_82F0348C:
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

__attribute__((alias("__imp__sub_82F034A4"))) PPC_WEAK_FUNC(sub_82F034A4);
PPC_FUNC_IMPL(__imp__sub_82F034A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F034A8"))) PPC_WEAK_FUNC(sub_82F034A8);
PPC_FUNC_IMPL(__imp__sub_82F034A8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x8254aad8
	ctx.lr = 0x82F034BC;
	sub_8254AAD8(ctx, base);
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

__attribute__((alias("__imp__sub_82F034D0"))) PPC_WEAK_FUNC(sub_82F034D0);
PPC_FUNC_IMPL(__imp__sub_82F034D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8254aad8
	sub_8254AAD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F034D8"))) PPC_WEAK_FUNC(sub_82F034D8);
PPC_FUNC_IMPL(__imp__sub_82F034D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16580
	ctx.r11.s64 = ctx.r11.s64 + 16580;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F034EC"))) PPC_WEAK_FUNC(sub_82F034EC);
PPC_FUNC_IMPL(__imp__sub_82F034EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F034F0"))) PPC_WEAK_FUNC(sub_82F034F0);
PPC_FUNC_IMPL(__imp__sub_82F034F0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ee4e08
	ctx.lr = 0x82F03504;
	sub_82EE4E08(ctx, base);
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

__attribute__((alias("__imp__sub_82F03518"))) PPC_WEAK_FUNC(sub_82F03518);
PPC_FUNC_IMPL(__imp__sub_82F03518) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ee4e08
	sub_82EE4E08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03520"))) PPC_WEAK_FUNC(sub_82F03520);
PPC_FUNC_IMPL(__imp__sub_82F03520) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16596
	ctx.r11.s64 = ctx.r11.s64 + 16596;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03534"))) PPC_WEAK_FUNC(sub_82F03534);
PPC_FUNC_IMPL(__imp__sub_82F03534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03538"))) PPC_WEAK_FUNC(sub_82F03538);
PPC_FUNC_IMPL(__imp__sub_82F03538) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5d8
	ctx.lr = 0x82F0354C;
	sub_82F1E5D8(ctx, base);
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

__attribute__((alias("__imp__sub_82F03560"))) PPC_WEAK_FUNC(sub_82F03560);
PPC_FUNC_IMPL(__imp__sub_82F03560) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5d8
	sub_82F1E5D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03568"))) PPC_WEAK_FUNC(sub_82F03568);
PPC_FUNC_IMPL(__imp__sub_82F03568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16612
	ctx.r11.s64 = ctx.r11.s64 + 16612;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0357C"))) PPC_WEAK_FUNC(sub_82F0357C);
PPC_FUNC_IMPL(__imp__sub_82F0357C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03580"))) PPC_WEAK_FUNC(sub_82F03580);
PPC_FUNC_IMPL(__imp__sub_82F03580) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5e0
	ctx.lr = 0x82F03594;
	sub_82F1E5E0(ctx, base);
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

__attribute__((alias("__imp__sub_82F035A8"))) PPC_WEAK_FUNC(sub_82F035A8);
PPC_FUNC_IMPL(__imp__sub_82F035A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5e0
	sub_82F1E5E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F035B0"))) PPC_WEAK_FUNC(sub_82F035B0);
PPC_FUNC_IMPL(__imp__sub_82F035B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16628
	ctx.r11.s64 = ctx.r11.s64 + 16628;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F035C4"))) PPC_WEAK_FUNC(sub_82F035C4);
PPC_FUNC_IMPL(__imp__sub_82F035C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F035C8"))) PPC_WEAK_FUNC(sub_82F035C8);
PPC_FUNC_IMPL(__imp__sub_82F035C8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5e8
	ctx.lr = 0x82F035DC;
	sub_82F1E5E8(ctx, base);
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

__attribute__((alias("__imp__sub_82F035F0"))) PPC_WEAK_FUNC(sub_82F035F0);
PPC_FUNC_IMPL(__imp__sub_82F035F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5e8
	sub_82F1E5E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F035F8"))) PPC_WEAK_FUNC(sub_82F035F8);
PPC_FUNC_IMPL(__imp__sub_82F035F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16644
	ctx.r11.s64 = ctx.r11.s64 + 16644;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0360C"))) PPC_WEAK_FUNC(sub_82F0360C);
PPC_FUNC_IMPL(__imp__sub_82F0360C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03610"))) PPC_WEAK_FUNC(sub_82F03610);
PPC_FUNC_IMPL(__imp__sub_82F03610) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ec21b0
	ctx.lr = 0x82F03624;
	sub_82EC21B0(ctx, base);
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

__attribute__((alias("__imp__sub_82F03638"))) PPC_WEAK_FUNC(sub_82F03638);
PPC_FUNC_IMPL(__imp__sub_82F03638) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec21b0
	sub_82EC21B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03640"))) PPC_WEAK_FUNC(sub_82F03640);
PPC_FUNC_IMPL(__imp__sub_82F03640) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16660
	ctx.r11.s64 = ctx.r11.s64 + 16660;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03654"))) PPC_WEAK_FUNC(sub_82F03654);
PPC_FUNC_IMPL(__imp__sub_82F03654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03658"))) PPC_WEAK_FUNC(sub_82F03658);
PPC_FUNC_IMPL(__imp__sub_82F03658) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1f768
	ctx.lr = 0x82F0366C;
	sub_82F1F768(ctx, base);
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

__attribute__((alias("__imp__sub_82F03680"))) PPC_WEAK_FUNC(sub_82F03680);
PPC_FUNC_IMPL(__imp__sub_82F03680) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1f768
	sub_82F1F768(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03688"))) PPC_WEAK_FUNC(sub_82F03688);
PPC_FUNC_IMPL(__imp__sub_82F03688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16676
	ctx.r11.s64 = ctx.r11.s64 + 16676;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0369C"))) PPC_WEAK_FUNC(sub_82F0369C);
PPC_FUNC_IMPL(__imp__sub_82F0369C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F036A0"))) PPC_WEAK_FUNC(sub_82F036A0);
PPC_FUNC_IMPL(__imp__sub_82F036A0) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1fcf8
	ctx.lr = 0x82F036B4;
	sub_82F1FCF8(ctx, base);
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

__attribute__((alias("__imp__sub_82F036C8"))) PPC_WEAK_FUNC(sub_82F036C8);
PPC_FUNC_IMPL(__imp__sub_82F036C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1fcf8
	sub_82F1FCF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F036D0"))) PPC_WEAK_FUNC(sub_82F036D0);
PPC_FUNC_IMPL(__imp__sub_82F036D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16692
	ctx.r11.s64 = ctx.r11.s64 + 16692;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F036E4"))) PPC_WEAK_FUNC(sub_82F036E4);
PPC_FUNC_IMPL(__imp__sub_82F036E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F036E8"))) PPC_WEAK_FUNC(sub_82F036E8);
PPC_FUNC_IMPL(__imp__sub_82F036E8) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f09320
	ctx.lr = 0x82F036FC;
	sub_82F09320(ctx, base);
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

__attribute__((alias("__imp__sub_82F03710"))) PPC_WEAK_FUNC(sub_82F03710);
PPC_FUNC_IMPL(__imp__sub_82F03710) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f09320
	sub_82F09320(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03718"))) PPC_WEAK_FUNC(sub_82F03718);
PPC_FUNC_IMPL(__imp__sub_82F03718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16708
	ctx.r11.s64 = ctx.r11.s64 + 16708;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0372C"))) PPC_WEAK_FUNC(sub_82F0372C);
PPC_FUNC_IMPL(__imp__sub_82F0372C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03730"))) PPC_WEAK_FUNC(sub_82F03730);
PPC_FUNC_IMPL(__imp__sub_82F03730) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82ec9ed0
	ctx.lr = 0x82F03744;
	sub_82EC9ED0(ctx, base);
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

__attribute__((alias("__imp__sub_82F03758"))) PPC_WEAK_FUNC(sub_82F03758);
PPC_FUNC_IMPL(__imp__sub_82F03758) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec9ed0
	sub_82EC9ED0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03760"))) PPC_WEAK_FUNC(sub_82F03760);
PPC_FUNC_IMPL(__imp__sub_82F03760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16724
	ctx.r11.s64 = ctx.r11.s64 + 16724;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03774"))) PPC_WEAK_FUNC(sub_82F03774);
PPC_FUNC_IMPL(__imp__sub_82F03774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03778"))) PPC_WEAK_FUNC(sub_82F03778);
PPC_FUNC_IMPL(__imp__sub_82F03778) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82eeb7c0
	ctx.lr = 0x82F0378C;
	sub_82EEB7C0(ctx, base);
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

__attribute__((alias("__imp__sub_82F037A0"))) PPC_WEAK_FUNC(sub_82F037A0);
PPC_FUNC_IMPL(__imp__sub_82F037A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82eeb7c0
	sub_82EEB7C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F037A8"))) PPC_WEAK_FUNC(sub_82F037A8);
PPC_FUNC_IMPL(__imp__sub_82F037A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,16740
	ctx.r11.s64 = ctx.r11.s64 + 16740;
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F037C4"))) PPC_WEAK_FUNC(sub_82F037C4);
PPC_FUNC_IMPL(__imp__sub_82F037C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F037C8"))) PPC_WEAK_FUNC(sub_82F037C8);
PPC_FUNC_IMPL(__imp__sub_82F037C8) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// bl 0x82ec6c98
	ctx.lr = 0x82F037EC;
	sub_82EC6C98(ctx, base);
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

__attribute__((alias("__imp__sub_82F03800"))) PPC_WEAK_FUNC(sub_82F03800);
PPC_FUNC_IMPL(__imp__sub_82F03800) {
	PPC_FUNC_PROLOGUE();
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ec6c98
	sub_82EC6C98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0380C"))) PPC_WEAK_FUNC(sub_82F0380C);
PPC_FUNC_IMPL(__imp__sub_82F0380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03810"))) PPC_WEAK_FUNC(sub_82F03810);
PPC_FUNC_IMPL(__imp__sub_82F03810) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16756
	ctx.r11.s64 = ctx.r11.s64 + 16756;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03824"))) PPC_WEAK_FUNC(sub_82F03824);
PPC_FUNC_IMPL(__imp__sub_82F03824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03828"))) PPC_WEAK_FUNC(sub_82F03828);
PPC_FUNC_IMPL(__imp__sub_82F03828) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f20338
	ctx.lr = 0x82F0383C;
	sub_82F20338(ctx, base);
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

__attribute__((alias("__imp__sub_82F03850"))) PPC_WEAK_FUNC(sub_82F03850);
PPC_FUNC_IMPL(__imp__sub_82F03850) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f20338
	sub_82F20338(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F03858"))) PPC_WEAK_FUNC(sub_82F03858);
PPC_FUNC_IMPL(__imp__sub_82F03858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16772
	ctx.r11.s64 = ctx.r11.s64 + 16772;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0386C"))) PPC_WEAK_FUNC(sub_82F0386C);
PPC_FUNC_IMPL(__imp__sub_82F0386C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03870"))) PPC_WEAK_FUNC(sub_82F03870);
PPC_FUNC_IMPL(__imp__sub_82F03870) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f1e5f0
	ctx.lr = 0x82F03884;
	sub_82F1E5F0(ctx, base);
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

__attribute__((alias("__imp__sub_82F03898"))) PPC_WEAK_FUNC(sub_82F03898);
PPC_FUNC_IMPL(__imp__sub_82F03898) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f1e5f0
	sub_82F1E5F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F038A0"))) PPC_WEAK_FUNC(sub_82F038A0);
PPC_FUNC_IMPL(__imp__sub_82F038A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16788
	ctx.r11.s64 = ctx.r11.s64 + 16788;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F038B4"))) PPC_WEAK_FUNC(sub_82F038B4);
PPC_FUNC_IMPL(__imp__sub_82F038B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F038B8"))) PPC_WEAK_FUNC(sub_82F038B8);
PPC_FUNC_IMPL(__imp__sub_82F038B8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,16564
	ctx.r11.s64 = ctx.r11.s64 + 16564;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// clrlwi. r9,r4,31
	ctx.r9.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82f038ec
	if (cr0.eq) goto loc_82F038EC;
	// bl 0x821b0060
	ctx.lr = 0x82F038EC;
	sub_821B0060(ctx, base);
loc_82F038EC:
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

__attribute__((alias("__imp__sub_82F03904"))) PPC_WEAK_FUNC(sub_82F03904);
PPC_FUNC_IMPL(__imp__sub_82F03904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03908"))) PPC_WEAK_FUNC(sub_82F03908);
PPC_FUNC_IMPL(__imp__sub_82F03908) {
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
	// lis r11,1544
	ctx.r11.s64 = 101187584;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f03928
	if (!cr6.eq) goto loc_82F03928;
	// bl 0x82f217b8
	ctx.lr = 0x82F03928;
	sub_82F217B8(ctx, base);
loc_82F03928:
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

__attribute__((alias("__imp__sub_82F0393C"))) PPC_WEAK_FUNC(sub_82F0393C);
PPC_FUNC_IMPL(__imp__sub_82F0393C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03940"))) PPC_WEAK_FUNC(sub_82F03940);
PPC_FUNC_IMPL(__imp__sub_82F03940) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,255
	ctx.r8.s64 = 255;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r7,-31944
	ctx.r7.s64 = -2093481984;
	// stb r9,1798(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1798, ctx.r9.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r8,628(r10)
	PPC_STORE_U8(ctx.r10.u32 + 628, ctx.r8.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// sth r11,1756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1756, ctx.r11.u16);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,1766(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1766, ctx.r11.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,1748(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1748, ctx.r11.u32);
	// lwz r10,-24568(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + -24568);
	// lwz r10,2712(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// stb r11,136(r10)
	PPC_STORE_U8(ctx.r10.u32 + 136, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03988"))) PPC_WEAK_FUNC(sub_82F03988);
PPC_FUNC_IMPL(__imp__sub_82F03988) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,1798(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1798, ctx.r11.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lhz r9,168(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 168);
	// sth r9,170(r10)
	PPC_STORE_U16(ctx.r10.u32 + 170, ctx.r9.u16);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,628(r10)
	PPC_STORE_U8(ctx.r10.u32 + 628, ctx.r11.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,1800(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1800, ctx.r11.u8);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F039DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F039E0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F039F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82eec7d0
	ctx.lr = 0x82F039FC;
	sub_82EEC7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f03a18
	if (cr6.eq) goto loc_82F03A18;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82ecd658
	ctx.lr = 0x82F03A18;
	sub_82ECD658(ctx, base);
loc_82F03A18:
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

__attribute__((alias("__imp__sub_82F03A2C"))) PPC_WEAK_FUNC(sub_82F03A2C);
PPC_FUNC_IMPL(__imp__sub_82F03A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03A30"))) PPC_WEAK_FUNC(sub_82F03A30);
PPC_FUNC_IMPL(__imp__sub_82F03A30) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r11,1798(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1798, ctx.r11.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r9,1799(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1799, ctx.r9.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,628(r10)
	PPC_STORE_U8(ctx.r10.u32 + 628, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03A54"))) PPC_WEAK_FUNC(sub_82F03A54);
PPC_FUNC_IMPL(__imp__sub_82F03A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03A58"))) PPC_WEAK_FUNC(sub_82F03A58);
PPC_FUNC_IMPL(__imp__sub_82F03A58) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed0408
	ctx.lr = 0x82F03A88;
	sub_82ED0408(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f03aa8
	if (cr0.eq) goto loc_82F03AA8;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82eecf30
	ctx.lr = 0x82F03A98;
	sub_82EECF30(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82F03AA8:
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

__attribute__((alias("__imp__sub_82F03AC4"))) PPC_WEAK_FUNC(sub_82F03AC4);
PPC_FUNC_IMPL(__imp__sub_82F03AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03AC8"))) PPC_WEAK_FUNC(sub_82F03AC8);
PPC_FUNC_IMPL(__imp__sub_82F03AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,16804
	ctx.r11.s64 = ctx.r11.s64 + 16804;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F03ADC"))) PPC_WEAK_FUNC(sub_82F03ADC);
PPC_FUNC_IMPL(__imp__sub_82F03ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F03AE0"))) PPC_WEAK_FUNC(sub_82F03AE0);
PPC_FUNC_IMPL(__imp__sub_82F03AE0) {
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
	ctx.lr = 0x82F03AE8;
	__savegprlr_20(ctx, base);
	// stfd f30,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f30.u64);
	// stfd f31,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31944
	ctx.r23.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r20,1
	ctx.r20.s64 = 1;
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r9,2708(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f03b18
	if (cr6.lt) goto loc_82F03B18;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_82F03B18:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// sth r8,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r8.u16);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f03be8
	if (!cr6.eq) goto loc_82F03BE8;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,162
	cr6.compare<uint32_t>(ctx.r11.u32, 162, xer);
	// bne cr6,0x82f03bd4
	if (!cr6.eq) goto loc_82F03BD4;
	// lwz r11,2712(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lhz r9,170(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// cmplwi cr6,r9,32768
	cr6.compare<uint32_t>(ctx.r9.u32, 32768, xer);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f30,140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f30.f64 = double(temp.f32);
	// lbz r11,-30610(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lfs f0,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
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
	// mulli r9,r11,1280
	ctx.r9.s64 = ctx.r11.s64 * 1280;
	// stb r11,-30610(r21)
	PPC_STORE_U8(ctx.r21.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// bgt cr6,0x82f03bbc
	if (cr6.gt) goto loc_82F03BBC;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82F03BAC:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// b 0x82f03d04
	goto loc_82F03D04;
loc_82F03BBC:
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82F03BC4:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x82f03d04
	goto loc_82F03D04;
loc_82F03BD4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f03cf8
	if (cr6.eq) goto loc_82F03CF8;
	// lfs f30,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82f03d04
	goto loc_82F03D04;
loc_82F03BE8:
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f03bfc
	if (cr6.eq) goto loc_82F03BFC;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// bne cr6,0x82f03cf8
	if (!cr6.eq) goto loc_82F03CF8;
loc_82F03BFC:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F03C14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F03C18;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F03C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82f03cf4
	if (!cr6.gt) goto loc_82F03CF4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F03C44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F03C48;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F03C5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82F03C64;
	sub_8226F680(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f03cf4
	if (cr0.eq) goto loc_82F03CF4;
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2a08
	ctx.lr = 0x82F03C7C;
	sub_82EE2A08(ctx, base);
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// lwz r9,2712(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lbz r11,-30610(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + -30610);
	// lfs f30,140(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 140);
	ctx.f30.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// lfs f0,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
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
	// mulli r9,r11,1280
	ctx.r9.s64 = ctx.r11.s64 * 1280;
	// stb r11,-30610(r21)
	PPC_STORE_U8(ctx.r21.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// bgt cr6,0x82f03ce8
	if (cr6.gt) goto loc_82F03CE8;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82f03bac
	goto loc_82F03BAC;
loc_82F03CE8:
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82f03bc4
	goto loc_82F03BC4;
loc_82F03CF4:
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
loc_82F03CF8:
	// lwz r11,2712(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lfs f31,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f30.f64 = double(temp.f32);
loc_82F03D04:
	// lwz r3,2712(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lbz r8,135(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// beq cr6,0x82f03d50
	if (cr6.eq) goto loc_82F03D50;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r7,556(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// addi r6,r9,-32
	ctx.r6.s64 = ctx.r9.s64 + -32;
	// rlwinm r9,r7,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r7,r6
	ctx.r7.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bne cr6,0x82f03d84
	if (!cr6.eq) goto loc_82F03D84;
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// bne cr6,0x82f03d90
	if (!cr6.eq) goto loc_82F03D90;
loc_82F03D50:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r7,556(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// addi r6,r9,-32
	ctx.r6.s64 = ctx.r9.s64 + -32;
	// rlwinm r9,r7,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r7,r6
	ctx.r7.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bne cr6,0x82f03d90
	if (!cr6.eq) goto loc_82F03D90;
loc_82F03D84:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f263e0
	ctx.lr = 0x82F03D8C;
	sub_82F263E0(ctx, base);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F03D90:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r22,1
	ctx.r22.s64 = 65536;
	// ori r25,r9,32768
	ctx.r25.u64 = ctx.r9.u64 | 32768;
	// li r24,2
	ctx.r24.s64 = 2;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// beq cr6,0x82f0411c
	if (cr6.eq) goto loc_82F0411C;
	// cmplwi cr6,r8,14
	cr6.compare<uint32_t>(ctx.r8.u32, 14, xer);
	// beq cr6,0x82f04114
	if (cr6.eq) goto loc_82F04114;
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// mulli r10,r11,11
	ctx.r10.s64 = ctx.r11.s64 * 11;
	// lbz r11,161(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 161);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r29,368(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// bl 0x82ed02d0
	ctx.lr = 0x82F03DD0;
	sub_82ED02D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82f03df0
	if (cr6.lt) goto loc_82F03DF0;
	// lwz r11,-24568(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed02d0
	ctx.lr = 0x82F03DE8;
	sub_82ED02D0(ctx, base);
	// clrlwi r26,r3,24
	ctx.r26.u64 = ctx.r3.u32 & 0xFF;
	// b 0x82f03df4
	goto loc_82F03DF4;
loc_82F03DF0:
	// li r26,3
	ctx.r26.s64 = 3;
loc_82F03DF4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r5,3
	ctx.r5.s64 = 3;
	// lbz r4,129(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// bl 0x82ed62b8
	ctx.lr = 0x82F03E04;
	sub_82ED62B8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lbz r4,129(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 129);
	// bl 0x82ed62b8
	ctx.lr = 0x82F03E1C;
	sub_82ED62B8(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r28,r3,r28
	ctx.r28.u64 = ctx.r3.u64 + ctx.r28.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lbz r4,129(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 129);
	// bl 0x82ed62b8
	ctx.lr = 0x82F03E34;
	sub_82ED62B8(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r27,r3,r28
	ctx.r27.u64 = ctx.r3.u64 + ctx.r28.u64;
	// addi r10,r11,-255
	ctx.r10.s64 = ctx.r11.s64 + -255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subfic r11,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r10.s64;
	// addi r11,r9,144
	ctx.r11.s64 = ctx.r9.s64 + 144;
	// lfs f2,152(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lfs f1,144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// and r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 & ctx.r29.u64;
	// bl 0x825480f8
	ctx.lr = 0x82F03E64;
	sub_825480F8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F03E78;
	sub_825480F8(ctx, base);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// ble cr6,0x82f03e9c
	if (!cr6.gt) goto loc_82F03E9C;
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
loc_82F03E9C:
	// lis r29,-32239
	ctx.r29.s64 = -2112815104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// lfs f0,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,11260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f31.f64 = double(temp.f32);
	// bgt cr6,0x82f03fd4
	if (cr6.gt) goto loc_82F03FD4;
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// fabs f11,f1
	ctx.f11.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,9904(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9904);
	ctx.f12.f64 = double(temp.f32);
	// fabs f10,f13
	ctx.f10.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fcmpu cr6,f12,f10
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// bge cr6,0x82f03fd4
	if (!cr6.lt) goto loc_82F03FD4;
	// fsubs f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x82f03fd4
	if (!cr6.lt) goto loc_82F03FD4;
	// lwz r11,-24568(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// beq cr6,0x82f03fd4
	if (cr6.eq) goto loc_82F03FD4;
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f03fd4
	if (cr0.eq) goto loc_82F03FD4;
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmpwi cr6,r11,7424
	cr6.compare<int32_t>(ctx.r11.s32, 7424, xer);
	// bge cr6,0x82f03fd4
	if (!cr6.lt) goto loc_82F03FD4;
	// lfs f2,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F03F24;
	sub_82548210(ctx, base);
	// lis r11,324
	ctx.r11.s64 = 21233664;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82f03f70
	if (cr6.gt) goto loc_82F03F70;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lhz r29,168(r3)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// bl 0x825480f8
	ctx.lr = 0x82F03F44;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// ble cr6,0x82f03f64
	if (!cr6.gt) goto loc_82F03F64;
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
loc_82F03F64:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,22528
	cr6.compare<uint32_t>(ctx.r11.u32, 22528, xer);
	// bge cr6,0x82f03f80
	if (!cr6.lt) goto loc_82F03F80;
loc_82F03F70:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f24d20
	ctx.lr = 0x82F03F78;
	sub_82F24D20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f03fc8
	if (!cr0.eq) goto loc_82F03FC8;
loc_82F03F80:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_82F03F84:
	// li r10,14
	ctx.r10.s64 = 14;
loc_82F03F88:
	// stb r10,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r10.u8);
loc_82F03F8C:
	// lwz r10,-24568(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
loc_82F03F90:
	// lwz r11,2712(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,175
	cr6.compare<uint32_t>(ctx.r11.u32, 175, xer);
	// bgt cr6,0x82f0479c
	if (cr6.gt) goto loc_82F0479C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,16824
	ctx.r12.s64 = ctx.r12.s64 + 16824;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// addi r12,r12,16328
	ctx.r12.s64 = ctx.r12.s64 + 16328;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82F046E0;
	case 1:
		goto loc_82F0421C;
	case 2:
		goto loc_82F0421C;
	case 3:
		goto loc_82F0419C;
	case 4:
		goto loc_82F042D8;
	case 5:
		goto loc_82F042EC;
	case 6:
		goto loc_82F04314;
	case 7:
		goto loc_82F04314;
	case 8:
		goto loc_82F04300;
	case 9:
		goto loc_82F04300;
	case 10:
		goto loc_82F04300;
	case 11:
		goto loc_82F04300;
	case 12:
		goto loc_82F042EC;
	case 13:
		goto loc_82F04300;
	case 14:
		goto loc_82F0433C;
	case 15:
		goto loc_82F04300;
	case 16:
		goto loc_82F04300;
	case 17:
		goto loc_82F04300;
	case 18:
		goto loc_82F04300;
	case 19:
		goto loc_82F042EC;
	case 20:
		goto loc_82F04300;
	case 21:
		goto loc_82F04300;
	case 22:
		goto loc_82F0442C;
	case 23:
		goto loc_82F042EC;
	case 24:
		goto loc_82F042EC;
	case 25:
		goto loc_82F042EC;
	case 26:
		goto loc_82F042EC;
	case 27:
		goto loc_82F04300;
	case 28:
		goto loc_82F04440;
	case 29:
		goto loc_82F04300;
	case 30:
		goto loc_82F04300;
	case 31:
		goto loc_82F04300;
	case 32:
		goto loc_82F04300;
	case 33:
		goto loc_82F04300;
	case 34:
		goto loc_82F044AC;
	case 35:
		goto loc_82F04528;
	case 36:
		goto loc_82F042EC;
	case 37:
		goto loc_82F04300;
	case 38:
		goto loc_82F04300;
	case 39:
		goto loc_82F04300;
	case 40:
		goto loc_82F04300;
	case 41:
		goto loc_82F0453C;
	case 42:
		goto loc_82F04300;
	case 43:
		goto loc_82F04300;
	case 44:
		goto loc_82F04300;
	case 45:
		goto loc_82F04300;
	case 46:
		goto loc_82F04588;
	case 47:
		goto loc_82F045E8;
	case 48:
		goto loc_82F04300;
	case 49:
		goto loc_82F042EC;
	case 50:
		goto loc_82F04300;
	case 51:
		goto loc_82F04300;
	case 52:
		goto loc_82F04300;
	case 53:
		goto loc_82F04498;
	case 54:
		goto loc_82F045FC;
	case 55:
		goto loc_82F04648;
	case 56:
		goto loc_82F04300;
	case 57:
		goto loc_82F04300;
	case 58:
		goto loc_82F04300;
	case 59:
		goto loc_82F042EC;
	case 60:
		goto loc_82F042EC;
	case 61:
		goto loc_82F04300;
	case 62:
		goto loc_82F04300;
	case 63:
		goto loc_82F04300;
	case 64:
		goto loc_82F042EC;
	case 65:
		goto loc_82F04300;
	case 66:
		goto loc_82F04528;
	case 67:
		goto loc_82F042EC;
	case 68:
		goto loc_82F04300;
	case 69:
		goto loc_82F04300;
	case 70:
		goto loc_82F04528;
	case 71:
		goto loc_82F04328;
	case 72:
		goto loc_82F04328;
	case 73:
		goto loc_82F04328;
	case 74:
		goto loc_82F04328;
	case 75:
		goto loc_82F042EC;
	case 76:
		goto loc_82F04300;
	case 77:
		goto loc_82F042EC;
	case 78:
		goto loc_82F042EC;
	case 79:
		goto loc_82F04278;
	case 80:
		goto loc_82F04278;
	case 81:
		goto loc_82F04300;
	case 82:
		goto loc_82F042EC;
	case 83:
		goto loc_82F04300;
	case 84:
		goto loc_82F04300;
	case 85:
		goto loc_82F04300;
	case 86:
		goto loc_82F04300;
	case 87:
		goto loc_82F04300;
	case 88:
		goto loc_82F042EC;
	case 89:
		goto loc_82F042EC;
	case 90:
		goto loc_82F042EC;
	case 91:
		goto loc_82F042EC;
	case 92:
		goto loc_82F042EC;
	case 93:
		goto loc_82F042EC;
	case 94:
		goto loc_82F04314;
	case 95:
		goto loc_82F04314;
	case 96:
		goto loc_82F04670;
	case 97:
		goto loc_82F04670;
	case 98:
		goto loc_82F04670;
	case 99:
		goto loc_82F046BC;
	case 100:
		goto loc_82F046BC;
	case 101:
		goto loc_82F04788;
	case 102:
		goto loc_82F0472C;
	case 103:
		goto loc_82F04328;
	case 104:
		goto loc_82F04328;
	case 105:
		goto loc_82F0465C;
	case 106:
		goto loc_82F04328;
	case 107:
		goto loc_82F04300;
	case 108:
		goto loc_82F04328;
	case 109:
		goto loc_82F04328;
	case 110:
		goto loc_82F04328;
	case 111:
		goto loc_82F045D4;
	case 112:
		goto loc_82F045D4;
	case 113:
		goto loc_82F045D4;
	case 114:
		goto loc_82F042EC;
	case 115:
		goto loc_82F04300;
	case 116:
		goto loc_82F04300;
	case 117:
		goto loc_82F042EC;
	case 118:
		goto loc_82F042EC;
	case 119:
		goto loc_82F04300;
	case 120:
		goto loc_82F04300;
	case 121:
		goto loc_82F04300;
	case 122:
		goto loc_82F04300;
	case 123:
		goto loc_82F04300;
	case 124:
		goto loc_82F04300;
	case 125:
		goto loc_82F04300;
	case 126:
		goto loc_82F042EC;
	case 127:
		goto loc_82F04300;
	case 128:
		goto loc_82F04300;
	case 129:
		goto loc_82F04300;
	case 130:
		goto loc_82F042EC;
	case 131:
		goto loc_82F04300;
	case 132:
		goto loc_82F04314;
	case 133:
		goto loc_82F04328;
	case 134:
		goto loc_82F04328;
	case 135:
		goto loc_82F04328;
	case 136:
		goto loc_82F04328;
	case 137:
		goto loc_82F04328;
	case 138:
		goto loc_82F046CC;
	case 139:
		goto loc_82F046CC;
	case 140:
		goto loc_82F046CC;
	case 141:
		goto loc_82F046CC;
	case 142:
		goto loc_82F046CC;
	case 143:
		goto loc_82F046CC;
	case 144:
		goto loc_82F046CC;
	case 145:
		goto loc_82F046CC;
	case 146:
		goto loc_82F046CC;
	case 147:
		goto loc_82F046CC;
	case 148:
		goto loc_82F046CC;
	case 149:
		goto loc_82F046CC;
	case 150:
		goto loc_82F04300;
	case 151:
		goto loc_82F04300;
	case 152:
		goto loc_82F04300;
	case 153:
		goto loc_82F04300;
	case 154:
		goto loc_82F04300;
	case 155:
		goto loc_82F04300;
	case 156:
		goto loc_82F04300;
	case 157:
		goto loc_82F04300;
	case 158:
		goto loc_82F04300;
	case 159:
		goto loc_82F042EC;
	case 160:
		goto loc_82F042EC;
	case 161:
		goto loc_82F04300;
	case 162:
		goto loc_82F04328;
	case 163:
		goto loc_82F04328;
	case 164:
		goto loc_82F04300;
	case 165:
		goto loc_82F04300;
	case 166:
		goto loc_82F042EC;
	case 167:
		goto loc_82F04300;
	case 168:
		goto loc_82F04300;
	case 169:
		goto loc_82F04300;
	case 170:
		goto loc_82F04300;
	case 171:
		goto loc_82F04300;
	case 172:
		goto loc_82F04300;
	case 173:
		goto loc_82F04300;
	case 174:
		goto loc_82F04314;
	case 175:
		goto loc_82F04328;
	default:
		return;
	}
loc_82F03FC8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82f03f88
	goto loc_82F03F88;
loc_82F03FD4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82f04024
	if (!cr6.gt) goto loc_82F04024;
	// cmpwi cr6,r11,3712
	cr6.compare<int32_t>(ctx.r11.s32, 3712, xer);
	// blt cr6,0x82f04024
	if (cr6.lt) goto loc_82F04024;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F03FFC;
	sub_82548210(ctx, base);
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// lfs f0,11184(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82f04024
	if (cr6.gt) goto loc_82F04024;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// lfs f12,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82f03f84
	if (cr6.lt) goto loc_82F03F84;
loc_82F04024:
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r10,r10,69
	ctx.r10.s64 = ctx.r10.s64 + 69;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// addi r10,r10,69
	ctx.r10.s64 = ctx.r10.s64 + 69;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r9,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r10,r31
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82f0410c
	if (!cr6.lt) goto loc_82F0410C;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r26.u32, xer);
	// bge cr6,0x82f0410c
	if (!cr6.lt) goto loc_82F0410C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82f0410c
	if (!cr6.gt) goto loc_82F0410C;
	// lbz r10,131(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 131);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82f0410c
	if (cr0.eq) goto loc_82F0410C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f23f50
	ctx.lr = 0x82F04088;
	sub_82F23F50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f24728
	ctx.lr = 0x82F04090;
	sub_82F24728(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r3,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r3.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r11,130(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82f040c8
	if (cr6.eq) goto loc_82F040C8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f040c0
	if (cr6.eq) goto loc_82F040C0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x82f040cc
	goto loc_82F040CC;
loc_82F040C0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82f040cc
	goto loc_82F040CC;
loc_82F040C8:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82F040CC:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82ecd808
	ctx.lr = 0x82F040D8;
	sub_82ECD808(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// stb r24,1752(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1752, ctx.r24.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r20,1801(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1801, ctx.r20.u8);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82ecd728
	ctx.lr = 0x82F040F8;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82ecd728
	ctx.lr = 0x82F04108;
	sub_82ECD728(ctx, base);
	// b 0x82f03f8c
	goto loc_82F03F8C;
loc_82F0410C:
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82f03f88
	goto loc_82F03F88;
loc_82F04114:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f03f90
	if (!cr6.eq) goto loc_82F03F90;
loc_82F0411C:
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82f03f90
	if (!cr6.gt) goto loc_82F03F90;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82ed4c30
	ctx.lr = 0x82F04140;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f03f8c
	if (!cr0.eq) goto loc_82F03F8C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f04174
	if (!cr6.lt) goto loc_82F04174;
	// lhz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 168);
	// cmplwi cr6,r10,20480
	cr6.compare<uint32_t>(ctx.r10.u32, 20480, xer);
	// blt cr6,0x82f04174
	if (cr6.lt) goto loc_82F04174;
	// cmplwi cr6,r10,45056
	cr6.compare<uint32_t>(ctx.r10.u32, 45056, xer);
	// ble cr6,0x82f04190
	if (!cr6.gt) goto loc_82F04190;
loc_82F04174:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82f03f8c
	if (!cr6.gt) goto loc_82F03F8C;
	// lhz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 168);
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// ble cr6,0x82f04190
	if (!cr6.gt) goto loc_82F04190;
	// cmplwi cr6,r11,53248
	cr6.compare<uint32_t>(ctx.r11.u32, 53248, xer);
	// blt cr6,0x82f03f8c
	if (cr6.lt) goto loc_82F03F8C;
loc_82F04190:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f23448
	ctx.lr = 0x82F04198;
	sub_82F23448(ctx, base);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F0419C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f041b0
	if (!cr6.eq) goto loc_82F041B0;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F041B0:
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f18fe0
	ctx.lr = 0x82F041E8;
	sub_82F18FE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0479c
	if (cr0.eq) goto loc_82F0479C;
	// li r9,19
	ctx.r9.s64 = 19;
loc_82F041F4:
	// lwz r11,-24568(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r10,162(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 162);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,162(r11)
	PPC_STORE_U8(ctx.r11.u32 + 162, ctx.r10.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r20,1799(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1799, ctx.r20.u8);
loc_82F04210:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r9,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r9.u8);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F0421C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04230
	if (!cr6.eq) goto loc_82F04230;
	// li r10,124
	ctx.r10.s64 = 124;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04230:
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f18fe0
	ctx.lr = 0x82F04268;
	sub_82F18FE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0479c
	if (cr0.eq) goto loc_82F0479C;
	// li r9,127
	ctx.r9.s64 = 127;
	// b 0x82f041f4
	goto loc_82F041F4;
loc_82F04278:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0429c
	if (!cr6.eq) goto loc_82F0429C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,22
	ctx.r10.s64 = 22;
	// stb r10,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r10.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r24,468(r11)
	PPC_STORE_U8(ctx.r11.u32 + 468, ctx.r24.u8);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F0429C:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,68
	ctx.r10.s64 = 68;
loc_82F042D0:
	// sth r10,472(r11)
	PPC_STORE_U16(ctx.r11.u32 + 472, ctx.r10.u16);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F042D8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,59
	ctx.r10.s64 = 59;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F042EC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,25
	ctx.r10.s64 = 25;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04300:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,28
	ctx.r10.s64 = 28;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04314:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,106
	ctx.r10.s64 = 106;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04328:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,118
	ctx.r10.s64 = 118;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F0433C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82f0479c
	if (cr6.eq) goto loc_82F0479C;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82ed4958
	ctx.lr = 0x82F0437C;
	sub_82ED4958(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lfs f2,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0438C;
	sub_825480F8(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lhz r9,168(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 168);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, xer);
	// ble cr6,0x82f043b4
	if (!cr6.gt) goto loc_82F043B4;
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
loc_82F043B4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// blt cr6,0x82f04420
	if (cr6.lt) goto loc_82F04420;
	// lbz r11,131(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f04420
	if (cr0.eq) goto loc_82F04420;
	// lbz r11,-30610(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + -30610);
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
	// stb r11,-30610(r21)
	PPC_STORE_U8(ctx.r21.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bne 0x82f04418
	if (!cr0.eq) goto loc_82F04418;
	// li r10,158
	ctx.r10.s64 = 158;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04418:
	// li r10,160
	ctx.r10.s64 = 160;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04420:
	// li r11,160
	ctx.r11.s64 = 160;
	// stb r11,130(r10)
	PPC_STORE_U8(ctx.r10.u32 + 130, ctx.r11.u8);
	// b 0x82f0479c
	goto loc_82F0479C;
loc_82F0442C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,33
	ctx.r10.s64 = 33;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04440:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04460
	if (!cr6.eq) goto loc_82F04460;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,54
	ctx.r10.s64 = 54;
	// li r9,25
	ctx.r9.s64 = 25;
	// stb r10,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r10.u8);
	// b 0x82f04210
	goto loc_82F04210;
loc_82F04460:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,57
	ctx.r10.s64 = 57;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F04498:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,94
	ctx.r10.s64 = 94;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F044AC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f044c0
	if (!cr6.eq) goto loc_82F044C0;
	// li r10,62
	ctx.r10.s64 = 62;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F044C0:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// lwz r10,1480(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1480);
	// lwz r9,28(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// rlwinm r9,r9,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r9,34
	cr6.compare<uint32_t>(ctx.r9.u32, 34, xer);
	// beq cr6,0x82f04520
	if (cr6.eq) goto loc_82F04520;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// lis r9,8704
	ctx.r9.s64 = 570425344;
	// rlwinm r10,r10,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82f04520
	if (cr6.eq) goto loc_82F04520;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F04520:
	// li r10,62
	ctx.r10.s64 = 62;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F04528:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0429c
	if (!cr6.eq) goto loc_82F0429C;
	// li r10,65
	ctx.r10.s64 = 65;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F0453C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04550
	if (!cr6.eq) goto loc_82F04550;
	// li r10,70
	ctx.r10.s64 = 70;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04550:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,72
	ctx.r10.s64 = 72;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F04588:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0459c
	if (!cr6.eq) goto loc_82F0459C;
	// li r10,74
	ctx.r10.s64 = 74;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F0459C:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,78
	ctx.r10.s64 = 78;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F045D4:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0459c
	if (!cr6.eq) goto loc_82F0459C;
	// li r10,81
	ctx.r10.s64 = 81;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F045E8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,88
	ctx.r10.s64 = 88;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F045FC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04610
	if (!cr6.eq) goto loc_82F04610;
	// li r10,51
	ctx.r10.s64 = 51;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04610:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,53
	ctx.r10.s64 = 53;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F04648:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,98
	ctx.r10.s64 = 98;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F0465C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,102
	ctx.r10.s64 = 102;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04670:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04684
	if (!cr6.eq) goto loc_82F04684;
loc_82F0467C:
	// li r10,130
	ctx.r10.s64 = 130;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04684:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,134
	ctx.r10.s64 = 134;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F046BC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// b 0x82f0467c
	goto loc_82F0467C;
loc_82F046CC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,84
	ctx.r10.s64 = 84;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F046E0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f046f4
	if (!cr6.eq) goto loc_82F046F4;
	// li r10,112
	ctx.r10.s64 = 112;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F046F4:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r9,556(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// addi r9,r9,-32
	ctx.r9.s64 = ctx.r9.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,115
	ctx.r10.s64 = 115;
	// b 0x82f042d0
	goto loc_82F042D0;
loc_82F0472C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f04740
	if (!cr6.eq) goto loc_82F04740;
	// li r10,144
	ctx.r10.s64 = 144;
	// b 0x82f04798
	goto loc_82F04798;
loc_82F04740:
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f18fe0
	ctx.lr = 0x82F04778;
	sub_82F18FE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0479c
	if (cr0.eq) goto loc_82F0479C;
	// li r9,148
	ctx.r9.s64 = 148;
	// b 0x82f041f4
	goto loc_82F041F4;
loc_82F04788:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bne cr6,0x82f0479c
	if (!cr6.eq) goto loc_82F0479C;
	// li r10,164
	ctx.r10.s64 = 164;
loc_82F04798:
	// stb r10,130(r11)
	PPC_STORE_U8(ctx.r11.u32 + 130, ctx.r10.u8);
loc_82F0479C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F047AC"))) PPC_WEAK_FUNC(sub_82F047AC);
PPC_FUNC_IMPL(__imp__sub_82F047AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F047B0"))) PPC_WEAK_FUNC(sub_82F047B0);
PPC_FUNC_IMPL(__imp__sub_82F047B0) {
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
	ctx.lr = 0x82F047B8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r7,-24568(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r4,2648(r7)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2648);
	// lwz r10,2708(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2708);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,23
	cr6.compare<uint32_t>(ctx.r4.u32, 23, xer);
	// blt cr6,0x82f047e8
	if (cr6.lt) goto loc_82F047E8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F047E8:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r9,173(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// mulli r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 * 11;
	// lwzx r8,r8,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r10,944(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lbz r6,368(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// beq cr6,0x82f0482c
	if (cr6.eq) goto loc_82F0482C;
	// lbz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82f04830
	if (!cr0.eq) goto loc_82F04830;
loc_82F0482C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F04830:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f04a44
	if (cr0.eq) goto loc_82F04A44;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,128(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f04a44
	if (cr0.eq) goto loc_82F04A44;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82f04a44
	if (!cr6.lt) goto loc_82F04A44;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82f04860
	if (!cr6.eq) goto loc_82F04860;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
loc_82F04860:
	// lwz r11,2712(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2712);
	// lbz r11,137(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 137);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82f048e4
	if (!cr6.eq) goto loc_82F048E4;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x82f04978
	if (!cr6.eq) goto loc_82F04978;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lfs f0,24792(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24792);
	ctx.f0.f64 = double(temp.f32);
loc_82F04880:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// addi r11,r11,69
	ctx.r11.s64 = ctx.r11.s64 + 69;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82f048e4
	if (!cr6.lt) goto loc_82F048E4;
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
	// bne 0x82f048e4
	if (!cr0.eq) goto loc_82F048E4;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
loc_82F048E0:
	// li r30,4
	ctx.r30.s64 = 4;
loc_82F048E4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F048FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F04900;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F04910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f04924
	if (!cr0.eq) goto loc_82F04924;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82548dd8
	ctx.lr = 0x82F04924;
	sub_82548DD8(ctx, base);
loc_82F04924:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82549fe8
	ctx.lr = 0x82F0492C;
	sub_82549FE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// beq cr6,0x82f04a44
	if (cr6.eq) goto loc_82F04A44;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f04a14
	if (!cr6.eq) goto loc_82F04A14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f31,19276(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f31.f64 = double(temp.f32);
	// lwz r3,944(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b7d38
	ctx.lr = 0x82F04958;
	sub_827B7D38(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r3,944(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// bl 0x827b7b38
	ctx.lr = 0x82F04968;
	sub_827B7B38(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82548690
	ctx.lr = 0x82F04974;
	sub_82548690(ctx, base);
	// b 0x82f04a44
	goto loc_82F04A44;
loc_82F04978:
	// lbz r11,556(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 556);
	// lbz r10,556(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f048e4
	if (!cr6.eq) goto loc_82F048E4;
	// addi r11,r5,69
	ctx.r11.s64 = ctx.r5.s64 + 69;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,24792(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24792);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82f04880
	if (!cr6.lt) goto loc_82F04880;
	// addi r11,r5,114
	ctx.r11.s64 = ctx.r5.s64 + 114;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ori r8,r8,32768
	ctx.r8.u64 = ctx.r8.u64 | 32768;
	// lhz r7,170(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 170);
	// lhzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// ble cr6,0x82f04a00
	if (!cr6.gt) goto loc_82F04A00;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82F04A00:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// bge cr6,0x82f04880
	if (!cr6.lt) goto loc_82F04880;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// b 0x82f048e0
	goto loc_82F048E0;
loc_82F04A14:
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// bne cr6,0x82f04a44
	if (!cr6.eq) goto loc_82F04A44;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r4,23
	cr6.compare<uint32_t>(ctx.r4.u32, 23, xer);
	// bge cr6,0x82f04a44
	if (!cr6.lt) goto loc_82F04A44;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82F04A38;
	sub_82563980(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82548cb0
	ctx.lr = 0x82F04A44;
	sub_82548CB0(ctx, base);
loc_82F04A44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F04A50"))) PPC_WEAK_FUNC(sub_82F04A50);
PPC_FUNC_IMPL(__imp__sub_82F04A50) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,1752(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1752);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82f04a94
	if (!cr6.eq) goto loc_82F04A94;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// bl 0x82ed03e0
	ctx.lr = 0x82F04A8C;
	sub_82ED03E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f01950
	ctx.lr = 0x82F04A94;
	sub_82F01950(ctx, base);
loc_82F04A94:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,167
	ctx.r9.s64 = 167;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,628(r11)
	PPC_STORE_U8(ctx.r11.u32 + 628, ctx.r10.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sth r9,472(r11)
	PPC_STORE_U16(ctx.r11.u32 + 472, ctx.r9.u16);
	// bl 0x82f03ae0
	ctx.lr = 0x82F04AB4;
	sub_82F03AE0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stfs f0,148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// stfs f0,496(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 496, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F04ADC;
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

__attribute__((alias("__imp__sub_82F04AF4"))) PPC_WEAK_FUNC(sub_82F04AF4);
PPC_FUNC_IMPL(__imp__sub_82F04AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F04AF8"))) PPC_WEAK_FUNC(sub_82F04AF8);
PPC_FUNC_IMPL(__imp__sub_82F04AF8) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x827d0ba8
	ctx.lr = 0x82F04B18;
	sub_827D0BA8(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lbz r11,130(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 130);
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(ctx.r11.s32, 115, xer);
	// lwz r9,-24568(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// bgt cr6,0x82f04b88
	if (cr6.gt) goto loc_82F04B88;
	// beq cr6,0x82f04b5c
	if (cr6.eq) goto loc_82F04B5C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82f04bcc
	if (cr6.lt) goto loc_82F04BCC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// ble cr6,0x82f04b74
	if (!cr6.gt) goto loc_82F04B74;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82f04b68
	if (cr6.eq) goto loc_82F04B68;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// ble cr6,0x82f04bcc
	if (!cr6.gt) goto loc_82F04BCC;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// bgt cr6,0x82f04bcc
	if (cr6.gt) goto loc_82F04BCC;
loc_82F04B5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f24fa8
	ctx.lr = 0x82F04B64;
	sub_82F24FA8(ctx, base);
	// b 0x82f04c1c
	goto loc_82F04C1C;
loc_82F04B68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f25758
	ctx.lr = 0x82F04B70;
	sub_82F25758(ctx, base);
	// b 0x82f04b7c
	goto loc_82F04B7C;
loc_82F04B74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f25438
	ctx.lr = 0x82F04B7C;
	sub_82F25438(ctx, base);
loc_82F04B7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f24e80
	ctx.lr = 0x82F04B84;
	sub_82F24E80(ctx, base);
	// b 0x82f04c1c
	goto loc_82F04C1C;
loc_82F04B88:
	// cmpwi cr6,r11,123
	cr6.compare<int32_t>(ctx.r11.s32, 123, xer);
	// beq cr6,0x82f053a4
	if (cr6.eq) goto loc_82F053A4;
	// cmpwi cr6,r11,161
	cr6.compare<int32_t>(ctx.r11.s32, 161, xer);
	// ble cr6,0x82f04bcc
	if (!cr6.gt) goto loc_82F04BCC;
	// cmpwi cr6,r11,163
	cr6.compare<int32_t>(ctx.r11.s32, 163, xer);
	// bgt cr6,0x82f04bcc
	if (cr6.gt) goto loc_82F04BCC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r8,177(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x82f04c1c
	if (!cr6.eq) goto loc_82F04C1C;
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82f04c1c
	if (cr6.lt) goto loc_82F04C1C;
	// lbz r11,2624(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f04c1c
	if (!cr0.eq) goto loc_82F04C1C;
loc_82F04BCC:
	// lbz r11,128(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 128);
	// lbz r9,2648(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2648);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f04c1c
	if (!cr6.eq) goto loc_82F04C1C;
	// lbz r11,1770(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1770);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f04c14
	if (cr6.eq) goto loc_82F04C14;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82f04c14
	if (cr6.eq) goto loc_82F04C14;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F04C08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F04C0C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2495
	cr6.compare<uint32_t>(ctx.r3.u32, 2495, xer);
	// bne cr6,0x82f04c1c
	if (!cr6.eq) goto loc_82F04C1C;
loc_82F04C14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f01950
	ctx.lr = 0x82F04C1C;
	sub_82F01950(ctx, base);
loc_82F04C1C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// lbz r11,1880(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1880);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f04c4c
	if (!cr0.eq) goto loc_82F04C4C;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82f04c50
	if (cr0.eq) goto loc_82F04C50;
loc_82F04C4C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F04C50:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f04c80
	if (cr0.eq) goto loc_82F04C80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lhz r4,168(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r5,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r5.s64 = temp.s64;
	// bl 0x827a4790
	ctx.lr = 0x82F04C74;
	sub_827A4790(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r3,r11,6544
	ctx.r3.s64 = ctx.r11.s64 + 6544;
	// bl 0x827bbb38
	ctx.lr = 0x82F04C80;
	sub_827BBB38(ctx, base);
loc_82F04C80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f047b0
	ctx.lr = 0x82F04C88;
	sub_82F047B0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,165
	cr6.compare<uint32_t>(ctx.r11.u32, 165, xer);
	// bgt cr6,0x82f053a4
	if (cr6.gt) goto loc_82F053A4;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,17176
	ctx.r12.s64 = ctx.r12.s64 + 17176;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// addi r12,r12,19652
	ctx.r12.s64 = ctx.r12.s64 + 19652;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82F04D48;
	case 1:
		goto loc_82F04D54;
	case 2:
		goto loc_82F04CC4;
	case 3:
		goto loc_82F04CC4;
	case 4:
		goto loc_82F04CC4;
	case 5:
		goto loc_82F04CD0;
	case 6:
		goto loc_82F04CDC;
	case 7:
		goto loc_82F04CE8;
	case 8:
		goto loc_82F04CF4;
	case 9:
		goto loc_82F04D00;
	case 10:
		goto loc_82F04D0C;
	case 11:
		goto loc_82F04D18;
	case 12:
		goto loc_82F04D24;
	case 13:
		goto loc_82F04D30;
	case 14:
		goto loc_82F04D3C;
	case 15:
		goto loc_82F04E5C;
	case 16:
		goto loc_82F04E68;
	case 17:
		goto loc_82F04E74;
	case 18:
		goto loc_82F04E80;
	case 19:
		goto loc_82F04E8C;
	case 20:
		goto loc_82F04E98;
	case 21:
		goto loc_82F051B0;
	case 22:
		goto loc_82F051BC;
	case 23:
		goto loc_82F051C8;
	case 24:
		goto loc_82F0515C;
	case 25:
		goto loc_82F05168;
	case 26:
		goto loc_82F05174;
	case 27:
		goto loc_82F05180;
	case 28:
		goto loc_82F0518C;
	case 29:
		goto loc_82F05198;
	case 30:
		goto loc_82F051A4;
	case 31:
		goto loc_82F04F88;
	case 32:
		goto loc_82F051F8;
	case 33:
		goto loc_82F04D60;
	case 34:
		goto loc_82F04D68;
	case 35:
		goto loc_82F04D70;
	case 36:
		goto loc_82F04D78;
	case 37:
		goto loc_82F04D80;
	case 38:
		goto loc_82F04D88;
	case 39:
		goto loc_82F04D90;
	case 40:
		goto loc_82F04D98;
	case 41:
		goto loc_82F04DA0;
	case 42:
		goto loc_82F04DA8;
	case 43:
		goto loc_82F04DB0;
	case 44:
		goto loc_82F04DB8;
	case 45:
		goto loc_82F04DC0;
	case 46:
		goto loc_82F04DC8;
	case 47:
		goto loc_82F04DD0;
	case 48:
		goto loc_82F04DD8;
	case 49:
		goto loc_82F04DE4;
	case 50:
		goto loc_82F04FC4;
	case 51:
		goto loc_82F04FD0;
	case 52:
		goto loc_82F04FDC;
	case 53:
		goto loc_82F053A4;
	case 54:
		goto loc_82F053A4;
	case 55:
		goto loc_82F053A4;
	case 56:
		goto loc_82F04EEC;
	case 57:
		goto loc_82F04EF8;
	case 58:
		goto loc_82F04F04;
	case 59:
		goto loc_82F04F10;
	case 60:
		goto loc_82F04F1C;
	case 61:
		goto loc_82F04F28;
	case 62:
		goto loc_82F04F34;
	case 63:
		goto loc_82F04F40;
	case 64:
		goto loc_82F04F4C;
	case 65:
		goto loc_82F04F58;
	case 66:
		goto loc_82F04F64;
	case 67:
		goto loc_82F04F70;
	case 68:
		goto loc_82F04F7C;
	case 69:
		goto loc_82F04F94;
	case 70:
		goto loc_82F04FA0;
	case 71:
		goto loc_82F04FAC;
	case 72:
		goto loc_82F04FB8;
	case 73:
		goto loc_82F05048;
	case 74:
		goto loc_82F05054;
	case 75:
		goto loc_82F05060;
	case 76:
		goto loc_82F0506C;
	case 77:
		goto loc_82F05078;
	case 78:
		goto loc_82F05084;
	case 79:
		goto loc_82F05090;
	case 80:
		goto loc_82F0509C;
	case 81:
		goto loc_82F050A8;
	case 82:
		goto loc_82F050B4;
	case 83:
		goto loc_82F050C0;
	case 84:
		goto loc_82F050CC;
	case 85:
		goto loc_82F053A4;
	case 86:
		goto loc_82F050D8;
	case 87:
		goto loc_82F050E4;
	case 88:
		goto loc_82F050F0;
	case 89:
		goto loc_82F050FC;
	case 90:
		goto loc_82F05108;
	case 91:
		goto loc_82F05114;
	case 92:
		goto loc_82F05120;
	case 93:
		goto loc_82F0512C;
	case 94:
		goto loc_82F05138;
	case 95:
		goto loc_82F05144;
	case 96:
		goto loc_82F05150;
	case 97:
		goto loc_82F04FE8;
	case 98:
		goto loc_82F04FF4;
	case 99:
		goto loc_82F05000;
	case 100:
		goto loc_82F0500C;
	case 101:
		goto loc_82F05018;
	case 102:
		goto loc_82F05024;
	case 103:
		goto loc_82F05030;
	case 104:
		goto loc_82F0503C;
	case 105:
		goto loc_82F051D4;
	case 106:
		goto loc_82F051E0;
	case 107:
		goto loc_82F051EC;
	case 108:
		goto loc_82F04DF0;
	case 109:
		goto loc_82F04DFC;
	case 110:
		goto loc_82F04E08;
	case 111:
		goto loc_82F04E14;
	case 112:
		goto loc_82F04E20;
	case 113:
		goto loc_82F04E2C;
	case 114:
		goto loc_82F04E38;
	case 115:
		goto loc_82F04E44;
	case 116:
		goto loc_82F04E50;
	case 117:
		goto loc_82F05204;
	case 118:
		goto loc_82F05210;
	case 119:
		goto loc_82F0521C;
	case 120:
		goto loc_82F05228;
	case 121:
		goto loc_82F05234;
	case 122:
		goto loc_82F053A4;
	case 123:
		goto loc_82F04EA4;
	case 124:
		goto loc_82F04EB0;
	case 125:
		goto loc_82F04EBC;
	case 126:
		goto loc_82F04EC8;
	case 127:
		goto loc_82F04ED4;
	case 128:
		goto loc_82F04EE0;
	case 129:
		goto loc_82F05240;
	case 130:
		goto loc_82F0524C;
	case 131:
		goto loc_82F05258;
	case 132:
		goto loc_82F05264;
	case 133:
		goto loc_82F05270;
	case 134:
		goto loc_82F0527C;
	case 135:
		goto loc_82F05288;
	case 136:
		goto loc_82F053A4;
	case 137:
		goto loc_82F053A4;
	case 138:
		goto loc_82F053A4;
	case 139:
		goto loc_82F053A4;
	case 140:
		goto loc_82F053A4;
	case 141:
		goto loc_82F053A4;
	case 142:
		goto loc_82F053A4;
	case 143:
		goto loc_82F05294;
	case 144:
		goto loc_82F052A0;
	case 145:
		goto loc_82F052AC;
	case 146:
		goto loc_82F052B8;
	case 147:
		goto loc_82F052C4;
	case 148:
		goto loc_82F052D0;
	case 149:
		goto loc_82F052DC;
	case 150:
		goto loc_82F052E8;
	case 151:
		goto loc_82F052F4;
	case 152:
		goto loc_82F05300;
	case 153:
		goto loc_82F0530C;
	case 154:
		goto loc_82F05318;
	case 155:
		goto loc_82F05324;
	case 156:
		goto loc_82F05330;
	case 157:
		goto loc_82F0533C;
	case 158:
		goto loc_82F05348;
	case 159:
		goto loc_82F05354;
	case 160:
		goto loc_82F05360;
	case 161:
		goto loc_82F0536C;
	case 162:
		goto loc_82F05378;
	case 163:
		goto loc_82F05384;
	case 164:
		goto loc_82F05390;
	case 165:
		goto loc_82F0539C;
	default:
		return;
	}
loc_82F04CC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f267a8
	ctx.lr = 0x82F04CCC;
	sub_82F267A8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04CD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28f20
	ctx.lr = 0x82F04CD8;
	sub_82F28F20(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04CDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f26938
	ctx.lr = 0x82F04CE4;
	sub_82F26938(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04CE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f26c00
	ctx.lr = 0x82F04CF0;
	sub_82F26C00(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04CF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f274e8
	ctx.lr = 0x82F04CFC;
	sub_82F274E8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f27890
	ctx.lr = 0x82F04D08;
	sub_82F27890(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f27af0
	ctx.lr = 0x82F04D14;
	sub_82F27AF0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f29620
	ctx.lr = 0x82F04D20;
	sub_82F29620(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f27c20
	ctx.lr = 0x82F04D2C;
	sub_82F27C20(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f27ce8
	ctx.lr = 0x82F04D38;
	sub_82F27CE8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f27e30
	ctx.lr = 0x82F04D44;
	sub_82F27E30(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28e78
	ctx.lr = 0x82F04D50;
	sub_82F28E78(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28ec8
	ctx.lr = 0x82F04D5C;
	sub_82F28EC8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D60:
	// bl 0x82f2b4e0
	ctx.lr = 0x82F04D64;
	sub_82F2B4E0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D68:
	// bl 0x82f2c850
	ctx.lr = 0x82F04D6C;
	sub_82F2C850(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D70:
	// bl 0x82f2b8c0
	ctx.lr = 0x82F04D74;
	sub_82F2B8C0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D78:
	// bl 0x82f2bc48
	ctx.lr = 0x82F04D7C;
	sub_82F2BC48(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D80:
	// bl 0x82f2b908
	ctx.lr = 0x82F04D84;
	sub_82F2B908(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D88:
	// bl 0x82f2b9c0
	ctx.lr = 0x82F04D8C;
	sub_82F2B9C0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D90:
	// bl 0x82f2bc48
	ctx.lr = 0x82F04D94;
	sub_82F2BC48(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04D98:
	// bl 0x82f2ac60
	ctx.lr = 0x82F04D9C;
	sub_82F2AC60(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DA0:
	// bl 0x82f2a350
	ctx.lr = 0x82F04DA4;
	sub_82F2A350(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DA8:
	// bl 0x82f2b010
	ctx.lr = 0x82F04DAC;
	sub_82F2B010(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DB0:
	// bl 0x82f2b098
	ctx.lr = 0x82F04DB4;
	sub_82F2B098(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DB8:
	// bl 0x82f2a480
	ctx.lr = 0x82F04DBC;
	sub_82F2A480(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DC0:
	// bl 0x82f2a550
	ctx.lr = 0x82F04DC4;
	sub_82F2A550(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DC8:
	// bl 0x82f2b330
	ctx.lr = 0x82F04DCC;
	sub_82F2B330(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DD0:
	// bl 0x82f2a710
	ctx.lr = 0x82F04DD4;
	sub_82F2A710(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f282e0
	ctx.lr = 0x82F04DE0;
	sub_82F282E0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f283d8
	ctx.lr = 0x82F04DEC;
	sub_82F283D8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f236f8
	ctx.lr = 0x82F04DF8;
	sub_82F236F8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04DFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f23818
	ctx.lr = 0x82F04E04;
	sub_82F23818(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f227f0
	ctx.lr = 0x82F04E10;
	sub_82F227F0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f22870
	ctx.lr = 0x82F04E1C;
	sub_82F22870(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f22958
	ctx.lr = 0x82F04E28;
	sub_82F22958(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f22a80
	ctx.lr = 0x82F04E34;
	sub_82F22A80(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f23b50
	ctx.lr = 0x82F04E40;
	sub_82F23B50(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E44:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f22bd8
	ctx.lr = 0x82F04E4C;
	sub_82F22BD8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f23098
	ctx.lr = 0x82F04E58;
	sub_82F23098(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1a7d8
	ctx.lr = 0x82F04E64;
	sub_82F1A7D8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1d850
	ctx.lr = 0x82F04E70;
	sub_82F1D850(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1a888
	ctx.lr = 0x82F04E7C;
	sub_82F1A888(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1aa20
	ctx.lr = 0x82F04E88;
	sub_82F1AA20(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1abb8
	ctx.lr = 0x82F04E94;
	sub_82F1ABB8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04E98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b118
	ctx.lr = 0x82F04EA0;
	sub_82F1B118(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f192c8
	ctx.lr = 0x82F04EAC;
	sub_82F192C8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1df20
	ctx.lr = 0x82F04EB8;
	sub_82F1DF20(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1c3d8
	ctx.lr = 0x82F04EC4;
	sub_82F1C3D8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f19388
	ctx.lr = 0x82F04ED0;
	sub_82F19388(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04ED4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1c608
	ctx.lr = 0x82F04EDC;
	sub_82F1C608(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f19508
	ctx.lr = 0x82F04EE8;
	sub_82F19508(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14a98
	ctx.lr = 0x82F04EF4;
	sub_82F14A98(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04EF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14af0
	ctx.lr = 0x82F04F00;
	sub_82F14AF0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0f888
	ctx.lr = 0x82F04F0C;
	sub_82F0F888(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0f970
	ctx.lr = 0x82F04F18;
	sub_82F0F970(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f11868
	ctx.lr = 0x82F04F24;
	sub_82F11868(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f11f48
	ctx.lr = 0x82F04F30;
	sub_82F11F48(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f12248
	ctx.lr = 0x82F04F3C;
	sub_82F12248(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f12468
	ctx.lr = 0x82F04F48;
	sub_82F12468(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14ca0
	ctx.lr = 0x82F04F54;
	sub_82F14CA0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14dc0
	ctx.lr = 0x82F04F60;
	sub_82F14DC0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15020
	ctx.lr = 0x82F04F6C;
	sub_82F15020(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15248
	ctx.lr = 0x82F04F78;
	sub_82F15248(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15688
	ctx.lr = 0x82F04F84;
	sub_82F15688(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15a40
	ctx.lr = 0x82F04F90;
	sub_82F15A40(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04F94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15d98
	ctx.lr = 0x82F04F9C;
	sub_82F15D98(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f15e68
	ctx.lr = 0x82F04FA8;
	sub_82F15E68(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f16060
	ctx.lr = 0x82F04FB4;
	sub_82F16060(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f16300
	ctx.lr = 0x82F04FC0;
	sub_82F16300(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f18c10
	ctx.lr = 0x82F04FCC;
	sub_82F18C10(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1dd40
	ctx.lr = 0x82F04FD8;
	sub_82F1DD40(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f18cf8
	ctx.lr = 0x82F04FE4;
	sub_82F18CF8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10148
	ctx.lr = 0x82F04FF0;
	sub_82F10148(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F04FF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f127a8
	ctx.lr = 0x82F04FFC;
	sub_82F127A8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05000:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10298
	ctx.lr = 0x82F05008;
	sub_82F10298(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0500C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f104b8
	ctx.lr = 0x82F05014;
	sub_82F104B8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05018:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10548
	ctx.lr = 0x82F05020;
	sub_82F10548(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05024:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10680
	ctx.lr = 0x82F0502C;
	sub_82F10680(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05030:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10728
	ctx.lr = 0x82F05038;
	sub_82F10728(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0503C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f129d8
	ctx.lr = 0x82F05044;
	sub_82F129D8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05048:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17150
	ctx.lr = 0x82F05050;
	sub_82F17150(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05054:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17238
	ctx.lr = 0x82F0505C;
	sub_82F17238(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05060:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17450
	ctx.lr = 0x82F05068;
	sub_82F17450(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0506C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1bb10
	ctx.lr = 0x82F05074;
	sub_82F1BB10(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05078:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1bd00
	ctx.lr = 0x82F05080;
	sub_82F1BD00(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05084:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17810
	ctx.lr = 0x82F0508C;
	sub_82F17810(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05090:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17ce8
	ctx.lr = 0x82F05098;
	sub_82F17CE8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0509C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f16ab0
	ctx.lr = 0x82F050A4;
	sub_82F16AB0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f16b98
	ctx.lr = 0x82F050B0;
	sub_82F16B98(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f16db0
	ctx.lr = 0x82F050BC;
	sub_82F16DB0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f165c8
	ctx.lr = 0x82F050C8;
	sub_82F165C8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f166a8
	ctx.lr = 0x82F050D4;
	sub_82F166A8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f168a8
	ctx.lr = 0x82F050E0;
	sub_82F168A8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f17f10
	ctx.lr = 0x82F050EC;
	sub_82F17F10(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f180a0
	ctx.lr = 0x82F050F8;
	sub_82F180A0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F050FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f185d8
	ctx.lr = 0x82F05104;
	sub_82F185D8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05108:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1bea8
	ctx.lr = 0x82F05110;
	sub_82F1BEA8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05114:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f18788
	ctx.lr = 0x82F0511C;
	sub_82F18788(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05120:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f18888
	ctx.lr = 0x82F05128;
	sub_82F18888(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0512C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0faa0
	ctx.lr = 0x82F05134;
	sub_82F0FAA0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05138:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0fb60
	ctx.lr = 0x82F05140;
	sub_82F0FB60(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05144:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0fd00
	ctx.lr = 0x82F0514C;
	sub_82F0FD00(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05150:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0ffe8
	ctx.lr = 0x82F05158;
	sub_82F0FFE8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0515C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0e428
	ctx.lr = 0x82F05164;
	sub_82F0E428(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05168:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0e5f0
	ctx.lr = 0x82F05170;
	sub_82F0E5F0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05174:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0ead0
	ctx.lr = 0x82F0517C;
	sub_82F0EAD0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05180:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0efc8
	ctx.lr = 0x82F05188;
	sub_82F0EFC8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0518C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f110e0
	ctx.lr = 0x82F05194;
	sub_82F110E0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05198:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0f130
	ctx.lr = 0x82F051A0;
	sub_82F0F130(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0f688
	ctx.lr = 0x82F051AC;
	sub_82F0F688(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14278
	ctx.lr = 0x82F051B8;
	sub_82F14278(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14368
	ctx.lr = 0x82F051C4;
	sub_82F14368(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f14630
	ctx.lr = 0x82F051D0;
	sub_82F14630(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10a28
	ctx.lr = 0x82F051DC;
	sub_82F10A28(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f12b40
	ctx.lr = 0x82F051E8;
	sub_82F12B40(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f12fd8
	ctx.lr = 0x82F051F4;
	sub_82F12FD8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F051F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f23218
	ctx.lr = 0x82F05200;
	sub_82F23218(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05204:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f20e48
	ctx.lr = 0x82F0520C;
	sub_82F20E48(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05210:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f21fe8
	ctx.lr = 0x82F05218;
	sub_82F21FE8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0521C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f219a8
	ctx.lr = 0x82F05224;
	sub_82F219A8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05228:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f20f30
	ctx.lr = 0x82F05230;
	sub_82F20F30(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05234:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f21100
	ctx.lr = 0x82F0523C;
	sub_82F21100(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05240:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1cca0
	ctx.lr = 0x82F05248;
	sub_82F1CCA0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0524C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1cdd8
	ctx.lr = 0x82F05254;
	sub_82F1CDD8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f196e8
	ctx.lr = 0x82F05260;
	sub_82F196E8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05264:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f19f78
	ctx.lr = 0x82F0526C;
	sub_82F19F78(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05270:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1a228
	ctx.lr = 0x82F05278;
	sub_82F1A228(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0527C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1a320
	ctx.lr = 0x82F05284;
	sub_82F1A320(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05288:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1a5e0
	ctx.lr = 0x82F05290;
	sub_82F1A5E0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1da60
	ctx.lr = 0x82F0529C;
	sub_82F1DA60(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1e238
	ctx.lr = 0x82F052A8;
	sub_82F1E238(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b290
	ctx.lr = 0x82F052B4;
	sub_82F1B290(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b3d0
	ctx.lr = 0x82F052C0;
	sub_82F1B3D0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b3e0
	ctx.lr = 0x82F052CC;
	sub_82F1B3E0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b528
	ctx.lr = 0x82F052D8;
	sub_82F1B528(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1b948
	ctx.lr = 0x82F052E4;
	sub_82F1B948(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1dc30
	ctx.lr = 0x82F052F0;
	sub_82F1DC30(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F052F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f1ba70
	ctx.lr = 0x82F052FC;
	sub_82F1BA70(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05300:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f297f8
	ctx.lr = 0x82F05308;
	sub_82F297F8(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0530C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f29b88
	ctx.lr = 0x82F05314;
	sub_82F29B88(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05318:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f29e28
	ctx.lr = 0x82F05320;
	sub_82F29E28(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05324:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f2a020
	ctx.lr = 0x82F0532C;
	sub_82F2A020(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05330:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28a70
	ctx.lr = 0x82F05338;
	sub_82F28A70(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0533C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28510
	ctx.lr = 0x82F05344;
	sub_82F28510(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05348:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28670
	ctx.lr = 0x82F05350;
	sub_82F28670(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05354:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f286f0
	ctx.lr = 0x82F0535C;
	sub_82F286F0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05360:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f28850
	ctx.lr = 0x82F05368;
	sub_82F28850(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0536C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f13b10
	ctx.lr = 0x82F05374;
	sub_82F13B10(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05378:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10b70
	ctx.lr = 0x82F05380;
	sub_82F10B70(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05384:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10ce0
	ctx.lr = 0x82F0538C;
	sub_82F10CE0(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F05390:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f13e90
	ctx.lr = 0x82F05398;
	sub_82F13E90(ctx, base);
	// b 0x82f053a4
	goto loc_82F053A4;
loc_82F0539C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f10da8
	ctx.lr = 0x82F053A4;
	sub_82F10DA8(ctx, base);
loc_82F053A4:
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

__attribute__((alias("__imp__sub_82F053B8"))) PPC_WEAK_FUNC(sub_82F053B8);
PPC_FUNC_IMPL(__imp__sub_82F053B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F053C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827d0ba8
	ctx.lr = 0x82F053D4;
	sub_827D0BA8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r4,2386
	ctx.r4.s64 = 2386;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17516(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17516);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82F053E8;
	sub_827B2B08(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,255
	ctx.r29.s64 = 255;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r29,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r29.u8);
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F0540C;
	sub_82ED47F0(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r9,2708(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// mulli r10,r11,11
	ctx.r10.s64 = ctx.r11.s64 * 11;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f05434
	if (cr6.lt) goto loc_82F05434;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F05434:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stb r29,628(r30)
	PPC_STORE_U8(ctx.r30.u32 + 628, ctx.r29.u8);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r29,r30,116
	ctx.r29.s64 = ctx.r30.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r28,24(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05478;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F05480;
	sub_827B28F0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,17512(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17512);
	ctx.f2.f64 = double(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f1,17508(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17508);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ed5f68
	ctx.lr = 0x82F054A8;
	sub_82ED5F68(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F054BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,3550
	ctx.r4.s64 = 3550;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82F054CC;
	sub_827B2B08(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F054E0;
	sub_82ED47F0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F054E8"))) PPC_WEAK_FUNC(sub_82F054E8);
PPC_FUNC_IMPL(__imp__sub_82F054E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F054F0;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r4,r11,152
	ctx.r4.s64 = ctx.r11.s64 + 152;
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// bl 0x824f73a0
	ctx.lr = 0x82F05514;
	sub_824F73A0(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r9,1480(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r29,0(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05554;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r29,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82F0555C;
	sub_827B28F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// li r4,3581
	ctx.r4.s64 = 3581;
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82F0557C;
	sub_827B2B08(ctx, base);
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82f05590
	if (cr6.lt) goto loc_82F05590;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F05590:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f1,f12,f13
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f1,144(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// blt cr6,0x82f055c8
	if (cr6.lt) goto loc_82F055C8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F055C8:
	// mulli r11,r11,368
	ctx.r11.s64 = ctx.r11.s64 * 368;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// lbz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// bl 0x825480f8
	ctx.lr = 0x82F0560C;
	sub_825480F8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// ori r11,r11,61896
	ctx.r11.u64 = ctx.r11.u64 | 61896;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// mullw r11,r29,r11
	ctx.r11.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r11.s32);
	// lwz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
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
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// bctrl 
	ctx.lr = 0x82F05658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b32a0
	ctx.lr = 0x82F0565C;
	sub_827B32A0(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F05670;
	sub_82ED47F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8279cf50
	ctx.lr = 0x82F05678;
	sub_8279CF50(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r11,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F05694"))) PPC_WEAK_FUNC(sub_82F05694);
PPC_FUNC_IMPL(__imp__sub_82F05694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F05698"))) PPC_WEAK_FUNC(sub_82F05698);
PPC_FUNC_IMPL(__imp__sub_82F05698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F056A0;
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f056cc
	if (cr6.lt) goto loc_82F056CC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F056CC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82ee1670
	ctx.lr = 0x82F056E0;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82F056F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82F056FC;
	sub_827B3650(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05710;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05714;
	sub_822D51A0(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// cmplwi cr6,r3,2235
	cr6.compare<uint32_t>(ctx.r3.u32, 2235, xer);
	// lfs f30,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// bne cr6,0x82f057a0
	if (!cr6.eq) goto loc_82F057A0;
	// lhz r11,1792(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1792);
	// cmplwi cr6,r11,3750
	cr6.compare<uint32_t>(ctx.r11.u32, 3750, xer);
	// bne cr6,0x82f057a0
	if (!cr6.eq) goto loc_82F057A0;
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// addi r29,r28,116
	ctx.r29.s64 = ctx.r28.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05754;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3751
	cr6.compare<uint32_t>(ctx.r3.u32, 3751, xer);
	// bne cr6,0x82f057a0
	if (!cr6.eq) goto loc_82F057A0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82f057a0
	if (cr6.lt) goto loc_82F057A0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3750
	ctx.r4.s64 = 3750;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x827b3210
	ctx.lr = 0x82F057A0;
	sub_827B3210(ctx, base);
loc_82F057A0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F057B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F057B8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2235
	cr6.compare<uint32_t>(ctx.r3.u32, 2235, xer);
	// bne cr6,0x82f05834
	if (!cr6.eq) goto loc_82F05834;
	// lhz r11,1792(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1792);
	// cmplwi cr6,r11,3752
	cr6.compare<uint32_t>(ctx.r11.u32, 3752, xer);
	// bne cr6,0x82f05834
	if (!cr6.eq) goto loc_82F05834;
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// addi r30,r28,116
	ctx.r30.s64 = ctx.r28.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F057E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F057E8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3751
	cr6.compare<uint32_t>(ctx.r3.u32, 3751, xer);
	// bne cr6,0x82f05834
	if (!cr6.eq) goto loc_82F05834;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,44
	cr6.compare<uint32_t>(ctx.r11.u32, 44, xer);
	// blt cr6,0x82f05834
	if (cr6.lt) goto loc_82F05834;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3752
	ctx.r4.s64 = 3752;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x827b3210
	ctx.lr = 0x82F05834;
	sub_827B3210(ctx, base);
loc_82F05834:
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

__attribute__((alias("__imp__sub_82F05844"))) PPC_WEAK_FUNC(sub_82F05844);
PPC_FUNC_IMPL(__imp__sub_82F05844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F05848"))) PPC_WEAK_FUNC(sub_82F05848);
PPC_FUNC_IMPL(__imp__sub_82F05848) {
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
	ctx.lr = 0x82F05850;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0585C;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82F05874;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05878;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2386
	cr6.compare<uint32_t>(ctx.r3.u32, 2386, xer);
	// bne cr6,0x82f05958
	if (!cr6.eq) goto loc_82F05958;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05894;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F05898;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F058A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F058C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82F058D8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f05958
	if (cr0.eq) goto loc_82F05958;
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f05958
	if (cr0.eq) goto loc_82F05958;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F05904;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05914;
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
	ctx.lr = 0x82F05930;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82F05940;
	sub_827B28C0(ctx, base);
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f05ad4
	if (cr0.eq) goto loc_82F05AD4;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r11.u8);
	// b 0x82f05ad4
	goto loc_82F05AD4;
loc_82F05958:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0596C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05970;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2386
	cr6.compare<uint32_t>(ctx.r3.u32, 2386, xer);
	// bne cr6,0x82f059c0
	if (!cr6.eq) goto loc_82F059C0;
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f059c0
	if (!cr0.eq) goto loc_82F059C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-20000(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20000);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82F059A4;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f059c0
	if (cr0.eq) goto loc_82F059C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// li r4,3549
	ctx.r4.s64 = 3549;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82F059C0;
	sub_827B2B08(ctx, base);
loc_82F059C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F059D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F059D8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3549
	cr6.compare<uint32_t>(ctx.r3.u32, 3549, xer);
	// beq cr6,0x82f05a00
	if (cr6.eq) goto loc_82F05A00;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F059F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F059F8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3550
	cr6.compare<uint32_t>(ctx.r3.u32, 3550, xer);
	// bne cr6,0x82f05ad4
	if (!cr6.eq) goto loc_82F05AD4;
loc_82F05A00:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F05A18;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f05ad4
	if (cr0.eq) goto loc_82F05AD4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05A34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F05A38;
	sub_827B23B0(ctx, base);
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
	ctx.lr = 0x82F05A50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F05A54;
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
	ctx.lr = 0x82F05A6C;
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
	ctx.lr = 0x82F05A84;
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
	ctx.lr = 0x82F05A9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F05AA8;
	sub_827B30B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F05AB0;
	sub_82EE2F80(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F05ABC;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F05ACC;
	sub_82ECD728(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r11.u8);
loc_82F05AD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F05ADC"))) PPC_WEAK_FUNC(sub_82F05ADC);
PPC_FUNC_IMPL(__imp__sub_82F05ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F05AE0"))) PPC_WEAK_FUNC(sub_82F05AE0);
PPC_FUNC_IMPL(__imp__sub_82F05AE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F05AE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F05AF4;
	sub_82EE1670(ctx, base);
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
	ctx.lr = 0x82F05B0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05B10;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3581
	cr6.compare<uint32_t>(ctx.r3.u32, 3581, xer);
	// bne cr6,0x82f05c1c
	if (!cr6.eq) goto loc_82F05C1C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05B2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,88
	cr6.compare<uint32_t>(ctx.r11.u32, 88, xer);
	// bge cr6,0x82f05c1c
	if (!cr6.lt) goto loc_82F05C1C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05B4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r29,168(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r28,24(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05B6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,28(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r31,-24568(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05B94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05B98;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82eb9ed8
	ctx.lr = 0x82F05BC0;
	sub_82EB9ED8(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r11,26320
	ctx.r8.s64 = ctx.r11.s64 + 26320;
	// li r7,255
	ctx.r7.s64 = 255;
	// lfs f0,132(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,136(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,140(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r9,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r9.u8);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r7,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r7.u8);
loc_82F05C1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F05C24"))) PPC_WEAK_FUNC(sub_82F05C24);
PPC_FUNC_IMPL(__imp__sub_82F05C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F05C28"))) PPC_WEAK_FUNC(sub_82F05C28);
PPC_FUNC_IMPL(__imp__sub_82F05C28) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,145(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 145);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82f05cfc
	if (cr6.eq) goto loc_82F05CFC;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82f05cfc
	if (cr6.eq) goto loc_82F05CFC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82f05cfc
	if (cr6.eq) goto loc_82F05CFC;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05C84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F05C88;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1739
	cr6.compare<uint32_t>(ctx.r3.u32, 1739, xer);
	// bgt cr6,0x82f05ccc
	if (cr6.gt) goto loc_82F05CCC;
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,186
	cr6.compare<uint32_t>(ctx.r3.u32, 186, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,734
	cr6.compare<uint32_t>(ctx.r3.u32, 734, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
loc_82F05CB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82F05CBC;
	sub_82EBF2C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82f05d00
	goto loc_82F05D00;
loc_82F05CCC:
	// cmplwi cr6,r3,1748
	cr6.compare<uint32_t>(ctx.r3.u32, 1748, xer);
	// blt cr6,0x82f05cb4
	if (cr6.lt) goto loc_82F05CB4;
	// cmplwi cr6,r3,1749
	cr6.compare<uint32_t>(ctx.r3.u32, 1749, xer);
	// ble cr6,0x82f05cf4
	if (!cr6.gt) goto loc_82F05CF4;
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,2063
	cr6.compare<uint32_t>(ctx.r3.u32, 2063, xer);
	// beq cr6,0x82f05cf4
	if (cr6.eq) goto loc_82F05CF4;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// bne cr6,0x82f05cb4
	if (!cr6.eq) goto loc_82F05CB4;
loc_82F05CF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f05d00
	goto loc_82F05D00;
loc_82F05CFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F05D00:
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

__attribute__((alias("__imp__sub_82F05D14"))) PPC_WEAK_FUNC(sub_82F05D14);
PPC_FUNC_IMPL(__imp__sub_82F05D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F05D18"))) PPC_WEAK_FUNC(sub_82F05D18);
PPC_FUNC_IMPL(__imp__sub_82F05D18) {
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
	ctx.lr = 0x82F05D20;
	__savegprlr_22(ctx, base);
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a158b8
	ctx.lr = 0x82F05D28;
	__savefpr_24(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8225a260
	ctx.lr = 0x82F05D38;
	sub_8225A260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827d0ba8
	ctx.lr = 0x82F05D44;
	sub_827D0BA8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82f05dac
	if (cr6.lt) goto loc_82F05DAC;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f05d78
	if (cr6.lt) goto loc_82F05D78;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,45056
	ctx.r11.u64 = ctx.r11.u64 | 45056;
	// b 0x82f05dcc
	goto loc_82F05DCC;
loc_82F05D78:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f05dac
	if (!cr6.lt) goto loc_82F05DAC;
	// li r11,20480
	ctx.r11.s64 = 20480;
loc_82F05D84:
	// sth r11,170(r29)
	PPC_STORE_U16(ctx.r29.u32 + 170, ctx.r11.u16);
	// addi r31,r29,116
	ctx.r31.s64 = ctx.r29.s64 + 116;
	// sth r11,168(r29)
	PPC_STORE_U16(ctx.r29.u32 + 168, ctx.r11.u16);
	// lwz r10,116(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05DA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f05df0
	goto loc_82F05DF0;
loc_82F05DAC:
	// fcmpu cr6,f13,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f05dc8
	if (!cr6.lt) goto loc_82F05DC8;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f05dc8
	if (cr6.lt) goto loc_82F05DC8;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,53248
	ctx.r11.u64 = ctx.r11.u64 | 53248;
	// b 0x82f05d84
	goto loc_82F05D84;
loc_82F05DC8:
	// li r11,12288
	ctx.r11.s64 = 12288;
loc_82F05DCC:
	// sth r11,168(r29)
	PPC_STORE_U16(ctx.r29.u32 + 168, ctx.r11.u16);
	// addi r31,r29,116
	ctx.r31.s64 = ctx.r29.s64 + 116;
	// sth r11,170(r29)
	PPC_STORE_U16(ctx.r29.u32 + 170, ctx.r11.u16);
	// lwz r10,116(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05DEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82F05DF0:
	// bl 0x827b28f0
	ctx.lr = 0x82F05DF4;
	sub_827B28F0(ctx, base);
	// li r4,3751
	ctx.r4.s64 = 3751;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82F05E04;
	sub_827B2B08(ctx, base);
	// li r24,255
	ctx.r24.s64 = 255;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r24,628(r29)
	PPC_STORE_U8(ctx.r29.u32 + 628, ctx.r24.u8);
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F05E20;
	sub_82ED47F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lfs f28,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f28.f64 = double(temp.f32);
	// lhz r23,168(r29)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// lfs f26,148(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 148);
	ctx.f26.f64 = double(temp.f32);
	// lhz r22,170(r29)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r29.u32 + 170);
	// lfs f27,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f27.f64 = double(temp.f32);
	// bctrl 
	ctx.lr = 0x82F05E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82F05E4C;
	sub_827B2678(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05E60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x827b25c8
	ctx.lr = 0x82F05E68;
	sub_827B25C8(ctx, base);
	// b 0x82f05e98
	goto loc_82F05E98;
loc_82F05E6C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F05E74;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05E88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82545470
	ctx.lr = 0x82F05E90;
	sub_82545470(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82545450
	ctx.lr = 0x82F05E98;
	sub_82545450(ctx, base);
loc_82F05E98:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05EAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F05EB0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f05e6c
	if (cr0.eq) goto loc_82F05E6C;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// lbz r11,173(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 173);
	// mulli r9,r11,11
	ctx.r9.s64 = ctx.r11.s64 * 11;
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// lwz r10,2708(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,368(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 368);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f05ee0
	if (cr6.lt) goto loc_82F05EE0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F05EE0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stb r24,628(r30)
	PPC_STORE_U8(ctx.r30.u32 + 628, ctx.r24.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05F04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r28,r30,116
	ctx.r28.s64 = ctx.r30.s64 + 116;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r27,24(r10)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F05F2C;
	sub_827B28F0(ctx, base);
	// li r11,3750
	ctx.r11.s64 = 3750;
	// li r25,4096
	ctx.r25.s64 = 4096;
	// sth r11,1792(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1792, ctx.r11.u16);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r25,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r25.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-105
	ctx.r7.s64 = -105;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f2,17536(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17536);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17532(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17532);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ed5f68
	ctx.lr = 0x82F05F64;
	sub_82ED5F68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05F78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r27,24(r10)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05F94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F05F9C;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F05FB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32243
	ctx.r11.s64 = -2113077248;
	// li r4,2235
	ctx.r4.s64 = 2235;
	// lfs f30,-14192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14192);
	ctx.f30.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82F05FC4;
	sub_827B2B08(ctx, base);
	// lwz r4,160(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// lhz r3,170(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// bl 0x82881090
	ctx.lr = 0x82F05FD0;
	sub_82881090(ctx, base);
	// neg r10,r3
	ctx.r10.s64 = -ctx.r3.s64;
	// lhz r3,170(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r4,160(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,40(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f25,f13,f0
	ctx.f25.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82F06004;
	sub_82880F40(ctx, base);
	// neg r10,r3
	ctx.r10.s64 = -ctx.r3.s64;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lfs f0,40(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f24,f13,f0
	ctx.f24.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x82F06038;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lwz r9,116(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f29,-27468(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27468);
	ctx.f29.f64 = double(temp.f32);
	// fdivs f0,f29,f0
	ctx.f0.f64 = double(float(ctx.f29.f64 / ctx.f0.f64));
	// lfs f31,19736(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19736);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmadds f0,f0,f25,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64 + ctx.f13.f64));
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// bctrl 
	ctx.lr = 0x82F06074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f0,f29,f0
	ctx.f0.f64 = double(float(ctx.f29.f64 / ctx.f0.f64));
	// lfs f13,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmadds f0,f0,f24,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f24.f64 + ctx.f13.f64));
	// stfs f0,152(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
	// bl 0x82ed47f0
	ctx.lr = 0x82F060A0;
	sub_82ED47F0(ctx, base);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lwz r9,2708(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,173(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 173);
	// mulli r10,r11,11
	ctx.r10.s64 = ctx.r11.s64 * 11;
	// add r11,r10,r29
	ctx.r11.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lbz r11,369(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 369);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f060c4
	if (cr6.lt) goto loc_82F060C4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F060C4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stb r24,628(r30)
	PPC_STORE_U8(ctx.r30.u32 + 628, ctx.r24.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F060E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r28,r30,116
	ctx.r28.s64 = ctx.r30.s64 + 116;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r26,24(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06108;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F06110;
	sub_827B28F0(ctx, base);
	// li r11,3752
	ctx.r11.s64 = 3752;
	// stw r25,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r25.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// sth r11,1792(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1792, ctx.r11.u16);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-115
	ctx.r7.s64 = -115;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f2,17528(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17528);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,17524(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ed5f68
	ctx.lr = 0x82F06144;
	sub_82ED5F68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r26,24(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06174;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F0617C;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2235
	ctx.r4.s64 = 2235;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82F0619C;
	sub_827B2B08(ctx, base);
	// lwz r4,160(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// lhz r3,170(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// bl 0x82881090
	ctx.lr = 0x82F061A8;
	sub_82881090(ctx, base);
	// neg r11,r3
	ctx.r11.s64 = -ctx.r3.s64;
	// lfs f0,40(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// lhz r3,170(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lwz r4,160(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// bl 0x82880f40
	ctx.lr = 0x82F061D4;
	sub_82880F40(ctx, base);
	// neg r11,r3
	ctx.r11.s64 = -ctx.r3.s64;
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lfs f0,40(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fdivs f25,f13,f0
	ctx.f25.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x82F06208;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f30,17520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17520);
	ctx.f30.f64 = double(temp.f32);
	// fdivs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 / ctx.f0.f64));
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmadds f0,f0,f29,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f29.f64 + ctx.f13.f64));
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// bctrl 
	ctx.lr = 0x82F0623C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 / ctx.f0.f64));
	// lfs f13,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmadds f0,f0,f25,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64 + ctx.f13.f64));
	// stfs f0,152(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
	// bl 0x82ed47f0
	ctx.lr = 0x82F06268;
	sub_82ED47F0(ctx, base);
	// clrlwi r11,r23,16
	ctx.r11.u64 = ctx.r23.u32 & 0xFFFF;
	// stfs f28,144(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r29.u32 + 144, temp.u32);
	// sth r22,170(r29)
	PPC_STORE_U16(ctx.r29.u32 + 170, ctx.r22.u16);
	// sth r11,168(r29)
	PPC_STORE_U16(ctx.r29.u32 + 168, ctx.r11.u16);
	// stfs f27,152(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 152, temp.u32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06298;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b24d8
	ctx.lr = 0x82F062A8;
	sub_827B24D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f28,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f26,100(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f27,104(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F062D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x827b24b0
	ctx.lr = 0x82F062DC;
	sub_827B24B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F062F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x827b2658
	ctx.lr = 0x82F062FC;
	sub_827B2658(ctx, base);
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a15904
	ctx.lr = 0x82F06308;
	__restfpr_24(ctx, base);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0630C"))) PPC_WEAK_FUNC(sub_82F0630C);
PPC_FUNC_IMPL(__imp__sub_82F0630C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F06310"))) PPC_WEAK_FUNC(sub_82F06310);
PPC_FUNC_IMPL(__imp__sub_82F06310) {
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
	ctx.lr = 0x82F06318;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82f063bc
	if (!cr6.eq) goto loc_82F063BC;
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
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgt cr6,0x82f063bc
	if (cr6.gt) goto loc_82F063BC;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06398;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r4,2386
	ctx.r4.s64 = 2386;
	// lfs f1,24664(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24664);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,28044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82F063B0;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f06774
	goto loc_82F06774;
loc_82F063BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F063C4;
	sub_82EE2F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebe340
	ctx.lr = 0x82F063CC;
	sub_82EBE340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0659c
	if (cr0.eq) goto loc_82F0659C;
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
	ctx.lr = 0x82F063EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F063F0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f06590
	if (cr0.eq) goto loc_82F06590;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0640C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F06410;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f0653c
	if (cr0.eq) goto loc_82F0653C;
	// cmpwi cr6,r3,559
	cr6.compare<int32_t>(ctx.r3.s32, 559, xer);
	// beq cr6,0x82f06534
	if (cr6.eq) goto loc_82F06534;
	// cmpwi cr6,r3,728
	cr6.compare<int32_t>(ctx.r3.s32, 728, xer);
	// beq cr6,0x82f064e8
	if (cr6.eq) goto loc_82F064E8;
	// cmpwi cr6,r3,1709
	cr6.compare<int32_t>(ctx.r3.s32, 1709, xer);
	// beq cr6,0x82f06498
	if (cr6.eq) goto loc_82F06498;
	// cmpwi cr6,r3,1737
	cr6.compare<int32_t>(ctx.r3.s32, 1737, xer);
	// bne cr6,0x82f06638
	if (!cr6.eq) goto loc_82F06638;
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
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r28,r11,2540
	ctx.r28.s64 = ctx.r11.s64 + 2540;
	// b 0x82f06638
	goto loc_82F06638;
loc_82F06498:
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
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r28,r11,2546
	ctx.r28.s64 = ctx.r11.s64 + 2546;
	// b 0x82f06638
	goto loc_82F06638;
loc_82F064E8:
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
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r28,r11,2548
	ctx.r28.s64 = ctx.r11.s64 + 2548;
	// b 0x82f06638
	goto loc_82F06638;
loc_82F06534:
	// li r28,2545
	ctx.r28.s64 = 2545;
	// b 0x82f06638
	goto loc_82F06638;
loc_82F0653C:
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
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82f06588
	if (cr6.gt) goto loc_82F06588;
	// li r28,2544
	ctx.r28.s64 = 2544;
	// b 0x82f06638
	goto loc_82F06638;
loc_82F06588:
	// stw r28,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r28.u32);
	// b 0x82f06638
	goto loc_82F06638;
loc_82F06590:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8274c280
	ctx.lr = 0x82F06598;
	sub_8274C280(ctx, base);
	// b 0x82f06774
	goto loc_82F06774;
loc_82F0659C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82F065A4;
	sub_82ED7590(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82f065c0
	if (cr0.eq) goto loc_82F065C0;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
loc_82F065C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82F065C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F065CC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82f06634
	if (cr6.eq) goto loc_82F06634;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F065E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F065EC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// beq cr6,0x82f06634
	if (cr6.eq) goto loc_82F06634;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0660C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1522
	cr6.compare<uint32_t>(ctx.r3.u32, 1522, xer);
	// beq cr6,0x82f06634
	if (cr6.eq) goto loc_82F06634;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06628;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0662C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// bne cr6,0x82f06638
	if (!cr6.eq) goto loc_82F06638;
loc_82F06634:
	// li r28,2338
	ctx.r28.s64 = 2338;
loc_82F06638:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F06644;
	sub_82ECD808(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0665C;
	sub_82ECD728(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20820(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20820);
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F06674;
	sub_825480F8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F06688;
	sub_825480F8(ctx, base);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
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
	// ble cr6,0x82f066b8
	if (!cr6.gt) goto loc_82F066B8;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82F066B8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// blt cr6,0x82f066d4
	if (cr6.lt) goto loc_82F066D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F066D4;
	sub_82ECD728(ctx, base);
loc_82F066D4:
	// extsh. r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f06708
	if (cr0.eq) goto loc_82F06708;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F066EC;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F06700;
	sub_82ECD728(ctx, base);
	// sth r28,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r28.u16);
	// b 0x82f06758
	goto loc_82F06758;
loc_82F06708:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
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
	// beq 0x82f06754
	if (cr0.eq) goto loc_82F06754;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82F06754:
	// bl 0x82ecd728
	ctx.lr = 0x82F06758;
	sub_82ECD728(ctx, base);
loc_82F06758:
	// lwz r11,-20820(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20820);
	// li r10,4
	ctx.r10.s64 = 4;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
loc_82F06774:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0677C"))) PPC_WEAK_FUNC(sub_82F0677C);
PPC_FUNC_IMPL(__imp__sub_82F0677C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F06780"))) PPC_WEAK_FUNC(sub_82F06780);
PPC_FUNC_IMPL(__imp__sub_82F06780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F06788;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r10,112(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 112);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// blt cr6,0x82f067b8
	if (cr6.lt) goto loc_82F067B8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82F067B8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f2,152(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lwzx r28,r10,r11
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x825480f8
	ctx.lr = 0x82F067D8;
	sub_825480F8(ctx, base);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20820);
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F067F8;
	sub_82548210(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F06804;
	sub_82EE2F80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lbz r10,173(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// lis r23,1
	ctx.r23.s64 = 65536;
	// ori r29,r11,32768
	ctx.r29.u64 = ctx.r11.u64 | 32768;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f068a0
	if (!cr6.eq) goto loc_82F068A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82F0682C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82f06988
	if (!cr6.eq) goto loc_82F06988;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f06988
	if (cr6.lt) goto loc_82F06988;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f06988
	if (cr6.gt) goto loc_82F06988;
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f06988
	if (!cr6.lt) goto loc_82F06988;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r24,16
	ctx.r10.u64 = ctx.r24.u32 & 0xFFFF;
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
	// ble cr6,0x82f06878
	if (!cr6.gt) goto loc_82F06878;
	// subf r11,r11,r23
	ctx.r11.s64 = ctx.r23.s64 - ctx.r11.s64;
loc_82F06878:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f06988
	if (!cr6.gt) goto loc_82F06988;
	// li r4,2263
	ctx.r4.s64 = 2263;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F06890;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f06988
	if (!cr0.eq) goto loc_82F06988;
	// li r26,2263
	ctx.r26.s64 = 2263;
	// b 0x82f06988
	goto loc_82F06988;
loc_82F068A0:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r24,16
	ctx.r10.u64 = ctx.r24.u32 & 0xFFFF;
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
	// ble cr6,0x82f068c4
	if (!cr6.gt) goto loc_82F068C4;
	// subf r11,r11,r23
	ctx.r11.s64 = ctx.r23.s64 - ctx.r11.s64;
loc_82F068C4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f06988
	if (!cr6.gt) goto loc_82F06988;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f0695c
	if (cr6.lt) goto loc_82F0695C;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f0695c
	if (cr6.gt) goto loc_82F0695C;
	// lbz r11,-30610(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -30610);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	// stb r11,-30610(r27)
	PPC_STORE_U8(ctx.r27.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r11,r11,0,28,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// addi r26,r11,2332
	ctx.r26.s64 = ctx.r11.s64 + 2332;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F06940;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82f06954
	if (cr0.gt) goto loc_82F06954;
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f06988
	if (!cr6.gt) goto loc_82F06988;
loc_82F06954:
	// li r26,0
	ctx.r26.s64 = 0;
	// b 0x82f06988
	goto loc_82F06988;
loc_82F0695C:
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bge cr6,0x82f06988
	if (!cr6.lt) goto loc_82F06988;
	// li r4,2298
	ctx.r4.s64 = 2298;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F06970;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f06988
	if (!cr0.eq) goto loc_82F06988;
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f06988
	if (!cr6.lt) goto loc_82F06988;
	// li r26,2298
	ctx.r26.s64 = 2298;
loc_82F06988:
	// extsh r11,r26
	ctx.r11.s64 = ctx.r26.s16;
	// cmpwi cr6,r11,2308
	cr6.compare<int32_t>(ctx.r11.s32, 2308, xer);
	// bne cr6,0x82f069b0
	if (!cr6.eq) goto loc_82F069B0;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82F069A0;
	sub_82ED4D08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 & ctx.r26.u64;
loc_82F069B0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F069BC;
	sub_82ECD808(ctx, base);
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// lbz r10,173(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,11
	ctx.r11.s64 = 11;
	// beq cr6,0x82f069d4
	if (cr6.eq) goto loc_82F069D4;
	// li r11,9
	ctx.r11.s64 = 9;
loc_82F069D4:
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F069E8;
	sub_82ECD728(ctx, base);
	// lwz r11,-20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20820);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F069FC;
	sub_825480F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F06A10;
	sub_825480F8(ctx, base);
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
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
	// ble cr6,0x82f06a34
	if (!cr6.gt) goto loc_82F06A34;
	// subf r11,r11,r23
	ctx.r11.s64 = ctx.r23.s64 - ctx.r11.s64;
loc_82F06A34:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// blt cr6,0x82f06a50
	if (cr6.lt) goto loc_82F06A50;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F06A50;
	sub_82ECD728(ctx, base);
loc_82F06A50:
	// extsh. r11,r26
	ctx.r11.s64 = ctx.r26.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f06a74
	if (cr0.eq) goto loc_82F06A74;
	// sth r24,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r24.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F06A6C;
	sub_82ECD728(ctx, base);
	// sth r26,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r26.u16);
	// b 0x82f06aec
	goto loc_82F06AEC;
loc_82F06A74:
	// lbz r11,-30610(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -30610);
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
	// stb r11,-30610(r27)
	PPC_STORE_U8(ctx.r27.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f06adc
	if (!cr0.eq) goto loc_82F06ADC;
	// lwz r11,-20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20820);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F06ACC;
	sub_82548210(ctx, base);
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// li r4,7
	ctx.r4.s64 = 7;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82f06ae0
	if (cr6.lt) goto loc_82F06AE0;
loc_82F06ADC:
	// li r4,5
	ctx.r4.s64 = 5;
loc_82F06AE0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F06AEC;
	sub_82ECD728(ctx, base);
loc_82F06AEC:
	// lwz r11,-20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20820);
	// li r10,4
	ctx.r10.s64 = 4;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F06B10"))) PPC_WEAK_FUNC(sub_82F06B10);
PPC_FUNC_IMPL(__imp__sub_82F06B10) {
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
	ctx.lr = 0x82F06B18;
	__savegprlr_18(ctx, base);
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lbz r4,128(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82F06B44;
	sub_82563980(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r23,r10,26320
	ctx.r23.s64 = ctx.r10.s64 + 26320;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// lbz r4,112(r23)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// bl 0x82563980
	ctx.lr = 0x82F06B60;
	sub_82563980(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828817b0
	ctx.lr = 0x82F06B6C;
	sub_828817B0(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// clrlwi r26,r11,25
	ctx.r26.u64 = ctx.r11.u32 & 0x7F;
	// bne cr6,0x82f06b8c
	if (!cr6.eq) goto loc_82F06B8C;
	// lhz r11,174(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 174);
	// lhz r10,174(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 174);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f06ba4
	if (!cr6.eq) goto loc_82F06BA4;
loc_82F06B8C:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x82f07528
	if (!cr6.eq) goto loc_82F07528;
	// lhz r11,174(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 174);
	// lhz r10,174(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 174);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f07528
	if (!cr6.eq) goto loc_82F07528;
loc_82F06BA4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r3,173(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827c8440
	ctx.lr = 0x82F06BB4;
	sub_827C8440(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r10,r23,109
	ctx.r10.s64 = ctx.r23.s64 + 109;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// lbzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82563980
	ctx.lr = 0x82F06BD0;
	sub_82563980(ctx, base);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// xori r3,r11,1
	ctx.r3.u64 = ctx.r11.u64 ^ 1;
	// bl 0x827c8440
	ctx.lr = 0x82F06BE8;
	sub_827C8440(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r10,r23,108
	ctx.r10.s64 = ctx.r23.s64 + 108;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// xori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 ^ 2;
	// lbzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82563980
	ctx.lr = 0x82F06C08;
	sub_82563980(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824f5d58
	ctx.lr = 0x82F06C18;
	sub_824F5D58(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r18,1
	ctx.r18.s64 = 65536;
	// ori r22,r9,32768
	ctx.r22.u64 = ctx.r9.u64 | 32768;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// lfs f30,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f30.f64 = double(temp.f32);
	// lis r21,-32239
	ctx.r21.s64 = -2112815104;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f06d24
	if (cr0.eq) goto loc_82F06D24;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F06C54;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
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
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r24,r11,2486
	ctx.r24.s64 = ctx.r11.s64 + 2486;
	// extsh. r29,r24
	ctx.r29.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82f0711c
	if (cr0.eq) goto loc_82F0711C;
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
	ctx.lr = 0x82F06CC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82F06CD8;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82F06CE0:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r10,474(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// ble cr6,0x82f06d14
	if (!cr6.gt) goto loc_82F06D14;
	// bctrl 
	ctx.lr = 0x82F06D0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82f06d1c
	goto loc_82F06D1C;
loc_82F06D14:
	// bctrl 
	ctx.lr = 0x82F06D18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82F06D1C:
	// bl 0x827b28f0
	ctx.lr = 0x82F06D20;
	sub_827B28F0(ctx, base);
	// b 0x82f07678
	goto loc_82F07678;
loc_82F06D24:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82F06D30;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f071dc
	if (cr0.eq) goto loc_82F071DC;
	// lbz r11,1235(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f071dc
	if (!cr0.eq) goto loc_82F071DC;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f07008
	if (!cr6.eq) goto loc_82F07008;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// clrlwi r9,r26,24
	ctx.r9.u64 = ctx.r26.u32 & 0xFF;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2757(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2757);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bge cr6,0x82f06d78
	if (!cr6.lt) goto loc_82F06D78;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f06e14
	if (!cr6.eq) goto loc_82F06E14;
loc_82F06D78:
	// addi r3,r10,2724
	ctx.r3.s64 = ctx.r10.s64 + 2724;
	// bl 0x82ed8880
	ctx.lr = 0x82F06D80;
	sub_82ED8880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f07008
	if (cr0.eq) goto loc_82F07008;
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// lwz r10,-14544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r7,r9,1
	ctx.r7.u64 = ctx.r9.u64 ^ 1;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// mulli r8,r7,828
	ctx.r8.s64 = ctx.r7.s64 * 828;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// lha r8,40(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 40));
	// subf. r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f06e14
	if (cr0.eq) goto loc_82F06E14;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r11,r11,828
	ctx.r11.s64 = ctx.r11.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f07008
	if (!cr6.eq) goto loc_82F07008;
loc_82F06E14:
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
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
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f06fb0
	if (cr0.eq) goto loc_82F06FB0;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f06e74
	if (cr6.lt) goto loc_82F06E74;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// blt cr6,0x82f06e74
	if (cr6.lt) goto loc_82F06E74;
	// li r11,-20480
	ctx.r11.s64 = -20480;
	// b 0x82f06eac
	goto loc_82F06EAC;
loc_82F06E74:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82f06e90
	if (cr6.lt) goto loc_82F06E90;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82f06e90
	if (!cr6.lt) goto loc_82F06E90;
	// li r11,20480
	ctx.r11.s64 = 20480;
	// b 0x82f06eac
	goto loc_82F06EAC;
loc_82F06E90:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f06ea8
	if (!cr6.lt) goto loc_82F06EA8;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-12288
	ctx.r11.s64 = -12288;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f06eac
	if (!cr6.lt) goto loc_82F06EAC;
loc_82F06EA8:
	// li r11,12288
	ctx.r11.s64 = 12288;
loc_82F06EAC:
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r27,-1
	ctx.r27.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r22
	xer.ca = ctx.r22.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// subfze r28,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82F06EE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f06f28
	if (cr6.eq) goto loc_82F06F28;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06F04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F06F08;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06F18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f06f28
	if (!cr0.eq) goto loc_82F06F28;
	// li r24,2364
	ctx.r24.s64 = 2364;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F06F28:
	// lhz r10,474(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,20(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// subfc r11,r11,r22
	xer.ca = ctx.r22.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// subfze r28,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82F06F54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bne cr6,0x82f06f98
	if (!cr6.eq) goto loc_82F06F98;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06F74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F06F78;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06F88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82f06f98
	if (!cr0.gt) goto loc_82F06F98;
	// li r24,2484
	ctx.r24.s64 = 2484;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F06F98:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F06FA8;
	sub_825480F8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82f06fc8
	goto loc_82F06FC8;
loc_82F06FB0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F06FC0;
	sub_825480F8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
loc_82F06FC8:
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06FDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F06FE0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F06FF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82f07000
	if (!cr0.gt) goto loc_82F07000;
	// li r24,2482
	ctx.r24.s64 = 2482;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F07000:
	// li r24,2766
	ctx.r24.s64 = 2766;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F07008:
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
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
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// lfs f2,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f070a0
	if (!cr0.eq) goto loc_82F070A0;
	// bl 0x825480f8
	ctx.lr = 0x82F07058;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F07074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F07078;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F07088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82f07098
	if (!cr0.gt) goto loc_82F07098;
	// li r24,2491
	ctx.r24.s64 = 2491;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F07098:
	// li r24,2276
	ctx.r24.s64 = 2276;
	// b 0x82f070e4
	goto loc_82F070E4;
loc_82F070A0:
	// bl 0x825480f8
	ctx.lr = 0x82F070A4;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F070C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F070C4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F070D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r24,2483
	ctx.r24.s64 = 2483;
	// bgt 0x82f070e4
	if (cr0.gt) goto loc_82F070E4;
	// li r24,2342
	ctx.r24.s64 = 2342;
loc_82F070E4:
	// extsh. r28,r24
	ctx.r28.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82f0711c
	if (cr0.eq) goto loc_82F0711C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F07100;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82F07114;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82F0711C:
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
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
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f074bc
	if (!cr0.eq) goto loc_82F074BC;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f074bc
	if (!cr6.lt) goto loc_82F074BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F07184;
	sub_82548210(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F07198;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// ble cr6,0x82f074bc
	if (!cr6.gt) goto loc_82F074BC;
	// lbz r11,1235(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f074bc
	if (!cr0.eq) goto loc_82F074BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8bc8
	ctx.lr = 0x82F071B4;
	sub_82EE8BC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0736c
	if (cr0.eq) goto loc_82F0736C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F071D8;
	sub_82ED47F0(ctx, base);
	// b 0x82f07678
	goto loc_82F07678;
loc_82F071DC:
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f0711c
	if (!cr6.eq) goto loc_82F0711C;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x82f0711c
	if (!cr6.eq) goto loc_82F0711C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05c28
	ctx.lr = 0x82F071FC;
	sub_82F05C28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f07304
	if (cr0.eq) goto loc_82F07304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824f5fb0
	ctx.lr = 0x82F0720C;
	sub_824F5FB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f07304
	if (cr0.eq) goto loc_82F07304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F07228;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// ble cr6,0x82f07248
	if (!cr6.gt) goto loc_82F07248;
	// subf r11,r11,r18
	ctx.r11.s64 = ctx.r18.s64 - ctx.r11.s64;
loc_82F07248:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82f0725c
	if (!cr6.lt) goto loc_82F0725C;
	// li r24,2770
	ctx.r24.s64 = 2770;
	// b 0x82f072a0
	goto loc_82F072A0;
loc_82F0725C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F07270;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// ble cr6,0x82f07290
	if (!cr6.gt) goto loc_82F07290;
	// subf r11,r11,r18
	ctx.r11.s64 = ctx.r18.s64 - ctx.r11.s64;
loc_82F07290:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// bge cr6,0x82f072a0
	if (!cr6.lt) goto loc_82F072A0;
	// li r24,2335
	ctx.r24.s64 = 2335;
loc_82F072A0:
	// extsh. r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f072e8
	if (cr0.eq) goto loc_82F072E8;
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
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
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f07304
	if (cr0.eq) goto loc_82F07304;
loc_82F072E8:
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f07304
	if (!cr6.lt) goto loc_82F07304;
	// li r24,2682
	ctx.r24.s64 = 2682;
loc_82F07304:
	// extsh. r29,r24
	ctx.r29.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82f0711c
	if (cr0.eq) goto loc_82F0711C;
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
	ctx.lr = 0x82F07324;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82F07338;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// bl 0x825480f8
	ctx.lr = 0x82F07350;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F07364;
	sub_82ECD728(ctx, base);
	// sth r24,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r24.u16);
	// b 0x82f06ce0
	goto loc_82F06CE0;
loc_82F0736C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05c28
	ctx.lr = 0x82F07374;
	sub_82F05C28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f07408
	if (cr0.eq) goto loc_82F07408;
loc_82F0737C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F07390;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// ble cr6,0x82f073b0
	if (!cr6.gt) goto loc_82F073B0;
	// subf r11,r11,r18
	ctx.r11.s64 = ctx.r18.s64 - ctx.r11.s64;
loc_82F073B0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82f073c4
	if (!cr6.lt) goto loc_82F073C4;
	// li r24,2770
	ctx.r24.s64 = 2770;
	// b 0x82f07408
	goto loc_82F07408;
loc_82F073C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F073D8;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// ble cr6,0x82f073f8
	if (!cr6.gt) goto loc_82F073F8;
	// subf r11,r11,r18
	ctx.r11.s64 = ctx.r18.s64 - ctx.r11.s64;
loc_82F073F8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bge cr6,0x82f07408
	if (!cr6.lt) goto loc_82F07408;
	// li r24,2335
	ctx.r24.s64 = 2335;
loc_82F07408:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F07410;
	sub_82EE2F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x825480f8
	ctx.lr = 0x82F07424;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// ble cr6,0x82f07444
	if (!cr6.gt) goto loc_82F07444;
	// subf r11,r11,r18
	ctx.r11.s64 = ctx.r18.s64 - ctx.r11.s64;
loc_82F07444:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,9102
	cr6.compare<uint32_t>(ctx.r11.u32, 9102, xer);
	// ble cr6,0x82f0745c
	if (!cr6.gt) goto loc_82F0745C;
	// li r4,0
	ctx.r4.s64 = 0;
	// extsh. r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f07460
	if (cr0.eq) goto loc_82F07460;
loc_82F0745C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82F07460:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F07468;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F07478;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F07488;
	sub_82ECD728(ctx, base);
	// extsh. r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f07658
	if (cr0.eq) goto loc_82F07658;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F074A0;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F074B4;
	sub_82ECD728(ctx, base);
	// sth r24,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r24.u16);
	// b 0x82f07658
	goto loc_82F07658;
loc_82F074BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f05c28
	ctx.lr = 0x82F074C4;
	sub_82F05C28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f07408
	if (cr0.eq) goto loc_82F07408;
	// lbz r11,-30610(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -30610);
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
	// mulli r10,r11,100
	ctx.r10.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r25)
	PPC_STORE_U8(ctx.r25.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bgt cr6,0x82f07408
	if (cr6.gt) goto loc_82F07408;
	// lbz r11,1235(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f07408
	if (!cr0.eq) goto loc_82F07408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F07524;
	sub_82EE2F80(ctx, base);
	// b 0x82f0737c
	goto loc_82F0737C;
loc_82F07528:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82F07534;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f075d4
	if (cr0.eq) goto loc_82F075D4;
	// lbz r11,1235(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f075d4
	if (!cr0.eq) goto loc_82F075D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F07560;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0757C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F07580;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F07590;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// li r29,2483
	ctx.r29.s64 = 2483;
	// bgt cr6,0x82f075a0
	if (cr6.gt) goto loc_82F075A0;
	// li r29,2342
	ctx.r29.s64 = 2342;
loc_82F075A0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F075B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// extsh r4,r29
	ctx.r4.s64 = ctx.r29.s16;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82F075C8;
	sub_827B3210(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f07678
	goto loc_82F07678;
loc_82F075D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82F075DC;
	sub_82EE2F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x825480f8
	ctx.lr = 0x82F075F0;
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
	// ble cr6,0x82f0761c
	if (!cr6.gt) goto loc_82F0761C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82F0761C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,9102
	cr6.compare<uint32_t>(ctx.r11.u32, 9102, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// bgt cr6,0x82f07634
	if (cr6.gt) goto loc_82F07634;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82F07634:
	// bl 0x82ecd808
	ctx.lr = 0x82F07638;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F07648;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F07658;
	sub_82ECD728(ctx, base);
loc_82F07658:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r11,-20820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20820);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
loc_82F07678:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F07688"))) PPC_WEAK_FUNC(sub_82F07688);
PPC_FUNC_IMPL(__imp__sub_82F07688) {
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
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82f076d8
	if (cr6.eq) goto loc_82F076D8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f076d8
	if (cr6.eq) goto loc_82F076D8;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82f076d8
	if (cr6.eq) goto loc_82F076D8;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f076d8
	if (cr6.eq) goto loc_82F076D8;
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0770c
	if (cr0.eq) goto loc_82F0770C;
	// bl 0x82f09d18
	ctx.lr = 0x82F076D4;
	sub_82F09D18(ctx, base);
	// b 0x82f0771c
	goto loc_82F0771C;
loc_82F076D8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f07700
	if (!cr6.eq) goto loc_82F07700;
	// bl 0x82f06310
	ctx.lr = 0x82F076F4;
	sub_82F06310(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x827af1d8
	ctx.lr = 0x82F076FC;
	sub_827AF1D8(ctx, base);
	// b 0x82f0771c
	goto loc_82F0771C;
loc_82F07700:
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f07718
	if (!cr0.eq) goto loc_82F07718;
loc_82F0770C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f06b10
	ctx.lr = 0x82F07714;
	sub_82F06B10(ctx, base);
	// b 0x82f0771c
	goto loc_82F0771C;
loc_82F07718:
	// bl 0x82f06780
	ctx.lr = 0x82F0771C;
	sub_82F06780(ctx, base);
loc_82F0771C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0772C"))) PPC_WEAK_FUNC(sub_82F0772C);
PPC_FUNC_IMPL(__imp__sub_82F0772C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F07730"))) PPC_WEAK_FUNC(sub_82F07730);
PPC_FUNC_IMPL(__imp__sub_82F07730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f07744
	if (!cr0.eq) goto loc_82F07744;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82f06b10
	sub_82F06B10(ctx, base);
	return;
loc_82F07744:
	// b 0x82f09d18
	sub_82F09D18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F07748"))) PPC_WEAK_FUNC(sub_82F07748);
PPC_FUNC_IMPL(__imp__sub_82F07748) {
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
	// bl 0x82736c08
	ctx.lr = 0x82F07758;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,25
	ctx.r4.s64 = 25;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0776C;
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

__attribute__((alias("__imp__sub_82F0777C"))) PPC_WEAK_FUNC(sub_82F0777C);
PPC_FUNC_IMPL(__imp__sub_82F0777C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F07780"))) PPC_WEAK_FUNC(sub_82F07780);
PPC_FUNC_IMPL(__imp__sub_82F07780) {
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
	ctx.lr = 0x82F07788;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82736c08
	ctx.lr = 0x82F077A0;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F077B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82736c08
	ctx.lr = 0x82F077B8;
	sub_82736C08(ctx, base);
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// addi r31,r3,1848
	ctx.r31.s64 = ctx.r3.s64 + 1848;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82eb9558
	ctx.lr = 0x82F077C8;
	sub_82EB9558(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// bl 0x82768ca0
	ctx.lr = 0x82F077F0;
	sub_82768CA0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07800;
	sub_82EDC920(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f07818
	if (!cr0.eq) goto loc_82F07818;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82F07814;
	sub_82EBAF18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F07818:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F07820;
	sub_82768CD8(ctx, base);
	// bl 0x8277a6b0
	ctx.lr = 0x82F07824;
	sub_8277A6B0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07834;
	sub_82EDC920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f07850
	if (cr0.eq) goto loc_82F07850;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F0784C;
	sub_82EDC920(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F07850:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r28,128(r29)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r29.u32 + 128);
	// bl 0x82768cd8
	ctx.lr = 0x82F0785C;
	sub_82768CD8(ctx, base);
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8277aa88
	ctx.lr = 0x82F07868;
	sub_8277AA88(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07878;
	sub_82EDC920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f07894
	if (cr0.eq) goto loc_82F07894;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07890;
	sub_82EDC920(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F07894:
	// stw r29,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F078A0;
	sub_82768CD8(ctx, base);
	// li r4,49
	ctx.r4.s64 = 49;
	// li r5,23
	ctx.r5.s64 = 23;
	// bl 0x8277aa88
	ctx.lr = 0x82F078AC;
	sub_8277AA88(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F078BC;
	sub_82EDC920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f078d8
	if (cr0.eq) goto loc_82F078D8;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F078D4;
	sub_82EDC920(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F078D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r28,128(r29)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r29.u32 + 128);
	// bl 0x82768cd8
	ctx.lr = 0x82F078E4;
	sub_82768CD8(ctx, base);
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x8277aa88
	ctx.lr = 0x82F078F0;
	sub_8277AA88(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07900;
	sub_82EDC920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f0791c
	if (cr0.eq) goto loc_82F0791C;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07918;
	sub_82EDC920(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F0791C:
	// stw r29,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F07928;
	sub_82768CD8(ctx, base);
	// li r4,51
	ctx.r4.s64 = 51;
	// li r5,24
	ctx.r5.s64 = 24;
	// bl 0x8277aa88
	ctx.lr = 0x82F07934;
	sub_8277AA88(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F07944;
	sub_82EDC920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f07960
	if (cr0.eq) goto loc_82F07960;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82edc920
	ctx.lr = 0x82F0795C;
	sub_82EDC920(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F07960:
	// stw r29,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F0796C;
	sub_82768CD8(ctx, base);
	// li r4,52
	ctx.r4.s64 = 52;
	// li r5,25
	ctx.r5.s64 = 25;
	// bl 0x8277aa88
	ctx.lr = 0x82F07978;
	sub_8277AA88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F07980;
	sub_82768CD8(ctx, base);
	// li r11,128
	ctx.r11.s64 = 128;
	// stw r11,444(r3)
	PPC_STORE_U32(ctx.r3.u32 + 444, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0799C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8277adf0
	ctx.lr = 0x82F079A0;
	sub_8277ADF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cd8
	ctx.lr = 0x82F079AC;
	sub_82768CD8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8277a850
	ctx.lr = 0x82F079B4;
	sub_8277A850(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F079BC;
	sub_82768CC0(ctx, base);
	// lwz r9,3072(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3072);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// ori r9,r9,256
	ctx.r9.u64 = ctx.r9.u64 | 256;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r9,3072(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3072, ctx.r9.u32);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// stb r30,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r30.u8);
	// stb r30,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r30.u8);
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
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f07a24
	if (cr6.eq) goto loc_82F07A24;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
loc_82F07A24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F07A2C;
	sub_82768CC0(ctx, base);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// addi r7,r1,140
	ctx.r7.s64 = ctx.r1.s64 + 140;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// bl 0x82772dd0
	ctx.lr = 0x82F07A44;
	sub_82772DD0(ctx, base);
	// li r11,7679
	ctx.r11.s64 = 7679;
	// li r10,513
	ctx.r10.s64 = 513;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// bl 0x82736c08
	ctx.lr = 0x82F07A58;
	sub_82736C08(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r10,r3,3096
	ctx.r10.s64 = ctx.r3.s64 + 3096;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// lbz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 108);
	// stb r11,12(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12, ctx.r11.u8);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// stb r11,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r11.u8);
	// lbz r11,117(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// stb r11,21(r10)
	PPC_STORE_U8(ctx.r10.u32 + 21, ctx.r11.u8);
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stw r11,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r11.u32);
	// lwz r11,136(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r11.u32);
	// lwz r11,140(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r11.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// bl 0x82768cc0
	ctx.lr = 0x82F07AD0;
	sub_82768CC0(ctx, base);
	// addi r11,r3,704
	ctx.r11.s64 = ctx.r3.s64 + 704;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// bl 0x82769008
	ctx.lr = 0x82F07AE0;
	sub_82769008(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f07b84
	if (cr0.eq) goto loc_82F07B84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F07AF0;
	sub_82768CC0(ctx, base);
	// addi r11,r3,704
	ctx.r11.s64 = ctx.r3.s64 + 704;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// bl 0x82769008
	ctx.lr = 0x82F07B00;
	sub_82769008(ctx, base);
	// lbz r11,173(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 173);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f07b84
	if (!cr6.eq) goto loc_82F07B84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F07B14;
	sub_82768CC0(ctx, base);
	// addi r11,r3,384
	ctx.r11.s64 = ctx.r3.s64 + 384;
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82f07b2c
	if (!cr6.eq) goto loc_82F07B2C;
	// lwz r3,156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// b 0x82f07b30
	goto loc_82F07B30;
loc_82F07B2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F07B30:
	// bl 0x8276a6a0
	ctx.lr = 0x82F07B34;
	sub_8276A6A0(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F07B40;
	sub_82768CC0(ctx, base);
	// addi r3,r3,384
	ctx.r3.s64 = ctx.r3.s64 + 384;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x8276ac38
	ctx.lr = 0x82F07B50;
	sub_8276AC38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82768cc0
	ctx.lr = 0x82F07B58;
	sub_82768CC0(ctx, base);
	// addi r11,r3,3088
	ctx.r11.s64 = ctx.r3.s64 + 3088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x82768cc0
	ctx.lr = 0x82F07B70;
	sub_82768CC0(ctx, base);
	// addi r11,r3,3088
	ctx.r11.s64 = ctx.r3.s64 + 3088;
	// fneg f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f31.u64 ^ 0x8000000000000000;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f30,4(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f29,8(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_82F07B84:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

__attribute__((alias("__imp__sub_82F07B98"))) PPC_WEAK_FUNC(sub_82F07B98);
PPC_FUNC_IMPL(__imp__sub_82F07B98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F07BA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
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
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// lwz r29,132(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// bl 0x82274ff8
	ctx.lr = 0x82F07BF0;
	sub_82274FF8(ctx, base);
	// lwz r11,6576(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6576);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x82f07ca0
	if (cr6.lt) goto loc_82F07CA0;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// bgt cr6,0x82f07ca0
	if (cr6.gt) goto loc_82F07CA0;
	// cmplwi cr6,r29,9
	cr6.compare<uint32_t>(ctx.r29.u32, 9, xer);
	// bgt cr6,0x82f07cb0
	if (cr6.gt) goto loc_82F07CB0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,17656
	ctx.r12.s64 = ctx.r12.s64 + 17656;
	// lbzx r0,r12,r29
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r29.u32);
	// lis r12,-32016
	ctx.r12.s64 = -2098200576;
	// nop 
	// addi r12,r12,31796
	ctx.r12.s64 = ctx.r12.s64 + 31796;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r29.u32) {
	case 0:
		goto loc_82F07C98;
	case 1:
		goto loc_82F07C98;
	case 2:
		goto loc_82F07C34;
	case 3:
		goto loc_82F07C4C;
	case 4:
		goto loc_82F07C70;
	case 5:
		goto loc_82F07C80;
	case 6:
		goto loc_82F07C98;
	case 7:
		goto loc_82F07C90;
	case 8:
		goto loc_82F07C98;
	case 9:
		goto loc_82F07C98;
	default:
		return;
	}
loc_82F07C34:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,17636
	ctx.r11.s64 = ctx.r11.s64 + 17636;
	// addi r11,r11,-44
	ctx.r11.s64 = ctx.r11.s64 + -44;
loc_82F07C40:
	// rlwinm r10,r30,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xC;
loc_82F07C44:
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82f07cb0
	goto loc_82F07CB0;
loc_82F07C4C:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// divwu r9,r30,r11
	ctx.r9.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// addi r11,r10,17636
	ctx.r11.s64 = ctx.r10.s64 + 17636;
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// addi r11,r11,-28
	ctx.r11.s64 = ctx.r11.s64 + -28;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x82f07c44
	goto loc_82F07C44;
loc_82F07C70:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,17636
	ctx.r11.s64 = ctx.r11.s64 + 17636;
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// b 0x82f07c40
	goto loc_82F07C40;
loc_82F07C80:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r10,r30,2,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x4;
	// addi r11,r11,17636
	ctx.r11.s64 = ctx.r11.s64 + 17636;
	// b 0x82f07c44
	goto loc_82F07C44;
loc_82F07C90:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82f07cb0
	goto loc_82F07CB0;
loc_82F07C98:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82f07cb0
	goto loc_82F07CB0;
loc_82F07CA0:
	// li r11,6
	ctx.r11.s64 = 6;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// subf r31,r11,r30
	ctx.r31.s64 = ctx.r30.s64 - ctx.r11.s64;
loc_82F07CB0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,17544
	ctx.r11.s64 = ctx.r11.s64 + 17544;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F07CCC"))) PPC_WEAK_FUNC(sub_82F07CCC);
PPC_FUNC_IMPL(__imp__sub_82F07CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F07CD0"))) PPC_WEAK_FUNC(sub_82F07CD0);
PPC_FUNC_IMPL(__imp__sub_82F07CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F07CD8;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// clrlwi r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r28,99
	ctx.r10.s64 = ctx.r28.s64 + 99;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82f07d18
	if (!cr6.eq) goto loc_82F07D18;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// b 0x82f07d2c
	goto loc_82F07D2C;
loc_82F07D18:
	// clrlwi r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r30,r11,116
	ctx.r30.s64 = ctx.r11.s64 + 116;
loc_82F07D2C:
	// lbz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 56);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// rlwinm r11,r11,3,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// bl 0x82788058
	ctx.lr = 0x82F07D70;
	sub_82788058(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mulli r10,r28,828
	ctx.r10.s64 = ctx.r28.s64 * 828;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// mulli r9,r9,44
	ctx.r9.s64 = ctx.r9.s64 * 44;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lha r11,76(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 76));
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82f07da4
	if (!cr0.gt) goto loc_82F07DA4;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f31,-22776(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22776);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82f07dac
	goto loc_82F07DAC;
loc_82F07DA4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f31,17668(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17668);
	ctx.f31.f64 = double(temp.f32);
loc_82F07DAC:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f07df8
	if (cr0.eq) goto loc_82F07DF8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8235a990
	ctx.lr = 0x82F07DC8;
	sub_8235A990(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r11,1
	ctx.r11.s64 = 1;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82f07e28
	if (!cr6.lt) goto loc_82F07E28;
	// b 0x82f07e24
	goto loc_82F07E24;
loc_82F07DF8:
	// bl 0x828d83f8
	ctx.lr = 0x82F07DFC;
	sub_828D83F8(ctx, base);
	// bl 0x8221b500
	ctx.lr = 0x82F07E00;
	sub_8221B500(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mulli r10,r28,7572
	ctx.r10.s64 = ctx.r28.s64 * 7572;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,356(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x82f07e28
	if (cr6.gt) goto loc_82F07E28;
loc_82F07E24:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82F07E28:
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// srawi r11,r11,24
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 24;
	// addi r3,r30,336
	ctx.r3.s64 = ctx.r30.s64 + 336;
	// stb r11,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r11.u8);
	// lwz r11,368(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 368);
	// rlwinm r11,r11,11,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x7;
	// stb r11,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r11.u8);
	// lbz r11,180(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 180);
	// stb r11,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r11.u8);
	// bl 0x82278cb8
	ctx.lr = 0x82F07E5C;
	sub_82278CB8(ctx, base);
	// stb r29,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r29.u8);
	// stb r3,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r3.u8);
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// bl 0x8227a2d0
	ctx.lr = 0x82F07E6C;
	sub_8227A2D0(ctx, base);
	// lwz r11,840(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f07e8c
	if (cr6.eq) goto loc_82F07E8C;
	// lwz r10,196(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f07e8c
	if (!cr6.eq) goto loc_82F07E8C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82F07E8C:
	// stb r25,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r25.u8);
	// stb r25,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r25.u8);
	// stb r25,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r25.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F07EA4"))) PPC_WEAK_FUNC(sub_82F07EA4);
PPC_FUNC_IMPL(__imp__sub_82F07EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F07EA8"))) PPC_WEAK_FUNC(sub_82F07EA8);
PPC_FUNC_IMPL(__imp__sub_82F07EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F07EB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f07cd0
	ctx.lr = 0x82F07EC4;
	sub_82F07CD0(ctx, base);
	// addi r3,r31,13
	ctx.r3.s64 = ctx.r31.s64 + 13;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f07cd0
	ctx.lr = 0x82F07ED4;
	sub_82F07CD0(ctx, base);
	// stb r30,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r30.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82538900
	ctx.lr = 0x82F07EE0;
	sub_82538900(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82538900
	ctx.lr = 0x82F07EF4;
	sub_82538900(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// extsh r10,r30
	ctx.r10.s64 = ctx.r30.s16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F07F20"))) PPC_WEAK_FUNC(sub_82F07F20);
PPC_FUNC_IMPL(__imp__sub_82F07F20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,27(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 27);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F28"))) PPC_WEAK_FUNC(sub_82F07F28);
PPC_FUNC_IMPL(__imp__sub_82F07F28) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,26(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 26);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F30"))) PPC_WEAK_FUNC(sub_82F07F30);
PPC_FUNC_IMPL(__imp__sub_82F07F30) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,9(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F38"))) PPC_WEAK_FUNC(sub_82F07F38);
PPC_FUNC_IMPL(__imp__sub_82F07F38) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,22(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F40"))) PPC_WEAK_FUNC(sub_82F07F40);
PPC_FUNC_IMPL(__imp__sub_82F07F40) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F48"))) PPC_WEAK_FUNC(sub_82F07F48);
PPC_FUNC_IMPL(__imp__sub_82F07F48) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F50"))) PPC_WEAK_FUNC(sub_82F07F50);
PPC_FUNC_IMPL(__imp__sub_82F07F50) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,15(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F58"))) PPC_WEAK_FUNC(sub_82F07F58);
PPC_FUNC_IMPL(__imp__sub_82F07F58) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,3(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F60"))) PPC_WEAK_FUNC(sub_82F07F60);
PPC_FUNC_IMPL(__imp__sub_82F07F60) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,17(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F68"))) PPC_WEAK_FUNC(sub_82F07F68);
PPC_FUNC_IMPL(__imp__sub_82F07F68) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,5(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F70"))) PPC_WEAK_FUNC(sub_82F07F70);
PPC_FUNC_IMPL(__imp__sub_82F07F70) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,13
	ctx.r11.s64 = ctx.r4.s64 * 13;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F80"))) PPC_WEAK_FUNC(sub_82F07F80);
PPC_FUNC_IMPL(__imp__sub_82F07F80) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,13
	ctx.r11.s64 = ctx.r4.s64 * 13;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,7(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07F90"))) PPC_WEAK_FUNC(sub_82F07F90);
PPC_FUNC_IMPL(__imp__sub_82F07F90) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,13
	ctx.r11.s64 = ctx.r4.s64 * 13;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F07FA0"))) PPC_WEAK_FUNC(sub_82F07FA0);
PPC_FUNC_IMPL(__imp__sub_82F07FA0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F07FBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82F07FD0"))) PPC_WEAK_FUNC(sub_82F07FD0);
PPC_FUNC_IMPL(__imp__sub_82F07FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82f07ffc
	goto loc_82F07FFC;
loc_82F07FDC:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,97(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f07ff8
	if (!cr6.eq) goto loc_82F07FF8;
	// lwz r9,88(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmpw cr6,r5,r9
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r9.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82F07FF8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82F07FFC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f07fdc
	if (!cr6.eq) goto loc_82F07FDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0800C"))) PPC_WEAK_FUNC(sub_82F0800C);
PPC_FUNC_IMPL(__imp__sub_82F0800C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08010"))) PPC_WEAK_FUNC(sub_82F08010);
PPC_FUNC_IMPL(__imp__sub_82F08010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,84(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82f08044
	goto loc_82F08044;
loc_82F0801C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x82f08040
	if (cr6.lt) goto loc_82F08040;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bgt cr6,0x82f08040
	if (cr6.gt) goto loc_82F08040;
	// lwz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82F08040:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82F08044:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f0801c
	if (!cr6.eq) goto loc_82F0801C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08054"))) PPC_WEAK_FUNC(sub_82F08054);
PPC_FUNC_IMPL(__imp__sub_82F08054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08058"))) PPC_WEAK_FUNC(sub_82F08058);
PPC_FUNC_IMPL(__imp__sub_82F08058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,84(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82f08084
	goto loc_82F08084;
loc_82F08064:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r8,97(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 97);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// bne cr6,0x82f08080
	if (!cr6.eq) goto loc_82F08080;
	// lwz r8,88(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// beq cr6,0x82f08090
	if (cr6.eq) goto loc_82F08090;
loc_82F08080:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82F08084:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f08064
	if (!cr6.eq) goto loc_82F08064;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F08090:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08098"))) PPC_WEAK_FUNC(sub_82F08098);
PPC_FUNC_IMPL(__imp__sub_82F08098) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r3,84
	ctx.r30.s64 = ctx.r3.s64 + 84;
	// addi r11,r11,12288
	ctx.r11.s64 = ctx.r11.s64 + 12288;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x830af9a0
	ctx.lr = 0x82F080C8;
	sub_830AF9A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830af9a0
	ctx.lr = 0x82F080D0;
	sub_830AF9A0(ctx, base);
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x821b0060
	ctx.lr = 0x82F080D8;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82F080E0;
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

__attribute__((alias("__imp__sub_82F080F8"))) PPC_WEAK_FUNC(sub_82F080F8);
PPC_FUNC_IMPL(__imp__sub_82F080F8) {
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
	// li r11,255
	ctx.r11.s64 = 255;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,28
	ctx.r10.s64 = 28;
	// stb r11,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r11.u8);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r31,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r31.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// stw r9,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r9.u32);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stb r8,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r8.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,98(r3)
	PPC_STORE_U8(ctx.r3.u32 + 98, ctx.r11.u8);
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// stb r31,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r31.u8);
	// bl 0x821b1c50
	ctx.lr = 0x82F0814C;
	sub_821B1C50(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// sth r31,112(r30)
	PPC_STORE_U16(ctx.r30.u32 + 112, ctx.r31.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r10,r10,17672
	ctx.r10.s64 = ctx.r10.s64 + 17672;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// stfs f0,104(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 104, temp.u32);
	// stfs f0,108(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 108, temp.u32);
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

__attribute__((alias("__imp__sub_82F0818C"))) PPC_WEAK_FUNC(sub_82F0818C);
PPC_FUNC_IMPL(__imp__sub_82F0818C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08190"))) PPC_WEAK_FUNC(sub_82F08190);
PPC_FUNC_IMPL(__imp__sub_82F08190) {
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
	// bl 0x821b1d18
	ctx.lr = 0x82F081B0;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f081c0
	if (cr0.eq) goto loc_82F081C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82F081C0;
	sub_821B0060(ctx, base);
loc_82F081C0:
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

__attribute__((alias("__imp__sub_82F081DC"))) PPC_WEAK_FUNC(sub_82F081DC);
PPC_FUNC_IMPL(__imp__sub_82F081DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F081E0"))) PPC_WEAK_FUNC(sub_82F081E0);
PPC_FUNC_IMPL(__imp__sub_82F081E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F081E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f0829c
	if (cr6.eq) goto loc_82F0829C;
	// ble cr6,0x82f08334
	if (!cr6.gt) goto loc_82F08334;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82f08260
	if (!cr6.gt) goto loc_82F08260;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82f08334
	if (!cr6.eq) goto loc_82F08334;
	// lbz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r3,17024(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17024);
	// bl 0x8273a9a0
	ctx.lr = 0x82F08234;
	sub_8273A9A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x821b0058
	ctx.lr = 0x82F08240;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f082d4
	if (cr0.eq) goto loc_82F082D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f080f8
	ctx.lr = 0x82F08250;
	sub_82F080F8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,17804
	ctx.r11.s64 = ctx.r11.s64 + 17804;
loc_82F08258:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f082d8
	goto loc_82F082D8;
loc_82F08260:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lbz r5,14(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14);
	// lbz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ebaec8
	ctx.lr = 0x82F08274;
	sub_82EBAEC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x821b0058
	ctx.lr = 0x82F08280;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f082d4
	if (cr0.eq) goto loc_82F082D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f080f8
	ctx.lr = 0x82F08290;
	sub_82F080F8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,17760
	ctx.r11.s64 = ctx.r11.s64 + 17760;
	// b 0x82f08258
	goto loc_82F08258;
loc_82F0829C:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82F082AC;
	sub_82EBAF18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x821b0058
	ctx.lr = 0x82F082B8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f082d4
	if (cr0.eq) goto loc_82F082D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f080f8
	ctx.lr = 0x82F082C8;
	sub_82F080F8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,17716
	ctx.r11.s64 = ctx.r11.s64 + 17716;
	// b 0x82f08258
	goto loc_82F08258;
loc_82F082D4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F082D8:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f08334
	if (cr6.eq) goto loc_82F08334;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f0831c
	if (cr6.eq) goto loc_82F0831C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f083a0
	ctx.lr = 0x82F082FC;
	sub_82F083A0(ctx, base);
	// addi r3,r28,84
	ctx.r3.s64 = ctx.r28.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,84(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// bl 0x82ecb568
	ctx.lr = 0x82F0830C;
	sub_82ECB568(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F08318;
	sub_821B1B88(ctx, base);
	// b 0x82f08334
	goto loc_82F08334;
loc_82F0831C:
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
	ctx.lr = 0x82F08334;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F08334:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0833C"))) PPC_WEAK_FUNC(sub_82F0833C);
PPC_FUNC_IMPL(__imp__sub_82F0833C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08340"))) PPC_WEAK_FUNC(sub_82F08340);
PPC_FUNC_IMPL(__imp__sub_82F08340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x82f08370
	if (cr6.gt) goto loc_82F08370;
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// b 0x82f0838c
	goto loc_82F0838C;
loc_82F08370:
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x82f08394
	if (cr6.eq) goto loc_82F08394;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
loc_82F0838C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F08394:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0839C"))) PPC_WEAK_FUNC(sub_82F0839C);
PPC_FUNC_IMPL(__imp__sub_82F0839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F083A0"))) PPC_WEAK_FUNC(sub_82F083A0);
PPC_FUNC_IMPL(__imp__sub_82F083A0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r4.u32);
	// addi r11,r3,84
	ctx.r11.s64 = ctx.r3.s64 + 84;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// lwz r11,8(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// stw r11,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F083CC"))) PPC_WEAK_FUNC(sub_82F083CC);
PPC_FUNC_IMPL(__imp__sub_82F083CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F083D0"))) PPC_WEAK_FUNC(sub_82F083D0);
PPC_FUNC_IMPL(__imp__sub_82F083D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F083D8"))) PPC_WEAK_FUNC(sub_82F083D8);
PPC_FUNC_IMPL(__imp__sub_82F083D8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r10,r10,17848
	ctx.r10.s64 = ctx.r10.s64 + 17848;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F083F0"))) PPC_WEAK_FUNC(sub_82F083F0);
PPC_FUNC_IMPL(__imp__sub_82F083F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F083F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f08534
	if (cr6.eq) goto loc_82F08534;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f08534
	if (cr6.eq) goto loc_82F08534;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f08438
	if (!cr6.gt) goto loc_82F08438;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82f08438
	if (cr6.gt) goto loc_82F08438;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82F08438:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r10,r10,17848
	ctx.r10.s64 = ctx.r10.s64 + 17848;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f1,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x827b2b08
	ctx.lr = 0x82F08474;
	sub_827B2B08(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b2678
	ctx.lr = 0x82F0847C;
	sub_827B2678(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82F08488;
	sub_827B28F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0849C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,108(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// li r10,255
	ctx.r10.s64 = 255;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,208
	ctx.r4.s64 = 208;
	// lfs f0,26464(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26464);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// stfs f13,152(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lhz r9,112(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// sth r9,168(r11)
	PPC_STORE_U16(ctx.r11.u32 + 168, ctx.r9.u16);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lhz r9,112(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// sth r9,170(r11)
	PPC_STORE_U16(ctx.r11.u32 + 170, ctx.r9.u16);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lhz r9,112(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// sth r9,474(r11)
	PPC_STORE_U16(ctx.r11.u32 + 474, ctx.r9.u16);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r29,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r29.u32);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stb r10,628(r11)
	PPC_STORE_U8(ctx.r11.u32 + 628, ctx.r10.u8);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stb r29,572(r11)
	PPC_STORE_U8(ctx.r11.u32 + 572, ctx.r29.u8);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82ed47f0
	ctx.lr = 0x82F08514;
	sub_82ED47F0(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f0852c
	if (cr6.eq) goto loc_82F0852C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82F0852C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f08538
	goto loc_82F08538;
loc_82F08534:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F08538:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F08540"))) PPC_WEAK_FUNC(sub_82F08540);
PPC_FUNC_IMPL(__imp__sub_82F08540) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82f08578
	if (cr6.eq) goto loc_82F08578;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82f08578
	if (cr6.eq) goto loc_82F08578;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f31,7324(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7324);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82f08580
	goto loc_82F08580;
loc_82F08578:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f31,-27900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27900);
	ctx.f31.f64 = double(temp.f32);
loc_82F08580:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f08594
	if (cr6.eq) goto loc_82F08594;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f085a8
	if (!cr6.eq) goto loc_82F085A8;
loc_82F08594:
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82f08010
	ctx.lr = 0x82F085A0;
	sub_82F08010(ctx, base);
	// bl 0x82f08540
	ctx.lr = 0x82F085A4;
	sub_82F08540(ctx, base);
	// fadds f31,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64 + ctx.f31.f64));
loc_82F085A8:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82f085c0
	if (cr6.lt) goto loc_82F085C0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x82f085c0
	if (cr6.gt) goto loc_82F085C0;
	// fneg f31,f31
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = ctx.f31.u64 ^ 0x8000000000000000;
loc_82F085C0:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F085DC"))) PPC_WEAK_FUNC(sub_82F085DC);
PPC_FUNC_IMPL(__imp__sub_82F085DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F085E0"))) PPC_WEAK_FUNC(sub_82F085E0);
PPC_FUNC_IMPL(__imp__sub_82F085E0) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a158c8
	ctx.lr = 0x82F085F8;
	__savefpr_28(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f0870c
	if (cr6.eq) goto loc_82F0870C;
	// lis r11,-31952
	ctx.r11.s64 = -2094006272;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,828(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// bl 0x822c1ce0
	ctx.lr = 0x82F0861C;
	sub_822C1CE0(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f1,4584(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4584);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1d18
	ctx.lr = 0x82F08628;
	sub_822C1D18(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822c1a18
	ctx.lr = 0x82F08630;
	sub_822C1A18(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f12,104(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f12,176(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f11,108(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// stfs f11,184(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lfs f0,9000(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9000);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,19276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19276);
	ctx.f30.f64 = double(temp.f32);
	// stfs f31,180(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f30,188(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// lfs f13,5180(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 5180);
	ctx.f13.f64 = double(temp.f32);
	// lhz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 112);
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fneg f29,f0
	ctx.f29.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fadds f1,f29,f13
	ctx.f1.f64 = double(float(ctx.f29.f64 + ctx.f13.f64));
	// bl 0x82881008
	ctx.lr = 0x82F08694;
	sub_82881008(ctx, base);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82881008
	ctx.lr = 0x82F086A0;
	sub_82881008(ctx, base);
	// lfs f13,108(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfs f0,104(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f11,f0,f1
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f1.f64));
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f30,108(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmsubs f0,f0,f28,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 - ctx.f12.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f0,f13,f28,f11
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f28.f64 + ctx.f11.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82a43b90
	ctx.lr = 0x82F086D8;
	sub_82A43B90(ctx, base);
	// lhz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stfs f13,108(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// lhz r10,112(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 112);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
loc_82F0870C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a15914
	ctx.lr = 0x82F08718;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0872C"))) PPC_WEAK_FUNC(sub_82F0872C);
PPC_FUNC_IMPL(__imp__sub_82F0872C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08730"))) PPC_WEAK_FUNC(sub_82F08730);
PPC_FUNC_IMPL(__imp__sub_82F08730) {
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
	ctx.lr = 0x82F08738;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,32(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0875C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F08760;
	sub_827B23B0(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// bl 0x82f08340
	ctx.lr = 0x82F08788;
	sub_82F08340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// beq 0x82f0880c
	if (cr0.eq) goto loc_82F0880C;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F087A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f08540
	ctx.lr = 0x82F087B4;
	sub_82F08540(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stfs f1,104(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// lfs f0,-23728(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -23728);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// beq cr6,0x82f08800
	if (cr6.eq) goto loc_82F08800;
	// lha r11,4(r29)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 4));
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,11680(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11680);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r30
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r30.s32);
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
loc_82F08800:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f08058
	ctx.lr = 0x82F08808;
	sub_82F08058(ctx, base);
	// b 0x82f088b8
	goto loc_82F088B8;
loc_82F0880C:
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f088ac
	if (cr0.eq) goto loc_82F088AC;
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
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
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// lha r11,12(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 12));
	// blt cr6,0x82f08880
	if (cr6.lt) goto loc_82F08880;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfs f0,12812(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12812);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82f088a8
	goto loc_82F088A8;
loc_82F08880:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,11680(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11680);
	ctx.f0.f64 = double(temp.f32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82F088A8:
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
loc_82F088AC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,92(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// bl 0x82f08010
	ctx.lr = 0x82F088B8;
	sub_82F08010(ctx, base);
loc_82F088B8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f085e0
	ctx.lr = 0x82F088C4;
	sub_82F085E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F088CC"))) PPC_WEAK_FUNC(sub_82F088CC);
PPC_FUNC_IMPL(__imp__sub_82F088CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F088D0"))) PPC_WEAK_FUNC(sub_82F088D0);
PPC_FUNC_IMPL(__imp__sub_82F088D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r8,100(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r7,6144
	ctx.r7.s64 = 6144;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 160);
	// lbz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// lwz r10,188(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// twllei r9,0
	// lbz r10,85(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 85);
	// mullw r6,r10,r5
	ctx.r6.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r5.s32);
	// rotlwi r10,r6,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// divw r6,r6,r9
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r9.s32);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// divw r10,r7,r6
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r6.s32);
	// andc r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r5.u64;
	// twllei r6,0
	// twlgei r9,-1
	// ble cr6,0x82f08944
	if (!cr6.gt) goto loc_82F08944;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82f0893c
	if (!cr6.gt) goto loc_82F0893C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bgt cr6,0x82f08954
	if (cr6.gt) goto loc_82F08954;
	// b 0x82f08950
	goto loc_82F08950;
loc_82F0893C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82f08954
	goto loc_82F08954;
loc_82F08944:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82f08954
	if (!cr6.gt) goto loc_82F08954;
loc_82F08950:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82F08954:
	// stw r11,160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 160, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0895C"))) PPC_WEAK_FUNC(sub_82F0895C);
PPC_FUNC_IMPL(__imp__sub_82F0895C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08960"))) PPC_WEAK_FUNC(sub_82F08960);
PPC_FUNC_IMPL(__imp__sub_82F08960) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F08968;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,100(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r28,116
	ctx.r3.s64 = ctx.r28.s64 + 116;
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08988;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,99(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 99);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f08a20
	if (cr0.eq) goto loc_82F08A20;
	// bl 0x827b23b0
	ctx.lr = 0x82F0899C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F089B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lha r3,0(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// bl 0x8226f680
	ctx.lr = 0x82F089BC;
	sub_8226F680(ctx, base);
	// lha r11,2(r29)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r29.u32 + 2));
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82F089CC;
	sub_8226F680(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
	ctx.lr = 0x82F089EC;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f08aa8
	if (cr0.eq) goto loc_82F08AA8;
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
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
	// bl 0x827b28c0
	ctx.lr = 0x82F08A10;
	sub_827B28C0(ctx, base);
	// lbz r11,99(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 99);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,99(r30)
	PPC_STORE_U8(ctx.r30.u32 + 99, ctx.r11.u8);
	// b 0x82f08aa8
	goto loc_82F08AA8;
loc_82F08A20:
	// bl 0x827b3548
	ctx.lr = 0x82F08A24;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f08aa8
	if (cr0.eq) goto loc_82F08AA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82F08A34;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f08a58
	if (cr0.eq) goto loc_82F08A58;
	// bl 0x827b3650
	ctx.lr = 0x82F08A54;
	sub_827B3650(ctx, base);
	// b 0x82f08aa8
	goto loc_82F08AA8;
loc_82F08A58:
	// bl 0x827b23b0
	ctx.lr = 0x82F08A5C;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82F08A68;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08A80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08A98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F08AA8;
	sub_827B30B0(ctx, base);
loc_82F08AA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82F08AB0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1551
	cr6.compare<uint32_t>(ctx.r3.u32, 1551, xer);
	// beq cr6,0x82f08af0
	if (cr6.eq) goto loc_82F08AF0;
	// cmplwi cr6,r3,2232
	cr6.compare<uint32_t>(ctx.r3.u32, 2232, xer);
	// beq cr6,0x82f08ae0
	if (cr6.eq) goto loc_82F08AE0;
	// ble cr6,0x82f08b08
	if (!cr6.gt) goto loc_82F08B08;
	// cmplwi cr6,r3,2235
	cr6.compare<uint32_t>(ctx.r3.u32, 2235, xer);
	// ble cr6,0x82f08af0
	if (!cr6.gt) goto loc_82F08AF0;
	// cmplwi cr6,r3,2365
	cr6.compare<uint32_t>(ctx.r3.u32, 2365, xer);
	// bne cr6,0x82f08b08
	if (!cr6.eq) goto loc_82F08B08;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1280
	ctx.r4.s64 = 1280;
	// b 0x82f08b00
	goto loc_82F08B00;
loc_82F08AE0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82599a30
	ctx.lr = 0x82F08AE8;
	sub_82599A30(ctx, base);
	// li r4,3328
	ctx.r4.s64 = 3328;
	// b 0x82f08afc
	goto loc_82F08AFC;
loc_82F08AF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82599a30
	ctx.lr = 0x82F08AF8;
	sub_82599A30(ctx, base);
	// li r4,4096
	ctx.r4.s64 = 4096;
loc_82F08AFC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82F08B00:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f088d0
	ctx.lr = 0x82F08B08;
	sub_82F088D0(ctx, base);
loc_82F08B08:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F08B10"))) PPC_WEAK_FUNC(sub_82F08B10);
PPC_FUNC_IMPL(__imp__sub_82F08B10) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f08b54
	if (cr6.eq) goto loc_82F08B54;
	// bl 0x82ee1670
	ctx.lr = 0x82F08B34;
	sub_82EE1670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f08960
	ctx.lr = 0x82F08B3C;
	sub_82F08960(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82548690
	ctx.lr = 0x82F08B48;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82548dd8
	ctx.lr = 0x82F08B54;
	sub_82548DD8(ctx, base);
loc_82F08B54:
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

__attribute__((alias("__imp__sub_82F08B68"))) PPC_WEAK_FUNC(sub_82F08B68);
PPC_FUNC_IMPL(__imp__sub_82F08B68) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addis r11,r11,-1539
	ctx.r11.s64 = ctx.r11.s64 + -100859904;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f08bc4
	if (cr0.eq) goto loc_82F08BC4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82f08bb8
	if (cr6.eq) goto loc_82F08BB8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82f08bb0
	if (cr6.eq) goto loc_82F08BB0;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f08ba4
	if (cr6.eq) goto loc_82F08BA4;
	// bl 0x8288c158
	ctx.lr = 0x82F08BA0;
	sub_8288C158(ctx, base);
	// b 0x82f08bd8
	goto loc_82F08BD8;
loc_82F08BA4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82f08bcc
	goto loc_82F08BCC;
loc_82F08BB0:
	// bl 0x82f08b10
	ctx.lr = 0x82F08BB4;
	sub_82F08B10(ctx, base);
	// b 0x82f08bd4
	goto loc_82F08BD4;
loc_82F08BB8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82f08bcc
	goto loc_82F08BCC;
loc_82F08BC4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82F08BCC:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08BD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F08BD4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F08BD8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08BE8"))) PPC_WEAK_FUNC(sub_82F08BE8);
PPC_FUNC_IMPL(__imp__sub_82F08BE8) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82F08C2C;
	sub_821B14C8(ctx, base);
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08C40"))) PPC_WEAK_FUNC(sub_82F08C40);
PPC_FUNC_IMPL(__imp__sub_82F08C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f08c60
	if (cr6.eq) goto loc_82F08C60;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82F08C60:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,17968
	ctx.r11.s64 = ctx.r11.s64 + 17968;
loc_82F08C6C:
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// and r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f08c94
	if (cr6.eq) goto loc_82F08C94;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplwi cr6,r9,96
	cr6.compare<uint32_t>(ctx.r9.u32, 96, xer);
	// blt cr6,0x82f08c6c
	if (cr6.lt) goto loc_82F08C6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x827b7218
	sub_827B7218(ctx, base);
	return;
loc_82F08C94:
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x827b7218
	sub_827B7218(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F08C9C"))) PPC_WEAK_FUNC(sub_82F08C9C);
PPC_FUNC_IMPL(__imp__sub_82F08C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08CA0"))) PPC_WEAK_FUNC(sub_82F08CA0);
PPC_FUNC_IMPL(__imp__sub_82F08CA0) {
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
	// bl 0x82f08c40
	ctx.lr = 0x82F08CB0;
	sub_82F08C40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82F08CBC;
	sub_827B0A80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08CCC"))) PPC_WEAK_FUNC(sub_82F08CCC);
PPC_FUNC_IMPL(__imp__sub_82F08CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08CD0"))) PPC_WEAK_FUNC(sub_82F08CD0);
PPC_FUNC_IMPL(__imp__sub_82F08CD0) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addis r11,r11,-1539
	ctx.r11.s64 = ctx.r11.s64 + -100859904;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f08d0c
	if (cr0.eq) goto loc_82F08D0C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f08cfc
	if (cr6.eq) goto loc_82F08CFC;
	// bl 0x8288c158
	ctx.lr = 0x82F08CF8;
	sub_8288C158(ctx, base);
	// b 0x82f08d10
	goto loc_82F08D10;
loc_82F08CFC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08D0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F08D0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F08D10:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08D20"))) PPC_WEAK_FUNC(sub_82F08D20);
PPC_FUNC_IMPL(__imp__sub_82F08D20) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F08D30;
	sub_82ECE218(ctx, base);
	// lis r6,2304
	ctx.r6.s64 = 150994944;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r6,r6,68
	ctx.r6.u64 = ctx.r6.u64 | 68;
	// bl 0x82ecf020
	ctx.lr = 0x82F08D44;
	sub_82ECF020(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08D54"))) PPC_WEAK_FUNC(sub_82F08D54);
PPC_FUNC_IMPL(__imp__sub_82F08D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08D58"))) PPC_WEAK_FUNC(sub_82F08D58);
PPC_FUNC_IMPL(__imp__sub_82F08D58) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F08D70;
	sub_82ECE218(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f08d80
	if (cr0.eq) goto loc_82F08D80;
	// bl 0x82ece218
	ctx.lr = 0x82F08D7C;
	sub_82ECE218(ctx, base);
	// bl 0x82ece900
	ctx.lr = 0x82F08D80;
	sub_82ECE900(ctx, base);
loc_82F08D80:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08DA0;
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

__attribute__((alias("__imp__sub_82F08DB8"))) PPC_WEAK_FUNC(sub_82F08DB8);
PPC_FUNC_IMPL(__imp__sub_82F08DB8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ece218
	ctx.lr = 0x82F08DD4;
	sub_82ECE218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ece410
	ctx.lr = 0x82F08DDC;
	sub_82ECE410(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82F08DF0;
	sub_82EBAF18(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x82eefd08
	ctx.lr = 0x82F08E04;
	sub_82EEFD08(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82eef328
	ctx.lr = 0x82F08E28;
	sub_82EEF328(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f0,92(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stb r10,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r10.u8);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x82f08e4c
	if (!cr6.eq) goto loc_82F08E4C;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,11528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11528);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 92, temp.u32);
loc_82F08E4C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x829df938
	ctx.lr = 0x82F08E58;
	sub_829DF938(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82F08E74"))) PPC_WEAK_FUNC(sub_82F08E74);
PPC_FUNC_IMPL(__imp__sub_82F08E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08E78"))) PPC_WEAK_FUNC(sub_82F08E78);
PPC_FUNC_IMPL(__imp__sub_82F08E78) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// bl 0x82eefa90
	ctx.lr = 0x82F08E98;
	sub_82EEFA90(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08EB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,18064(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 18064);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82F08EBC;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f08ed4
	if (cr0.eq) goto loc_82F08ED4;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f08ed4
	if (cr6.eq) goto loc_82F08ED4;
	// bl 0x82ec7128
	ctx.lr = 0x82F08ED4;
	sub_82EC7128(ctx, base);
loc_82F08ED4:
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

__attribute__((alias("__imp__sub_82F08EE8"))) PPC_WEAK_FUNC(sub_82F08EE8);
PPC_FUNC_IMPL(__imp__sub_82F08EE8) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F08EF8;
	sub_82ECE218(ctx, base);
	// bl 0x82ece950
	ctx.lr = 0x82F08EFC;
	sub_82ECE950(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08F0C"))) PPC_WEAK_FUNC(sub_82F08F0C);
PPC_FUNC_IMPL(__imp__sub_82F08F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08F10"))) PPC_WEAK_FUNC(sub_82F08F10);
PPC_FUNC_IMPL(__imp__sub_82F08F10) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addis r11,r11,-1539
	ctx.r11.s64 = ctx.r11.s64 + -100859904;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f08f90
	if (cr0.eq) goto loc_82F08F90;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82f08f84
	if (cr6.eq) goto loc_82F08F84;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82f08f7c
	if (cr6.eq) goto loc_82F08F7C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82f08f60
	if (cr6.eq) goto loc_82F08F60;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f08f54
	if (cr6.eq) goto loc_82F08F54;
	// bl 0x8288c158
	ctx.lr = 0x82F08F50;
	sub_8288C158(ctx, base);
	// b 0x82f08fa4
	goto loc_82F08FA4;
loc_82F08F54:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82f08f98
	goto loc_82F08F98;
loc_82F08F60:
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f08fa0
	if (cr6.eq) goto loc_82F08FA0;
	// lbz r5,17(r4)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r4.u32 + 17);
	// lbz r4,16(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// bl 0x82ec70b0
	ctx.lr = 0x82F08F78;
	sub_82EC70B0(ctx, base);
	// b 0x82f08fa0
	goto loc_82F08FA0;
loc_82F08F7C:
	// bl 0x82f08e78
	ctx.lr = 0x82F08F80;
	sub_82F08E78(ctx, base);
	// b 0x82f08fa0
	goto loc_82F08FA0;
loc_82F08F84:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82f08f98
	goto loc_82F08F98;
loc_82F08F90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82F08F98:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08FA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F08FA0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F08FA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F08FB4"))) PPC_WEAK_FUNC(sub_82F08FB4);
PPC_FUNC_IMPL(__imp__sub_82F08FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F08FB8"))) PPC_WEAK_FUNC(sub_82F08FB8);
PPC_FUNC_IMPL(__imp__sub_82F08FB8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F08FD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F08FDC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3581
	cr6.compare<uint32_t>(ctx.r3.u32, 3581, xer);
	// beq cr6,0x82f08ffc
	if (cr6.eq) goto loc_82F08FFC;
	// addi r11,r3,-3582
	ctx.r11.s64 = ctx.r3.s64 + -3582;
	// li r10,116
	ctx.r10.s64 = 116;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x82f09000
	goto loc_82F09000;
loc_82F08FFC:
	// li r3,88
	ctx.r3.s64 = 88;
loc_82F09000:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F09010"))) PPC_WEAK_FUNC(sub_82F09010);
PPC_FUNC_IMPL(__imp__sub_82F09010) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F09018;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f08fb8
	ctx.lr = 0x82F09028;
	sub_82F08FB8(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82f090c8
	if (cr6.gt) goto loc_82F090C8;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r29,424(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82F09050;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82F09058;
	sub_822D51A0(ctx, base);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lbz r8,24(r28)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r28.u32 + 24);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lhz r7,168(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82eb9ed8
	ctx.lr = 0x82F0908C;
	sub_82EB9ED8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r9,5
	ctx.r9.s64 = 5;
	// li r8,255
	ctx.r8.s64 = 255;
	// lfs f11,19276(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,144(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 144, temp.u32);
	// stfs f13,148(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 148, temp.u32);
	// stfs f0,152(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 152, temp.u32);
	// stfs f11,156(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 156, temp.u32);
	// stb r9,550(r29)
	PPC_STORE_U8(ctx.r29.u32 + 550, ctx.r9.u8);
	// stb r8,555(r29)
	PPC_STORE_U8(ctx.r29.u32 + 555, ctx.r8.u8);
loc_82F090C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F090D0"))) PPC_WEAK_FUNC(sub_82F090D0);
PPC_FUNC_IMPL(__imp__sub_82F090D0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// clrlwi. r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0910c
	if (cr0.eq) goto loc_82F0910C;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82ee2c88
	ctx.lr = 0x82F090FC;
	sub_82EE2C88(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f13,152(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
loc_82F0910C:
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

__attribute__((alias("__imp__sub_82F09120"))) PPC_WEAK_FUNC(sub_82F09120);
PPC_FUNC_IMPL(__imp__sub_82F09120) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F09128;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r3,2768(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2768);
	// bl 0x82f083d0
	ctx.lr = 0x82F09148;
	sub_82F083D0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lwz r3,2768(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2768);
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// bl 0x82ede5a8
	ctx.lr = 0x82F09164;
	sub_82EDE5A8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,18072
	ctx.r11.s64 = ctx.r11.s64 + 18072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827b2b08
	ctx.lr = 0x82F09184;
	sub_827B2B08(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lha r11,174(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825480f8
	ctx.lr = 0x82F091B0;
	sub_825480F8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// sth r3,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r3.u16);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r27,0(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F091D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r4,r27,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// bl 0x827b28f0
	ctx.lr = 0x82F091E0;
	sub_827B28F0(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82f091f8
	if (cr6.lt) goto loc_82F091F8;
	// bne cr6,0x82f09200
	if (!cr6.eq) goto loc_82F09200;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f30,18068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 18068);
	ctx.f30.f64 = double(temp.f32);
	// b 0x82f09200
	goto loc_82F09200;
loc_82F091F8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f30,9900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f30.f64 = double(temp.f32);
loc_82F09200:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824f73a0
	ctx.lr = 0x82F0920C;
	sub_824F73A0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// lha r11,174(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// stfs f0,156(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// stfs f31,148(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f12,152(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// fnmsubs f0,f0,f30,f13
	ctx.f0.f64 = double(float(-(ctx.f0.f64 * ctx.f30.f64 - ctx.f13.f64)));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// bl 0x82f08fb8
	ctx.lr = 0x82F0924C;
	sub_82F08FB8(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82f09260
	if (!cr6.gt) goto loc_82F09260;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f08fb8
	ctx.lr = 0x82F0925C;
	sub_82F08FB8(ctx, base);
	// b 0x82f09264
	goto loc_82F09264;
loc_82F09260:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82F09264:
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f090d0
	ctx.lr = 0x82F09274;
	sub_82F090D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09010
	ctx.lr = 0x82F09280;
	sub_82F09010(ctx, base);
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0929C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82F092AC;
	sub_827B28C0(ctx, base);
	// clrlwi r4,r28,16
	ctx.r4.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f090d0
	ctx.lr = 0x82F092B8;
	sub_82F090D0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F092D0"))) PPC_WEAK_FUNC(sub_82F092D0);
PPC_FUNC_IMPL(__imp__sub_82F092D0) {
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
	// bl 0x82ee1670
	ctx.lr = 0x82F092E8;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F092FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82f09010
	ctx.lr = 0x82F0930C;
	sub_82F09010(ctx, base);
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

__attribute__((alias("__imp__sub_82F09320"))) PPC_WEAK_FUNC(sub_82F09320);
PPC_FUNC_IMPL(__imp__sub_82F09320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82f09334
	if (cr6.lt) goto loc_82F09334;
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82f092d0
	sub_82F092D0(ctx, base);
	return;
loc_82F09334:
	// b 0x82f09120
	sub_82F09120(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F09338"))) PPC_WEAK_FUNC(sub_82F09338);
PPC_FUNC_IMPL(__imp__sub_82F09338) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0933C"))) PPC_WEAK_FUNC(sub_82F0933C);
PPC_FUNC_IMPL(__imp__sub_82F0933C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09340"))) PPC_WEAK_FUNC(sub_82F09340);
PPC_FUNC_IMPL(__imp__sub_82F09340) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// addi r3,r10,1872
	ctx.r3.s64 = ctx.r10.s64 + 1872;
	// lwz r31,2708(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// bl 0x8273c350
	ctx.lr = 0x82F09370;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f09380
	if (cr6.lt) goto loc_82F09380;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F09380:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r31
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F093A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82F093A8;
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
	ctx.lr = 0x82F093BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2af0
	ctx.lr = 0x82F093C0;
	sub_827B2AF0(ctx, base);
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

__attribute__((alias("__imp__sub_82F093D8"))) PPC_WEAK_FUNC(sub_82F093D8);
PPC_FUNC_IMPL(__imp__sub_82F093D8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ece218
	ctx.lr = 0x82F093F4;
	sub_82ECE218(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0940C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecf3f8
	ctx.lr = 0x82F09414;
	sub_82ECF3F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f09424
	if (!cr0.eq) goto loc_82F09424;
loc_82F0941C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f09468
	goto loc_82F09468;
loc_82F09424:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ece950
	ctx.lr = 0x82F0942C;
	sub_82ECE950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0941c
	if (cr0.eq) goto loc_82F0941C;
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0941c
	if (cr0.eq) goto loc_82F0941C;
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
	ctx.lr = 0x82F0945C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82F09468:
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

__attribute__((alias("__imp__sub_82F09480"))) PPC_WEAK_FUNC(sub_82F09480);
PPC_FUNC_IMPL(__imp__sub_82F09480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F09488;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// lwz r9,-24568(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lbz r11,2648(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2648);
	// lwz r10,2708(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f094ac
	if (cr6.lt) goto loc_82F094AC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F094AC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f31,9904(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9904);
	ctx.f31.f64 = double(temp.f32);
loc_82F094C4:
	// lwz r10,2708(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2708);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82f094d8
	if (cr6.lt) goto loc_82F094D8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F094D8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82f09554
	if (cr6.eq) goto loc_82F09554;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82f0950c
	if (!cr6.eq) goto loc_82F0950C;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82f09554
	if (cr6.lt) goto loc_82F09554;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82f09554
	if (cr6.gt) goto loc_82F09554;
loc_82F0950C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82F0951C;
	sub_82548390(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// ble cr6,0x82f0953c
	if (!cr6.gt) goto loc_82F0953C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82F09534;
	sub_82548390(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bgt cr6,0x82f09550
	if (cr6.gt) goto loc_82F09550;
loc_82F0953C:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f09550
	if (cr6.eq) goto loc_82F09550;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82F09550:
	// lwz r9,-24568(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
loc_82F09554:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,23
	cr6.compare<int32_t>(ctx.r30.s32, 23, xer);
	// blt cr6,0x82f094c4
	if (cr6.lt) goto loc_82F094C4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0956C"))) PPC_WEAK_FUNC(sub_82F0956C);
PPC_FUNC_IMPL(__imp__sub_82F0956C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09570"))) PPC_WEAK_FUNC(sub_82F09570);
PPC_FUNC_IMPL(__imp__sub_82F09570) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F09578;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09594;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// stw r30,84(r28)
	PPC_STORE_U32(ctx.r28.u32 + 84, ctx.r30.u32);
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82F095B0;
	sub_82EB9580(ctx, base);
	// mullw r11,r3,r27
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r27.s32);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82f095dc
	if (cr6.gt) goto loc_82F095DC;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// lbz r4,2648(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// bl 0x82ef97f0
	ctx.lr = 0x82F095C8;
	sub_82EF97F0(ctx, base);
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82F095D0;
	sub_82EF9600(ctx, base);
	// rlwinm r11,r3,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm. r11,r11,0,28,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFF8000000F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f095e4
	if (cr0.eq) goto loc_82F095E4;
loc_82F095DC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,16(r29)
	PPC_STORE_U8(ctx.r29.u32 + 16, ctx.r11.u8);
loc_82F095E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F095EC"))) PPC_WEAK_FUNC(sub_82F095EC);
PPC_FUNC_IMPL(__imp__sub_82F095EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F095F0"))) PPC_WEAK_FUNC(sub_82F095F0);
PPC_FUNC_IMPL(__imp__sub_82F095F0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2648(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2648);
	// lwz r9,2708(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82f09630
	if (cr6.lt) goto loc_82F09630;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F09630:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r3.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stb r11,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r11.u8);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// ori r8,r7,9
	ctx.r8.u64 = ctx.r7.u64 | 9;
	// li r7,27
	ctx.r7.s64 = 27;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r11.u8);
	// bl 0x82874d68
	ctx.lr = 0x82F096A0;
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
	ctx.lr = 0x82F096B4;
	sub_824EF3D0(ctx, base);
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

__attribute__((alias("__imp__sub_82F096C8"))) PPC_WEAK_FUNC(sub_82F096C8);
PPC_FUNC_IMPL(__imp__sub_82F096C8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addis r11,r11,-1541
	ctx.r11.s64 = ctx.r11.s64 + -100990976;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f097bc
	if (cr0.eq) goto loc_82F097BC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82f097a4
	if (cr6.eq) goto loc_82F097A4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82f09780
	if (cr6.eq) goto loc_82F09780;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82f09774
	if (cr6.eq) goto loc_82F09774;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f09740
	if (cr6.eq) goto loc_82F09740;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82f09724
	if (cr6.eq) goto loc_82F09724;
	// bl 0x8288c158
	ctx.lr = 0x82F09720;
	sub_8288C158(ctx, base);
	// b 0x82f097cc
	goto loc_82F097CC;
loc_82F09724:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09738;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r3.u32);
	// b 0x82f097c8
	goto loc_82F097C8;
loc_82F09740:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0976C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r3.u32);
	// b 0x82f097c8
	goto loc_82F097C8;
loc_82F09774:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82f097ac
	goto loc_82F097AC;
loc_82F09780:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09570
	ctx.lr = 0x82F097A0;
	sub_82F09570(ctx, base);
	// b 0x82f097c8
	goto loc_82F097C8;
loc_82F097A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
loc_82F097AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F097B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82f097c8
	goto loc_82F097C8;
loc_82F097BC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f095f0
	ctx.lr = 0x82F097C8;
	sub_82F095F0(ctx, base);
loc_82F097C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F097CC:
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

__attribute__((alias("__imp__sub_82F097E4"))) PPC_WEAK_FUNC(sub_82F097E4);
PPC_FUNC_IMPL(__imp__sub_82F097E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F097E8"))) PPC_WEAK_FUNC(sub_82F097E8);
PPC_FUNC_IMPL(__imp__sub_82F097E8) {
	PPC_FUNC_PROLOGUE();
	// li r3,255
	ctx.r3.s64 = 255;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F097F0"))) PPC_WEAK_FUNC(sub_82F097F0);
PPC_FUNC_IMPL(__imp__sub_82F097F0) {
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
	// bl 0x82ece218
	ctx.lr = 0x82F0980C;
	sub_82ECE218(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ece900
	ctx.lr = 0x82F09814;
	sub_82ECE900(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eceac0
	ctx.lr = 0x82F0981C;
	sub_82ECEAC0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,660(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 660);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F09834;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f095f0
	ctx.lr = 0x82F09840;
	sub_82F095F0(ctx, base);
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

__attribute__((alias("__imp__sub_82F0985C"))) PPC_WEAK_FUNC(sub_82F0985C);
PPC_FUNC_IMPL(__imp__sub_82F0985C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09860"))) PPC_WEAK_FUNC(sub_82F09860);
PPC_FUNC_IMPL(__imp__sub_82F09860) {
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
	ctx.lr = 0x82F09880;
	sub_821B1C50(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,18080
	ctx.r10.s64 = ctx.r10.s64 + 18080;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82F098B0"))) PPC_WEAK_FUNC(sub_82F098B0);
PPC_FUNC_IMPL(__imp__sub_82F098B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,92(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F098B8"))) PPC_WEAK_FUNC(sub_82F098B8);
PPC_FUNC_IMPL(__imp__sub_82F098B8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F098C0"))) PPC_WEAK_FUNC(sub_82F098C0);
PPC_FUNC_IMPL(__imp__sub_82F098C0) {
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
	// bl 0x82f09860
	ctx.lr = 0x82F098D8;
	sub_82F09860(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,18208
	ctx.r10.s64 = ctx.r10.s64 + 18208;
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// stb r9,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82F09910"))) PPC_WEAK_FUNC(sub_82F09910);
PPC_FUNC_IMPL(__imp__sub_82F09910) {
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
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x821b0058
	ctx.lr = 0x82F09930;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f09944
	if (cr0.eq) goto loc_82F09944;
	// bl 0x82f098c0
	ctx.lr = 0x82F0993C;
	sub_82F098C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82f09948
	goto loc_82F09948;
loc_82F09944:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F09948:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f09964
	if (cr6.eq) goto loc_82F09964;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f09964
	if (cr6.eq) goto loc_82F09964;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F09964;
	sub_821B1B88(ctx, base);
loc_82F09964:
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

__attribute__((alias("__imp__sub_82F09980"))) PPC_WEAK_FUNC(sub_82F09980);
PPC_FUNC_IMPL(__imp__sub_82F09980) {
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
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82F099A0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f099cc
	if (cr0.eq) goto loc_82F099CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09860
	ctx.lr = 0x82F099B0;
	sub_82F09860(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,255
	ctx.r11.s64 = 255;
	// addi r10,r10,18144
	ctx.r10.s64 = ctx.r10.s64 + 18144;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x82f099d0
	goto loc_82F099D0;
loc_82F099CC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F099D0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f099ec
	if (cr6.eq) goto loc_82F099EC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f099ec
	if (cr6.eq) goto loc_82F099EC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F099EC;
	sub_821B1B88(ctx, base);
loc_82F099EC:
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

__attribute__((alias("__imp__sub_82F09A08"))) PPC_WEAK_FUNC(sub_82F09A08);
PPC_FUNC_IMPL(__imp__sub_82F09A08) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,18080
	ctx.r11.s64 = ctx.r11.s64 + 18080;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82F09A34;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f09a44
	if (cr0.eq) goto loc_82F09A44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82F09A44;
	sub_821B0060(ctx, base);
loc_82F09A44:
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

__attribute__((alias("__imp__sub_82F09A60"))) PPC_WEAK_FUNC(sub_82F09A60);
PPC_FUNC_IMPL(__imp__sub_82F09A60) {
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
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0058
	ctx.lr = 0x82F09A80;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f09aa0
	if (cr0.eq) goto loc_82F09AA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09860
	ctx.lr = 0x82F09A90;
	sub_82F09860(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,18272
	ctx.r11.s64 = ctx.r11.s64 + 18272;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f09aa4
	goto loc_82F09AA4;
loc_82F09AA0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F09AA4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f09ac0
	if (cr6.eq) goto loc_82F09AC0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f09ac0
	if (cr6.eq) goto loc_82F09AC0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F09AC0;
	sub_821B1B88(ctx, base);
loc_82F09AC0:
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

__attribute__((alias("__imp__sub_82F09ADC"))) PPC_WEAK_FUNC(sub_82F09ADC);
PPC_FUNC_IMPL(__imp__sub_82F09ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09AE0"))) PPC_WEAK_FUNC(sub_82F09AE0);
PPC_FUNC_IMPL(__imp__sub_82F09AE0) {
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
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0058
	ctx.lr = 0x82F09B00;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f09b20
	if (cr0.eq) goto loc_82F09B20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09860
	ctx.lr = 0x82F09B10;
	sub_82F09860(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,18336
	ctx.r11.s64 = ctx.r11.s64 + 18336;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f09b24
	goto loc_82F09B24;
loc_82F09B20:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F09B24:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f09b40
	if (cr6.eq) goto loc_82F09B40;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f09b40
	if (cr6.eq) goto loc_82F09B40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F09B40;
	sub_821B1B88(ctx, base);
loc_82F09B40:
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

__attribute__((alias("__imp__sub_82F09B5C"))) PPC_WEAK_FUNC(sub_82F09B5C);
PPC_FUNC_IMPL(__imp__sub_82F09B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09B60"))) PPC_WEAK_FUNC(sub_82F09B60);
PPC_FUNC_IMPL(__imp__sub_82F09B60) {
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
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x821b0058
	ctx.lr = 0x82F09B80;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f09ba0
	if (cr0.eq) goto loc_82F09BA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09860
	ctx.lr = 0x82F09B90;
	sub_82F09860(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,18400
	ctx.r11.s64 = ctx.r11.s64 + 18400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f09ba4
	goto loc_82F09BA4;
loc_82F09BA0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F09BA4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f09bc0
	if (cr6.eq) goto loc_82F09BC0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f09bc0
	if (cr6.eq) goto loc_82F09BC0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82F09BC0;
	sub_821B1B88(ctx, base);
loc_82F09BC0:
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

__attribute__((alias("__imp__sub_82F09BDC"))) PPC_WEAK_FUNC(sub_82F09BDC);
PPC_FUNC_IMPL(__imp__sub_82F09BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09BE0"))) PPC_WEAK_FUNC(sub_82F09BE0);
PPC_FUNC_IMPL(__imp__sub_82F09BE0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82f09c48
	if (cr6.eq) goto loc_82F09C48;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f09c3c
	if (cr6.eq) goto loc_82F09C3C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82f09c30
	if (cr6.eq) goto loc_82F09C30;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82f09c98
	if (!cr6.eq) goto loc_82F09C98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09b60
	ctx.lr = 0x82F09C2C;
	sub_82F09B60(ctx, base);
	// b 0x82f09c98
	goto loc_82F09C98;
loc_82F09C30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09ae0
	ctx.lr = 0x82F09C38;
	sub_82F09AE0(ctx, base);
	// b 0x82f09c98
	goto loc_82F09C98;
loc_82F09C3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f09980
	ctx.lr = 0x82F09C44;
	sub_82F09980(ctx, base);
	// b 0x82f09c98
	goto loc_82F09C98;
loc_82F09C48:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// stb r3,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r3.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82F09C7C;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f09c94
	if (cr0.eq) goto loc_82F09C94;
	// bl 0x82f09910
	ctx.lr = 0x82F09C90;
	sub_82F09910(ctx, base);
	// b 0x82f09c98
	goto loc_82F09C98;
loc_82F09C94:
	// bl 0x82f09a60
	ctx.lr = 0x82F09C98;
	sub_82F09A60(ctx, base);
loc_82F09C98:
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

__attribute__((alias("__imp__sub_82F09CAC"))) PPC_WEAK_FUNC(sub_82F09CAC);
PPC_FUNC_IMPL(__imp__sub_82F09CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09CB0"))) PPC_WEAK_FUNC(sub_82F09CB0);
PPC_FUNC_IMPL(__imp__sub_82F09CB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,1541
	ctx.r8.s64 = 100990976;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r11,255
	ctx.r11.s64 = 255;
	// ori r8,r8,7
	ctx.r8.u64 = ctx.r8.u64 | 7;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82F09D00;
	sub_821B14C8(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F09D14"))) PPC_WEAK_FUNC(sub_82F09D14);
PPC_FUNC_IMPL(__imp__sub_82F09D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F09D18"))) PPC_WEAK_FUNC(sub_82F09D18);
PPC_FUNC_IMPL(__imp__sub_82F09D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x82F09D20;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r21,r11,26320
	ctx.r21.s64 = ctx.r11.s64 + 26320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r10,112(r21)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r21.u32 + 112);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// blt cr6,0x82f09d50
	if (cr6.lt) goto loc_82F09D50;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82F09D50:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82ee2f80
	ctx.lr = 0x82F09D68;
	sub_82EE2F80(ctx, base);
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
	ctx.lr = 0x82F09D78;
	sub_825480F8(ctx, base);
	// lis r19,-31919
	ctx.r19.s64 = -2091843584;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20820(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20820);
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F09D98;
	sub_82548210(ctx, base);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lbz r9,173(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// lis r18,1024
	ctx.r18.s64 = 67108864;
	// ori r24,r10,32768
	ctx.r24.u64 = ctx.r10.u64 | 32768;
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// lis r20,1
	ctx.r20.s64 = 65536;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f0a1a4
	if (!cr6.eq) goto loc_82F0A1A4;
	// lis r27,9
	ctx.r27.s64 = 589824;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// cmpw cr6,r3,r27
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r27.s32, xer);
	// bge cr6,0x82f09f28
	if (!cr6.lt) goto loc_82F09F28;
	// lbz r11,112(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f09f28
	if (cr6.eq) goto loc_82F09F28;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3712
	cr6.compare<int32_t>(ctx.r11.s32, 3712, xer);
	// blt cr6,0x82f09f28
	if (cr6.lt) goto loc_82F09F28;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82f09f28
	if (cr6.eq) goto loc_82F09F28;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f09f28
	if (cr6.eq) goto loc_82F09F28;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82f09f28
	if (cr6.eq) goto loc_82F09F28;
	// lbz r11,280(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 280);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82f09f28
	if (cr6.eq) goto loc_82F09F28;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f09e40
	if (!cr6.gt) goto loc_82F09E40;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F09E40:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f09f28
	if (!cr6.gt) goto loc_82F09F28;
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f09f28
	if (!cr0.eq) goto loc_82F09F28;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// stb r10,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r10.u8);
	// blt cr6,0x82f09ef8
	if (cr6.lt) goto loc_82F09EF8;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f09ef8
	if (cr6.gt) goto loc_82F09EF8;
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
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// addi r22,r11,2214
	ctx.r22.s64 = ctx.r11.s64 + 2214;
	// b 0x82f09f0c
	goto loc_82F09F0C;
loc_82F09EF8:
	// cmpwi cr6,r11,2560
	cr6.compare<int32_t>(ctx.r11.s32, 2560, xer);
	// blt cr6,0x82f09f0c
	if (cr6.lt) goto loc_82F09F0C;
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// bge cr6,0x82f09f0c
	if (!cr6.lt) goto loc_82F09F0C;
	// li r22,2463
	ctx.r22.s64 = 2463;
loc_82F09F0C:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F09F18;
	sub_82ED4FF0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// rlwinm r10,r3,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r22,r11,r22
	ctx.r22.u64 = ctx.r11.u64 & ctx.r22.u64;
loc_82F09F28:
	// lbz r3,131(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// bl 0x82296f20
	ctx.lr = 0x82F09F30;
	sub_82296F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f0a02c
	if (!cr6.eq) goto loc_82F0A02C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561d28
	ctx.lr = 0x82F09F44;
	sub_82561D28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f0a02c
	if (!cr6.eq) goto loc_82F0A02C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82561d28
	ctx.lr = 0x82F09F54;
	sub_82561D28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f0a02c
	if (!cr6.eq) goto loc_82F0A02C;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f0a02c
	if (cr6.lt) goto loc_82F0A02C;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f0a02c
	if (cr6.gt) goto loc_82F0A02C;
	// lbz r11,112(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f0a02c
	if (cr6.eq) goto loc_82F0A02C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,116(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 116);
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
	// ble cr6,0x82f0a02c
	if (!cr6.gt) goto loc_82F0A02C;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f09fc8
	if (!cr6.gt) goto loc_82F09FC8;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F09FC8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f0a02c
	if (!cr6.gt) goto loc_82F0A02C;
	// li r4,2333
	ctx.r4.s64 = 2333;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F09FE0;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f0a02c
	if (!cr0.eq) goto loc_82F0A02C;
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0a02c
	if (!cr0.eq) goto loc_82F0A02C;
	// li r22,2333
	ctx.r22.s64 = 2333;
loc_82F0A02C:
	// extsh. r11,r22
	ctx.r11.s64 = ctx.r22.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82F0A03C;
	sub_82ED7590(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f0a0fc
	if (cr6.eq) goto loc_82F0A0FC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82f0a0d0
	if (cr6.eq) goto loc_82F0A0D0;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82f0a3b0
	if (!cr6.eq) goto loc_82F0A3B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0A064;
	sub_825480F8(ctx, base);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f0a3b0
	if (cr6.lt) goto loc_82F0A3B0;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f0a3b0
	if (cr6.gt) goto loc_82F0A3B0;
	// cmpw cr6,r26,r18
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r18.s32, xer);
	// bge cr6,0x82f0a3b0
	if (!cr6.lt) goto loc_82F0A3B0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f0a0a8
	if (!cr6.gt) goto loc_82F0A0A8;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F0A0A8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f0a3b0
	if (!cr6.gt) goto loc_82F0A3B0;
	// li r4,2263
	ctx.r4.s64 = 2263;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0A0C0;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// li r22,2263
	ctx.r22.s64 = 2263;
	// b 0x82f0a3b0
	goto loc_82F0A3B0;
loc_82F0A0D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0A0E0;
	sub_825480F8(ctx, base);
	// lbz r11,112(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// b 0x82f0a254
	goto loc_82F0A254;
loc_82F0A0FC:
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
	// bge cr6,0x82f0a3b0
	if (!cr6.lt) goto loc_82F0A3B0;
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f0a168
	if (!cr6.gt) goto loc_82F0A168;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F0A168:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f0a3b0
	if (!cr6.gt) goto loc_82F0A3B0;
	// li r4,2331
	ctx.r4.s64 = 2331;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0A180;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f0a3b0
	if (cr6.lt) goto loc_82F0A3B0;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f0a3b0
	if (cr6.gt) goto loc_82F0A3B0;
	// li r22,2331
	ctx.r22.s64 = 2331;
	// b 0x82f0a3b0
	goto loc_82F0A3B0;
loc_82F0A1A4:
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r7,r11,-32
	ctx.r7.s64 = ctx.r11.s64 + -32;
	// mulli r9,r10,464
	ctx.r9.s64 = ctx.r10.s64 * 464;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cntlzw r10,r7
	ctx.r10.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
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
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0A23C;
	sub_825480F8(ctx, base);
	// lbz r11,112(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82F0A254:
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82f0a3b0
	if (cr6.eq) goto loc_82F0A3B0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f0a298
	if (!cr6.gt) goto loc_82F0A298;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F0A298:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82f0a3b0
	if (!cr6.gt) goto loc_82F0A3B0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// blt cr6,0x82f0a338
	if (cr6.lt) goto loc_82F0A338;
	// cmpwi cr6,r11,6144
	cr6.compare<int32_t>(ctx.r11.s32, 6144, xer);
	// bgt cr6,0x82f0a338
	if (cr6.gt) goto loc_82F0A338;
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
	// blt cr6,0x82f0a310
	if (cr6.lt) goto loc_82F0A310;
	// beq cr6,0x82f0a308
	if (cr6.eq) goto loc_82F0A308;
	// li r22,2308
	ctx.r22.s64 = 2308;
	// b 0x82f0a314
	goto loc_82F0A314;
loc_82F0A308:
	// li r22,2309
	ctx.r22.s64 = 2309;
	// b 0x82f0a314
	goto loc_82F0A314;
loc_82F0A310:
	// li r22,2332
	ctx.r22.s64 = 2332;
loc_82F0A314:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0A320;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82f0a330
	if (cr0.gt) goto loc_82F0A330;
	// cmpw cr6,r26,r18
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r18.s32, xer);
	// ble cr6,0x82f0a3b0
	if (!cr6.gt) goto loc_82F0A3B0;
loc_82F0A330:
	// li r22,0
	ctx.r22.s64 = 0;
	// b 0x82f0a3b0
	goto loc_82F0A3B0;
loc_82F0A338:
	// li r4,2298
	ctx.r4.s64 = 2298;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0A344;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f0a3b0
	if (!cr0.eq) goto loc_82F0A3B0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bge cr6,0x82f0a3b0
	if (!cr6.lt) goto loc_82F0A3B0;
	// cmpw cr6,r26,r18
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r18.s32, xer);
	// bge cr6,0x82f0a3b0
	if (!cr6.lt) goto loc_82F0A3B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r25,-16384
	ctx.r25.s64 = -16384;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82f0a37c
	if (cr6.gt) goto loc_82F0A37C;
	// li r25,16384
	ctx.r25.s64 = 16384;
loc_82F0A37C:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f0a3a0
	if (!cr6.gt) goto loc_82F0A3A0;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F0A3A0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,14563
	cr6.compare<uint32_t>(ctx.r11.u32, 14563, xer);
	// bge cr6,0x82f0a3b0
	if (!cr6.lt) goto loc_82F0A3B0;
	// li r22,2298
	ctx.r22.s64 = 2298;
loc_82F0A3B0:
	// extsh r11,r22
	ctx.r11.s64 = ctx.r22.s16;
	// cmpwi cr6,r11,2308
	cr6.compare<int32_t>(ctx.r11.s32, 2308, xer);
	// bne cr6,0x82f0a3d8
	if (!cr6.eq) goto loc_82F0A3D8;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82F0A3C8;
	sub_82ED4D08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r22,r11,r22
	ctx.r22.u64 = ctx.r11.u64 & ctx.r22.u64;
loc_82F0A3D8:
	// extsh. r11,r22
	ctx.r11.s64 = ctx.r22.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0a404
	if (cr0.eq) goto loc_82F0A404;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// blt cr6,0x82f0a404
	if (cr6.lt) goto loc_82F0A404;
	// li r4,1664
	ctx.r4.s64 = 1664;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82F0A3F8;
	sub_8255E580(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r22,r11,r22
	ctx.r22.u64 = ctx.r11.u64 & ctx.r22.u64;
loc_82F0A404:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0A410;
	sub_82ECD808(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A428;
	sub_82ECD728(ctx, base);
	// lbz r11,1235(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0a518
	if (!cr0.eq) goto loc_82F0A518;
	// lwz r11,-20820(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20820);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82F0A448;
	sub_825480F8(ctx, base);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// ble cr6,0x82f0a46c
	if (!cr6.gt) goto loc_82F0A46C;
	// subf r11,r11,r20
	ctx.r11.s64 = ctx.r20.s64 - ctx.r11.s64;
loc_82F0A46C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// blt cr6,0x82f0a488
	if (cr6.lt) goto loc_82F0A488;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A488;
	sub_82ECD728(ctx, base);
loc_82F0A488:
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0a4f8
	if (!cr0.eq) goto loc_82F0A4F8;
	// lwz r11,-20820(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20820);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82F0A4E0;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r18
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r18.u32, xer);
	// bge cr6,0x82f0a4f8
	if (!cr6.lt) goto loc_82F0A4F8;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A4F8;
	sub_82ECD728(ctx, base);
loc_82F0A4F8:
	// extsh. r11,r22
	ctx.r11.s64 = ctx.r22.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0a518
	if (cr0.eq) goto loc_82F0A518;
	// sth r25,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r25.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A514;
	sub_82ECD728(ctx, base);
	// sth r22,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r22.u16);
loc_82F0A518:
	// lwz r11,-20820(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20820);
	// li r10,4
	ctx.r10.s64 = 4;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0A53C"))) PPC_WEAK_FUNC(sub_82F0A53C);
PPC_FUNC_IMPL(__imp__sub_82F0A53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0A540"))) PPC_WEAK_FUNC(sub_82F0A540);
PPC_FUNC_IMPL(__imp__sub_82F0A540) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f09d18
	sub_82F09D18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0A544"))) PPC_WEAK_FUNC(sub_82F0A544);
PPC_FUNC_IMPL(__imp__sub_82F0A544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0A548"))) PPC_WEAK_FUNC(sub_82F0A548);
PPC_FUNC_IMPL(__imp__sub_82F0A548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F0A550;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r11,1235(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0a6f0
	if (!cr0.eq) goto loc_82F0A6F0;
	// li r4,2337
	ctx.r4.s64 = 2337;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0A580;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82f0a6f0
	if (cr0.gt) goto loc_82F0A6F0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// blt cr6,0x82f0a6f0
	if (cr6.lt) goto loc_82F0A6F0;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f13,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,148(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// lfs f31,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f30.f64 = double(temp.f32);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x821c4128
	ctx.lr = 0x82F0A5D0;
	sub_821C4128(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,9916(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9916);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82f0a6f0
	if (cr6.lt) goto loc_82F0A6F0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,14896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 14896);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82f0a6f0
	if (cr6.lt) goto loc_82F0A6F0;
	// li r6,25
	ctx.r6.s64 = 25;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82ef2a18
	ctx.lr = 0x82F0A604;
	sub_82EF2A18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0a6f0
	if (cr0.eq) goto loc_82F0A6F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0A614;
	sub_82EF33E8(ctx, base);
	// li r6,90
	ctx.r6.s64 = 90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef2a18
	ctx.lr = 0x82F0A628;
	sub_82EF2A18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0a6f0
	if (cr0.eq) goto loc_82F0A6F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,124(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// lhz r29,168(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x825480f8
	ctx.lr = 0x82F0A644;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ef29a8
	ctx.lr = 0x82F0A650;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bge cr6,0x82f0a6f0
	if (!cr6.lt) goto loc_82F0A6F0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0A668;
	sub_82ECD808(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A688;
	sub_82ECD728(ctx, base);
	// lbz r11,1235(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0a6a4
	if (!cr0.eq) goto loc_82F0A6A4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A6A4;
	sub_82ECD728(ctx, base);
loc_82F0A6A4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A6B4;
	sub_82ECD728(ctx, base);
	// li r11,2337
	ctx.r11.s64 = 2337;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r11.u16);
	// bl 0x82ef33e8
	ctx.lr = 0x82F0A6C4;
	sub_82EF33E8(ctx, base);
	// lfs f1,1772(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1772);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,1776(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1776);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f1,132(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f2,136(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82F0A6DC;
	sub_825480F8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0a6f4
	goto loc_82F0A6F4;
loc_82F0A6F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F0A6F4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0A704"))) PPC_WEAK_FUNC(sub_82F0A704);
PPC_FUNC_IMPL(__imp__sub_82F0A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0A708"))) PPC_WEAK_FUNC(sub_82F0A708);
PPC_FUNC_IMPL(__imp__sub_82F0A708) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0A724;
	sub_82ECD808(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A744;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A754;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0A75C;
	sub_82EF33E8(ctx, base);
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

__attribute__((alias("__imp__sub_82F0A778"))) PPC_WEAK_FUNC(sub_82F0A778);
PPC_FUNC_IMPL(__imp__sub_82F0A778) {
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
	// lfs f2,152(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,144(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82548390
	ctx.lr = 0x82F0A7A0;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f0,9904(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9904);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x82f0a848
	if (cr6.gt) goto loc_82F0A848;
	// lhz r4,168(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef29a8
	ctx.lr = 0x82F0A7BC;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// blt cr6,0x82f0a848
	if (cr6.lt) goto loc_82F0A848;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0A7D4;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A7EC;
	sub_82ECD728(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0a820
	if (!cr0.eq) goto loc_82F0A820;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A810;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A820;
	sub_82ECD728(ctx, base);
loc_82F0A820:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A830;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0A838;
	sub_82EF33E8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0a84c
	goto loc_82F0A84C;
loc_82F0A848:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F0A84C:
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

__attribute__((alias("__imp__sub_82F0A864"))) PPC_WEAK_FUNC(sub_82F0A864);
PPC_FUNC_IMPL(__imp__sub_82F0A864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0A868"))) PPC_WEAK_FUNC(sub_82F0A868);
PPC_FUNC_IMPL(__imp__sub_82F0A868) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F0A870;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0A87C;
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
	ctx.lr = 0x82F0A894;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82F0A898;
	sub_827B3650(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0A8AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F0A8B0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0a998
	if (cr0.eq) goto loc_82F0A998;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r10.u8);
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0A8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0A8E0;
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
	ctx.lr = 0x82F0A8F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0A8FC;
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
	ctx.lr = 0x82F0A914;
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
	ctx.lr = 0x82F0A92C;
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
	ctx.lr = 0x82F0A944;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F0A950;
	sub_827B30B0(ctx, base);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82F0A964;
	sub_82EF27D8(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0A978;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0A990;
	sub_82ECD728(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82F0A998:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0A9A0"))) PPC_WEAK_FUNC(sub_82F0A9A0);
PPC_FUNC_IMPL(__imp__sub_82F0A9A0) {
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
	ctx.lr = 0x82F0A9A8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x82f0aae0
	if (cr6.eq) goto loc_82F0AAE0;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0A9D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0A9DC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2218
	cr6.compare<uint32_t>(ctx.r3.u32, 2218, xer);
	// beq cr6,0x82f0aa64
	if (cr6.eq) goto loc_82F0AA64;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// blt cr6,0x82f0aa64
	if (cr6.lt) goto loc_82F0AA64;
	// lhz r4,170(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef29a8
	ctx.lr = 0x82F0A9FC;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgt cr6,0x82f0aa64
	if (cr6.gt) goto loc_82F0AA64;
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82F0AA14;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f0aa64
	if (cr0.eq) goto loc_82F0AA64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F0AA34;
	sub_825480F8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// li r4,2218
	ctx.r4.s64 = 2218;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef23c8
	ctx.lr = 0x82F0AA54;
	sub_82EF23C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2468
	ctx.lr = 0x82F0AA5C;
	sub_82EF2468(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82f0aadc
	goto loc_82F0AADC;
loc_82F0AA64:
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82F0AA70;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f0aae0
	if (cr0.eq) goto loc_82F0AAE0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r29.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AA94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0AA98;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2218
	cr6.compare<uint32_t>(ctx.r3.u32, 2218, xer);
	// beq cr6,0x82f0aae0
	if (cr6.eq) goto loc_82F0AAE0;
	// sth r29,528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 528, ctx.r29.u16);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// sth r29,1794(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1794, ctx.r29.u16);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,447
	ctx.r4.s64 = 447;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82ef23c8
	ctx.lr = 0x82F0AAC4;
	sub_82EF23C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82F0AAD4;
	sub_825480F8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
loc_82F0AADC:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82F0AAE0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0AAEC"))) PPC_WEAK_FUNC(sub_82F0AAEC);
PPC_FUNC_IMPL(__imp__sub_82F0AAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0AAF0"))) PPC_WEAK_FUNC(sub_82F0AAF0);
PPC_FUNC_IMPL(__imp__sub_82F0AAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82F0AAF8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82ef2140
	ctx.lr = 0x82F0AB08;
	sub_82EF2140(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82F0AB28;
	sub_82EF3110(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82F0AB38;
	sub_82EF3110(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef29a8
	ctx.lr = 0x82F0AB48;
	sub_82EF29A8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// bl 0x82548390
	ctx.lr = 0x82F0AB64;
	sub_82548390(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f0,7648(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7648);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x82f0aeac
	if (cr6.gt) goto loc_82F0AEAC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82ef29a8
	ctx.lr = 0x82F0AB80;
	sub_82EF29A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// bge cr6,0x82f0aeac
	if (!cr6.lt) goto loc_82F0AEAC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0aeac
	if (!cr0.eq) goto loc_82F0AEAC;
	// bl 0x82ecab58
	ctx.lr = 0x82F0ABA4;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0ad8c
	if (cr0.eq) goto loc_82F0AD8C;
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r11,r11,0,11,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f0ad8c
	if (!cr6.lt) goto loc_82F0AD8C;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// blt cr6,0x82f0ac64
	if (cr6.lt) goto loc_82F0AC64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f0ac50
	if (!cr6.eq) goto loc_82F0AC50;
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
	// blt cr6,0x82f0ac48
	if (cr6.lt) goto loc_82F0AC48;
	// beq cr6,0x82f0ac40
	if (cr6.eq) goto loc_82F0AC40;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82f0acf0
	if (!cr6.gt) goto loc_82F0ACF0;
	// li r29,2313
	ctx.r29.s64 = 2313;
	// b 0x82f0acec
	goto loc_82F0ACEC;
loc_82F0AC40:
	// li r29,2246
	ctx.r29.s64 = 2246;
	// b 0x82f0acf0
	goto loc_82F0ACF0;
loc_82F0AC48:
	// li r29,2287
	ctx.r29.s64 = 2287;
	// b 0x82f0acf0
	goto loc_82F0ACF0;
loc_82F0AC50:
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82f0acf0
	if (!cr6.gt) goto loc_82F0ACF0;
	// li r29,2391
	ctx.r29.s64 = 2391;
	// b 0x82f0acec
	goto loc_82F0ACEC;
loc_82F0AC64:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f0acf0
	if (!cr6.eq) goto loc_82F0ACF0;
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
	// blt cr6,0x82f0acdc
	if (cr6.lt) goto loc_82F0ACDC;
	// beq cr6,0x82f0acd4
	if (cr6.eq) goto loc_82F0ACD4;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// li r10,110
	ctx.r10.s64 = 110;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r29,r11,2254
	ctx.r29.s64 = ctx.r11.s64 + 2254;
	// b 0x82f0acf0
	goto loc_82F0ACF0;
loc_82F0ACD4:
	// li r29,2247
	ctx.r29.s64 = 2247;
	// b 0x82f0acf0
	goto loc_82F0ACF0;
loc_82F0ACDC:
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82f0acf0
	if (!cr6.gt) goto loc_82F0ACF0;
	// li r29,2245
	ctx.r29.s64 = 2245;
loc_82F0ACEC:
	// li r25,1
	ctx.r25.s64 = 1;
loc_82F0ACF0:
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0ACFC;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82f0ad0c
	if (!cr0.gt) goto loc_82F0AD0C;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
loc_82F0AD0C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82f0ad60
	if (cr6.eq) goto loc_82F0AD60;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ecd808
	ctx.lr = 0x82F0AD20;
	sub_82ECD808(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AD40;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AD50;
	sub_82ECD728(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r29,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r29.u16);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// b 0x82f0ad64
	goto loc_82F0AD64;
loc_82F0AD60:
	// bl 0x82f0a708
	ctx.lr = 0x82F0AD64;
	sub_82F0A708(ctx, base);
loc_82F0AD64:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82f0ad84
	if (cr0.eq) goto loc_82F0AD84;
	// li r6,256
	ctx.r6.s64 = 256;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82F0AD80;
	sub_82EF27D8(ctx, base);
	// b 0x82f0ae94
	goto loc_82F0AE94;
loc_82F0AD84:
	// bl 0x82ef33e8
	ctx.lr = 0x82F0AD88;
	sub_82EF33E8(ctx, base);
	// b 0x82f0aea4
	goto loc_82F0AEA4;
loc_82F0AD8C:
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// ble cr6,0x82f0ae9c
	if (!cr6.gt) goto loc_82F0AE9C;
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82f0ade4
	if (!cr6.eq) goto loc_82F0ADE4;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// blt cr6,0x82f0adfc
	if (cr6.lt) goto loc_82F0ADFC;
	// li r4,2263
	ctx.r4.s64 = 2263;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82F0ADCC;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f0adfc
	if (!cr0.eq) goto loc_82F0ADFC;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r29,2263
	ctx.r29.s64 = 2263;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0adfc
	goto loc_82F0ADFC;
loc_82F0ADE4:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,649(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 649);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f0adfc
	if (!cr6.eq) goto loc_82F0ADFC;
	// li r29,2315
	ctx.r29.s64 = 2315;
loc_82F0ADFC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0AE08;
	sub_82ECD808(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AE28;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AE38;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AE48;
	sub_82ECD728(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f0ae68
	if (cr6.eq) goto loc_82F0AE68;
	// sth r29,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r29.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827ef728
	ctx.lr = 0x82F0AE64;
	sub_827EF728(ctx, base);
	// b 0x82f0ae94
	goto loc_82F0AE94;
loc_82F0AE68:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,649(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 649);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82f0ae94
	if (cr6.eq) goto loc_82F0AE94;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0AE8C;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0AE94;
	sub_82EF33E8(ctx, base);
loc_82F0AE94:
	// sth r24,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r24.u16);
	// b 0x82f0aea4
	goto loc_82F0AEA4;
loc_82F0AE9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a708
	ctx.lr = 0x82F0AEA4;
	sub_82F0A708(ctx, base);
loc_82F0AEA4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f0aeb0
	goto loc_82F0AEB0;
loc_82F0AEAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F0AEB0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0AEB8"))) PPC_WEAK_FUNC(sub_82F0AEB8);
PPC_FUNC_IMPL(__imp__sub_82F0AEB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F0AEC0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82F0AECC;
	sub_82EF21B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82ef2140
	ctx.lr = 0x82F0AED4;
	sub_82EF2140(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82f0b064
	if (cr6.eq) goto loc_82F0B064;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f0b064
	if (cr6.eq) goto loc_82F0B064;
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
	ctx.lr = 0x82F0AF0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0AF10;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AF20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// beq cr6,0x82f0af30
	if (cr6.eq) goto loc_82F0AF30;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// bne cr6,0x82f0afd8
	if (!cr6.eq) goto loc_82F0AFD8;
loc_82F0AF30:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AF44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F0AF48;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b064
	if (cr0.eq) goto loc_82F0B064;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0AF68;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AF80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0AF84;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AF9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AFB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0AFCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F0AFD8;
	sub_827B30B0(ctx, base);
loc_82F0AFD8:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82f0afec
	if (!cr6.lt) goto loc_82F0AFEC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f0aff0
	if (!cr6.eq) goto loc_82F0AFF0;
loc_82F0AFEC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0AFF0:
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
	ctx.lr = 0x82F0B010;
	sub_827D1650(ctx, base);
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// beq cr6,0x82f0b05c
	if (cr6.eq) goto loc_82F0B05C;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r11.u8);
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lwz r11,2716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2716);
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bge cr6,0x82f0b05c
	if (!cr6.lt) goto loc_82F0B05C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a548
	ctx.lr = 0x82F0B040;
	sub_82F0A548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b064
	if (!cr0.eq) goto loc_82F0B064;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0aaf0
	ctx.lr = 0x82F0B054;
	sub_82F0AAF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b064
	if (!cr0.eq) goto loc_82F0B064;
loc_82F0B05C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a708
	ctx.lr = 0x82F0B064;
	sub_82F0A708(ctx, base);
loc_82F0B064:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0B06C"))) PPC_WEAK_FUNC(sub_82F0B06C);
PPC_FUNC_IMPL(__imp__sub_82F0B06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0B070"))) PPC_WEAK_FUNC(sub_82F0B070);
PPC_FUNC_IMPL(__imp__sub_82F0B070) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,18464
	ctx.r9.s64 = ctx.r11.s64 + 18464;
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
	// mulli r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r8,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r4,1984
	cr6.compare<uint32_t>(ctx.r4.u32, 1984, xer);
	// bne cr6,0x82f0b11c
	if (!cr6.eq) goto loc_82F0B11C;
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
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgt cr6,0x82f0b11c
	if (cr6.gt) goto loc_82F0B11C;
	// li r4,388
	ctx.r4.s64 = 388;
loc_82F0B11C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82F0B12C;
	sub_827B2B08(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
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

__attribute__((alias("__imp__sub_82F0B148"))) PPC_WEAK_FUNC(sub_82F0B148);
PPC_FUNC_IMPL(__imp__sub_82F0B148) {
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
	ctx.lr = 0x82F0B150;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ef2140
	ctx.lr = 0x82F0B16C;
	sub_82EF2140(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82F0B174;
	sub_82EF21B8(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r11,r31,116
	ctx.r11.s64 = ctx.r31.s64 + 116;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0B194;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82f0b23c
	if (cr6.eq) goto loc_82F0B23C;
	// cmplwi cr6,r3,1551
	cr6.compare<uint32_t>(ctx.r3.u32, 1551, xer);
	// beq cr6,0x82f0b1d4
	if (cr6.eq) goto loc_82F0B1D4;
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82f0b1cc
	if (cr6.eq) goto loc_82F0B1CC;
	// cmplwi cr6,r3,2231
	cr6.compare<uint32_t>(ctx.r3.u32, 2231, xer);
	// ble cr6,0x82f0b2a0
	if (!cr6.gt) goto loc_82F0B2A0;
	// cmplwi cr6,r3,2233
	cr6.compare<uint32_t>(ctx.r3.u32, 2233, xer);
	// ble cr6,0x82f0b1d4
	if (!cr6.gt) goto loc_82F0B1D4;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82f0b23c
	if (cr6.eq) goto loc_82F0B23C;
	// cmplwi cr6,r3,2365
	cr6.compare<uint32_t>(ctx.r3.u32, 2365, xer);
	// bne cr6,0x82f0b2a0
	if (!cr6.eq) goto loc_82F0B2A0;
loc_82F0B1CC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f0b1d8
	goto loc_82F0B1D8;
loc_82F0B1D4:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82F0B1D8:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0B1E4;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B1FC;
	sub_82ECD728(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0b220
	if (!cr0.eq) goto loc_82F0B220;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B220;
	sub_82ECD728(ctx, base);
loc_82F0B220:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B230;
	sub_82ECD728(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0b2a0
	goto loc_82F0B2A0;
loc_82F0B23C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82F0B24C;
	sub_82548390(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,7644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82f0b29c
	if (!cr6.gt) goto loc_82F0B29C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f0a778
	ctx.lr = 0x82F0B268;
	sub_82F0A778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b2a0
	if (!cr0.eq) goto loc_82F0B2A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a778
	ctx.lr = 0x82F0B27C;
	sub_82F0A778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b2a0
	if (!cr0.eq) goto loc_82F0B2A0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a778
	ctx.lr = 0x82F0B290;
	sub_82F0A778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b2a0
	if (!cr0.eq) goto loc_82F0B2A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82F0B29C:
	// bl 0x82f0b070
	ctx.lr = 0x82F0B2A0;
	sub_82F0B070(ctx, base);
loc_82F0B2A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0B2A8"))) PPC_WEAK_FUNC(sub_82F0B2A8);
PPC_FUNC_IMPL(__imp__sub_82F0B2A8) {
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
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82F0B2CC;
	sub_82ECD988(ctx, base);
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82f0b2e0
	if (!cr6.eq) goto loc_82F0B2E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef31b8
	ctx.lr = 0x82F0B2E0;
	sub_82EF31B8(ctx, base);
loc_82F0B2E0:
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f0b4a8
	if (!cr0.eq) goto loc_82F0B4A8;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b4a8
	if (!cr0.eq) goto loc_82F0B4A8;
	// lbz r10,1770(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// bne cr6,0x82f0b46c
	if (!cr6.eq) goto loc_82F0B46C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0B310;
	sub_82EF33E8(ctx, base);
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0b408
	if (cr0.eq) goto loc_82F0B408;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f0,f13
	ctx.f0.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f12,11200(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82f0b408
	if (!cr6.gt) goto loc_82F0B408;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82f0b34c
	if (cr6.lt) goto loc_82F0B34C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0B34C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lfs f13,11260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11260);
	ctx.f13.f64 = double(temp.f32);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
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
	// rlwinm r9,r11,9,15,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1FE00;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fadds f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,132(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f13,116(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82f0b3e0
	if (cr6.lt) goto loc_82F0B3E0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0B3E0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f13,11208(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11208);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// fmuls f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,1772(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
loc_82F0B408:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82F0B418;
	sub_82548390(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,7644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82f0b43c
	if (!cr6.lt) goto loc_82F0B43C;
	// bl 0x82f0b070
	ctx.lr = 0x82F0B430;
	sub_82F0B070(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// b 0x82f0b46c
	goto loc_82F0B46C;
loc_82F0B43C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ecd808
	ctx.lr = 0x82F0B444;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B454;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B464;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0B46C;
	sub_82EF33E8(ctx, base);
loc_82F0B46C:
	// lbz r11,1832(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1832);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0b4a8
	if (!cr0.eq) goto loc_82F0B4A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82F0B480;
	sub_82749068(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x82f0b4a4
	if (!cr0.eq) goto loc_82F0B4A4;
	// li r4,7
	ctx.r4.s64 = 7;
loc_82F0B4A4:
	// bctrl 
	ctx.lr = 0x82F0B4A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F0B4A8:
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

__attribute__((alias("__imp__sub_82F0B4C0"))) PPC_WEAK_FUNC(sub_82F0B4C0);
PPC_FUNC_IMPL(__imp__sub_82F0B4C0) {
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
	ctx.lr = 0x82F0B4C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,160(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0B4D8;
	sub_82EE1670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ef24f0
	ctx.lr = 0x82F0B4E8;
	sub_82EF24F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2360
	ctx.lr = 0x82F0B4F0;
	sub_82EF2360(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b688
	if (!cr0.eq) goto loc_82F0B688;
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
	ctx.lr = 0x82F0B510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F0B514;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b688
	if (cr0.eq) goto loc_82F0B688;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0B524;
	sub_82EF33E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548390
	ctx.lr = 0x82F0B534;
	sub_82548390(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,11260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11260);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82f0b59c
	if (cr6.lt) goto loc_82F0B59C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ecd808
	ctx.lr = 0x82F0B550;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B568;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B578;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B588;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0B590;
	sub_82EF33E8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0b680
	goto loc_82F0B680;
loc_82F0B59C:
	// li r4,2218
	ctx.r4.s64 = 2218;
	// bl 0x82ef2230
	ctx.lr = 0x82F0B5A4;
	sub_82EF2230(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b5f0
	if (cr0.eq) goto loc_82F0B5F0;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef27d8
	ctx.lr = 0x82F0B5C0;
	sub_82EF27D8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82F0B5D4;
	sub_82ECD808(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0B5EC;
	sub_82ECD728(ctx, base);
	// b 0x82f0b680
	goto loc_82F0B680;
loc_82F0B5F0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0B608;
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
	ctx.lr = 0x82F0B620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82F0B624;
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
	ctx.lr = 0x82F0B63C;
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
	ctx.lr = 0x82F0B654;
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
	ctx.lr = 0x82F0B66C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82F0B678;
	sub_827B30B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0b148
	ctx.lr = 0x82F0B680;
	sub_82F0B148(ctx, base);
loc_82F0B680:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0B688;
	sub_82EF33E8(ctx, base);
loc_82F0B688:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0B690"))) PPC_WEAK_FUNC(sub_82F0B690);
PPC_FUNC_IMPL(__imp__sub_82F0B690) {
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
	ctx.lr = 0x82F0B698;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82F0B6A8;
	sub_82EF21B8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1540
	ctx.r9.s64 = 100925440;
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// lfs f31,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// addi r11,r10,10428
	ctx.r11.s64 = ctx.r10.s64 + 10428;
	// li r24,1
	ctx.r24.s64 = 1;
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r24,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r24.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// sth r27,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r27.u16);
	// stb r27,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r27.u8);
	// stb r27,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r27.u8);
	// stb r27,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r27.u8);
	// bl 0x82ee1670
	ctx.lr = 0x82F0B6F8;
	sub_82EE1670(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82F0B708;
	sub_821B14C8(ctx, base);
	// lbz r11,115(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82f0b8e8
	if (!cr6.eq) goto loc_82F0B8E8;
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// addi r3,r28,116
	ctx.r3.s64 = ctx.r28.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r3,2372
	ctx.r3.s64 = 2372;
	// bl 0x827b0d08
	ctx.lr = 0x82F0B734;
	sub_827B0D08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B74C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,0(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// bl 0x8226f680
	ctx.lr = 0x82F0B754;
	sub_8226F680(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82251540
	ctx.lr = 0x82F0B760;
	sub_82251540(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// addi r26,r3,-2
	ctx.r26.s64 = ctx.r3.s64 + -2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B77C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82F0B780;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2372
	cr6.compare<uint32_t>(ctx.r3.u32, 2372, xer);
	// bne cr6,0x82f0b7f8
	if (!cr6.eq) goto loc_82F0B7F8;
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82f0b810
	if (cr0.eq) goto loc_82F0B810;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82f0b810
	if (cr6.eq) goto loc_82F0B810;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B7B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F0B7B4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b810
	if (cr0.eq) goto loc_82F0B810;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B7D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82F0B7E8;
	sub_827B28C0(ctx, base);
	// lbz r11,468(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 468);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r11.u8);
	// b 0x82f0b810
	goto loc_82F0B810;
loc_82F0B7F8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B80C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82F0B810;
	sub_827B3650(ctx, base);
loc_82F0B810:
	// lhz r11,1792(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1792);
	// cmplwi cr6,r11,3717
	cr6.compare<uint32_t>(ctx.r11.u32, 3717, xer);
	// beq cr6,0x82f0b870
	if (cr6.eq) goto loc_82F0B870;
	// cmplwi cr6,r11,3718
	cr6.compare<uint32_t>(ctx.r11.u32, 3718, xer);
	// beq cr6,0x82f0b868
	if (cr6.eq) goto loc_82F0B868;
	// cmplwi cr6,r11,3719
	cr6.compare<uint32_t>(ctx.r11.u32, 3719, xer);
	// beq cr6,0x82f0b854
	if (cr6.eq) goto loc_82F0B854;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0B840;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82F0B844;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b8e8
	if (cr0.eq) goto loc_82F0B8E8;
	// stb r24,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r24.u8);
	// b 0x82f0b8e8
	goto loc_82F0B8E8;
loc_82F0B854:
	// bl 0x82ef2140
	ctx.lr = 0x82F0B858;
	sub_82EF2140(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef2bb0
	ctx.lr = 0x82F0B864;
	sub_82EF2BB0(ctx, base);
	// b 0x82f0b8e8
	goto loc_82F0B8E8;
loc_82F0B868:
	// addi r29,r29,-20
	ctx.r29.s64 = ctx.r29.s64 + -20;
	// addi r26,r26,-20
	ctx.r26.s64 = ctx.r26.s64 + -20;
loc_82F0B870:
	// lbz r11,468(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 468);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82f0b8a0
	if (!cr6.eq) goto loc_82F0B8A0;
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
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
	ctx.lr = 0x82F0B898;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0b8d0
	if (!cr0.eq) goto loc_82F0B8D0;
loc_82F0B8A0:
	// lbz r11,468(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f0b8e8
	if (!cr0.eq) goto loc_82F0B8E8;
	// extsw r11,r26
	ctx.r11.s64 = ctx.r26.s32;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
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
	ctx.lr = 0x82F0B8C8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0b8e8
	if (cr0.eq) goto loc_82F0B8E8;
loc_82F0B8D0:
	// li r6,1
	ctx.r6.s64 = 1;
	// lhz r4,1792(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1792);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82ef23c8
	ctx.lr = 0x82F0B8E4;
	sub_82EF23C8(ctx, base);
	// sth r27,1792(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1792, ctx.r27.u16);
loc_82F0B8E8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0B8F4"))) PPC_WEAK_FUNC(sub_82F0B8F4);
PPC_FUNC_IMPL(__imp__sub_82F0B8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0B8F8"))) PPC_WEAK_FUNC(sub_82F0B8F8);
PPC_FUNC_IMPL(__imp__sub_82F0B8F8) {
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
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82ed6130
	ctx.lr = 0x82F0B918;
	sub_82ED6130(ctx, base);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82f0b938
	if (cr6.lt) goto loc_82F0B938;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0B938:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,208
	ctx.r4.s64 = 208;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82F0B958;
	sub_82ED47F0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82F0B994;
	sub_821B14C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_82F0B9B0"))) PPC_WEAK_FUNC(sub_82F0B9B0);
PPC_FUNC_IMPL(__imp__sub_82F0B9B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F0B9B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ef2140
	ctx.lr = 0x82F0B9C0;
	sub_82EF2140(ctx, base);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,1540
	ctx.r7.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// ori r7,r7,8
	ctx.r7.u64 = ctx.r7.u64 | 8;
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x82ef60b0
	ctx.lr = 0x82F0BA1C;
	sub_82EF60B0(ctx, base);
	// bl 0x82ef6038
	ctx.lr = 0x82F0BA20;
	sub_82EF6038(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0bae0
	if (cr0.eq) goto loc_82F0BAE0;
	// li r5,3
	ctx.r5.s64 = 3;
	// lbz r4,173(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0b8f8
	ctx.lr = 0x82F0BA38;
	sub_82F0B8F8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82F0BA4C;
	sub_821B14C8(ctx, base);
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82F0BA54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0baa8
	if (!cr0.eq) goto loc_82F0BAA8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82F0BA64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0baa8
	if (!cr0.eq) goto loc_82F0BAA8;
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0bae0
	if (cr0.eq) goto loc_82F0BAE0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3875
	ctx.r5.s64 = 3875;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ef5e60
	ctx.lr = 0x82F0BA90;
	sub_82EF5E60(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,173(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// bl 0x82f0b8f8
	ctx.lr = 0x82F0BAA0;
	sub_82F0B8F8(ctx, base);
	// li r5,3876
	ctx.r5.s64 = 3876;
	// b 0x82f0bad4
	goto loc_82F0BAD4;
loc_82F0BAA8:
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// rlwinm r10,r11,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f0bac0
	if (cr0.eq) goto loc_82F0BAC0;
	// li r5,3722
	ctx.r5.s64 = 3722;
	// b 0x82f0bad0
	goto loc_82F0BAD0;
loc_82F0BAC0:
	// rlwinm r11,r11,25,23,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0bae0
	if (cr0.eq) goto loc_82F0BAE0;
	// li r5,3723
	ctx.r5.s64 = 3723;
loc_82F0BAD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F0BAD4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ef5e60
	ctx.lr = 0x82F0BAE0;
	sub_82EF5E60(ctx, base);
loc_82F0BAE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0BAE8"))) PPC_WEAK_FUNC(sub_82F0BAE8);
PPC_FUNC_IMPL(__imp__sub_82F0BAE8) {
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
	ctx.lr = 0x82F0BAF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef3198
	ctx.lr = 0x82F0BAFC;
	sub_82EF3198(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3120
	ctx.lr = 0x82F0BB04;
	sub_82EF3120(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x82f0bcc0
	if (cr6.gt) goto loc_82F0BCC0;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,18504
	ctx.r12.s64 = ctx.r12.s64 + 18504;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32015
	ctx.r12.s64 = -2098135040;
	// nop 
	// addi r12,r12,-17604
	ctx.r12.s64 = ctx.r12.s64 + -17604;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82F0BB3C;
	case 1:
		goto loc_82F0BB48;
	case 2:
		goto loc_82F0BB5C;
	case 3:
		goto loc_82F0BBC8;
	case 4:
		goto loc_82F0BBD4;
	case 5:
		goto loc_82F0BBF0;
	case 6:
		goto loc_82F0BBFC;
	case 7:
		goto loc_82F0BC08;
	case 8:
		goto loc_82F0BCB8;
	case 9:
		goto loc_82F0BC3C;
	case 10:
		goto loc_82F0BC58;
	case 11:
		goto loc_82F0BC74;
	case 12:
		goto loc_82F0BCB8;
	default:
		return;
	}
loc_82F0BB3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0aeb8
	ctx.lr = 0x82F0BB44;
	sub_82F0AEB8(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BB48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0b2a8
	ctx.lr = 0x82F0BB50;
	sub_82F0B2A8(ctx, base);
loc_82F0BB50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a9a0
	ctx.lr = 0x82F0BB58;
	sub_82F0A9A0(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BB5C:
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// lfs f2,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,136(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82F0BB84;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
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
	ctx.lr = 0x82F0BB98;
	sub_82ECD988(ctx, base);
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f0bcc0
	if (!cr0.eq) goto loc_82F0BCC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef33e8
	ctx.lr = 0x82F0BBAC;
	sub_82EF33E8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82F0BBBC;
	sub_82ECD728(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F0BBC0:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BBC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0a868
	ctx.lr = 0x82F0BBD0;
	sub_82F0A868(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BBD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0BBDC;
	sub_82EE1670(ctx, base);
	// bl 0x82ef2140
	ctx.lr = 0x82F0BBE0;
	sub_82EF2140(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F0BBE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2bb0
	ctx.lr = 0x82F0BBEC;
	sub_82EF2BB0(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BBF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82F0BBF8;
	sub_82EE1670(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BBFC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0b690
	ctx.lr = 0x82F0BC04;
	sub_82F0B690(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BC08:
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82ee1670
	ctx.lr = 0x82F0BC1C;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F0BC30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82F0BC34;
	sub_827B3650(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// b 0x82f0bbe4
	goto loc_82F0BBE4;
loc_82F0BC3C:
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
	ctx.lr = 0x82F0BC4C;
	sub_82ECD988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef31b8
	ctx.lr = 0x82F0BC54;
	sub_82EF31B8(ctx, base);
	// b 0x82f0bb50
	goto loc_82F0BB50;
loc_82F0BC58:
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
	ctx.lr = 0x82F0BC68;
	sub_82ECD988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef31b8
	ctx.lr = 0x82F0BC70;
	sub_82EF31B8(ctx, base);
	// b 0x82f0bcc0
	goto loc_82F0BCC0;
loc_82F0BC74:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82f0bc90
	if (cr6.eq) goto loc_82F0BC90;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82f0bcc0
	if (!cr6.eq) goto loc_82F0BCC0;
	// li r4,2289
	ctx.r4.s64 = 2289;
	// b 0x82f0bc94
	goto loc_82F0BC94;
loc_82F0BC90:
	// li r4,2218
	ctx.r4.s64 = 2218;
loc_82F0BC94:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ef23c8
	ctx.lr = 0x82F0BCA8;
	sub_82EF23C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2468
	ctx.lr = 0x82F0BCB0;
	sub_82EF2468(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82f0bbc0
	goto loc_82F0BBC0;
loc_82F0BCB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f0b4c0
	ctx.lr = 0x82F0BCC0;
	sub_82F0B4C0(ctx, base);
loc_82F0BCC0:
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82548dd8
	ctx.lr = 0x82F0BCDC;
	sub_82548DD8(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f0bd00
	if (!cr6.eq) goto loc_82F0BD00;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2fe8
	ctx.lr = 0x82F0BCF4;
	sub_82EF2FE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f0bd00
	if (cr0.eq) goto loc_82F0BD00;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82F0BD00:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef2920
	ctx.lr = 0x82F0BD0C;
	sub_82EF2920(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F0BD14"))) PPC_WEAK_FUNC(sub_82F0BD14);
PPC_FUNC_IMPL(__imp__sub_82F0BD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0BD18"))) PPC_WEAK_FUNC(sub_82F0BD18);
PPC_FUNC_IMPL(__imp__sub_82F0BD18) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0BD20"))) PPC_WEAK_FUNC(sub_82F0BD20);
PPC_FUNC_IMPL(__imp__sub_82F0BD20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F0BD2C"))) PPC_WEAK_FUNC(sub_82F0BD2C);
PPC_FUNC_IMPL(__imp__sub_82F0BD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F0BD30"))) PPC_WEAK_FUNC(sub_82F0BD30);
PPC_FUNC_IMPL(__imp__sub_82F0BD30) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,18520
	ctx.r9.s64 = ctx.r11.s64 + 18520;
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
	// rlwinm r8,r11,26,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// lbzx r3,r8,r9
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// blr 
	return;
}

