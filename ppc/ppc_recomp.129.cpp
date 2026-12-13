#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82A1F3F0"))) PPC_WEAK_FUNC(sub_82A1F3F0);
PPC_FUNC_IMPL(__imp__sub_82A1F3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F3F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1F40C;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a1f420
	if (!cr6.eq) goto loc_82A1F420;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17520
	ctx.r3.s64 = ctx.r11.s64 + 17520;
	// b 0x82a1f4ec
	goto loc_82A1F4EC;
loc_82A1F420:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F438;
	sub_82A1D878(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82a1f458
	if (!cr6.eq) goto loc_82A1F458;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1e390
	ctx.lr = 0x82A1F454;
	sub_82A1E390(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82A1F458:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a1f46c
	if (!cr6.eq) goto loc_82A1F46C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1dde0
	ctx.lr = 0x82A1F46C;
	sub_82A1DDE0(ctx, base);
loc_82A1F46C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a1f47c
	if (!cr6.eq) goto loc_82A1F47C;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82a1f4a0
	goto loc_82A1F4A0;
loc_82A1F47C:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82a1f48c
	if (!cr6.eq) goto loc_82A1F48C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// b 0x82a1f498
	goto loc_82A1F498;
loc_82A1F48C:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82a1f4e4
	if (!cr6.eq) goto loc_82A1F4E4;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
loc_82A1F498:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A1F4A0:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bge cr6,0x82a1f4b4
	if (!cr6.lt) goto loc_82A1F4B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a1f4c0
	goto loc_82A1F4C0;
loc_82A1F4B4:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82a1f4c4
	if (!cr6.gt) goto loc_82A1F4C4;
loc_82A1F4C0:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A1F4C4:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82a1d878
	ctx.lr = 0x82A1F4DC;
	sub_82A1D878(ctx, base);
	// lwz r31,16(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// b 0x82a1f4f4
	goto loc_82A1F4F4;
loc_82A1F4E4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17480
	ctx.r3.s64 = ctx.r11.s64 + 17480;
loc_82A1F4EC:
	// bl 0x82a27530
	ctx.lr = 0x82A1F4F0;
	sub_82A27530(ctx, base);
	// li r31,-3
	ctx.r31.s64 = -3;
loc_82A1F4F4:
	// bl 0x82a223e0
	ctx.lr = 0x82A1F4F8;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F504"))) PPC_WEAK_FUNC(sub_82A1F504);
PPC_FUNC_IMPL(__imp__sub_82A1F504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F508"))) PPC_WEAK_FUNC(sub_82A1F508);
PPC_FUNC_IMPL(__imp__sub_82A1F508) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A1F510;
	__savegprlr_28(ctx, base);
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
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A1F528;
	sub_82A223A0(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-30592
	ctx.r11.s64 = ctx.r11.s64 + -30592;
	// li r8,2048
	ctx.r8.s64 = 2048;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// lis r9,32767
	ctx.r9.s64 = 2147418112;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1ef08
	ctx.lr = 0x82A1F574;
	sub_82A1EF08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A1F57C;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F588"))) PPC_WEAK_FUNC(sub_82A1F588);
PPC_FUNC_IMPL(__imp__sub_82A1F588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A1F590;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,2
	ctx.r29.s64 = ctx.r3.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r29,r29,48
	ctx.r29.s64 = ctx.r29.s64 + 48;
	// ori r30,r11,8
	ctx.r30.u64 = ctx.r11.u64 | 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a1f5d8
	if (cr6.eq) goto loc_82A1F5D8;
	// lwzx r3,r3,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82A1F5D8:
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F5EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r11,r11,120
	ctx.r11.u64 = ctx.r11.u64 | 120;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F624"))) PPC_WEAK_FUNC(sub_82A1F624);
PPC_FUNC_IMPL(__imp__sub_82A1F624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F628"))) PPC_WEAK_FUNC(sub_82A1F628);
PPC_FUNC_IMPL(__imp__sub_82A1F628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A1F630;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,2
	ctx.r29.s64 = ctx.r3.s64 + 131072;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// addi r29,r29,112
	ctx.r29.s64 = ctx.r29.s64 + 112;
	// addi r28,r28,56
	ctx.r28.s64 = ctx.r28.s64 + 56;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r30,r9,60
	ctx.r30.u64 = ctx.r9.u64 | 60;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x82a1f678
	if (!cr6.eq) goto loc_82A1F678;
	// lfsx f0,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r3,r30
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a1f6d8
	if (cr6.eq) goto loc_82A1F6D8;
loc_82A1F678:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfsx f13,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// ori r10,r9,8
	ctx.r10.u64 = ctx.r9.u64 | 8;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// add r27,r31,r11
	ctx.r27.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f0,17972(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17972);
	ctx.f0.f64 = double(temp.f32);
	// lwz r5,-26968(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26968);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x82A1F6C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r31,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, temp.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82A1F6D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F6E4"))) PPC_WEAK_FUNC(sub_82A1F6E4);
PPC_FUNC_IMPL(__imp__sub_82A1F6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F6E8"))) PPC_WEAK_FUNC(sub_82A1F6E8);
PPC_FUNC_IMPL(__imp__sub_82A1F6E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A1F6F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r28,r3,2
	ctx.r28.s64 = ctx.r3.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r28,r28,96
	ctx.r28.s64 = ctx.r28.s64 + 96;
	// ori r11,r11,100
	ctx.r11.u64 = ctx.r11.u64 | 100;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r31,r3,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1f75c
	if (!cr6.gt) goto loc_82A1F75C;
	// addis r30,r3,2
	ctx.r30.s64 = ctx.r3.s64 + 131072;
	// addi r30,r30,88
	ctx.r30.s64 = ctx.r30.s64 + 88;
loc_82A1F724:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F73C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a1f748
	if (cr6.lt) goto loc_82A1F748;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A1F748:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f724
	if (cr6.lt) goto loc_82A1F724;
loc_82A1F75C:
	// subfic r11,r31,0
	xer.ca = ctx.r31.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r31.s64;
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// li r3,0
	ctx.r3.s64 = 0;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1F77C"))) PPC_WEAK_FUNC(sub_82A1F77C);
PPC_FUNC_IMPL(__imp__sub_82A1F77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1F780"))) PPC_WEAK_FUNC(sub_82A1F780);
PPC_FUNC_IMPL(__imp__sub_82A1F780) {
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
	ctx.lr = 0x82A1F788;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// add r23,r3,r11
	ctx.r23.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a1fa24
	if (cr6.eq) goto loc_82A1FA24;
	// addis r25,r3,2
	ctx.r25.s64 = ctx.r3.s64 + 131072;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// addi r25,r25,44
	ctx.r25.s64 = ctx.r25.s64 + 44;
	// addi r31,r31,200
	ctx.r31.s64 = ctx.r31.s64 + 200;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1fa24
	if (!cr6.gt) goto loc_82A1FA24;
	// add r28,r3,r11
	ctx.r28.u64 = ctx.r3.u64 + ctx.r11.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r26,r10,32812
	ctx.r26.u64 = ctx.r10.u64 | 32812;
	// ori r29,r9,192
	ctx.r29.u64 = ctx.r9.u64 | 192;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lis r24,-31946
	ctx.r24.s64 = -2093613056;
loc_82A1F7EC:
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1F804;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-22652(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + -22652);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82a1f834
	if (!cr6.gt) goto loc_82A1F834;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bgt cr6,0x82a1f834
	if (cr6.gt) goto loc_82A1F834;
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x82a1f82c
	if (!cr6.lt) goto loc_82A1F82C;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// b 0x82a1f848
	goto loc_82A1F848;
loc_82A1F82C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82a1f848
	goto loc_82A1F848;
loc_82A1F834:
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r6,6
	cr6.compare<uint32_t>(ctx.r6.u32, 6, xer);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// blt cr6,0x82a1f848
	if (cr6.lt) goto loc_82A1F848;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82A1F848:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blt cr6,0x82a1f8cc
	if (cr6.lt) goto loc_82A1F8CC;
	// lis r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r7,r7,32800
	ctx.r7.u64 = ctx.r7.u64 | 32800;
loc_82A1F860:
	// li r9,6
	ctx.r9.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r5,-8
	ctx.r10.s64 = ctx.r5.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F870:
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f870
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F870;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bge cr6,0x82a1f8b4
	if (!cr6.lt) goto loc_82A1F8B4;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r11,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82A1F8AC:
	// stfsu f31,8(r11)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a1f8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F8AC;
loc_82A1F8B4:
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmpw cr6,r7,r26
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r26.s32, xer);
	// blt cr6,0x82a1f860
	if (cr6.lt) goto loc_82A1F860;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F8CC:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82a1f9b0
	if (cr6.lt) goto loc_82A1F9B0;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82a1f95c
	if (!cr6.eq) goto loc_82A1F95C;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
loc_82A1F8E8:
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r7,-8
	ctx.r10.s64 = ctx.r7.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F8F8:
	// add r9,r5,r11
	ctx.r9.u64 = ctx.r5.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f8f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F8F8;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// bge cr6,0x82a1f93c
	if (!cr6.lt) goto loc_82A1F93C;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r11,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82A1F934:
	// stfsu f31,8(r11)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a1f934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F934;
loc_82A1F93C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// ori r11,r11,32816
	ctx.r11.u64 = ctx.r11.u64 | 32816;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f8e8
	if (cr6.lt) goto loc_82A1F8E8;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F95C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r8,r30,r29
	ctx.r8.u64 = ctx.r30.u64 + ctx.r29.u64;
	// li r7,2
	ctx.r7.s64 = 2;
loc_82A1F968:
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A1F974:
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfsu f0,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a1f974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F974;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// ble cr6,0x82a1f99c
	if (!cr6.gt) goto loc_82A1F99C;
	// addi r10,r6,-2
	ctx.r10.s64 = ctx.r6.s64 + -2;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82A1F994:
	// stfsu f31,8(r9)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r9.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82a1f994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F994;
loc_82A1F99C:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82a1f968
	if (!cr0.eq) goto loc_82A1F968;
	// b 0x82a1f9f0
	goto loc_82A1F9F0;
loc_82A1F9B0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// add r10,r30,r29
	ctx.r10.u64 = ctx.r30.u64 + ctx.r29.u64;
	// li r9,2
	ctx.r9.s64 = 2;
loc_82A1F9BC:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// ble cr6,0x82a1f9e0
	if (!cr6.gt) goto loc_82A1F9E0;
	// addi r8,r6,-1
	ctx.r8.s64 = ctx.r6.s64 + -1;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82A1F9D8:
	// stfsu f31,8(r7)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r7.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82a1f9d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1F9D8;
loc_82A1F9E0:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x82a1f9bc
	if (!cr0.eq) goto loc_82A1F9BC;
loc_82A1F9F0:
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwzu r4,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FA14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1f7ec
	if (cr6.lt) goto loc_82A1F7EC;
loc_82A1FA24:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FA34"))) PPC_WEAK_FUNC(sub_82A1FA34);
PPC_FUNC_IMPL(__imp__sub_82A1FA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA38"))) PPC_WEAK_FUNC(sub_82A1FA38);
PPC_FUNC_IMPL(__imp__sub_82A1FA38) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-22672(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22672, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FA4C"))) PPC_WEAK_FUNC(sub_82A1FA4C);
PPC_FUNC_IMPL(__imp__sub_82A1FA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA50"))) PPC_WEAK_FUNC(sub_82A1FA50);
PPC_FUNC_IMPL(__imp__sub_82A1FA50) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-22668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22668, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FA64"))) PPC_WEAK_FUNC(sub_82A1FA64);
PPC_FUNC_IMPL(__imp__sub_82A1FA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FA68"))) PPC_WEAK_FUNC(sub_82A1FA68);
PPC_FUNC_IMPL(__imp__sub_82A1FA68) {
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
	ctx.lr = 0x82A1FA70;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// srawi r10,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 1;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addze r23,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r23.s64 = temp.s64;
	// lwzx r30,r3,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82a1fa98
	if (cr6.lt) goto loc_82A1FA98;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82A1FA98:
	// addis r24,r31,2
	ctx.r24.s64 = ctx.r31.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r24,r24,104
	ctx.r24.s64 = ctx.r24.s64 + 104;
	// ori r26,r11,84
	ctx.r26.u64 = ctx.r11.u64 | 84;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// divw r10,r23,r11
	ctx.r10.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// mullw r27,r10,r11
	ctx.r27.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// ble cr6,0x82a1fb0c
	if (!cr6.gt) goto loc_82A1FB0C;
	// rlwinm r25,r27,1,0,30
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// add r29,r31,r26
	ctx.r29.u64 = ctx.r31.u64 + ctx.r26.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82A1FAC8:
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82a1fac8
	if (!cr0.eq) goto loc_82A1FAC8;
loc_82A1FB0C:
	// addis r28,r31,2
	ctx.r28.s64 = ctx.r31.s64 + 131072;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r28,r28,72
	ctx.r28.s64 = ctx.r28.s64 + 72;
	// divw r9,r27,r11
	ctx.r9.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// ori r8,r10,252
	ctx.r8.u64 = ctx.r10.u64 | 252;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// ld r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r9,r31,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// std r10,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r10.u64);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82a1fba8
	if (cr6.eq) goto loc_82A1FBA8;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a1fba8
	if (!cr6.lt) goto loc_82A1FBA8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a1fb9c
	if (!cr6.gt) goto loc_82A1FB9C;
	// rlwinm r29,r23,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r31,r26
	ctx.r31.u64 = ctx.r31.u64 + ctx.r26.u64;
loc_82A1FB58:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r31)
	ea = 4 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FB94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82a1fb58
	if (!cr0.eq) goto loc_82A1FB58;
loc_82A1FB9C:
	// ld r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// std r11,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r11.u64);
loc_82A1FBA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FBB4"))) PPC_WEAK_FUNC(sub_82A1FBB4);
PPC_FUNC_IMPL(__imp__sub_82A1FBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FBB8"))) PPC_WEAK_FUNC(sub_82A1FBB8);
PPC_FUNC_IMPL(__imp__sub_82A1FBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22660
	ctx.r31.s64 = ctx.r11.s64 + -22660;
	// addi r8,r31,-16
	ctx.r8.s64 = ctx.r31.s64 + -16;
loc_82A1FBD4:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a1fbd4
	if (!cr0.eq) goto loc_82A1FBD4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a1fc14
	if (!cr6.eq) goto loc_82A1FC14;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a1fc14
	if (cr6.eq) goto loc_82A1FC14;
	// bl 0x82a2e420
	ctx.lr = 0x82A1FC0C;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A1FC14:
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

__attribute__((alias("__imp__sub_82A1FC2C"))) PPC_WEAK_FUNC(sub_82A1FC2C);
PPC_FUNC_IMPL(__imp__sub_82A1FC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FC30"))) PPC_WEAK_FUNC(sub_82A1FC30);
PPC_FUNC_IMPL(__imp__sub_82A1FC30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82A1FC38;
	__savegprlr_17(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r26,r3,2
	ctx.r26.s64 = ctx.r3.s64 + 131072;
	// rlwinm r11,r4,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 11) & 0xFFFFF800;
	// addi r26,r26,96
	ctx.r26.s64 = ctx.r26.s64 + 96;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r18,r11,8
	ctx.r18.s64 = ctx.r11.s64 + 8;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// rlwinm. r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r24,r18
	ctx.r24.u64 = ctx.r18.u64;
	// ble 0x82a1fe30
	if (!cr0.gt) goto loc_82A1FE30;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// mr r17,r11
	ctx.r17.u64 = ctx.r11.u64;
	// ori r20,r10,88
	ctx.r20.u64 = ctx.r10.u64 | 88;
	// add r21,r3,r20
	ctx.r21.u64 = ctx.r3.u64 + ctx.r20.u64;
loc_82A1FC80:
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// rlwinm r28,r23,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FCA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82a1fcf8
	if (!cr6.gt) goto loc_82A1FCF8;
	// addi r31,r1,108
	ctx.r31.s64 = ctx.r1.s64 + 108;
	// add r29,r25,r20
	ctx.r29.u64 = ctx.r25.u64 + ctx.r20.u64;
loc_82A1FCC0:
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addi r6,r31,-4
	ctx.r6.s64 = ctx.r31.s64 + -4;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FCE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1fcc0
	if (cr6.lt) goto loc_82A1FCC0;
loc_82A1FCF8:
	// rlwinm r27,r10,31,1,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmpw cr6,r27,r23
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r23.s32, xer);
	// blt cr6,0x82a1fd08
	if (cr6.lt) goto loc_82A1FD08;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
loc_82A1FD08:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a1fd38
	if (!cr6.gt) goto loc_82A1FD38;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r7,-8
	ctx.r10.s64 = ctx.r7.s64 + -8;
loc_82A1FD24:
	// lwzu r7,8(r10)
	ea = 8 + ctx.r10.u32;
	ctx.r7.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// blt cr6,0x82a1fd24
	if (cr6.lt) goto loc_82A1FD24;
loc_82A1FD38:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a1fd80
	if (cr6.eq) goto loc_82A1FD80;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a1fda8
	if (!cr6.eq) goto loc_82A1FDA8;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82a1fda8
	if (!cr6.gt) goto loc_82A1FDA8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82A1FD60:
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// sth r9,0(r24)
	PPC_STORE_U16(ctx.r24.u32 + 0, ctx.r9.u16);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// sthu r9,2(r24)
	ea = 2 + ctx.r24.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r24.u32 = ea;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// bdnz 0x82a1fd60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1FD60;
	// b 0x82a1fda8
	goto loc_82A1FDA8;
loc_82A1FD80:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82a1fda8
	if (!cr6.gt) goto loc_82A1FDA8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_82A1FD94:
	// lhzu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sth r10,0(r24)
	PPC_STORE_U16(ctx.r24.u32 + 0, ctx.r10.u16);
	// sthu r22,2(r24)
	ea = 2 + ctx.r24.u32;
	PPC_STORE_U16(ea, ctx.r22.u16);
	ctx.r24.u32 = ea;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// bdnz 0x82a1fd94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A1FD94;
loc_82A1FDA8:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r28,r27,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a1fe24
	if (!cr6.gt) goto loc_82A1FE24;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// addi r30,r21,-4
	ctx.r30.s64 = ctx.r21.s64 + -4;
loc_82A1FDC4:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A1FDD8;
	sub_82A2E5D8(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FDF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FE10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a1fdc4
	if (cr6.lt) goto loc_82A1FDC4;
loc_82A1FE24:
	// addic. r17,r17,-1
	xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	cr0.compare<int32_t>(ctx.r17.s32, 0, xer);
	// subf r23,r27,r23
	ctx.r23.s64 = ctx.r23.s64 - ctx.r27.s64;
	// bne 0x82a1fc80
	if (!cr0.eq) goto loc_82A1FC80;
loc_82A1FE30:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// subf r10,r23,r19
	ctx.r10.s64 = ctx.r19.s64 - ctx.r23.s64;
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r22,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r22.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r22,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r22.u64);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// std r22,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r22.u64);
	// std r22,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r22.u64);
	// lwzx r3,r25,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r9.u32);
	// stw r22,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r22.u32);
	// stw r18,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r18.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FE7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a1feb0
	if (!cr0.lt) goto loc_82A1FEB0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,18432
	ctx.r5.s64 = ctx.r10.s64 + 18432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A1FEA0;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A1FEA8;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1feb4
	goto loc_82A1FEB4;
loc_82A1FEB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1FEB4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A1FEBC"))) PPC_WEAK_FUNC(sub_82A1FEBC);
PPC_FUNC_IMPL(__imp__sub_82A1FEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FEC0"))) PPC_WEAK_FUNC(sub_82A1FEC0);
PPC_FUNC_IMPL(__imp__sub_82A1FEC0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FEFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x82a1ffa0
	if (!cr6.lt) goto loc_82A1FFA0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r9,r9,17860
	ctx.r9.s64 = ctx.r9.s64 + 17860;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// li r7,64
	ctx.r7.s64 = 64;
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r11,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.r11.u64);
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A1FF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a1ff90
	if (!cr0.lt) goto loc_82A1FF90;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,18512
	ctx.r5.s64 = ctx.r10.s64 + 18512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A1FF80;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A1FF88;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a1ffa4
	goto loc_82A1FFA4;
loc_82A1FF90:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 | 52;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A1FFA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A1FFA4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A1FFBC"))) PPC_WEAK_FUNC(sub_82A1FFBC);
PPC_FUNC_IMPL(__imp__sub_82A1FFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A1FFC0"))) PPC_WEAK_FUNC(sub_82A1FFC0);
PPC_FUNC_IMPL(__imp__sub_82A1FFC0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22672
	ctx.r31.s64 = ctx.r11.s64 + -22672;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A1FFE0;
	sub_82A2E4B0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a20004
	if (cr6.eq) goto loc_82A20004;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r4,-26968(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26968);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A20004:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a2e548
	ctx.lr = 0x82A2000C;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A20024"))) PPC_WEAK_FUNC(sub_82A20024);
PPC_FUNC_IMPL(__imp__sub_82A20024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20028"))) PPC_WEAK_FUNC(sub_82A20028);
PPC_FUNC_IMPL(__imp__sub_82A20028) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addis r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 131072;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20050;
	sub_82A0FBE0(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r10,r10,180
	ctx.r10.s64 = ctx.r10.s64 + 180;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,19280(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19280);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// lfs f13,19276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19276);
	ctx.f13.f64 = double(temp.f32);
loc_82A20078:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f12,f11,f0,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82a200a0
	if (!cr6.gt) goto loc_82A200A0;
	// stfs f13,-4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// b 0x82a200a4
	goto loc_82A200A4;
loc_82A200A0:
	// stfs f12,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
loc_82A200A4:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f12,f11,f0,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x82a200cc
	if (!cr6.gt) goto loc_82A200CC;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// b 0x82a200d0
	goto loc_82A200D0;
loc_82A200CC:
	// stfs f12,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
loc_82A200D0:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82a20078
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A20078;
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

__attribute__((alias("__imp__sub_82A200F4"))) PPC_WEAK_FUNC(sub_82A200F4);
PPC_FUNC_IMPL(__imp__sub_82A200F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A200F8"))) PPC_WEAK_FUNC(sub_82A200F8);
PPC_FUNC_IMPL(__imp__sub_82A200F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addis r31,r3,2
	ctx.r31.s64 = ctx.r3.s64 + 131072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r31,192
	ctx.r31.s64 = ctx.r31.s64 + 192;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20128;
	sub_82A0FBE0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,19284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// lfs f0,19280(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19280);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f12.f64 = double(temp.f32);
loc_82A20150:
	// lfs f9,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f10,f10,f0,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f9.f64));
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f9,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f9,f8,f0,f9
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f9.f64));
	// fadds f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fadds f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x82a20190
	if (!cr6.gt) goto loc_82A20190;
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// b 0x82a20194
	goto loc_82A20194;
loc_82A20190:
	// stfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
loc_82A20194:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// bdnz 0x82a20150
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A20150;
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

__attribute__((alias("__imp__sub_82A201BC"))) PPC_WEAK_FUNC(sub_82A201BC);
PPC_FUNC_IMPL(__imp__sub_82A201BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A201C0"))) PPC_WEAK_FUNC(sub_82A201C0);
PPC_FUNC_IMPL(__imp__sub_82A201C0) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A201EC;
	sub_82A2E4B0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82a20208
	if (cr6.gt) goto loc_82A20208;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82a20224
	goto loc_82A20224;
loc_82A20208:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,17960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17960);
	ctx.f0.f64 = double(temp.f32);
	// lfd f1,17952(r10)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r10.u32 + 17952);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A20220;
	sub_82A111C0(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
loc_82A20224:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2024c
	if (cr6.eq) goto loc_82A2024C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2024C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2024C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// ori r11,r11,108
	ctx.r11.u64 = ctx.r11.u64 | 108;
	// stfsx f31,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, temp.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A20260;
	sub_82A2E548(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82A20280"))) PPC_WEAK_FUNC(sub_82A20280);
PPC_FUNC_IMPL(__imp__sub_82A20280) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a20394
	if (cr6.eq) goto loc_82A20394;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A202B4;
	sub_82A1F6E8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// ori r30,r10,56
	ctx.r30.u64 = ctx.r10.u64 | 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2030c
	if (!cr6.eq) goto loc_82A2030C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwzx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// ori r8,r11,100
	ctx.r8.u64 = ctx.r11.u64 | 100;
	// divw r11,r10,r9
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a20304
	if (!cr6.lt) goto loc_82A20304;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A20304:
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a20394
	if (cr6.lt) goto loc_82A20394;
loc_82A2030C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fa68
	ctx.lr = 0x82A20314;
	sub_82A1FA68(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a383e8
	ctx.lr = 0x82A2031C;
	sub_82A383E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a20340
	if (cr0.eq) goto loc_82A20340;
	// ld r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a20340
	if (!cr6.gt) goto loc_82A20340;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r10,r10,264
	ctx.r10.u64 = ctx.r10.u64 | 264;
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
	// b 0x82a20350
	goto loc_82A20350;
loc_82A20340:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,264
	ctx.r11.u64 = ctx.r11.u64 | 264;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
loc_82A20350:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a383c8
	ctx.lr = 0x82A20358;
	sub_82A383C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a2037c
	if (!cr0.eq) goto loc_82A2037C;
	// addis r9,r31,2
	ctx.r9.s64 = ctx.r31.s64 + 131072;
	// lwax r10,r31,r30
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32));
	// addi r9,r9,272
	ctx.r9.s64 = ctx.r9.s64 + 272;
	// ld r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r11.u64);
	// b 0x82a2038c
	goto loc_82A2038C;
loc_82A2037C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ori r11,r11,272
	ctx.r11.u64 = ctx.r11.u64 | 272;
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
loc_82A2038C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A20394:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82A203B0"))) PPC_WEAK_FUNC(sub_82A203B0);
PPC_FUNC_IMPL(__imp__sub_82A203B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A203B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a383c8
	ctx.lr = 0x82A203C8;
	sub_82A383C8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r10,r11,272
	ctx.r10.u64 = ctx.r11.u64 | 272;
	// ori r11,r9,264
	ctx.r11.u64 = ctx.r9.u64 | 264;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a203f4
	if (!cr0.eq) goto loc_82A203F4;
	// ldx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r10.u32);
	// ldx r8,r31,r11
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// b 0x82a203f8
	goto loc_82A203F8;
loc_82A203F4:
	// ld r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82A203F8:
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ldx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
	// add r9,r31,r10
	ctx.r9.u64 = ctx.r31.u64 + ctx.r10.u64;
	// ori r10,r7,56
	ctx.r10.u64 = ctx.r7.u64 | 56;
	// ld r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// subf r7,r7,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r7.s64;
	// extsw r6,r10
	ctx.r6.s64 = ctx.r10.s32;
	// mulld r7,r7,r6
	ctx.r7.s64 = ctx.r7.s64 * ctx.r6.s64;
	// divd r11,r7,r11
	ctx.r11.s64 = PPCDivide(ctx.r7.s64, ctx.r11.s64);
	// extsw. r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82a20430
	if (!cr0.lt) goto loc_82A20430;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a2043c
	goto loc_82A2043C;
loc_82A20430:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82a2043c
	if (!cr6.gt) goto loc_82A2043C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A2043C:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// std r8,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r8.u64);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r10,r10,248
	ctx.r10.u64 = ctx.r10.u64 | 248;
	// ori r30,r9,280
	ctx.r30.u64 = ctx.r9.u64 | 280;
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a2046c
	if (!cr6.eq) goto loc_82A2046C;
	// ldx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r30.u32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stdx r11,r31,r30
	PPC_STORE_U64(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u64);
loc_82A2046C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A20478;
	sub_82A1F6E8(ctx, base);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82a20490
	if (!cr6.gt) goto loc_82A20490;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fa68
	ctx.lr = 0x82A20490;
	sub_82A1FA68(ctx, base);
loc_82A20490:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 + 252;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a204e4
	if (!cr6.eq) goto loc_82A204E4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bgt cr6,0x82a204e4
	if (cr6.gt) goto loc_82A204E4;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ldx r9,r31,r30
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r30.u32);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r10,r10,104
	ctx.r10.u64 = ctx.r10.u64 | 104;
	// ori r8,r8,72
	ctx.r8.u64 = ctx.r8.u64 | 72;
	// lwax r10,r31,r10
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32));
	// ldx r8,r31,r8
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r8.u32);
	// mulld r10,r10,r8
	ctx.r10.s64 = ctx.r10.s64 * ctx.r8.s64;
	// cmpd cr6,r9,r10
	cr6.compare<int64_t>(ctx.r9.s64, ctx.r10.s64, xer);
	// blt cr6,0x82a204e4
	if (cr6.lt) goto loc_82A204E4;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_82A204E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A204F0"))) PPC_WEAK_FUNC(sub_82A204F0);
PPC_FUNC_IMPL(__imp__sub_82A204F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r31,r11,-22712
	ctx.r31.s64 = ctx.r11.s64 + -22712;
	// addi r11,r8,17864
	ctx.r11.s64 = ctx.r8.s64 + 17864;
	// addi r8,r31,36
	ctx.r8.s64 = ctx.r31.s64 + 36;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82A20518:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a20518
	if (!cr0.eq) goto loc_82A20518;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a2056c
	if (!cr6.eq) goto loc_82A2056C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x82a2e340
	ctx.lr = 0x82A2054C;
	sub_82A2E340(ctx, base);
	// stw r3,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a2056c
	if (!cr0.eq) goto loc_82A2056C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,17980
	ctx.r3.s64 = ctx.r11.s64 + 17980;
	// bl 0x82a219e8
	ctx.lr = 0x82A20564;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a20570
	goto loc_82A20570;
loc_82A2056C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A20570:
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

__attribute__((alias("__imp__sub_82A20584"))) PPC_WEAK_FUNC(sub_82A20584);
PPC_FUNC_IMPL(__imp__sub_82A20584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20588"))) PPC_WEAK_FUNC(sub_82A20588);
PPC_FUNC_IMPL(__imp__sub_82A20588) {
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
	// bne cr6,0x82a205bc
	if (!cr6.eq) goto loc_82A205BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19508
	ctx.r3.s64 = ctx.r11.s64 + 19508;
loc_82A205B0:
	// bl 0x82a219e8
	ctx.lr = 0x82A205B4;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a20690
	goto loc_82A20690;
loc_82A205BC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a205d4
	if (!cr6.eq) goto loc_82A205D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19468
	ctx.r3.s64 = ctx.r11.s64 + 19468;
	// b 0x82a205b0
	goto loc_82A205B0;
loc_82A205D4:
	// addis r31,r30,2
	ctx.r31.s64 = ctx.r30.s64 + 131072;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a20624
	if (cr6.eq) goto loc_82A20624;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r11,r11,288
	ctx.r11.u64 = ctx.r11.u64 | 288;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a38568
	ctx.lr = 0x82A20608;
	sub_82A38568(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2061C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A20624:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A20638;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22640
	ctx.r31.s64 = ctx.r11.s64 + -22640;
	// lwz r11,-22640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a20678
	if (!cr6.eq) goto loc_82A20678;
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a20668
	if (!cr6.eq) goto loc_82A20668;
	// bl 0x82a0f578
	ctx.lr = 0x82A2065C;
	sub_82A0F578(ctx, base);
	// stw r3,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a2068c
	if (cr0.eq) goto loc_82A2068C;
loc_82A20668:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0e8c0
	ctx.lr = 0x82A20674;
	sub_82A0E8C0(ctx, base);
	// b 0x82a2068c
	goto loc_82A2068C;
loc_82A20678:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2068C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2068C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A20690:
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

__attribute__((alias("__imp__sub_82A206A8"))) PPC_WEAK_FUNC(sub_82A206A8);
PPC_FUNC_IMPL(__imp__sub_82A206A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A206B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A206C4;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a206e0
	if (!cr6.eq) goto loc_82A206E0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18072
	ctx.r3.s64 = ctx.r11.s64 + 18072;
loc_82A206D4:
	// bl 0x82a219e8
	ctx.lr = 0x82A206D8;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a20738
	goto loc_82A20738;
loc_82A206E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a206f8
	if (!cr6.eq) goto loc_82A206F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18032
	ctx.r3.s64 = ctx.r11.s64 + 18032;
	// b 0x82a206d4
	goto loc_82A206D4;
loc_82A206F8:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r7,r11,72
	ctx.r7.u64 = ctx.r11.u64 | 72;
	// ori r10,r10,280
	ctx.r10.u64 = ctx.r10.u64 | 280;
	// ori r9,r9,252
	ctx.r9.u64 = ctx.r9.u64 | 252;
	// ori r8,r8,52
	ctx.r8.u64 = ctx.r8.u64 | 52;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// stdx r11,r31,r7
	PPC_STORE_U64(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u64);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// stw r6,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
loc_82A20738:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20740;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2074C"))) PPC_WEAK_FUNC(sub_82A2074C);
PPC_FUNC_IMPL(__imp__sub_82A2074C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20750"))) PPC_WEAK_FUNC(sub_82A20750);
PPC_FUNC_IMPL(__imp__sub_82A20750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20758;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2076C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20788
	if (!cr6.eq) goto loc_82A20788;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18152
	ctx.r3.s64 = ctx.r11.s64 + 18152;
loc_82A2077C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20780;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a207d0
	goto loc_82A207D0;
loc_82A20788:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a207a0
	if (!cr6.eq) goto loc_82A207A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18112
	ctx.r3.s64 = ctx.r11.s64 + 18112;
	// b 0x82a2077c
	goto loc_82A2077C;
loc_82A207A0:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,72
	ctx.r11.u64 = ctx.r11.u64 | 72;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r10,r10,288
	ctx.r10.u64 = ctx.r10.u64 | 288;
	// stdx r30,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u64);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A207CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A207D0:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A207D8;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A207E4"))) PPC_WEAK_FUNC(sub_82A207E4);
PPC_FUNC_IMPL(__imp__sub_82A207E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A207E8"))) PPC_WEAK_FUNC(sub_82A207E8);
PPC_FUNC_IMPL(__imp__sub_82A207E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A207F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20804;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20820
	if (!cr6.eq) goto loc_82A20820;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18232
	ctx.r3.s64 = ctx.r11.s64 + 18232;
loc_82A20814:
	// bl 0x82a219e8
	ctx.lr = 0x82A20818;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a2084c
	goto loc_82A2084C;
loc_82A20820:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20838
	if (!cr6.eq) goto loc_82A20838;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18192
	ctx.r3.s64 = ctx.r11.s64 + 18192;
	// b 0x82a20814
	goto loc_82A20814;
loc_82A20838:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A2084C:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20854;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20860"))) PPC_WEAK_FUNC(sub_82A20860);
PPC_FUNC_IMPL(__imp__sub_82A20860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20868;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2087C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20898
	if (!cr6.eq) goto loc_82A20898;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18312
	ctx.r3.s64 = ctx.r11.s64 + 18312;
loc_82A2088C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20890;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a208c0
	goto loc_82A208C0;
loc_82A20898:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a208b0
	if (!cr6.eq) goto loc_82A208B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18272
	ctx.r3.s64 = ctx.r11.s64 + 18272;
	// b 0x82a2088c
	goto loc_82A2088C;
loc_82A208B0:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
loc_82A208C0:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A208C8;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A208D4"))) PPC_WEAK_FUNC(sub_82A208D4);
PPC_FUNC_IMPL(__imp__sub_82A208D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A208D8"))) PPC_WEAK_FUNC(sub_82A208D8);
PPC_FUNC_IMPL(__imp__sub_82A208D8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A208FC;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20918
	if (!cr6.eq) goto loc_82A20918;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18392
	ctx.r3.s64 = ctx.r11.s64 + 18392;
loc_82A2090C:
	// bl 0x82a219e8
	ctx.lr = 0x82A20910;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20988
	goto loc_82A20988;
loc_82A20918:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20930
	if (!cr6.eq) goto loc_82A20930;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18352
	ctx.r3.s64 = ctx.r11.s64 + 18352;
	// b 0x82a2090c
	goto loc_82A2090C;
loc_82A20930:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a20964
	if (cr6.eq) goto loc_82A20964;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a20958
	if (cr6.eq) goto loc_82A20958;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a20984
	if (!cr6.eq) goto loc_82A20984;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,300
	ctx.r11.u64 = ctx.r11.u64 | 300;
	// b 0x82a2096c
	goto loc_82A2096C;
loc_82A20958:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,296
	ctx.r11.u64 = ctx.r11.u64 | 296;
	// b 0x82a2096c
	goto loc_82A2096C;
loc_82A20964:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,292
	ctx.r11.u64 = ctx.r11.u64 | 292;
loc_82A2096C:
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a20984
	if (cr6.eq) goto loc_82A20984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A20984:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20988:
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20990;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A209AC"))) PPC_WEAK_FUNC(sub_82A209AC);
PPC_FUNC_IMPL(__imp__sub_82A209AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A209B0"))) PPC_WEAK_FUNC(sub_82A209B0);
PPC_FUNC_IMPL(__imp__sub_82A209B0) {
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
	ctx.lr = 0x82A209B8;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r23,r3,2
	ctx.r23.s64 = ctx.r3.s64 + 131072;
	// addis r22,r3,2
	ctx.r22.s64 = ctx.r3.s64 + 131072;
	// addi r23,r23,104
	ctx.r23.s64 = ctx.r23.s64 + 104;
	// srawi r10,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 1;
	// addi r22,r22,252
	ctx.r22.s64 = ctx.r22.s64 + 252;
	// addze r30,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r30.s64 = temp.s64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r10,0(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// divw r9,r30,r11
	ctx.r9.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsw r27,r9
	ctx.r27.s64 = ctx.r9.s32;
	// beq cr6,0x82a20a04
	if (cr6.eq) goto loc_82A20A04;
	// divw r10,r30,r11
	ctx.r10.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82a20a04
	if (!cr0.gt) goto loc_82A20A04;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82A20A04:
	// addis r24,r29,2
	ctx.r24.s64 = ctx.r29.s64 + 131072;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r24,r24,8
	ctx.r24.s64 = ctx.r24.s64 + 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subfic r11,r11,64
	xer.ca = ctx.r11.u32 <= 64;
	ctx.r11.s64 = 64 - ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// cmpd cr6,r27,r11
	cr6.compare<int64_t>(ctx.r27.s64, ctx.r11.s64, xer);
	// blt cr6,0x82a20a40
	if (cr6.lt) goto loc_82A20A40;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_82A20A40:
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpdi cr6,r27,0
	cr6.compare<int64_t>(ctx.r27.s64, 0, xer);
	// ble cr6,0x82a20afc
	if (!cr6.gt) goto loc_82A20AFC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r25,r11,72
	ctx.r25.u64 = ctx.r11.u64 | 72;
loc_82A20A54:
	// lwz r28,0(r23)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, xer);
	// bgt cr6,0x82a20a64
	if (cr6.gt) goto loc_82A20A64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82A20A64:
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20a88
	if (!cr6.eq) goto loc_82A20A88;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ldx r10,r29,r25
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r25.u32);
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// ldx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r11.u32);
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// bge cr6,0x82a20afc
	if (!cr6.lt) goto loc_82A20AFC;
loc_82A20A88:
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20AA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x82a20afc
	if (!cr6.lt) goto loc_82A20AFC;
	// ldx r11,r29,r25
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r25.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sradi r10,r11,6
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 6;
	// add r31,r29,r25
	ctx.r31.u64 = ctx.r29.u64 + ctx.r25.u64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rldicr r10,r10,6,57
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 6) & 0xFFFFFFFFFFFFFFC0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// bl 0x82a1fc30
	ctx.lr = 0x82A20AD8;
	sub_82A1FC30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a20afc
	if (cr0.lt) goto loc_82A20AFC;
	// ld r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// subf r30,r28,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r28.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpd cr6,r26,r27
	cr6.compare<int64_t>(ctx.r26.s64, ctx.r27.s64, xer);
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// blt cr6,0x82a20a54
	if (cr6.lt) goto loc_82A20A54;
loc_82A20AFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20B08"))) PPC_WEAK_FUNC(sub_82A20B08);
PPC_FUNC_IMPL(__imp__sub_82A20B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20B10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20B24;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20b40
	if (!cr6.eq) goto loc_82A20B40;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18632
	ctx.r3.s64 = ctx.r11.s64 + 18632;
loc_82A20B34:
	// bl 0x82a219e8
	ctx.lr = 0x82A20B38;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a20b6c
	goto loc_82A20B6C;
loc_82A20B40:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20b58
	if (!cr6.eq) goto loc_82A20B58;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18592
	ctx.r3.s64 = ctx.r11.s64 + 18592;
	// b 0x82a20b34
	goto loc_82A20B34;
loc_82A20B58:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A20B6C:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20B74;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20B80"))) PPC_WEAK_FUNC(sub_82A20B80);
PPC_FUNC_IMPL(__imp__sub_82A20B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20B88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20BA0;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20bbc
	if (!cr6.eq) goto loc_82A20BBC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18712
	ctx.r3.s64 = ctx.r11.s64 + 18712;
loc_82A20BB0:
	// bl 0x82a219e8
	ctx.lr = 0x82A20BB4;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20be8
	goto loc_82A20BE8;
loc_82A20BBC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20bd4
	if (!cr6.eq) goto loc_82A20BD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18672
	ctx.r3.s64 = ctx.r11.s64 + 18672;
	// b 0x82a20bb0
	goto loc_82A20BB0;
loc_82A20BD4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20be4
	if (cr6.eq) goto loc_82A20BE4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82A20BE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20BE8:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20BF0;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20BFC"))) PPC_WEAK_FUNC(sub_82A20BFC);
PPC_FUNC_IMPL(__imp__sub_82A20BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20C00"))) PPC_WEAK_FUNC(sub_82A20C00);
PPC_FUNC_IMPL(__imp__sub_82A20C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20C08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20C20;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20c3c
	if (!cr6.eq) goto loc_82A20C3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18792
	ctx.r3.s64 = ctx.r11.s64 + 18792;
loc_82A20C30:
	// bl 0x82a219e8
	ctx.lr = 0x82A20C34;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20c70
	goto loc_82A20C70;
loc_82A20C3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20c54
	if (!cr6.eq) goto loc_82A20C54;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18752
	ctx.r3.s64 = ctx.r11.s64 + 18752;
	// b 0x82a20c30
	goto loc_82A20C30;
loc_82A20C54:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20c6c
	if (cr6.eq) goto loc_82A20C6C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82A20C6C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20C70:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20C78;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20C84"))) PPC_WEAK_FUNC(sub_82A20C84);
PPC_FUNC_IMPL(__imp__sub_82A20C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20C88"))) PPC_WEAK_FUNC(sub_82A20C88);
PPC_FUNC_IMPL(__imp__sub_82A20C88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20C90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20CA8;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20cc4
	if (!cr6.eq) goto loc_82A20CC4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18872
	ctx.r3.s64 = ctx.r11.s64 + 18872;
loc_82A20CB8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20CBC;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20d50
	goto loc_82A20D50;
loc_82A20CC4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20cdc
	if (!cr6.eq) goto loc_82A20CDC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18832
	ctx.r3.s64 = ctx.r11.s64 + 18832;
	// b 0x82a20cb8
	goto loc_82A20CB8;
loc_82A20CDC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20d4c
	if (cr6.eq) goto loc_82A20D4C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a20d3c
	if (cr6.eq) goto loc_82A20D3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A20D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// cmpld cr6,r10,r9
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r9.u64, xer);
	// bge cr6,0x82a20d30
	if (!cr6.lt) goto loc_82A20D30;
	// li r9,0
	ctx.r9.s64 = 0;
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
loc_82A20D30:
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82a20d48
	goto loc_82A20D48;
loc_82A20D3C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,280
	ctx.r11.u64 = ctx.r11.u64 | 280;
	// ldx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r11.u32);
loc_82A20D48:
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_82A20D4C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20D50:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20D58;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20D64"))) PPC_WEAK_FUNC(sub_82A20D64);
PPC_FUNC_IMPL(__imp__sub_82A20D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20D68"))) PPC_WEAK_FUNC(sub_82A20D68);
PPC_FUNC_IMPL(__imp__sub_82A20D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20D70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20D88;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20da4
	if (!cr6.eq) goto loc_82A20DA4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18952
	ctx.r3.s64 = ctx.r11.s64 + 18952;
loc_82A20D98:
	// bl 0x82a219e8
	ctx.lr = 0x82A20D9C;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20de8
	goto loc_82A20DE8;
loc_82A20DA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20dbc
	if (!cr6.eq) goto loc_82A20DBC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18912
	ctx.r3.s64 = ctx.r11.s64 + 18912;
	// b 0x82a20d98
	goto loc_82A20D98;
loc_82A20DBC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a20de4
	if (cr6.eq) goto loc_82A20DE4;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,104
	ctx.r11.u64 = ctx.r11.u64 | 104;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// lwax r11,r31,r11
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32));
	// ldx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + ctx.r10.u32);
	// mulld r11,r11,r10
	ctx.r11.s64 = ctx.r11.s64 * ctx.r10.s64;
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
loc_82A20DE4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20DE8:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20DF0;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20DFC"))) PPC_WEAK_FUNC(sub_82A20DFC);
PPC_FUNC_IMPL(__imp__sub_82A20DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20E00"))) PPC_WEAK_FUNC(sub_82A20E00);
PPC_FUNC_IMPL(__imp__sub_82A20E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A20E08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20E20;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20e3c
	if (!cr6.eq) goto loc_82A20E3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19032
	ctx.r3.s64 = ctx.r11.s64 + 19032;
loc_82A20E30:
	// bl 0x82a219e8
	ctx.lr = 0x82A20E34;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20e70
	goto loc_82A20E70;
loc_82A20E3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20e54
	if (!cr6.eq) goto loc_82A20E54;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,18992
	ctx.r3.s64 = ctx.r11.s64 + 18992;
	// b 0x82a20e30
	goto loc_82A20E30;
loc_82A20E54:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// beq cr6,0x82a20e6c
	if (cr6.eq) goto loc_82A20E6C;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
loc_82A20E6C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20E70:
	// lwz r3,-22660(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20E78;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20E84"))) PPC_WEAK_FUNC(sub_82A20E84);
PPC_FUNC_IMPL(__imp__sub_82A20E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20E88"))) PPC_WEAK_FUNC(sub_82A20E88);
PPC_FUNC_IMPL(__imp__sub_82A20E88) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20EB4;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20ed0
	if (!cr6.eq) goto loc_82A20ED0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19112
	ctx.r3.s64 = ctx.r11.s64 + 19112;
loc_82A20EC4:
	// bl 0x82a219e8
	ctx.lr = 0x82A20EC8;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a20f04
	goto loc_82A20F04;
loc_82A20ED0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20ee8
	if (!cr6.eq) goto loc_82A20EE8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19072
	ctx.r3.s64 = ctx.r11.s64 + 19072;
	// b 0x82a20ec4
	goto loc_82A20EC4;
loc_82A20EE8:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// addi r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 + 116;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82a20f00
	if (cr6.eq) goto loc_82A20F00;
	// stfs f31,0(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
loc_82A20F00:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A20F04:
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20F0C;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82A20F2C"))) PPC_WEAK_FUNC(sub_82A20F2C);
PPC_FUNC_IMPL(__imp__sub_82A20F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20F30"))) PPC_WEAK_FUNC(sub_82A20F30);
PPC_FUNC_IMPL(__imp__sub_82A20F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A20F38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20F50;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a20f64
	if (!cr6.eq) goto loc_82A20F64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19236
	ctx.r3.s64 = ctx.r11.s64 + 19236;
	// b 0x82a20fa8
	goto loc_82A20FA8;
loc_82A20F64:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a20f7c
	if (!cr6.eq) goto loc_82A20F7C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19196
	ctx.r3.s64 = ctx.r11.s64 + 19196;
	// b 0x82a20fa8
	goto loc_82A20FA8;
loc_82A20F7C:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// blt cr6,0x82a20fa0
	if (cr6.lt) goto loc_82A20FA0;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bgt cr6,0x82a20fa0
	if (cr6.gt) goto loc_82A20FA0;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// stwx r29,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r29.u32);
	// b 0x82a20fb0
	goto loc_82A20FB0;
loc_82A20FA0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19152
	ctx.r3.s64 = ctx.r11.s64 + 19152;
loc_82A20FA8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20FAC;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82A20FB0:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A20FB8;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A20FC4"))) PPC_WEAK_FUNC(sub_82A20FC4);
PPC_FUNC_IMPL(__imp__sub_82A20FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A20FC8"))) PPC_WEAK_FUNC(sub_82A20FC8);
PPC_FUNC_IMPL(__imp__sub_82A20FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A20FD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A20FE8;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a21004
	if (!cr6.eq) goto loc_82A21004;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19112
	ctx.r3.s64 = ctx.r11.s64 + 19112;
loc_82A20FF8:
	// bl 0x82a219e8
	ctx.lr = 0x82A20FFC;
	sub_82A219E8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a2103c
	goto loc_82A2103C;
loc_82A21004:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2101c
	if (!cr6.eq) goto loc_82A2101C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19072
	ctx.r3.s64 = ctx.r11.s64 + 19072;
	// b 0x82a20ff8
	goto loc_82A20FF8;
loc_82A2101C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,104
	ctx.r11.u64 = ctx.r11.u64 | 104;
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwax r11,r31,r11
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32));
	// divd r11,r29,r11
	ctx.r11.s64 = PPCDivide(ctx.r29.s64, ctx.r11.s64);
	// stdx r11,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u64);
loc_82A2103C:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21044;
	sub_82A2E548(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21050"))) PPC_WEAK_FUNC(sub_82A21050);
PPC_FUNC_IMPL(__imp__sub_82A21050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A21058;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31946
	ctx.r27.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r3,-22660(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A21078;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82a21140
	if (cr6.eq) goto loc_82A21140;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82a21140
	if (cr6.eq) goto loc_82A21140;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a210a0
	if (!cr6.eq) goto loc_82A210A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19384
	ctx.r3.s64 = ctx.r11.s64 + 19384;
	// b 0x82a21148
	goto loc_82A21148;
loc_82A210A0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82a21134
	if (cr6.eq) goto loc_82A21134;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bgt cr6,0x82a21134
	if (cr6.gt) goto loc_82A21134;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a210e4
	if (!cr6.gt) goto loc_82A210E4;
	// addis r9,r31,2
	ctx.r9.s64 = ctx.r31.s64 + 131072;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// addi r9,r9,84
	ctx.r9.s64 = ctx.r9.s64 + 84;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82A210D0:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82a210d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A210D0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bge cr6,0x82a21114
	if (!cr6.lt) goto loc_82A21114;
loc_82A210E4:
	// addis r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 65536;
	// subfic r10,r11,2
	xer.ca = ctx.r11.u32 <= 2;
	ctx.r10.s64 = 2 - ctx.r11.s64;
	// addi r9,r9,-32746
	ctx.r9.s64 = ctx.r9.s64 + -32746;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// beq cr6,0x82a21114
	if (cr6.eq) goto loc_82A21114;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82A2110C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82a2110c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A2110C;
loc_82A21114:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// ori r10,r10,100
	ctx.r10.u64 = ctx.r10.u64 | 100;
	// li r29,0
	ctx.r29.s64 = 0;
	// stwx r30,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r28,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r28.u32);
	// b 0x82a21150
	goto loc_82A21150;
loc_82A21134:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19328
	ctx.r3.s64 = ctx.r11.s64 + 19328;
	// b 0x82a21148
	goto loc_82A21148;
loc_82A21140:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19288
	ctx.r3.s64 = ctx.r11.s64 + 19288;
loc_82A21148:
	// bl 0x82a219e8
	ctx.lr = 0x82A2114C;
	sub_82A219E8(ctx, base);
	// li r29,-1
	ctx.r29.s64 = -1;
loc_82A21150:
	// lwz r3,-22660(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21158;
	sub_82A2E548(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21164"))) PPC_WEAK_FUNC(sub_82A21164);
PPC_FUNC_IMPL(__imp__sub_82A21164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21168"))) PPC_WEAK_FUNC(sub_82A21168);
PPC_FUNC_IMPL(__imp__sub_82A21168) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a211b8
	if (cr6.eq) goto loc_82A211B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82a211b8
	if (!cr6.gt) goto loc_82A211B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19424
	ctx.r3.s64 = ctx.r11.s64 + 19424;
	// bl 0x82a219e8
	ctx.lr = 0x82A211B0;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a211c4
	goto loc_82A211C4;
loc_82A211B8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r31,-22664(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22664, ctx.r31.u32);
loc_82A211C4:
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

__attribute__((alias("__imp__sub_82A211D8"))) PPC_WEAK_FUNC(sub_82A211D8);
PPC_FUNC_IMPL(__imp__sub_82A211D8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A211FC;
	sub_82A2E4B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a20588
	ctx.lr = 0x82A21204;
	sub_82A20588(ctx, base);
	// lwz r11,-22660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A21214;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A21230"))) PPC_WEAK_FUNC(sub_82A21230);
PPC_FUNC_IMPL(__imp__sub_82A21230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21238;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a1f588
	ctx.lr = 0x82A21244;
	sub_82A1F588(ctx, base);
	// addis r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 131072;
	// addi r29,r29,248
	ctx.r29.s64 = ctx.r29.s64 + 248;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21378
	if (!cr6.eq) goto loc_82A21378;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// addi r30,r30,56
	ctx.r30.s64 = ctx.r30.s64 + 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82a21298
	if (!cr6.eq) goto loc_82A21298;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// ori r10,r10,60
	ctx.r10.u64 = ctx.r10.u64 | 60;
	// lfsx f0,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a212a0
	if (cr6.eq) goto loc_82A212A0;
loc_82A21298:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f628
	ctx.lr = 0x82A212A0;
	sub_82A1F628(ctx, base);
loc_82A212A0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A212AC;
	sub_82A1F6E8(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r11,r11,252
	ctx.r11.u64 = ctx.r11.u64 | 252;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a212fc
	if (!cr6.eq) goto loc_82A212FC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r9,15
	ctx.r9.s64 = 15;
	// ori r8,r11,100
	ctx.r8.u64 = ctx.r11.u64 | 100;
	// divw r11,r10,r9
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a212f4
	if (!cr6.lt) goto loc_82A212F4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A212F4:
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a21378
	if (cr6.lt) goto loc_82A21378;
loc_82A212FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a209b0
	ctx.lr = 0x82A21304;
	sub_82A209B0(ctx, base);
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21328;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21370
	if (!cr6.eq) goto loc_82A21370;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a21370
	if (cr6.eq) goto loc_82A21370;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21360;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,48
	ctx.r11.u64 = ctx.r11.u64 | 48;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_82A21370:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A21378:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21384"))) PPC_WEAK_FUNC(sub_82A21384);
PPC_FUNC_IMPL(__imp__sub_82A21384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21388"))) PPC_WEAK_FUNC(sub_82A21388);
PPC_FUNC_IMPL(__imp__sub_82A21388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A21390;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a1f6e8
	ctx.lr = 0x82A213A0;
	sub_82A1F6E8(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x82a213b8
	if (!cr6.gt) goto loc_82A213B8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a209b0
	ctx.lr = 0x82A213B8;
	sub_82A209B0(ctx, base);
loc_82A213B8:
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// ori r28,r11,8
	ctx.r28.u64 = ctx.r11.u64 | 8;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21444
	if (!cr6.eq) goto loc_82A21444;
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r29,r31,r28
	ctx.r29.u64 = ctx.r31.u64 + ctx.r28.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A213F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2147c
	if (!cr6.eq) goto loc_82A2147C;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2147c
	if (cr6.eq) goto loc_82A2147C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,76(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82a2147c
	goto loc_82A2147C;
loc_82A21444:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,248
	ctx.r11.u64 = ctx.r11.u64 | 248;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2147c
	if (cr6.eq) goto loc_82A2147C;
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,-26968(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26968);
	// lwz r11,80(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21478;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_82A2147C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,112
	ctx.r11.u64 = ctx.r11.u64 | 112;
	// ori r10,r10,56
	ctx.r10.u64 = ctx.r10.u64 | 56;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82a214bc
	if (!cr6.eq) goto loc_82A214BC;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// ori r10,r10,60
	ctx.r10.u64 = ctx.r10.u64 | 60;
	// lfsx f0,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82a214c4
	if (cr6.eq) goto loc_82A214C4;
loc_82A214BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f628
	ctx.lr = 0x82A214C4;
	sub_82A1F628(ctx, base);
loc_82A214C4:
	// addis r30,r31,2
	ctx.r30.s64 = ctx.r31.s64 + 131072;
	// addi r30,r30,252
	ctx.r30.s64 = ctx.r30.s64 + 252;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a21530
	if (cr6.eq) goto loc_82A21530;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bgt cr6,0x82a21530
	if (cr6.gt) goto loc_82A21530;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 | 52;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a214fc
	if (!cr6.eq) goto loc_82A214FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1fec0
	ctx.lr = 0x82A214FC;
	sub_82A1FEC0(ctx, base);
loc_82A214FC:
	// lwzx r3,r31,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r28.u32);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a21530
	if (!cr6.eq) goto loc_82A21530;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82A21530:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2153C"))) PPC_WEAK_FUNC(sub_82A2153C);
PPC_FUNC_IMPL(__imp__sub_82A2153C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21540"))) PPC_WEAK_FUNC(sub_82A21540);
PPC_FUNC_IMPL(__imp__sub_82A21540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A21548;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2156C;
	sub_82A2E4B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a21580
	if (!cr6.eq) goto loc_82A21580;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19632
	ctx.r3.s64 = ctx.r11.s64 + 19632;
	// b 0x82a21630
	goto loc_82A21630;
loc_82A21580:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21598
	if (!cr6.eq) goto loc_82A21598;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19592
	ctx.r3.s64 = ctx.r11.s64 + 19592;
	// b 0x82a21630
	goto loc_82A21630;
loc_82A21598:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a21628
	if (cr6.lt) goto loc_82A21628;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bgt cr6,0x82a21628
	if (cr6.gt) goto loc_82A21628;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// blt cr6,0x82a21628
	if (cr6.lt) goto loc_82A21628;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bgt cr6,0x82a21628
	if (cr6.gt) goto loc_82A21628;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82a215d4
	if (cr6.gt) goto loc_82A215D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82a215f0
	goto loc_82A215F0;
loc_82A215D4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,17960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17960);
	ctx.f0.f64 = double(temp.f32);
	// lfd f1,17952(r10)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r10.u32 + 17952);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A215EC;
	sub_82A111C0(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
loc_82A215F0:
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-32736
	ctx.r11.s64 = ctx.r11.s64 + -32736;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, temp.u32);
	// bl 0x82a20028
	ctx.lr = 0x82A21610;
	sub_82A20028(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a200f8
	ctx.lr = 0x82A21618;
	sub_82A200F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f780
	ctx.lr = 0x82A21620;
	sub_82A1F780(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a21638
	goto loc_82A21638;
loc_82A21628:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19548
	ctx.r3.s64 = ctx.r11.s64 + 19548;
loc_82A21630:
	// bl 0x82a219e8
	ctx.lr = 0x82A21634;
	sub_82A219E8(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82A21638:
	// lwz r3,-22660(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -22660);
	// bl 0x82a2e548
	ctx.lr = 0x82A21640;
	sub_82A2E548(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21650"))) PPC_WEAK_FUNC(sub_82A21650);
PPC_FUNC_IMPL(__imp__sub_82A21650) {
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
	ctx.lr = 0x82A21658;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2167c
	if (!cr6.eq) goto loc_82A2167C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19780
	ctx.r3.s64 = ctx.r11.s64 + 19780;
loc_82A21670:
	// bl 0x82a219e8
	ctx.lr = 0x82A21674;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a21988
	goto loc_82A21988;
loc_82A2167C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-22648
	ctx.r30.s64 = ctx.r11.s64 + -22648;
	// stw r29,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r29.u32);
	// lwz r11,-22648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a216c8
	if (!cr6.eq) goto loc_82A216C8;
	// lwz r3,-8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a216b4
	if (!cr6.eq) goto loc_82A216B4;
	// bl 0x82a0f578
	ctx.lr = 0x82A216A8;
	sub_82A0F578(ctx, base);
	// stw r3,-8(r30)
	PPC_STORE_U32(ctx.r30.u32 + -8, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a216ec
	if (cr0.eq) goto loc_82A216EC;
loc_82A216B4:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,8
	ctx.r4.s64 = 8;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// bl 0x82a0dfc8
	ctx.lr = 0x82A216C4;
	sub_82A0DFC8(ctx, base);
	// b 0x82a216e0
	goto loc_82A216E0;
loc_82A216C8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r4,r4,304
	ctx.r4.u64 = ctx.r4.u64 | 304;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A216E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A216E0:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a216f8
	if (!cr6.eq) goto loc_82A216F8;
loc_82A216EC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,19740
	ctx.r3.s64 = ctx.r11.s64 + 19740;
	// b 0x82a21670
	goto loc_82A21670;
loc_82A216F8:
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,304
	ctx.r5.u64 = ctx.r5.u64 | 304;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2170C;
	sub_82A0FBE0(ctx, base);
	// lwz r3,-24(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r27,r11,8
	ctx.r27.u64 = ctx.r11.u64 | 8;
	// li r26,1
	ctx.r26.s64 = 1;
	// li r24,2
	ctx.r24.s64 = 2;
	// li r25,16
	ctx.r25.s64 = 16;
	// ori r28,r10,48000
	ctx.r28.u64 = ctx.r10.u64 | 48000;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21884
	if (cr6.eq) goto loc_82A21884;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lwz r9,-16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r8,18
	ctx.r8.s64 = 18;
	// ori r10,r10,60928
	ctx.r10.u64 = ctx.r10.u64 | 60928;
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// stw r29,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r29.u32);
	// sth r29,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r29.u16);
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// sth r8,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r8.u16);
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// sth r26,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r26.u16);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// sth r24,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r24.u16);
	// sth r25,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r25.u16);
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// sth r7,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r7.u16);
	// beq cr6,0x82a217a0
	if (cr6.eq) goto loc_82A217A0;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// b 0x82a217a8
	goto loc_82A217A8;
loc_82A217A0:
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
loc_82A217A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82a21884
	if (!cr6.gt) goto loc_82A21884;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f1,19736(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19736);
	ctx.f1.f64 = double(temp.f32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r4,r31,r27
	ctx.r4.u64 = ctx.r31.u64 + ctx.r27.u64;
	// lwz r6,-20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bge 0x82a2182c
	if (!cr0.lt) goto loc_82A2182C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,-22968
	ctx.r31.s64 = ctx.r11.s64 + -22968;
	// addi r5,r10,19672
	ctx.r5.s64 = ctx.r10.s64 + 19672;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da78
	ctx.lr = 0x82A21824;
	sub_82A2DA78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a21670
	goto loc_82A21670;
loc_82A2182C:
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21840;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21854;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,192
	ctx.r3.s64 = ctx.r3.s64 + 192;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21868;
	sub_82A0FBE0(ctx, base);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,200
	ctx.r3.s64 = ctx.r3.s64 + 200;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2187C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a1f780
	ctx.lr = 0x82A21884;
	sub_82A1F780(ctx, base);
loc_82A21884:
	// lwzx r11,r31,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r11,r11,288
	ctx.r11.u64 = ctx.r11.u64 | 288;
	// ori r10,r10,292
	ctx.r10.u64 = ctx.r10.u64 | 292;
	// ori r9,r9,296
	ctx.r9.u64 = ctx.r9.u64 | 296;
	// ori r8,r8,300
	ctx.r8.u64 = ctx.r8.u64 | 300;
	// beq cr6,0x82a218d8
	if (cr6.eq) goto loc_82A218D8;
	// lis r7,-32094
	ctx.r7.s64 = -2103312384;
	// lis r6,-32094
	ctx.r6.s64 = -2103312384;
	// addi r7,r7,-2680
	ctx.r7.s64 = ctx.r7.s64 + -2680;
	// lis r5,-32094
	ctx.r5.s64 = -2103312384;
	// lis r4,-32015
	ctx.r4.s64 = -2098135040;
	// stwx r7,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r6,r6,4656
	ctx.r6.s64 = ctx.r6.s64 + 4656;
	// addi r5,r5,5000
	ctx.r5.s64 = ctx.r5.s64 + 5000;
	// addi r11,r4,-17128
	ctx.r11.s64 = ctx.r4.s64 + -17128;
	// b 0x82a218fc
	goto loc_82A218FC;
loc_82A218D8:
	// lis r7,-32015
	ctx.r7.s64 = -2098135040;
	// lis r6,-32094
	ctx.r6.s64 = -2103312384;
	// addi r7,r7,-17128
	ctx.r7.s64 = ctx.r7.s64 + -17128;
	// lis r5,-32094
	ctx.r5.s64 = -2103312384;
	// lis r4,-32015
	ctx.r4.s64 = -2098135040;
	// stwx r7,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r6,r6,640
	ctx.r6.s64 = ctx.r6.s64 + 640;
	// addi r5,r5,944
	ctx.r5.s64 = ctx.r5.s64 + 944;
	// addi r11,r4,-17128
	ctx.r11.s64 = ctx.r4.s64 + -17128;
loc_82A218FC:
	// stwx r5,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r5.u32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// stwx r6,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r6.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// stwx r11,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r11.u32);
	// ori r9,r9,56
	ctx.r9.u64 = ctx.r9.u64 | 56;
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r8,r8,112
	ctx.r8.u64 = ctx.r8.u64 | 112;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// stwx r28,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r28.u32);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// stwx r24,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r24.u32);
	// lis r5,2
	ctx.r5.s64 = 131072;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// stwx r28,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r28.u32);
	// ori r11,r11,80
	ctx.r11.u64 = ctx.r11.u64 | 80;
	// ori r7,r7,60
	ctx.r7.u64 = ctx.r7.u64 | 60;
	// ori r6,r6,116
	ctx.r6.u64 = ctx.r6.u64 | 116;
	// ori r5,r5,64
	ctx.r5.u64 = ctx.r5.u64 | 64;
	// ori r10,r4,104
	ctx.r10.u64 = ctx.r4.u64 | 104;
	// lfs f0,19276(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,512
	ctx.r8.s64 = 512;
	// stfsx f0,r31,r7
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, temp.u32);
	// clrldi r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 & 0x7FFFFFFFFFFFFFFF;
	// stfsx f0,r31,r6
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, temp.u32);
	// stwx r25,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r25.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stdx r9,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u64);
	// stwx r8,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u32);
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
loc_82A21988:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21990"))) PPC_WEAK_FUNC(sub_82A21990);
PPC_FUNC_IMPL(__imp__sub_82A21990) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-22660(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A219B4;
	sub_82A2E4B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a21650
	ctx.lr = 0x82A219BC;
	sub_82A21650(ctx, base);
	// lwz r11,-22660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -22660);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A219CC;
	sub_82A2E548(ctx, base);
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

__attribute__((alias("__imp__sub_82A219E8"))) PPC_WEAK_FUNC(sub_82A219E8);
PPC_FUNC_IMPL(__imp__sub_82A219E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,-22624
	ctx.r11.s64 = ctx.r11.s64 + -22624;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// lwz r11,-26964(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26964);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82A21A14"))) PPC_WEAK_FUNC(sub_82A21A14);
PPC_FUNC_IMPL(__imp__sub_82A21A14) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21A18"))) PPC_WEAK_FUNC(sub_82A21A18);
PPC_FUNC_IMPL(__imp__sub_82A21A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,-22632
	ctx.r11.s64 = ctx.r11.s64 + -22632;
	// addi r10,r10,19896
	ctx.r10.s64 = ctx.r10.s64 + 19896;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r4,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
	// bne cr6,0x82a21a4c
	if (!cr6.eq) goto loc_82A21A4C;
	// lis r10,-32031
	ctx.r10.s64 = -2099183616;
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// addi r10,r10,3728
	ctx.r10.s64 = ctx.r10.s64 + 3728;
	// stw r10,-26964(r11)
	PPC_STORE_U32(ctx.r11.u32 + -26964, ctx.r10.u32);
	// blr 
	return;
loc_82A21A4C:
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// stw r3,-26964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -26964, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21A58"))) PPC_WEAK_FUNC(sub_82A21A58);
PPC_FUNC_IMPL(__imp__sub_82A21A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-22616
	ctx.r31.s64 = ctx.r11.s64 + -22616;
	// addi r8,r31,1408
	ctx.r8.s64 = ctx.r31.s64 + 1408;
loc_82A21A74:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a21a74
	if (!cr0.eq) goto loc_82A21A74;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a21ab0
	if (!cr6.eq) goto loc_82A21AB0;
	// bl 0x82a204f0
	ctx.lr = 0x82A21AA0;
	sub_82A204F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1408
	ctx.r5.s64 = 1408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21AB0;
	sub_82A0FBE0(ctx, base);
loc_82A21AB0:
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

__attribute__((alias("__imp__sub_82A21AC4"))) PPC_WEAK_FUNC(sub_82A21AC4);
PPC_FUNC_IMPL(__imp__sub_82A21AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21AC8"))) PPC_WEAK_FUNC(sub_82A21AC8);
PPC_FUNC_IMPL(__imp__sub_82A21AC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A21AD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r10,r11,-22616
	ctx.r10.s64 = ctx.r11.s64 + -22616;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A21AEC:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a21b10
	if (cr6.eq) goto loc_82A21B10;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// addi r8,r10,1408
	ctx.r8.s64 = ctx.r10.s64 + 1408;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a21aec
	if (cr6.lt) goto loc_82A21AEC;
loc_82A21B10:
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// beq cr6,0x82a21b8c
	if (cr6.eq) goto loc_82A21B8C;
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A21B28;
	sub_82A0FBE0(ctx, base);
	// addi r31,r29,36
	ctx.r31.s64 = ctx.r29.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a21990
	ctx.lr = 0x82A21B34;
	sub_82A21990(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a21b8c
	if (cr0.lt) goto loc_82A21B8C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21b8c
	if (cr6.eq) goto loc_82A21B8C;
	// li r6,8224
	ctx.r6.s64 = 8224;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a21050
	ctx.lr = 0x82A21B58;
	sub_82A21050(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a21b78
	if (!cr6.gt) goto loc_82A21B78;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r10,r29,24
	ctx.r10.s64 = ctx.r29.s64 + 24;
loc_82A21B6C:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a21b6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A21B6C;
loc_82A21B78:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82a21b90
	goto loc_82A21B90;
loc_82A21B8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A21B90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21B98"))) PPC_WEAK_FUNC(sub_82A21B98);
PPC_FUNC_IMPL(__imp__sub_82A21B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BA8"))) PPC_WEAK_FUNC(sub_82A21BA8);
PPC_FUNC_IMPL(__imp__sub_82A21BA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BAC"))) PPC_WEAK_FUNC(sub_82A21BAC);
PPC_FUNC_IMPL(__imp__sub_82A21BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21BB0"))) PPC_WEAK_FUNC(sub_82A21BB0);
PPC_FUNC_IMPL(__imp__sub_82A21BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BC8"))) PPC_WEAK_FUNC(sub_82A21BC8);
PPC_FUNC_IMPL(__imp__sub_82A21BC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BCC"))) PPC_WEAK_FUNC(sub_82A21BCC);
PPC_FUNC_IMPL(__imp__sub_82A21BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21BD0"))) PPC_WEAK_FUNC(sub_82A21BD0);
PPC_FUNC_IMPL(__imp__sub_82A21BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82a21be8
	if (!cr6.eq) goto loc_82A21BE8;
	// b 0x82a206a8
	sub_82A206A8(ctx, base);
	return;
loc_82A21BE8:
	// b 0x82a20750
	sub_82A20750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21BEC"))) PPC_WEAK_FUNC(sub_82A21BEC);
PPC_FUNC_IMPL(__imp__sub_82A21BEC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21BF0"))) PPC_WEAK_FUNC(sub_82A21BF0);
PPC_FUNC_IMPL(__imp__sub_82A21BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21BF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21c38
	if (cr6.eq) goto loc_82A21C38;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82a20c88
	ctx.lr = 0x82A21C1C;
	sub_82A20C88(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82a20c00
	ctx.lr = 0x82A21C28;
	sub_82A20C00(ctx, base);
	// ld r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
loc_82A21C38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21C40"))) PPC_WEAK_FUNC(sub_82A21C40);
PPC_FUNC_IMPL(__imp__sub_82A21C40) {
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
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A21C64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r3,r3,31,1,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21C78"))) PPC_WEAK_FUNC(sub_82A21C78);
PPC_FUNC_IMPL(__imp__sub_82A21C78) {
	PPC_FUNC_PROLOGUE();
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21C84"))) PPC_WEAK_FUNC(sub_82A21C84);
PPC_FUNC_IMPL(__imp__sub_82A21C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21C88"))) PPC_WEAK_FUNC(sub_82A21C88);
PPC_FUNC_IMPL(__imp__sub_82A21C88) {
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
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21cc0
	if (cr6.eq) goto loc_82A21CC0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20b80
	ctx.lr = 0x82A21CB0;
	sub_82A20B80(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a21cc0
	if (!cr6.eq) goto loc_82A21CC0;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82A21CC0:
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

__attribute__((alias("__imp__sub_82A21CD8"))) PPC_WEAK_FUNC(sub_82A21CD8);
PPC_FUNC_IMPL(__imp__sub_82A21CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A21CE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-22616
	ctx.r30.s64 = ctx.r11.s64 + -22616;
	// addi r31,r30,36
	ctx.r31.s64 = ctx.r30.s64 + 36;
loc_82A21CF4:
	// lwz r11,-36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a21d14
	if (cr6.eq) goto loc_82A21D14;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21d10
	if (cr6.eq) goto loc_82A21D10;
	// bl 0x82a208d8
	ctx.lr = 0x82A21D10;
	sub_82A208D8(ctx, base);
loc_82A21D10:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82A21D14:
	// addi r31,r31,44
	ctx.r31.s64 = ctx.r31.s64 + 44;
	// addi r11,r30,1444
	ctx.r11.s64 = ctx.r30.s64 + 1444;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a21cf4
	if (cr6.lt) goto loc_82A21CF4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82a21d30
	if (!cr6.gt) goto loc_82A21D30;
	// bl 0x82a1ffc0
	ctx.lr = 0x82A21D30;
	sub_82A1FFC0(ctx, base);
loc_82A21D30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D38"))) PPC_WEAK_FUNC(sub_82A21D38);
PPC_FUNC_IMPL(__imp__sub_82A21D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20f30
	sub_82A20F30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D48"))) PPC_WEAK_FUNC(sub_82A21D48);
PPC_FUNC_IMPL(__imp__sub_82A21D48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21D4C"))) PPC_WEAK_FUNC(sub_82A21D4C);
PPC_FUNC_IMPL(__imp__sub_82A21D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21D50"))) PPC_WEAK_FUNC(sub_82A21D50);
PPC_FUNC_IMPL(__imp__sub_82A21D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20e00
	sub_82A20E00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21D60"))) PPC_WEAK_FUNC(sub_82A21D60);
PPC_FUNC_IMPL(__imp__sub_82A21D60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21D64"))) PPC_WEAK_FUNC(sub_82A21D64);
PPC_FUNC_IMPL(__imp__sub_82A21D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A21D68"))) PPC_WEAK_FUNC(sub_82A21D68);
PPC_FUNC_IMPL(__imp__sub_82A21D68) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,100
	ctx.r11.s64 = ctx.r4.s64 * 100;
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// beq cr6,0x82a21dec
	if (cr6.eq) goto loc_82A21DEC;
	// extsw r11,r5
	ctx.r11.s64 = ctx.r5.s32;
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
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,20148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20148);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfd f1,5456(r11)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + 5456);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,20144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmadds f2,f12,f13,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f0.f64));
	// bl 0x82a111c0
	ctx.lr = 0x82A21DE0;
	sub_82A111C0(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x82a20e88
	ctx.lr = 0x82A21DEC;
	sub_82A20E88(ctx, base);
loc_82A21DEC:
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

__attribute__((alias("__imp__sub_82A21E00"))) PPC_WEAK_FUNC(sub_82A21E00);
PPC_FUNC_IMPL(__imp__sub_82A21E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,100
	ctx.r11.s64 = 100;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a21e18
	if (cr6.eq) goto loc_82A21E18;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
loc_82A21E18:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21E38"))) PPC_WEAK_FUNC(sub_82A21E38);
PPC_FUNC_IMPL(__imp__sub_82A21E38) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a21e84
	if (cr6.eq) goto loc_82A21E84;
	// extsw r11,r4
	ctx.r11.s64 = ctx.r4.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82a201c0
	ctx.lr = 0x82A21E84;
	sub_82A201C0(ctx, base);
loc_82A21E84:
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82A21EA0"))) PPC_WEAK_FUNC(sub_82A21EA0);
PPC_FUNC_IMPL(__imp__sub_82A21EA0) {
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,5
	ctx.r11.s64 = ctx.r4.s64 + 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a21fc8
	if (!cr6.eq) goto loc_82A21FC8;
	// addi r11,r5,15
	ctx.r11.s64 = ctx.r5.s64 + 15;
	// addi r10,r5,-15
	ctx.r10.s64 = ctx.r5.s64 + -15;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// srawi r8,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 31;
	// srawi r7,r5,31
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r5.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// xor r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r8.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// xor r6,r5,r7
	ctx.r6.u64 = ctx.r5.u64 ^ ctx.r7.u64;
	// subf r9,r8,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r10,r7,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r7.s64;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// blt cr6,0x82a21f14
	if (cr6.lt) goto loc_82A21F14;
	// li r11,15
	ctx.r11.s64 = 15;
loc_82A21F14:
	// cmpwi cr6,r9,15
	cr6.compare<int32_t>(ctx.r9.s32, 15, xer);
	// blt cr6,0x82a21f20
	if (cr6.lt) goto loc_82A21F20;
	// li r9,15
	ctx.r9.s64 = 15;
loc_82A21F20:
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// blt cr6,0x82a21f2c
	if (cr6.lt) goto loc_82A21F2C;
	// li r10,15
	ctx.r10.s64 = 15;
loc_82A21F2C:
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r8,20056
	ctx.r8.s64 = ctx.r8.s64 + 20056;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfsx f31,r9,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f31.f64 = double(temp.f32);
	// lfsx f30,r10,r8
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f30.f64 = double(temp.f32);
	// lfsx f1,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a21540
	ctx.lr = 0x82A21F5C;
	sub_82A21540(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21F70;
	sub_82A21540(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21F84;
	sub_82A21540(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f31,17976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FA0;
	sub_82A21540(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FB4;
	sub_82A21540(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A21FC8;
	sub_82A21540(ctx, base);
loc_82A21FC8:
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

__attribute__((alias("__imp__sub_82A21FE8"))) PPC_WEAK_FUNC(sub_82A21FE8);
PPC_FUNC_IMPL(__imp__sub_82A21FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a20b08
	sub_82A20B08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A21FF8"))) PPC_WEAK_FUNC(sub_82A21FF8);
PPC_FUNC_IMPL(__imp__sub_82A21FF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A21FFC"))) PPC_WEAK_FUNC(sub_82A21FFC);
PPC_FUNC_IMPL(__imp__sub_82A21FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22000"))) PPC_WEAK_FUNC(sub_82A22000);
PPC_FUNC_IMPL(__imp__sub_82A22000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82a22010
	if (cr6.eq) goto loc_82A22010;
	// b 0x82a207e8
	sub_82A207E8(ctx, base);
	return;
loc_82A22010:
	// b 0x82a20860
	sub_82A20860(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22014"))) PPC_WEAK_FUNC(sub_82A22014);
PPC_FUNC_IMPL(__imp__sub_82A22014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22018"))) PPC_WEAK_FUNC(sub_82A22018);
PPC_FUNC_IMPL(__imp__sub_82A22018) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2206c
	if (cr6.eq) goto loc_82A2206C;
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,20120
	ctx.r10.s64 = ctx.r10.s64 + 20120;
	// lfs f0,20152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20152);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82a21540
	ctx.lr = 0x82A2206C;
	sub_82A21540(ctx, base);
loc_82A2206C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22088"))) PPC_WEAK_FUNC(sub_82A22088);
PPC_FUNC_IMPL(__imp__sub_82A22088) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22144
	if (cr6.eq) goto loc_82A22144;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,17976(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17976);
	ctx.f31.f64 = double(temp.f32);
loc_82A220C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220D4;
	sub_82A21540(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220E8;
	sub_82A21540(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A220FC;
	sub_82A21540(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22110;
	sub_82A21540(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22124;
	sub_82A21540(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a21540
	ctx.lr = 0x82A22138;
	sub_82A21540(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82a220c0
	if (cr6.lt) goto loc_82A220C0;
loc_82A22144:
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

__attribute__((alias("__imp__sub_82A22160"))) PPC_WEAK_FUNC(sub_82A22160);
PPC_FUNC_IMPL(__imp__sub_82A22160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// bl 0x82a20d68
	ctx.lr = 0x82A22180;
	sub_82A20D68(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22198;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r10,r3,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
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

__attribute__((alias("__imp__sub_82A221B8"))) PPC_WEAK_FUNC(sub_82A221B8);
PPC_FUNC_IMPL(__imp__sub_82A221B8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x82a20fc8
	sub_82A20FC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A221C0"))) PPC_WEAK_FUNC(sub_82A221C0);
PPC_FUNC_IMPL(__imp__sub_82A221C0) {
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
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a221e4
	if (cr6.eq) goto loc_82A221E4;
	// bl 0x82a20750
	ctx.lr = 0x82A221E4;
	sub_82A20750(ctx, base);
loc_82A221E4:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a221fc
	if (cr6.eq) goto loc_82A221FC;
	// bl 0x82a211d8
	ctx.lr = 0x82A221F4;
	sub_82A211D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82A221FC:
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2220C;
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

__attribute__((alias("__imp__sub_82A22220"))) PPC_WEAK_FUNC(sub_82A22220);
PPC_FUNC_IMPL(__imp__sub_82A22220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-22616
	ctx.r30.s64 = ctx.r11.s64 + -22616;
	// addi r8,r30,1408
	ctx.r8.s64 = ctx.r30.s64 + 1408;
loc_82A22240:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a22240
	if (!cr0.eq) goto loc_82A22240;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a222a4
	if (!cr6.eq) goto loc_82A222A4;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A2226C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a22280
	if (cr6.eq) goto loc_82A22280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a221c0
	ctx.lr = 0x82A22280;
	sub_82A221C0(ctx, base);
loc_82A22280:
	// addi r31,r31,44
	ctx.r31.s64 = ctx.r31.s64 + 44;
	// addi r11,r30,1408
	ctx.r11.s64 = ctx.r30.s64 + 1408;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2226c
	if (cr6.lt) goto loc_82A2226C;
	// bl 0x82a1fbb8
	ctx.lr = 0x82A22294;
	sub_82A1FBB8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1408
	ctx.r5.s64 = 1408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A222A4;
	sub_82A0FBE0(ctx, base);
loc_82A222A4:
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

__attribute__((alias("__imp__sub_82A222BC"))) PPC_WEAK_FUNC(sub_82A222BC);
PPC_FUNC_IMPL(__imp__sub_82A222BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A222C0"))) PPC_WEAK_FUNC(sub_82A222C0);
PPC_FUNC_IMPL(__imp__sub_82A222C0) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-21160(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21160);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-21160(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21160, ctx.r11.u32);
	// lwz r11,-21160(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21160);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a22324
	if (!cr6.eq) goto loc_82A22324;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r31,r9,-21204
	ctx.r31.s64 = ctx.r9.s64 + -21204;
	// stw r11,-21168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21168, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82A2230C;
	sub_82A2E340(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a22324
	if (!cr0.eq) goto loc_82A22324;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20228
	ctx.r3.s64 = ctx.r11.s64 + 20228;
	// bl 0x82a219e8
	ctx.lr = 0x82A22324;
	sub_82A219E8(ctx, base);
loc_82A22324:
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

__attribute__((alias("__imp__sub_82A22338"))) PPC_WEAK_FUNC(sub_82A22338);
PPC_FUNC_IMPL(__imp__sub_82A22338) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-21160
	ctx.r31.s64 = ctx.r11.s64 + -21160;
	// lwz r11,-21160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21160);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2238c
	if (!cr6.eq) goto loc_82A2238C;
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a22380
	if (cr6.eq) goto loc_82A22380;
	// bl 0x82a2e420
	ctx.lr = 0x82A22378;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
loc_82A22380:
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-21168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21168, ctx.r11.u32);
loc_82A2238C:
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

__attribute__((alias("__imp__sub_82A223A0"))) PPC_WEAK_FUNC(sub_82A223A0);
PPC_FUNC_IMPL(__imp__sub_82A223A0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,-21172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21172);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A223B8;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a223cc
	if (!cr0.lt) goto loc_82A223CC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20280
	ctx.r3.s64 = ctx.r11.s64 + 20280;
	// bl 0x82a219e8
	ctx.lr = 0x82A223CC;
	sub_82A219E8(ctx, base);
loc_82A223CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A223DC"))) PPC_WEAK_FUNC(sub_82A223DC);
PPC_FUNC_IMPL(__imp__sub_82A223DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A223E0"))) PPC_WEAK_FUNC(sub_82A223E0);
PPC_FUNC_IMPL(__imp__sub_82A223E0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,-21172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21172);
	// bl 0x82a2e548
	ctx.lr = 0x82A223F8;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2240c
	if (!cr0.lt) goto loc_82A2240C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20376
	ctx.r3.s64 = ctx.r11.s64 + 20376;
	// bl 0x82a219e8
	ctx.lr = 0x82A2240C;
	sub_82A219E8(ctx, base);
loc_82A2240C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2241C"))) PPC_WEAK_FUNC(sub_82A2241C);
PPC_FUNC_IMPL(__imp__sub_82A2241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22420"))) PPC_WEAK_FUNC(sub_82A22420);
PPC_FUNC_IMPL(__imp__sub_82A22420) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-21148
	ctx.r11.s64 = ctx.r11.s64 + -21148;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a2247c
	if (cr6.eq) goto loc_82A2247C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A22458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,-20172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20172);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a22470
	if (!cr6.eq) goto loc_82A22470;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r31,-20168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20168, ctx.r31.u32);
loc_82A22470:
	// lwz r10,-20172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20172);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,-20172(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20172, ctx.r10.u32);
loc_82A2247C:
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

__attribute__((alias("__imp__sub_82A22490"))) PPC_WEAK_FUNC(sub_82A22490);
PPC_FUNC_IMPL(__imp__sub_82A22490) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a22420
	sub_82A22420(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22498"))) PPC_WEAK_FUNC(sub_82A22498);
PPC_FUNC_IMPL(__imp__sub_82A22498) {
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
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-30880
	ctx.r31.s64 = ctx.r11.s64 + -30880;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A224E8;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a2dac0
	ctx.lr = 0x82A22508;
	sub_82A2DAC0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22530
	if (cr6.eq) goto loc_82A22530;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A22530;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A22530:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A22538;
	sub_82A219E8(ctx, base);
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

__attribute__((alias("__imp__sub_82A22550"))) PPC_WEAK_FUNC(sub_82A22550);
PPC_FUNC_IMPL(__imp__sub_82A22550) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2258c
	if (!cr6.eq) goto loc_82A2258C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r10,r11,-20536
	ctx.r10.s64 = ctx.r11.s64 + -20536;
	// lwz r11,-20536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20536);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22588;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a225d4
	goto loc_82A225D4;
loc_82A2258C:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r31,r11,-30880
	ctx.r31.s64 = ctx.r11.s64 + -30880;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A225A4;
	sub_82A2D9E8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-20536
	ctx.r11.s64 = ctx.r11.s64 + -20536;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a225cc
	if (cr6.eq) goto loc_82A225CC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A225CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A225CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a219e8
	ctx.lr = 0x82A225D4;
	sub_82A219E8(ctx, base);
loc_82A225D4:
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

__attribute__((alias("__imp__sub_82A225E8"))) PPC_WEAK_FUNC(sub_82A225E8);
PPC_FUNC_IMPL(__imp__sub_82A225E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-21148
	ctx.r10.s64 = ctx.r11.s64 + -21148;
	// stw r3,-21148(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21148, ctx.r3.u32);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A225FC"))) PPC_WEAK_FUNC(sub_82A225FC);
PPC_FUNC_IMPL(__imp__sub_82A225FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22600"))) PPC_WEAK_FUNC(sub_82A22600);
PPC_FUNC_IMPL(__imp__sub_82A22600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-21140
	ctx.r10.s64 = ctx.r11.s64 + -21140;
	// stw r3,-21140(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21140, ctx.r3.u32);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22614"))) PPC_WEAK_FUNC(sub_82A22614);
PPC_FUNC_IMPL(__imp__sub_82A22614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22618"))) PPC_WEAK_FUNC(sub_82A22618);
PPC_FUNC_IMPL(__imp__sub_82A22618) {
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
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r11,-30912
	ctx.r3.s64 = ctx.r11.s64 + -30912;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2263C;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-31863
	ctx.r9.s64 = -2088173568;
	// addi r31,r10,-21152
	ctx.r31.s64 = ctx.r10.s64 + -21152;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-30624
	ctx.r9.s64 = ctx.r9.s64 + -30624;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82A2267C:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a2267c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A2267C;
	// addi r3,r31,624
	ctx.r3.s64 = ctx.r31.s64 + 624;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A22698;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,576
	ctx.r5.s64 = 576;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A226A8;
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

__attribute__((alias("__imp__sub_82A226BC"))) PPC_WEAK_FUNC(sub_82A226BC);
PPC_FUNC_IMPL(__imp__sub_82A226BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A226C0"))) PPC_WEAK_FUNC(sub_82A226C0);
PPC_FUNC_IMPL(__imp__sub_82A226C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A226C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r11,-20432
	ctx.r30.s64 = ctx.r11.s64 + -20432;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// addi r11,r10,20544
	ctx.r11.s64 = ctx.r10.s64 + 20544;
	// stw r11,-692(r30)
	PPC_STORE_U32(ctx.r30.u32 + -692, ctx.r11.u32);
	// lwz r11,-20176(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a22728
	if (!cr6.eq) goto loc_82A22728;
	// bl 0x82a22618
	ctx.lr = 0x82A226F4;
	sub_82A22618(ctx, base);
	// addi r29,r30,-96
	ctx.r29.s64 = ctx.r30.s64 + -96;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A226FC:
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82A22708;
	sub_82A2E340(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a2273c
	if (cr0.eq) goto loc_82A2273C;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// addi r11,r30,256
	ctx.r11.s64 = ctx.r30.s64 + 256;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a226fc
	if (cr6.lt) goto loc_82A226FC;
loc_82A22728:
	// lwz r11,-20176(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20176);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20176(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20176, ctx.r11.u32);
loc_82A22734:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82A2273C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20624
	ctx.r3.s64 = ctx.r11.s64 + 20624;
	// bl 0x82a22550
	ctx.lr = 0x82A22748;
	sub_82A22550(ctx, base);
	// b 0x82a22734
	goto loc_82A22734;
}

__attribute__((alias("__imp__sub_82A2274C"))) PPC_WEAK_FUNC(sub_82A2274C);
PPC_FUNC_IMPL(__imp__sub_82A2274C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22750"))) PPC_WEAK_FUNC(sub_82A22750);
PPC_FUNC_IMPL(__imp__sub_82A22750) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-20176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20176(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20176, ctx.r11.u32);
	// lwz r11,-20176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a227b8
	if (!cr6.eq) goto loc_82A227B8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-20536
	ctx.r30.s64 = ctx.r11.s64 + -20536;
	// addi r31,r30,8
	ctx.r31.s64 = ctx.r30.s64 + 8;
loc_82A2278C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2e420
	ctx.lr = 0x82A22794;
	sub_82A2E420(ctx, base);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2278c
	if (cr6.lt) goto loc_82A2278C;
	// bl 0x82a22618
	ctx.lr = 0x82A227AC;
	sub_82A22618(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82A227B8:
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

__attribute__((alias("__imp__sub_82A227D0"))) PPC_WEAK_FUNC(sub_82A227D0);
PPC_FUNC_IMPL(__imp__sub_82A227D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,-21152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21152);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a227ec
	if (cr6.eq) goto loc_82A227EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82A227EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,-21152(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21152, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A227F8"))) PPC_WEAK_FUNC(sub_82A227F8);
PPC_FUNC_IMPL(__imp__sub_82A227F8) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a2281c
	if (cr6.lt) goto loc_82A2281C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82a22828
	if (cr6.lt) goto loc_82A22828;
loc_82A2281C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20776
	ctx.r3.s64 = ctx.r11.s64 + 20776;
	// bl 0x82a22550
	ctx.lr = 0x82A22828;
	sub_82A22550(ctx, base);
loc_82A22828:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20528
	ctx.r11.s64 = ctx.r11.s64 + -20528;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2283C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a22850
	if (!cr0.lt) goto loc_82A22850;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20680
	ctx.r3.s64 = ctx.r11.s64 + 20680;
	// bl 0x82a219e8
	ctx.lr = 0x82A22850;
	sub_82A219E8(ctx, base);
loc_82A22850:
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

__attribute__((alias("__imp__sub_82A22864"))) PPC_WEAK_FUNC(sub_82A22864);
PPC_FUNC_IMPL(__imp__sub_82A22864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22868"))) PPC_WEAK_FUNC(sub_82A22868);
PPC_FUNC_IMPL(__imp__sub_82A22868) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82a2288c
	if (cr6.lt) goto loc_82A2288C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// blt cr6,0x82a22898
	if (cr6.lt) goto loc_82A22898;
loc_82A2288C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20952
	ctx.r3.s64 = ctx.r11.s64 + 20952;
	// bl 0x82a22550
	ctx.lr = 0x82A22898;
	sub_82A22550(ctx, base);
loc_82A22898:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20528
	ctx.r11.s64 = ctx.r11.s64 + -20528;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A228AC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a228c0
	if (!cr0.lt) goto loc_82A228C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,20856
	ctx.r3.s64 = ctx.r11.s64 + 20856;
	// bl 0x82a219e8
	ctx.lr = 0x82A228C0;
	sub_82A219E8(ctx, base);
loc_82A228C0:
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

__attribute__((alias("__imp__sub_82A228D4"))) PPC_WEAK_FUNC(sub_82A228D4);
PPC_FUNC_IMPL(__imp__sub_82A228D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A228D8"))) PPC_WEAK_FUNC(sub_82A228D8);
PPC_FUNC_IMPL(__imp__sub_82A228D8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r30,r11,-21140
	ctx.r30.s64 = ctx.r11.s64 + -21140;
	// lwz r11,-21140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22958
	if (cr6.eq) goto loc_82A22958;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,-20172(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20172);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-20172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20172, ctx.r11.u32);
	// lwz r11,-20172(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a22948
	if (!cr6.eq) goto loc_82A22948;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,-20168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20168);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// beq cr6,0x82a22940
	if (cr6.eq) goto loc_82A22940;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r4,-20168(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20168);
	// addi r3,r11,21032
	ctx.r3.s64 = ctx.r11.s64 + 21032;
	// bl 0x82a22498
	ctx.lr = 0x82A22940;
	sub_82A22498(ctx, base);
loc_82A22940:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20168(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20168, ctx.r11.u32);
loc_82A22948:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A22958:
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

__attribute__((alias("__imp__sub_82A22970"))) PPC_WEAK_FUNC(sub_82A22970);
PPC_FUNC_IMPL(__imp__sub_82A22970) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a228d8
	sub_82A228D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22978"))) PPC_WEAK_FUNC(sub_82A22978);
PPC_FUNC_IMPL(__imp__sub_82A22978) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A22980;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22998;
	sub_82A22420(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-20496
	ctx.r11.s64 = ctx.r11.s64 + -20496;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// stwx r30,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
	// stwx r29,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r29.u32);
	// bl 0x82a228d8
	ctx.lr = 0x82A229B8;
	sub_82A228D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A229C0"))) PPC_WEAK_FUNC(sub_82A229C0);
PPC_FUNC_IMPL(__imp__sub_82A229C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82A229C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a227f8
	ctx.lr = 0x82A229D8;
	sub_82A227F8(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r27,0
	ctx.r27.s64 = 0;
	// mulli r25,r30,6
	ctx.r25.s64 = ctx.r30.s64 * 6;
	// addi r26,r10,-21120
	ctx.r26.s64 = ctx.r10.s64 + -21120;
	// addi r28,r11,-30912
	ctx.r28.s64 = ctx.r11.s64 + -30912;
loc_82A229F0:
	// add r11,r25,r27
	ctx.r11.u64 = ctx.r25.u64 + ctx.r27.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22a2c
	if (cr6.eq) goto loc_82A22A2C;
	// rlwinm r31,r30,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r11.u32);
	// bctrl 
	ctx.lr = 0x82A22A20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// or r29,r3,r29
	ctx.r29.u64 = ctx.r3.u64 | ctx.r29.u64;
	// stwx r11,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r11.u32);
loc_82A22A2C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// blt cr6,0x82a229f0
	if (cr6.lt) goto loc_82A229F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22A40;
	sub_82A22868(ctx, base);
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-30624
	ctx.r10.s64 = ctx.r10.s64 + -30624;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A64"))) PPC_WEAK_FUNC(sub_82A22A64);
PPC_FUNC_IMPL(__imp__sub_82A22A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22A68"))) PPC_WEAK_FUNC(sub_82A22A68);
PPC_FUNC_IMPL(__imp__sub_82A22A68) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A70"))) PPC_WEAK_FUNC(sub_82A22A70);
PPC_FUNC_IMPL(__imp__sub_82A22A70) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A78"))) PPC_WEAK_FUNC(sub_82A22A78);
PPC_FUNC_IMPL(__imp__sub_82A22A78) {
	PPC_FUNC_PROLOGUE();
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A80"))) PPC_WEAK_FUNC(sub_82A22A80);
PPC_FUNC_IMPL(__imp__sub_82A22A80) {
	PPC_FUNC_PROLOGUE();
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A88"))) PPC_WEAK_FUNC(sub_82A22A88);
PPC_FUNC_IMPL(__imp__sub_82A22A88) {
	PPC_FUNC_PROLOGUE();
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A90"))) PPC_WEAK_FUNC(sub_82A22A90);
PPC_FUNC_IMPL(__imp__sub_82A22A90) {
	PPC_FUNC_PROLOGUE();
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22A98"))) PPC_WEAK_FUNC(sub_82A22A98);
PPC_FUNC_IMPL(__imp__sub_82A22A98) {
	PPC_FUNC_PROLOGUE();
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22AA0"))) PPC_WEAK_FUNC(sub_82A22AA0);
PPC_FUNC_IMPL(__imp__sub_82A22AA0) {
	PPC_FUNC_PROLOGUE();
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82a229c0
	sub_82A229C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22AA8"))) PPC_WEAK_FUNC(sub_82A22AA8);
PPC_FUNC_IMPL(__imp__sub_82A22AA8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-21152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21152);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a22ae0
	if (cr6.eq) goto loc_82A22AE0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A22AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a22b08
	goto loc_82A22B08;
loc_82A22AE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a22420
	ctx.lr = 0x82A22AE8;
	sub_82A22420(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82a228d8
	ctx.lr = 0x82A22B08;
	sub_82A228D8(ctx, base);
loc_82A22B08:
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

__attribute__((alias("__imp__sub_82A22B20"))) PPC_WEAK_FUNC(sub_82A22B20);
PPC_FUNC_IMPL(__imp__sub_82A22B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A22B28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22B44;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22bd4
	if (cr6.lt) goto loc_82A22BD4;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bge cr6,0x82a22bd4
	if (!cr6.lt) goto loc_82A22BD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22B5C;
	sub_82A227F8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// mulli r9,r30,6
	ctx.r9.s64 = ctx.r30.s64 * 6;
	// addi r10,r11,-21120
	ctx.r10.s64 = ctx.r11.s64 + -21120;
loc_82A22B6C:
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82a22b94
	if (cr6.eq) goto loc_82A22B94;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// blt cr6,0x82a22b6c
	if (cr6.lt) goto loc_82A22B6C;
	// b 0x82a22bb8
	goto loc_82A22BB8;
loc_82A22B94:
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// beq cr6,0x82a22bac
	if (cr6.eq) goto loc_82A22BAC;
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// b 0x82a22bb8
	goto loc_82A22BB8;
loc_82A22BAC:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r10,r10,21192
	ctx.r10.s64 = ctx.r10.s64 + 21192;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
loc_82A22BB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22BC0;
	sub_82A22868(ctx, base);
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bne cr6,0x82a22be4
	if (!cr6.eq) goto loc_82A22BE4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21144
	ctx.r3.s64 = ctx.r11.s64 + 21144;
	// b 0x82a22bdc
	goto loc_82A22BDC;
loc_82A22BD4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21104
	ctx.r3.s64 = ctx.r11.s64 + 21104;
loc_82A22BDC:
	// bl 0x82a22550
	ctx.lr = 0x82A22BE0;
	sub_82A22550(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82A22BE4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22BEC;
	sub_82A228D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22BF8"))) PPC_WEAK_FUNC(sub_82A22BF8);
PPC_FUNC_IMPL(__imp__sub_82A22BF8) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22C1C;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22c88
	if (cr6.lt) goto loc_82A22C88;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bge cr6,0x82a22c88
	if (!cr6.lt) goto loc_82A22C88;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82a22c7c
	if (cr6.lt) goto loc_82A22C7C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// bge cr6,0x82a22c7c
	if (!cr6.lt) goto loc_82A22C7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22C44;
	sub_82A227F8(ctx, base);
	// mulli r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 * 6;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r10,-21120
	ctx.r11.s64 = ctx.r10.s64 + -21120;
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stwx r10,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u32);
	// stwx r10,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// stwx r10,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u32);
	// bl 0x82a22868
	ctx.lr = 0x82A22C78;
	sub_82A22868(ctx, base);
	// b 0x82a22c94
	goto loc_82A22C94;
loc_82A22C7C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21232
	ctx.r3.s64 = ctx.r11.s64 + 21232;
	// b 0x82a22c90
	goto loc_82A22C90;
loc_82A22C88:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21200
	ctx.r3.s64 = ctx.r11.s64 + 21200;
loc_82A22C90:
	// bl 0x82a22550
	ctx.lr = 0x82A22C94;
	sub_82A22550(ctx, base);
loc_82A22C94:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22C9C;
	sub_82A228D8(ctx, base);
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

__attribute__((alias("__imp__sub_82A22CB4"))) PPC_WEAK_FUNC(sub_82A22CB4);
PPC_FUNC_IMPL(__imp__sub_82A22CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22CB8"))) PPC_WEAK_FUNC(sub_82A22CB8);
PPC_FUNC_IMPL(__imp__sub_82A22CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A22CC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82a22420
	ctx.lr = 0x82A22CE0;
	sub_82A22420(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82a22d74
	if (cr6.lt) goto loc_82A22D74;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bge cr6,0x82a22d74
	if (!cr6.lt) goto loc_82A22D74;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82a22d68
	if (cr6.lt) goto loc_82A22D68;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bge cr6,0x82a22d68
	if (!cr6.lt) goto loc_82A22D68;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a227f8
	ctx.lr = 0x82A22D08;
	sub_82A227F8(ctx, base);
	// mulli r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 * 6;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// addi r11,r9,-21120
	ctx.r11.s64 = ctx.r9.s64 + -21120;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a22d38
	if (cr6.eq) goto loc_82A22D38;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21348
	ctx.r3.s64 = ctx.r11.s64 + 21348;
	// bl 0x82a22550
	ctx.lr = 0x82A22D38;
	sub_82A22550(ctx, base);
loc_82A22D38:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// beq cr6,0x82a22d50
	if (cr6.eq) goto loc_82A22D50;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// b 0x82a22d5c
	goto loc_82A22D5C;
loc_82A22D50:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,21192
	ctx.r11.s64 = ctx.r11.s64 + 21192;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82A22D5C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a22868
	ctx.lr = 0x82A22D64;
	sub_82A22868(ctx, base);
	// b 0x82a22d80
	goto loc_82A22D80;
loc_82A22D68:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21308
	ctx.r3.s64 = ctx.r11.s64 + 21308;
	// b 0x82a22d7c
	goto loc_82A22D7C;
loc_82A22D74:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21272
	ctx.r3.s64 = ctx.r11.s64 + 21272;
loc_82A22D7C:
	// bl 0x82a22550
	ctx.lr = 0x82A22D80;
	sub_82A22550(ctx, base);
loc_82A22D80:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a228d8
	ctx.lr = 0x82A22D88;
	sub_82A228D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A22D90"))) PPC_WEAK_FUNC(sub_82A22D90);
PPC_FUNC_IMPL(__imp__sub_82A22D90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// stw r3,-26960(r11)
	PPC_STORE_U32(ctx.r11.u32 + -26960, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22D9C"))) PPC_WEAK_FUNC(sub_82A22D9C);
PPC_FUNC_IMPL(__imp__sub_82A22D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22DA0"))) PPC_WEAK_FUNC(sub_82A22DA0);
PPC_FUNC_IMPL(__imp__sub_82A22DA0) {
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
	// bl 0x82a22a68
	ctx.lr = 0x82A22DB0;
	sub_82A22A68(ctx, base);
	// bl 0x82a22a70
	ctx.lr = 0x82A22DB4;
	sub_82A22A70(ctx, base);
	// bl 0x82a22a78
	ctx.lr = 0x82A22DB8;
	sub_82A22A78(ctx, base);
	// bl 0x82a22a80
	ctx.lr = 0x82A22DBC;
	sub_82A22A80(ctx, base);
	// bl 0x82a22a90
	ctx.lr = 0x82A22DC0;
	sub_82A22A90(ctx, base);
	// bl 0x82a22a88
	ctx.lr = 0x82A22DC4;
	sub_82A22A88(ctx, base);
	// bl 0x82a22a98
	ctx.lr = 0x82A22DC8;
	sub_82A22A98(ctx, base);
	// bl 0x82a22aa0
	ctx.lr = 0x82A22DCC;
	sub_82A22AA0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22DE0"))) PPC_WEAK_FUNC(sub_82A22DE0);
PPC_FUNC_IMPL(__imp__sub_82A22DE0) {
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
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// lwz r11,-26960(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26960);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82a22e0c
	if (!cr6.eq) goto loc_82A22E0C;
	// bl 0x82a1ca50
	ctx.lr = 0x82A22E00;
	sub_82A1CA50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a22e30
	if (cr6.eq) goto loc_82A22E30;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82A22E0C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a22e38
	if (cr6.eq) goto loc_82A22E38;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a22e30
	if (cr6.eq) goto loc_82A22E30;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a22e3c
	if (!cr6.eq) goto loc_82A22E3C;
	// bl 0x82a22a98
	ctx.lr = 0x82A22E28;
	sub_82A22A98(ctx, base);
	// bl 0x82a22aa0
	ctx.lr = 0x82A22E2C;
	sub_82A22AA0(ctx, base);
	// b 0x82a22e3c
	goto loc_82A22E3C;
loc_82A22E30:
	// bl 0x82a22a90
	ctx.lr = 0x82A22E34;
	sub_82A22A90(ctx, base);
	// b 0x82a22e3c
	goto loc_82A22E3C;
loc_82A22E38:
	// bl 0x82a22da0
	ctx.lr = 0x82A22E3C;
	sub_82A22DA0(ctx, base);
loc_82A22E3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22E50"))) PPC_WEAK_FUNC(sub_82A22E50);
PPC_FUNC_IMPL(__imp__sub_82A22E50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21560
	ctx.r3.s64 = ctx.r11.s64 + 21560;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A22E5C"))) PPC_WEAK_FUNC(sub_82A22E5C);
PPC_FUNC_IMPL(__imp__sub_82A22E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22E60"))) PPC_WEAK_FUNC(sub_82A22E60);
PPC_FUNC_IMPL(__imp__sub_82A22E60) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r11,17508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17508);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// bne cr6,0x82a22ea8
	if (!cr6.eq) goto loc_82A22EA8;
	// bl 0x82a3ad08
	ctx.lr = 0x82A22EA4;
	sub_82A3AD08(ctx, base);
	// b 0x82a22eac
	goto loc_82A22EAC;
loc_82A22EA8:
	// bl 0x82a3a1f0
	ctx.lr = 0x82A22EAC;
	sub_82A3A1F0(ctx, base);
loc_82A22EAC:
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// rotlwi r3,r3,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a22ed4
	if (!cr6.eq) goto loc_82A22ED4;
loc_82A22EBC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0c140
	ctx.lr = 0x82A22EC8;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// b 0x82a22f34
	goto loc_82A22F34;
loc_82A22ED4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e7a0
	ctx.lr = 0x82A22EDC;
	sub_82A2E7A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a22ef0
	if (!cr0.eq) goto loc_82A22EF0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a38570
	ctx.lr = 0x82A22EEC;
	sub_82A38570(ctx, base);
	// b 0x82a22ebc
	goto loc_82A22EBC;
loc_82A22EF0:
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// sradi r10,r11,10
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 10;
	// rldicl r10,r10,11,53
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0x7FF;
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r10,r10,11
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r10.s64 >> 11;
	// sradi r9,r11,11
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r11.s64 >> 11;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// rldicr r9,r9,11,52
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 11) & 0xFFFFFFFFFFFFF800;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a22f30
	if (!cr6.gt) goto loc_82A22F30;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A22F30:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A22F34:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22F4C"))) PPC_WEAK_FUNC(sub_82A22F4C);
PPC_FUNC_IMPL(__imp__sub_82A22F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22F50"))) PPC_WEAK_FUNC(sub_82A22F50);
PPC_FUNC_IMPL(__imp__sub_82A22F50) {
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
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// lis r4,16384
	ctx.r4.s64 = 1073741824;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a3a1f0
	ctx.lr = 0x82A22F84;
	sub_82A3A1F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bne cr6,0x82a22fa8
	if (!cr6.eq) goto loc_82A22FA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0c140
	ctx.lr = 0x82A22F9C;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// b 0x82a22fc4
	goto loc_82A22FC4;
loc_82A22FA8:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a39950
	ctx.lr = 0x82A22FB8;
	sub_82A39950(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A22FC4:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A22FDC"))) PPC_WEAK_FUNC(sub_82A22FDC);
PPC_FUNC_IMPL(__imp__sub_82A22FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A22FE0"))) PPC_WEAK_FUNC(sub_82A22FE0);
PPC_FUNC_IMPL(__imp__sub_82A22FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82A22FE8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,36(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lis r23,2
	ctx.r23.s64 = 131072;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r28,32(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// addze r25,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r25.s64 = temp.s64;
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r23
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r23.s32);
	// subf. r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a23024
	if (cr0.eq) goto loc_82A23024;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
loc_82A23024:
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82a2310c
	if (!cr6.gt) goto loc_82A2310C;
loc_82A23030:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23118
	if (!cr6.eq) goto loc_82A23118;
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82a2304c
	if (cr6.lt) goto loc_82A2304C;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_82A2304C:
	// addi r11,r11,2047
	ctx.r11.s64 = ctx.r11.s64 + 2047;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r27,r31,4
	ctx.r27.s64 = ctx.r31.s64 + 4;
	// rlwinm r30,r11,0,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF800;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a3a968
	ctx.lr = 0x82A23070;
	sub_82A3A968(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a23094
	if (!cr0.eq) goto loc_82A23094;
	// bl 0x82a0c140
	ctx.lr = 0x82A2307C;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// beq cr6,0x82a23094
	if (cr6.eq) goto loc_82A23094;
	// cmplwi cr6,r3,995
	cr6.compare<uint32_t>(ctx.r3.u32, 995, xer);
	// ble cr6,0x82a23124
	if (!cr6.gt) goto loc_82A23124;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bgt cr6,0x82a23124
	if (cr6.gt) goto loc_82A23124;
loc_82A23094:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a3ad10
	ctx.lr = 0x82A230A8;
	sub_82A3AD10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a230bc
	if (!cr0.eq) goto loc_82A230BC;
	// bl 0x82a0c140
	ctx.lr = 0x82A230B4;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// bne cr6,0x82a23120
	if (!cr6.eq) goto loc_82A23120;
loc_82A230BC:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82a230d8
	if (!cr6.gt) goto loc_82A230D8;
	// subf r5,r11,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r11.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r28,r11
	ctx.r3.u64 = ctx.r28.u64 + ctx.r11.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A230D8;
	sub_82A0FBE0(ctx, base);
loc_82A230D8:
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// subf r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpw cr6,r26,r25
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r25.s32, xer);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// blt cr6,0x82a23030
	if (cr6.lt) goto loc_82A23030;
loc_82A2310C:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
loc_82A23110:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82A23118:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
	// b 0x82a2310c
	goto loc_82A2310C;
loc_82A23120:
	// bl 0x82a0c140
	ctx.lr = 0x82A23124;
	sub_82A0C140(ctx, base);
loc_82A23124:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// b 0x82a23110
	goto loc_82A23110;
}

__attribute__((alias("__imp__sub_82A23134"))) PPC_WEAK_FUNC(sub_82A23134);
PPC_FUNC_IMPL(__imp__sub_82A23134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23138"))) PPC_WEAK_FUNC(sub_82A23138);
PPC_FUNC_IMPL(__imp__sub_82A23138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82A23140;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,36(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lis r23,2
	ctx.r23.s64 = 131072;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r28,32(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// addze r25,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r25.s64 = temp.s64;
	// srawi r11,r29,17
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1FFFF) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 17;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r23
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r23.s32);
	// subf. r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82a2317c
	if (cr0.eq) goto loc_82A2317C;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
loc_82A2317C:
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble cr6,0x82a23238
	if (!cr6.gt) goto loc_82A23238;
loc_82A23188:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23244
	if (!cr6.eq) goto loc_82A23244;
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// blt cr6,0x82a231a4
	if (cr6.lt) goto loc_82A231A4;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_82A231A4:
	// addi r11,r11,2047
	ctx.r11.s64 = ctx.r11.s64 + 2047;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r26,r31,4
	ctx.r26.s64 = ctx.r31.s64 + 4;
	// rlwinm r30,r11,0,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFF800;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a39ac0
	ctx.lr = 0x82A231C8;
	sub_82A39AC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a231e4
	if (!cr0.eq) goto loc_82A231E4;
	// bl 0x82a0c140
	ctx.lr = 0x82A231D4;
	sub_82A0C140(ctx, base);
	// cmplwi cr6,r3,996
	cr6.compare<uint32_t>(ctx.r3.u32, 996, xer);
	// blt cr6,0x82a23250
	if (cr6.lt) goto loc_82A23250;
	// cmplwi cr6,r3,997
	cr6.compare<uint32_t>(ctx.r3.u32, 997, xer);
	// bgt cr6,0x82a23250
	if (cr6.gt) goto loc_82A23250;
loc_82A231E4:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a3ad10
	ctx.lr = 0x82A231F8;
	sub_82A3AD10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a2324c
	if (cr0.eq) goto loc_82A2324C;
	// bl 0x82a3af48
	ctx.lr = 0x82A23204;
	sub_82A3AF48(ctx, base);
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// subf r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	// cmpw cr6,r27,r25
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r25.s32, xer);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// blt cr6,0x82a23188
	if (cr6.lt) goto loc_82A23188;
loc_82A23238:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
loc_82A2323C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82A23244:
	// stw r24,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r24.u32);
	// b 0x82a23238
	goto loc_82A23238;
loc_82A2324C:
	// bl 0x82a0c140
	ctx.lr = 0x82A23250;
	sub_82A0C140(ctx, base);
loc_82A23250:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// b 0x82a2323c
	goto loc_82A2323C;
}

__attribute__((alias("__imp__sub_82A23260"))) PPC_WEAK_FUNC(sub_82A23260);
PPC_FUNC_IMPL(__imp__sub_82A23260) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// bl 0x82a2e818
	ctx.lr = 0x82A23288;
	sub_82A2E818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a232a0
	if (!cr0.eq) goto loc_82A232A0;
loc_82A23290:
	// bl 0x82a0c140
	ctx.lr = 0x82A23294;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// b 0x82a232f4
	goto loc_82A232F4;
loc_82A232A0:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a3b060
	ctx.lr = 0x82A232A8;
	sub_82A3B060(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a23290
	if (cr0.eq) goto loc_82A23290;
	// bl 0x82a3af48
	ctx.lr = 0x82A232B4;
	sub_82A3AF48(ctx, base);
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// sradi r10,r11,10
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s64 >> 10;
	// rldicl r10,r10,11,53
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0x7FF;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sradi r10,r10,11
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FF) != 0);
	ctx.r10.s64 = ctx.r10.s64 >> 11;
	// sradi r9,r11,11
	xer.ca = (ctx.r11.s64 < 0) & ((ctx.r11.u64 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r11.s64 >> 11;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// rldicr r9,r9,11,52
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 11) & 0xFFFFFFFFFFFFF800;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// ble cr6,0x82a232f0
	if (!cr6.gt) goto loc_82A232F0;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A232F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A232F4:
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A2330C"))) PPC_WEAK_FUNC(sub_82A2330C);
PPC_FUNC_IMPL(__imp__sub_82A2330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23310"))) PPC_WEAK_FUNC(sub_82A23310);
PPC_FUNC_IMPL(__imp__sub_82A23310) {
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
	// bl 0x82a39be8
	ctx.lr = 0x82A2332C;
	sub_82A39BE8(ctx, base);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82a23348
	if (cr6.eq) goto loc_82A23348;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a3b108
	ctx.lr = 0x82A23348;
	sub_82A3B108(ctx, base);
loc_82A23348:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a38570
	ctx.lr = 0x82A23350;
	sub_82A38570(ctx, base);
	// bl 0x82a3af48
	ctx.lr = 0x82A23354;
	sub_82A3AF48(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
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

__attribute__((alias("__imp__sub_82A23370"))) PPC_WEAK_FUNC(sub_82A23370);
PPC_FUNC_IMPL(__imp__sub_82A23370) {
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
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a3a660
	ctx.lr = 0x82A23390;
	sub_82A3A660(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a233a8
	if (!cr0.eq) goto loc_82A233A8;
	// bl 0x82a0c140
	ctx.lr = 0x82A2339C;
	sub_82A0C140(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// b 0x82a233b0
	goto loc_82A233B0;
loc_82A233A8:
	// bl 0x82a3af48
	ctx.lr = 0x82A233AC;
	sub_82A3AF48(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A233B0:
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

__attribute__((alias("__imp__sub_82A233C8"))) PPC_WEAK_FUNC(sub_82A233C8);
PPC_FUNC_IMPL(__imp__sub_82A233C8) {
	PPC_FUNC_PROLOGUE();
	// li r3,2048
	ctx.r3.s64 = 2048;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A233D0"))) PPC_WEAK_FUNC(sub_82A233D0);
PPC_FUNC_IMPL(__imp__sub_82A233D0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// addi r30,r11,17516
	ctx.r30.s64 = ctx.r11.s64 + 17516;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,-26956(r10)
	PPC_STORE_U32(ctx.r10.u32 + -26956, ctx.r3.u32);
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2340c
	if (cr6.eq) goto loc_82A2340C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a2f2b8
	ctx.lr = 0x82A2340C;
	sub_82A2F2B8(ctx, base);
loc_82A2340C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23420
	if (cr6.eq) goto loc_82A23420;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a2f2b8
	ctx.lr = 0x82A23420;
	sub_82A2F2B8(ctx, base);
loc_82A23420:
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

__attribute__((alias("__imp__sub_82A23438"))) PPC_WEAK_FUNC(sub_82A23438);
PPC_FUNC_IMPL(__imp__sub_82A23438) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,17516
	ctx.r31.s64 = ctx.r11.s64 + 17516;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23470
	if (cr6.eq) goto loc_82A23470;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2f340
	ctx.lr = 0x82A23470;
	sub_82A2F340(ctx, base);
loc_82A23470:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23484
	if (cr6.eq) goto loc_82A23484;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2f340
	ctx.lr = 0x82A23484;
	sub_82A2F340(ctx, base);
loc_82A23484:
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

__attribute__((alias("__imp__sub_82A2349C"))) PPC_WEAK_FUNC(sub_82A2349C);
PPC_FUNC_IMPL(__imp__sub_82A2349C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A234A0"))) PPC_WEAK_FUNC(sub_82A234A0);
PPC_FUNC_IMPL(__imp__sub_82A234A0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a394d8
	sub_82A394D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A234A4"))) PPC_WEAK_FUNC(sub_82A234A4);
PPC_FUNC_IMPL(__imp__sub_82A234A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A234A8"))) PPC_WEAK_FUNC(sub_82A234A8);
PPC_FUNC_IMPL(__imp__sub_82A234A8) {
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
	// bl 0x82a2e8a0
	ctx.lr = 0x82A234C0;
	sub_82A2E8A0(ctx, base);
	// bl 0x82a2dd40
	ctx.lr = 0x82A234C4;
	sub_82A2DD40(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-19624
	ctx.r3.s64 = ctx.r11.s64 + -19624;
	// ori r5,r5,37120
	ctx.r5.u64 = ctx.r5.u64 | 37120;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A234DC;
	sub_82A0FBE0(ctx, base);
	// bl 0x82a2ec88
	ctx.lr = 0x82A234E0;
	sub_82A2EC88(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,88
	ctx.r4.s64 = 88;
	// addi r30,r11,-20160
	ctx.r30.s64 = ctx.r11.s64 + -20160;
	// addi r3,r30,448
	ctx.r3.s64 = ctx.r30.s64 + 448;
	// bl 0x82a2f3c0
	ctx.lr = 0x82A234F4;
	sub_82A2F3C0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r11,17528
	ctx.r31.s64 = ctx.r11.s64 + 17528;
	// stw r3,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r3.u32);
	// bne 0x82a23518
	if (!cr0.eq) goto loc_82A23518;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21892
	ctx.r3.s64 = ctx.r11.s64 + 21892;
loc_82A23510:
	// bl 0x82a219e8
	ctx.lr = 0x82A23514;
	sub_82A219E8(ctx, base);
	// b 0x82a23570
	goto loc_82A23570;
loc_82A23518:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,88
	ctx.r4.s64 = 88;
	// bl 0x82a2f3c0
	ctx.lr = 0x82A23524;
	sub_82A2F3C0(ctx, base);
	// stw r3,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a2353c
	if (!cr0.eq) goto loc_82A2353C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21852
	ctx.r3.s64 = ctx.r11.s64 + 21852;
	// b 0x82a23510
	goto loc_82A23510;
loc_82A2353C:
	// lis r30,-31961
	ctx.r30.s64 = -2094596096;
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// lwz r4,-26956(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26956);
	// bl 0x82a2f2b8
	ctx.lr = 0x82A2354C;
	sub_82A2F2B8(ctx, base);
	// lwz r4,-26956(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26956);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2f2b8
	ctx.lr = 0x82A23558;
	sub_82A2F2B8(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,-16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// bl 0x82a2f340
	ctx.lr = 0x82A23564;
	sub_82A2F340(ctx, base);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2f340
	ctx.lr = 0x82A23570;
	sub_82A2F340(ctx, base);
loc_82A23570:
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

__attribute__((alias("__imp__sub_82A23588"))) PPC_WEAK_FUNC(sub_82A23588);
PPC_FUNC_IMPL(__imp__sub_82A23588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a235b0
	if (!cr6.eq) goto loc_82A235B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22416
	ctx.r3.s64 = ctx.r11.s64 + 22416;
	// bl 0x82a219e8
	ctx.lr = 0x82A235A8;
	sub_82A219E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a235f4
	goto loc_82A235F4;
loc_82A235B0:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A235B8;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A235C4;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a235d4
	if (!cr6.eq) goto loc_82A235D4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a235ec
	goto loc_82A235EC;
loc_82A235D4:
	// bl 0x82a38570
	ctx.lr = 0x82A235D8;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A235EC:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A235F4:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23604"))) PPC_WEAK_FUNC(sub_82A23604);
PPC_FUNC_IMPL(__imp__sub_82A23604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23608"))) PPC_WEAK_FUNC(sub_82A23608);
PPC_FUNC_IMPL(__imp__sub_82A23608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a23630
	if (!cr6.eq) goto loc_82A23630;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22456
	ctx.r3.s64 = ctx.r11.s64 + 22456;
	// bl 0x82a219e8
	ctx.lr = 0x82A23628;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a23674
	goto loc_82A23674;
loc_82A23630:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A23638;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A23644;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a23654
	if (!cr6.eq) goto loc_82A23654;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a2366c
	goto loc_82A2366C;
loc_82A23654:
	// bl 0x82a38570
	ctx.lr = 0x82A23658;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A2366C:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A23674:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23684"))) PPC_WEAK_FUNC(sub_82A23684);
PPC_FUNC_IMPL(__imp__sub_82A23684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23688"))) PPC_WEAK_FUNC(sub_82A23688);
PPC_FUNC_IMPL(__imp__sub_82A23688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a236b0
	if (!cr6.eq) goto loc_82A236B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22496
	ctx.r3.s64 = ctx.r11.s64 + 22496;
	// bl 0x82a219e8
	ctx.lr = 0x82A236A8;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a236f4
	goto loc_82A236F4;
loc_82A236B0:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A236B8;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A236C4;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a236d4
	if (!cr6.eq) goto loc_82A236D4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a236ec
	goto loc_82A236EC;
loc_82A236D4:
	// bl 0x82a38570
	ctx.lr = 0x82A236D8;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A236EC:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A236F4:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23704"))) PPC_WEAK_FUNC(sub_82A23704);
PPC_FUNC_IMPL(__imp__sub_82A23704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23708"))) PPC_WEAK_FUNC(sub_82A23708);
PPC_FUNC_IMPL(__imp__sub_82A23708) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2372C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23740
	if (!cr0.lt) goto loc_82A23740;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23740;
	sub_82A219E8(ctx, base);
loc_82A23740:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2375c
	if (!cr6.eq) goto loc_82A2375C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22576
	ctx.r3.s64 = ctx.r11.s64 + 22576;
loc_82A23750:
	// bl 0x82a219e8
	ctx.lr = 0x82A23754;
	sub_82A219E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a23780
	goto loc_82A23780;
loc_82A2375C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23774
	if (!cr6.eq) goto loc_82A23774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22536
	ctx.r3.s64 = ctx.r11.s64 + 22536;
	// b 0x82a23750
	goto loc_82A23750;
loc_82A23774:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A23780:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// extsw r31,r11
	ctx.r31.s64 = ctx.r11.s32;
	// bl 0x82a2e548
	ctx.lr = 0x82A2378C;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a237a0
	if (!cr0.lt) goto loc_82A237A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A237A0;
	sub_82A219E8(ctx, base);
loc_82A237A0:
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

__attribute__((alias("__imp__sub_82A237BC"))) PPC_WEAK_FUNC(sub_82A237BC);
PPC_FUNC_IMPL(__imp__sub_82A237BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A237C0"))) PPC_WEAK_FUNC(sub_82A237C0);
PPC_FUNC_IMPL(__imp__sub_82A237C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A237C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r11,-19624
	ctx.r29.s64 = ctx.r11.s64 + -19624;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82A237E4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82a2380c
	if (cr6.eq) goto loc_82A2380C;
	// addis r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r9,r9,-28416
	ctx.r9.s64 = ctx.r9.s64 + -28416;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82a237e4
	if (cr6.lt) goto loc_82A237E4;
loc_82A2380C:
	// cmpwi cr6,r10,80
	cr6.compare<int32_t>(ctx.r10.s32, 80, xer);
	// bne cr6,0x82a23828
	if (!cr6.eq) goto loc_82A23828;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22776
	ctx.r3.s64 = ctx.r11.s64 + 22776;
loc_82A2381C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23820;
	sub_82A219E8(ctx, base);
loc_82A23820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a239c8
	goto loc_82A239C8;
loc_82A23828:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23838;
	sub_82A0FBE0(ctx, base);
	// addi r27,r31,16
	ctx.r27.s64 = ctx.r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A23848;
	sub_82A2E930(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2eab0
	ctx.lr = 0x82A23850;
	sub_82A2EAB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// bne 0x82a23868
	if (!cr0.eq) goto loc_82A23868;
	// addi r11,r11,17516
	ctx.r11.s64 = ctx.r11.s64 + 17516;
	// lwz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// b 0x82a2386c
	goto loc_82A2386C;
loc_82A23868:
	// lwz r11,17516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17516);
loc_82A2386C:
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a393d8
	ctx.lr = 0x82A23884;
	sub_82A393D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// bne 0x82a2389c
	if (!cr0.eq) goto loc_82A2389C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22880
	ctx.r3.s64 = ctx.r11.s64 + 22880;
	// b 0x82a2381c
	goto loc_82A2381C;
loc_82A2389C:
	// stw r27,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r27.u32);
	// addi r26,r31,320
	ctx.r26.s64 = ctx.r31.s64 + 320;
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// stw r28,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r28.u32);
	// stw r28,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r28.u32);
	// std r28,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r28.u64);
	// stw r28,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r28.u32);
loc_82A238BC:
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a238f4
	if (cr6.eq) goto loc_82A238F4;
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a238f4
	if (cr6.eq) goto loc_82A238F4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a238f4
	if (!cr6.eq) goto loc_82A238F4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82f30520
	ctx.lr = 0x82A238EC;
	sub_82F30520(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a2390c
	if (cr0.eq) goto loc_82A2390C;
loc_82A238F4:
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,464
	ctx.r30.s64 = ctx.r30.s64 + 464;
	// addi r11,r11,-28404
	ctx.r11.s64 = ctx.r11.s64 + -28404;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a238bc
	if (cr6.lt) goto loc_82A238BC;
	// b 0x82a23924
	goto loc_82A23924;
loc_82A2390C:
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// ld r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 268);
	// std r11,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r11.u64);
	// lwz r11,276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
loc_82A23924:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a239a4
	if (!cr6.eq) goto loc_82A239A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2e060
	ctx.lr = 0x82A2393C;
	sub_82A2E060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a239a4
	if (cr6.eq) goto loc_82A239A4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a22e60
	ctx.lr = 0x82A23950;
	sub_82A22E60(ctx, base);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2398c
	if (cr6.eq) goto loc_82A2398C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r6,348(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// addi r3,r29,-448
	ctx.r3.s64 = ctx.r29.s64 + -448;
	// addi r5,r11,22820
	ctx.r5.s64 = ctx.r11.s64 + 22820;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A23978;
	sub_82A2DA78(ctx, base);
	// addi r3,r29,-448
	ctx.r3.s64 = ctx.r29.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A23980;
	sub_82A219E8(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82a38570
	ctx.lr = 0x82A23988;
	sub_82A38570(ctx, base);
	// b 0x82a23820
	goto loc_82A23820;
loc_82A2398C:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// ld r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 328);
	// lwz r9,336(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// std r10,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r10.u64);
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
loc_82A239A4:
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne cr6,0x82a239c4
	if (!cr6.eq) goto loc_82A239C4;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82A239C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A239C8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A239D0"))) PPC_WEAK_FUNC(sub_82A239D0);
PPC_FUNC_IMPL(__imp__sub_82A239D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A239D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r10,r11,-19624
	ctx.r10.s64 = ctx.r11.s64 + -19624;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A239F4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a23a1c
	if (cr6.eq) goto loc_82A23A1C;
	// addis r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r8,r8,-28416
	ctx.r8.s64 = ctx.r8.s64 + -28416;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a239f4
	if (cr6.lt) goto loc_82A239F4;
loc_82A23A1C:
	// cmpwi cr6,r9,80
	cr6.compare<int32_t>(ctx.r9.s32, 80, xer);
	// bne cr6,0x82a23a38
	if (!cr6.eq) goto loc_82A23A38;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22776
	ctx.r3.s64 = ctx.r11.s64 + 22776;
loc_82A23A2C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23A30;
	sub_82A219E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a23ad4
	goto loc_82A23AD4;
loc_82A23A38:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23A48;
	sub_82A0FBE0(ctx, base);
	// addi r30,r31,16
	ctx.r30.s64 = ctx.r31.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A23A58;
	sub_82A2E930(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2eab0
	ctx.lr = 0x82A23A60;
	sub_82A2EAB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a23a74
	if (!cr0.eq) goto loc_82A23A74;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22916
	ctx.r3.s64 = ctx.r11.s64 + 22916;
	// b 0x82a23a2c
	goto loc_82A23A2C;
loc_82A23A74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,17516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17516);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// bl 0x82a393d8
	ctx.lr = 0x82A23A94;
	sub_82A393D8(ctx, base);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a23aac
	if (!cr0.eq) goto loc_82A23AAC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22880
	ctx.r3.s64 = ctx.r11.s64 + 22880;
	// b 0x82a23a2c
	goto loc_82A23A2C;
loc_82A23AAC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// stw r28,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_82A23AD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23ADC"))) PPC_WEAK_FUNC(sub_82A23ADC);
PPC_FUNC_IMPL(__imp__sub_82A23ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23AE0"))) PPC_WEAK_FUNC(sub_82A23AE0);
PPC_FUNC_IMPL(__imp__sub_82A23AE0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a23b10
	if (!cr6.eq) goto loc_82A23B10;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22996
	ctx.r3.s64 = ctx.r11.s64 + 22996;
loc_82A23B08:
	// bl 0x82a219e8
	ctx.lr = 0x82A23B0C;
	sub_82A219E8(ctx, base);
	// b 0x82a23bdc
	goto loc_82A23BDC;
loc_82A23B10:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23b28
	if (!cr6.eq) goto loc_82A23B28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22956
	ctx.r3.s64 = ctx.r11.s64 + 22956;
	// b 0x82a23b08
	goto loc_82A23B08;
loc_82A23B28:
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a23b50
	if (!cr6.gt) goto loc_82A23B50;
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2f408
	ctx.lr = 0x82A23B48;
	sub_82A2F408(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
loc_82A23B50:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a23b60
	if (cr6.eq) goto loc_82A23B60;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
loc_82A23B60:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23b74
	if (cr6.eq) goto loc_82A23B74;
	// bl 0x82a38570
	ctx.lr = 0x82A23B70;
	sub_82A38570(ctx, base);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
loc_82A23B74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r9,r11,-19624
	ctx.r9.s64 = ctx.r11.s64 + -19624;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82A23B80:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82a23ba4
	if (cr6.eq) goto loc_82A23BA4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82a23ba4
	if (cr6.eq) goto loc_82A23BA4;
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// lwz r8,276(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82a23bcc
	if (cr6.eq) goto loc_82A23BCC;
loc_82A23BA4:
	// addis r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r10,r10,-28416
	ctx.r10.s64 = ctx.r10.s64 + -28416;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a23b80
	if (cr6.lt) goto loc_82A23B80;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23bcc
	if (cr6.eq) goto loc_82A23BCC;
	// bl 0x82a38570
	ctx.lr = 0x82A23BC8;
	sub_82A38570(ctx, base);
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
loc_82A23BCC:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23BDC;
	sub_82A0FBE0(ctx, base);
loc_82A23BDC:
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

__attribute__((alias("__imp__sub_82A23BF4"))) PPC_WEAK_FUNC(sub_82A23BF4);
PPC_FUNC_IMPL(__imp__sub_82A23BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23BF8"))) PPC_WEAK_FUNC(sub_82A23BF8);
PPC_FUNC_IMPL(__imp__sub_82A23BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A23C00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23d34
	if (cr6.eq) goto loc_82A23D34;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a23d34
	if (cr6.eq) goto loc_82A23D34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23c30
	if (!cr6.eq) goto loc_82A23C30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23332
	ctx.r3.s64 = ctx.r11.s64 + 23332;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C30:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82a23c44
	if (!cr6.lt) goto loc_82A23C44;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23296
	ctx.r3.s64 = ctx.r11.s64 + 23296;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C44:
	// lwz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82a23d40
	if (cr6.eq) goto loc_82A23D40;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a23c68
	if (cr6.eq) goto loc_82A23C68;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23236
	ctx.r3.s64 = ctx.r11.s64 + 23236;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C68:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23d40
	if (!cr6.eq) goto loc_82A23D40;
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a23c90
	if (cr6.lt) goto loc_82A23C90;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
loc_82A23C90:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// bne cr6,0x82a23cb0
	if (!cr6.eq) goto loc_82A23CB0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// std r30,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82a23d40
	goto loc_82A23D40;
loc_82A23CB0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// stw r5,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r5.u32);
	// rlwinm r10,r29,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 11) & 0xFFFFF800;
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// rldicr r11,r11,11,52
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 11) & 0xFFFFFFFFFFFFF800;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r10,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r10.u32);
	// lis r9,-32094
	ctx.r9.s64 = -2103312384;
	// std r11,376(r31)
	PPC_STORE_U64(ctx.r31.u32 + 376, ctx.r11.u64);
	// addi r5,r31,352
	ctx.r5.s64 = ctx.r31.s64 + 352;
	// lwz r8,380(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// addi r4,r9,12256
	ctx.r4.s64 = ctx.r9.s64 + 12256;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// stw r8,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r8.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2eff0
	ctx.lr = 0x82A23CFC;
	sub_82A2EFF0(ctx, base);
	// stw r3,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a23d40
	if (cr0.lt) goto loc_82A23D40;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r29,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r29.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// std r30,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// b 0x82a23d44
	goto loc_82A23D44;
loc_82A23D34:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23196
	ctx.r3.s64 = ctx.r11.s64 + 23196;
loc_82A23D3C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23D40;
	sub_82A219E8(ctx, base);
loc_82A23D40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A23D44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23D4C"))) PPC_WEAK_FUNC(sub_82A23D4C);
PPC_FUNC_IMPL(__imp__sub_82A23D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23D50"))) PPC_WEAK_FUNC(sub_82A23D50);
PPC_FUNC_IMPL(__imp__sub_82A23D50) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23e64
	if (cr6.eq) goto loc_82A23E64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a23e64
	if (cr6.eq) goto loc_82A23E64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a23d88
	if (!cr6.eq) goto loc_82A23D88;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23508
	ctx.r3.s64 = ctx.r11.s64 + 23508;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23D88:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82a23d9c
	if (!cr6.lt) goto loc_82A23D9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23472
	ctx.r3.s64 = ctx.r11.s64 + 23472;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23D9C:
	// lwz r8,276(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82a23e70
	if (cr6.eq) goto loc_82A23E70;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82a23dc0
	if (cr6.eq) goto loc_82A23DC0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23412
	ctx.r3.s64 = ctx.r11.s64 + 23412;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23DC0:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a23e70
	if (!cr6.eq) goto loc_82A23E70;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// std r10,304(r11)
	PPC_STORE_U64(ctx.r11.u32 + 304, ctx.r10.u64);
	// bne cr6,0x82a23de8
	if (!cr6.eq) goto loc_82A23DE8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// b 0x82a23e70
	goto loc_82A23E70;
loc_82A23DE8:
	// lwz r9,292(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// rlwinm r6,r4,11,0,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 11) & 0xFFFFF800;
	// stw r8,352(r11)
	PPC_STORE_U32(ctx.r11.u32 + 352, ctx.r8.u32);
	// extsw r3,r9
	ctx.r3.s64 = ctx.r9.s32;
	// lwz r7,288(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// stw r6,388(r11)
	PPC_STORE_U32(ctx.r11.u32 + 388, ctx.r6.u32);
	// rldicr r8,r3,11,52
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u64, 11) & 0xFFFFFFFFFFFFF800;
	// stw r5,384(r11)
	PPC_STORE_U32(ctx.r11.u32 + 384, ctx.r5.u32);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// stw r4,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r4.u32);
	// std r8,376(r11)
	PPC_STORE_U64(ctx.r11.u32 + 376, ctx.r8.u64);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r7,380(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// stw r5,368(r11)
	PPC_STORE_U32(ctx.r11.u32 + 368, ctx.r5.u32);
	// stw r7,364(r11)
	PPC_STORE_U32(ctx.r11.u32 + 364, ctx.r7.u32);
	// stw r10,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r10.u32);
	// stw r10,392(r11)
	PPC_STORE_U32(ctx.r11.u32 + 392, ctx.r10.u32);
	// stw r10,396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 396, ctx.r10.u32);
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// stw r9,292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 292, ctx.r9.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// ble cr6,0x82a23e5c
	if (!cr6.gt) goto loc_82A23E5C;
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// stw r9,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r9.u32);
	// rldicr r10,r10,11,52
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0xFFFFFFFFFFFFF800;
	// std r10,280(r11)
	PPC_STORE_U64(ctx.r11.u32 + 280, ctx.r10.u64);
loc_82A23E5C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x82a23e74
	goto loc_82A23E74;
loc_82A23E64:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23372
	ctx.r3.s64 = ctx.r11.s64 + 23372;
loc_82A23E6C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23E70;
	sub_82A219E8(ctx, base);
loc_82A23E70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A23E74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23E84"))) PPC_WEAK_FUNC(sub_82A23E84);
PPC_FUNC_IMPL(__imp__sub_82A23E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23E88"))) PPC_WEAK_FUNC(sub_82A23E88);
PPC_FUNC_IMPL(__imp__sub_82A23E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24004
	ctx.r3.s64 = ctx.r11.s64 + 24004;
	// b 0x82a219e8
	sub_82A219E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23E94"))) PPC_WEAK_FUNC(sub_82A23E94);
PPC_FUNC_IMPL(__imp__sub_82A23E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23E98"))) PPC_WEAK_FUNC(sub_82A23E98);
PPC_FUNC_IMPL(__imp__sub_82A23E98) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A23EBC;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23ed0
	if (!cr0.lt) goto loc_82A23ED0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23ED0;
	sub_82A219E8(ctx, base);
loc_82A23ED0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2eb10
	ctx.lr = 0x82A23ED8;
	sub_82A2EB10(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A23EE0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23ef4
	if (!cr0.lt) goto loc_82A23EF4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A23EF4;
	sub_82A219E8(ctx, base);
loc_82A23EF4:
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

__attribute__((alias("__imp__sub_82A23F0C"))) PPC_WEAK_FUNC(sub_82A23F0C);
PPC_FUNC_IMPL(__imp__sub_82A23F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23F10"))) PPC_WEAK_FUNC(sub_82A23F10);
PPC_FUNC_IMPL(__imp__sub_82A23F10) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A23F34;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23f48
	if (!cr0.lt) goto loc_82A23F48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23F48;
	sub_82A219E8(ctx, base);
loc_82A23F48:
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// stw r11,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r11.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A23F58;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23f6c
	if (!cr0.lt) goto loc_82A23F6C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A23F6C;
	sub_82A219E8(ctx, base);
loc_82A23F6C:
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

__attribute__((alias("__imp__sub_82A23F88"))) PPC_WEAK_FUNC(sub_82A23F88);
PPC_FUNC_IMPL(__imp__sub_82A23F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r3,r11,-19748
	ctx.r3.s64 = ctx.r11.s64 + -19748;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r8,21480
	ctx.r8.s64 = ctx.r8.s64 + 21480;
	// addi r31,r11,17504
	ctx.r31.s64 = ctx.r11.s64 + 17504;
	// addi r7,r31,-4
	ctx.r7.s64 = ctx.r31.s64 + -4;
	// stw r8,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r8.u32);
loc_82A23FB8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ea = ctx.r7.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r7
	ea = ctx.r7.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a23fb8
	if (!cr0.eq) goto loc_82A23FB8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a24038
	if (!cr6.eq) goto loc_82A24038;
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x82a2e340
	ctx.lr = 0x82A23FE8;
	sub_82A2E340(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a24000
	if (!cr0.eq) goto loc_82A24000;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24424
	ctx.r3.s64 = ctx.r11.s64 + 24424;
	// b 0x82a24034
	goto loc_82A24034;
loc_82A24000:
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24004;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24018
	if (!cr0.lt) goto loc_82A24018;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24018;
	sub_82A219E8(ctx, base);
loc_82A24018:
	// bl 0x82a234a8
	ctx.lr = 0x82A2401C;
	sub_82A234A8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2e548
	ctx.lr = 0x82A24024;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24038
	if (!cr0.lt) goto loc_82A24038;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
loc_82A24034:
	// bl 0x82a219e8
	ctx.lr = 0x82A24038;
	sub_82A219E8(ctx, base);
loc_82A24038:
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

__attribute__((alias("__imp__sub_82A2404C"))) PPC_WEAK_FUNC(sub_82A2404C);
PPC_FUNC_IMPL(__imp__sub_82A2404C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24050"))) PPC_WEAK_FUNC(sub_82A24050);
PPC_FUNC_IMPL(__imp__sub_82A24050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82A24058;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r26,r11,17524
	ctx.r26.s64 = ctx.r11.s64 + 17524;
	// lwz r3,-12(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -12);
	// bl 0x82a2ef58
	ctx.lr = 0x82A2406C;
	sub_82A2EF58(ctx, base);
	// lwz r11,-8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2ef58
	ctx.lr = 0x82A2407C;
	sub_82A2EF58(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82a2408c
	if (!cr6.eq) goto loc_82A2408C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a244f4
	if (cr6.eq) goto loc_82A244F4;
loc_82A2408C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r25,1
	ctx.r25.s64 = 1;
	// addi r30,r11,-19624
	ctx.r30.s64 = ctx.r11.s64 + -19624;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,392
	ctx.r31.s64 = ctx.r30.s64 + 392;
	// li r28,3
	ctx.r28.s64 = 3;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,21932
	ctx.r29.s64 = ctx.r11.s64 + 21932;
loc_82A240AC:
	// lwz r11,-392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r11,-384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -384);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r4,-80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -80);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A240D0;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a240fc
	if (!cr6.eq) goto loc_82A240FC;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// stw r25,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r25.u32);
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r11.u64);
	// b 0x82a24124
	goto loc_82A24124;
loc_82A240FC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-376
	ctx.r7.s64 = ctx.r31.s64 + -376;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24114;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2411C;
	sub_82A219E8(ctx, base);
	// stw r28,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r28.u32);
	// std r27,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r27.u64);
loc_82A24124:
	// stw r27,-384(r31)
	PPC_STORE_U32(ctx.r31.u32 + -384, ctx.r27.u32);
	// stw r27,-80(r31)
	PPC_STORE_U32(ctx.r31.u32 + -80, ctx.r27.u32);
loc_82A2412C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28024
	ctx.r11.s64 = ctx.r11.s64 + -28024;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a240ac
	if (cr6.lt) goto loc_82A240AC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,344
	ctx.r31.s64 = ctx.r30.s64 + 344;
	// addi r29,r11,21996
	ctx.r29.s64 = ctx.r11.s64 + 21996;
loc_82A2414C:
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r11,-336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -336);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a241d4
	if (!cr6.gt) goto loc_82A241D4;
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24178;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a241a8
	if (!cr6.eq) goto loc_82A241A8;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// ld r10,-16(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -16);
	// lwz r9,-8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// stw r11,-68(r31)
	PPC_STORE_U32(ctx.r31.u32 + -68, ctx.r11.u32);
	// std r10,-64(r31)
	PPC_STORE_U64(ctx.r31.u32 + -64, ctx.r10.u64);
	// stw r9,-56(r31)
	PPC_STORE_U32(ctx.r31.u32 + -56, ctx.r9.u32);
	// b 0x82a241cc
	goto loc_82A241CC;
loc_82A241A8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-328
	ctx.r7.s64 = ctx.r31.s64 + -328;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A241C0;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A241C8;
	sub_82A219E8(ctx, base);
	// stw r28,-340(r31)
	PPC_STORE_U32(ctx.r31.u32 + -340, ctx.r28.u32);
loc_82A241CC:
	// stw r27,-336(r31)
	PPC_STORE_U32(ctx.r31.u32 + -336, ctx.r27.u32);
	// stw r27,-32(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32, ctx.r27.u32);
loc_82A241D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28072
	ctx.r11.s64 = ctx.r11.s64 + -28072;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2414c
	if (cr6.lt) goto loc_82A2414C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,392
	ctx.r31.s64 = ctx.r30.s64 + 392;
	// addi r29,r11,22056
	ctx.r29.s64 = ctx.r11.s64 + 22056;
loc_82A241F4:
	// lwz r11,-392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r11,-384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -384);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r4,-80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -80);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a2427c
	if (!cr6.gt) goto loc_82A2427C;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24220;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2424c
	if (!cr6.eq) goto loc_82A2424C;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// stw r25,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r25.u32);
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r11.u64);
	// b 0x82a24274
	goto loc_82A24274;
loc_82A2424C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-376
	ctx.r7.s64 = ctx.r31.s64 + -376;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24264;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2426C;
	sub_82A219E8(ctx, base);
	// stw r28,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r28.u32);
	// std r27,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r27.u64);
loc_82A24274:
	// stw r27,-384(r31)
	PPC_STORE_U32(ctx.r31.u32 + -384, ctx.r27.u32);
	// stw r27,-80(r31)
	PPC_STORE_U32(ctx.r31.u32 + -80, ctx.r27.u32);
loc_82A2427C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28024
	ctx.r11.s64 = ctx.r11.s64 + -28024;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a241f4
	if (cr6.lt) goto loc_82A241F4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,344
	ctx.r31.s64 = ctx.r30.s64 + 344;
	// addi r29,r11,22120
	ctx.r29.s64 = ctx.r11.s64 + 22120;
loc_82A2429C:
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r11,-336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -336);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a24324
	if (!cr6.gt) goto loc_82A24324;
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A242C8;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a242f8
	if (!cr6.eq) goto loc_82A242F8;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// ld r10,-16(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -16);
	// lwz r9,-8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// stw r11,-68(r31)
	PPC_STORE_U32(ctx.r31.u32 + -68, ctx.r11.u32);
	// std r10,-64(r31)
	PPC_STORE_U64(ctx.r31.u32 + -64, ctx.r10.u64);
	// stw r9,-56(r31)
	PPC_STORE_U32(ctx.r31.u32 + -56, ctx.r9.u32);
	// b 0x82a2431c
	goto loc_82A2431C;
loc_82A242F8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-328
	ctx.r7.s64 = ctx.r31.s64 + -328;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24310;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A24318;
	sub_82A219E8(ctx, base);
	// stw r28,-340(r31)
	PPC_STORE_U32(ctx.r31.u32 + -340, ctx.r28.u32);
loc_82A2431C:
	// stw r27,-336(r31)
	PPC_STORE_U32(ctx.r31.u32 + -336, ctx.r27.u32);
	// stw r27,-32(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32, ctx.r27.u32);
loc_82A24324:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28072
	ctx.r11.s64 = ctx.r11.s64 + -28072;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2429c
	if (cr6.lt) goto loc_82A2429C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,428
	ctx.r31.s64 = ctx.r30.s64 + 428;
	// addi r29,r11,22180
	ctx.r29.s64 = ctx.r11.s64 + 22180;
loc_82A24344:
	// lwz r11,-428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -428);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r11,-420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -420);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r4,-116(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -116);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a243d4
	if (!cr6.gt) goto loc_82A243D4;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24370;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a243a8
	if (!cr6.eq) goto loc_82A243A8;
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// ld r10,-12(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -12);
	// lwz r9,-136(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -136);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,-140(r31)
	PPC_STORE_U32(ctx.r31.u32 + -140, ctx.r11.u32);
	// std r10,-148(r31)
	PPC_STORE_U64(ctx.r31.u32 + -148, ctx.r10.u64);
	// ble cr6,0x82a243cc
	if (!cr6.gt) goto loc_82A243CC;
	// stw r11,-136(r31)
	PPC_STORE_U32(ctx.r31.u32 + -136, ctx.r11.u32);
	// b 0x82a243cc
	goto loc_82A243CC;
loc_82A243A8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-412
	ctx.r7.s64 = ctx.r31.s64 + -412;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A243C0;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A243C8;
	sub_82A219E8(ctx, base);
	// stw r28,-424(r31)
	PPC_STORE_U32(ctx.r31.u32 + -424, ctx.r28.u32);
loc_82A243CC:
	// stw r27,-420(r31)
	PPC_STORE_U32(ctx.r31.u32 + -420, ctx.r27.u32);
	// stw r27,-116(r31)
	PPC_STORE_U32(ctx.r31.u32 + -116, ctx.r27.u32);
loc_82A243D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27988
	ctx.r11.s64 = ctx.r11.s64 + -27988;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24344
	if (cr6.lt) goto loc_82A24344;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,448
	ctx.r31.s64 = ctx.r30.s64 + 448;
	// addi r29,r11,22240
	ctx.r29.s64 = ctx.r11.s64 + 22240;
loc_82A243F4:
	// lwz r11,-448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -448);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r11,-440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -440);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r4,-136(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -136);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a24468
	if (!cr6.gt) goto loc_82A24468;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24420;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2443c
	if (!cr6.eq) goto loc_82A2443C;
	// stw r27,-172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -172, ctx.r27.u32);
	// b 0x82a24460
	goto loc_82A24460;
loc_82A2443C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-432
	ctx.r7.s64 = ctx.r31.s64 + -432;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24454;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2445C;
	sub_82A219E8(ctx, base);
	// stw r28,-444(r31)
	PPC_STORE_U32(ctx.r31.u32 + -444, ctx.r28.u32);
loc_82A24460:
	// stw r27,-440(r31)
	PPC_STORE_U32(ctx.r31.u32 + -440, ctx.r27.u32);
	// stw r27,-136(r31)
	PPC_STORE_U32(ctx.r31.u32 + -136, ctx.r27.u32);
loc_82A24468:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27968
	ctx.r11.s64 = ctx.r11.s64 + -27968;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a243f4
	if (cr6.lt) goto loc_82A243F4;
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a244f4
	if (cr6.eq) goto loc_82A244F4;
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a244f4
	if (!cr6.gt) goto loc_82A244F4;
	// lwz r3,-8(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A2449C;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a244f4
	if (!cr6.eq) goto loc_82A244F4;
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82a244e0
	if (cr6.eq) goto loc_82A244E0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r5,r10,22304
	ctx.r5.s64 = ctx.r10.s64 + 22304;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A244D4;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A244DC;
	sub_82A219E8(ctx, base);
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
loc_82A244E0:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
	// stw r27,-4(r26)
	PPC_STORE_U32(ctx.r26.u32 + -4, ctx.r27.u32);
loc_82A244F4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A244FC"))) PPC_WEAK_FUNC(sub_82A244FC);
PPC_FUNC_IMPL(__imp__sub_82A244FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24500"))) PPC_WEAK_FUNC(sub_82A24500);
PPC_FUNC_IMPL(__imp__sub_82A24500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24508;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r29,r11,17524
	ctx.r29.s64 = ctx.r11.s64 + 17524;
	// lwz r3,-12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -12);
	// bl 0x82a2ef58
	ctx.lr = 0x82A2451C;
	sub_82A2EF58(ctx, base);
	// lwz r11,-8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2ef58
	ctx.lr = 0x82A2452C;
	sub_82A2EF58(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82a2453c
	if (!cr6.eq) goto loc_82A2453C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a24714
	if (cr6.eq) goto loc_82A24714;
loc_82A2453C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-19624
	ctx.r30.s64 = ctx.r11.s64 + -19624;
	// addi r31,r30,320
	ctx.r31.s64 = ctx.r30.s64 + 320;
loc_82A24548:
	// lwz r11,-320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24584
	if (!cr6.eq) goto loc_82A24584;
	// lwz r11,-312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -312);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24584
	if (!cr6.eq) goto loc_82A24584;
	// lwz r11,-8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24584
	if (cr6.gt) goto loc_82A24584;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,11872
	ctx.r4.s64 = ctx.r11.s64 + 11872;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24580;
	sub_82A2EFF0(ctx, base);
	// stw r3,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r3.u32);
loc_82A24584:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28096
	ctx.r11.s64 = ctx.r11.s64 + -28096;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24548
	if (cr6.lt) goto loc_82A24548;
	// addi r31,r30,352
	ctx.r31.s64 = ctx.r30.s64 + 352;
loc_82A2459C:
	// lwz r11,-352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -352);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a245d8
	if (!cr6.eq) goto loc_82A245D8;
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82a245d8
	if (!cr6.eq) goto loc_82A245D8;
	// lwz r11,-40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a245d8
	if (cr6.gt) goto loc_82A245D8;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12600
	ctx.r4.s64 = ctx.r11.s64 + 12600;
	// bl 0x82a2eff0
	ctx.lr = 0x82A245D4;
	sub_82A2EFF0(ctx, base);
	// stw r3,-40(r31)
	PPC_STORE_U32(ctx.r31.u32 + -40, ctx.r3.u32);
loc_82A245D8:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28064
	ctx.r11.s64 = ctx.r11.s64 + -28064;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2459c
	if (cr6.lt) goto loc_82A2459C;
	// addi r31,r30,320
	ctx.r31.s64 = ctx.r30.s64 + 320;
loc_82A245F0:
	// lwz r11,-320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2462c
	if (!cr6.eq) goto loc_82A2462C;
	// lwz r11,-312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -312);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a2462c
	if (!cr6.eq) goto loc_82A2462C;
	// lwz r11,-8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a2462c
	if (cr6.gt) goto loc_82A2462C;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12112
	ctx.r4.s64 = ctx.r11.s64 + 12112;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24628;
	sub_82A2EFF0(ctx, base);
	// stw r3,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r3.u32);
loc_82A2462C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28096
	ctx.r11.s64 = ctx.r11.s64 + -28096;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a245f0
	if (cr6.lt) goto loc_82A245F0;
	// addi r31,r30,408
	ctx.r31.s64 = ctx.r30.s64 + 408;
loc_82A24644:
	// lwz r11,-408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -408);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24680
	if (!cr6.eq) goto loc_82A24680;
	// lwz r11,-400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -400);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a24680
	if (!cr6.eq) goto loc_82A24680;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24680
	if (cr6.gt) goto loc_82A24680;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12896
	ctx.r4.s64 = ctx.r11.s64 + 12896;
	// bl 0x82a2eff0
	ctx.lr = 0x82A2467C;
	sub_82A2EFF0(ctx, base);
	// stw r3,-96(r31)
	PPC_STORE_U32(ctx.r31.u32 + -96, ctx.r3.u32);
loc_82A24680:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28008
	ctx.r11.s64 = ctx.r11.s64 + -28008;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24644
	if (cr6.lt) goto loc_82A24644;
	// addi r31,r30,440
	ctx.r31.s64 = ctx.r30.s64 + 440;
loc_82A24698:
	// lwz r11,-440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -440);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a246d4
	if (!cr6.eq) goto loc_82A246D4;
	// lwz r11,-432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -432);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82a246d4
	if (!cr6.eq) goto loc_82A246D4;
	// lwz r11,-128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a246d4
	if (cr6.gt) goto loc_82A246D4;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,13072
	ctx.r4.s64 = ctx.r11.s64 + 13072;
	// bl 0x82a2eff0
	ctx.lr = 0x82A246D0;
	sub_82A2EFF0(ctx, base);
	// stw r3,-128(r31)
	PPC_STORE_U32(ctx.r31.u32 + -128, ctx.r3.u32);
loc_82A246D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27976
	ctx.r11.s64 = ctx.r11.s64 + -27976;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24698
	if (cr6.lt) goto loc_82A24698;
	// lwz r5,-4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a24714
	if (cr6.eq) goto loc_82A24714;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24714
	if (cr6.gt) goto loc_82A24714;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,-8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -8);
	// addi r4,r11,13168
	ctx.r4.s64 = ctx.r11.s64 + 13168;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24710;
	sub_82A2EFF0(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_82A24714:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2471C"))) PPC_WEAK_FUNC(sub_82A2471C);
PPC_FUNC_IMPL(__imp__sub_82A2471C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24720"))) PPC_WEAK_FUNC(sub_82A24720);
PPC_FUNC_IMPL(__imp__sub_82A24720) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24744;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24758
	if (!cr0.lt) goto loc_82A24758;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24758;
	sub_82A219E8(ctx, base);
loc_82A24758:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24774
	if (!cr6.eq) goto loc_82A24774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22376
	ctx.r3.s64 = ctx.r11.s64 + 22376;
	// bl 0x82a219e8
	ctx.lr = 0x82A2476C;
	sub_82A219E8(ctx, base);
loc_82A2476C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24798
	goto loc_82A24798;
loc_82A24774:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A24780;
	sub_82A2E930(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a3a510
	ctx.lr = 0x82A24788;
	sub_82A3A510(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a2476c
	if (cr6.eq) goto loc_82A2476C;
	// not r11,r3
	ctx.r11.u64 = ~ctx.r3.u64;
	// rlwinm r31,r11,28,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
loc_82A24798:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A247A0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a247b4
	if (!cr0.lt) goto loc_82A247B4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A247B4;
	sub_82A219E8(ctx, base);
loc_82A247B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A247D0"))) PPC_WEAK_FUNC(sub_82A247D0);
PPC_FUNC_IMPL(__imp__sub_82A247D0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A247F4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24808
	if (!cr0.lt) goto loc_82A24808;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24808;
	sub_82A219E8(ctx, base);
loc_82A24808:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24824
	if (!cr6.eq) goto loc_82A24824;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22576
	ctx.r3.s64 = ctx.r11.s64 + 22576;
loc_82A24818:
	// bl 0x82a219e8
	ctx.lr = 0x82A2481C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24848
	goto loc_82A24848;
loc_82A24824:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2483c
	if (!cr6.eq) goto loc_82A2483C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22536
	ctx.r3.s64 = ctx.r11.s64 + 22536;
	// b 0x82a24818
	goto loc_82A24818;
loc_82A2483C:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A24848:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24850;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24864
	if (!cr0.lt) goto loc_82A24864;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24864;
	sub_82A219E8(ctx, base);
loc_82A24864:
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

__attribute__((alias("__imp__sub_82A24880"))) PPC_WEAK_FUNC(sub_82A24880);
PPC_FUNC_IMPL(__imp__sub_82A24880) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A248A4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a248b8
	if (!cr0.lt) goto loc_82A248B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A248B8;
	sub_82A219E8(ctx, base);
loc_82A248B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a248d4
	if (!cr6.eq) goto loc_82A248D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22656
	ctx.r3.s64 = ctx.r11.s64 + 22656;
loc_82A248C8:
	// bl 0x82a219e8
	ctx.lr = 0x82A248CC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a248f8
	goto loc_82A248F8;
loc_82A248D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a248ec
	if (!cr6.eq) goto loc_82A248EC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22616
	ctx.r3.s64 = ctx.r11.s64 + 22616;
	// b 0x82a248c8
	goto loc_82A248C8;
loc_82A248EC:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A248F8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24900;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24914
	if (!cr0.lt) goto loc_82A24914;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24914;
	sub_82A219E8(ctx, base);
loc_82A24914:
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

__attribute__((alias("__imp__sub_82A24930"))) PPC_WEAK_FUNC(sub_82A24930);
PPC_FUNC_IMPL(__imp__sub_82A24930) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24954;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24968
	if (!cr0.lt) goto loc_82A24968;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24968;
	sub_82A219E8(ctx, base);
loc_82A24968:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24984
	if (!cr6.eq) goto loc_82A24984;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22736
	ctx.r3.s64 = ctx.r11.s64 + 22736;
loc_82A24978:
	// bl 0x82a219e8
	ctx.lr = 0x82A2497C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a249a8
	goto loc_82A249A8;
loc_82A24984:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2499c
	if (!cr6.eq) goto loc_82A2499C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22696
	ctx.r3.s64 = ctx.r11.s64 + 22696;
	// b 0x82a24978
	goto loc_82A24978;
loc_82A2499C:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A249A8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A249B0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a249c4
	if (!cr0.lt) goto loc_82A249C4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A249C4;
	sub_82A219E8(ctx, base);
loc_82A249C4:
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

__attribute__((alias("__imp__sub_82A249E0"))) PPC_WEAK_FUNC(sub_82A249E0);
PPC_FUNC_IMPL(__imp__sub_82A249E0) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24A04;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a18
	if (!cr0.lt) goto loc_82A24A18;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A18;
	sub_82A219E8(ctx, base);
loc_82A24A18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23ae0
	ctx.lr = 0x82A24A20;
	sub_82A23AE0(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24A28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a3c
	if (!cr0.lt) goto loc_82A24A3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A3C;
	sub_82A219E8(ctx, base);
loc_82A24A3C:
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

__attribute__((alias("__imp__sub_82A24A54"))) PPC_WEAK_FUNC(sub_82A24A54);
PPC_FUNC_IMPL(__imp__sub_82A24A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24A58"))) PPC_WEAK_FUNC(sub_82A24A58);
PPC_FUNC_IMPL(__imp__sub_82A24A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24A60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24A7C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a90
	if (!cr0.lt) goto loc_82A24A90;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A90;
	sub_82A219E8(ctx, base);
loc_82A24A90:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24ab0
	if (!cr6.eq) goto loc_82A24AB0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23076
	ctx.r3.s64 = ctx.r11.s64 + 23076;
loc_82A24AA4:
	// bl 0x82a219e8
	ctx.lr = 0x82A24AA8;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24b20
	goto loc_82A24B20;
loc_82A24AB0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a24ac8
	if (!cr6.eq) goto loc_82A24AC8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23036
	ctx.r3.s64 = ctx.r11.s64 + 23036;
	// b 0x82a24aa4
	goto loc_82A24AA4;
loc_82A24AC8:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a24ad8
	if (!cr6.eq) goto loc_82A24AD8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x82a24af8
	goto loc_82A24AF8;
loc_82A24AD8:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82a24ae8
	if (!cr6.eq) goto loc_82A24AE8;
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// b 0x82a24af4
	goto loc_82A24AF4;
loc_82A24AE8:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82a24af8
	if (!cr6.eq) goto loc_82A24AF8;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
loc_82A24AF4:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82A24AF8:
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a24b08
	if (cr6.lt) goto loc_82A24B08;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A24B08:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r10,r10
	temp.u8 = (ctx.r10.u32 != 0) | (xer.ca != 0);
	ctx.r10.s64 = ctx.r10.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82A24B20:
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24B28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24b3c
	if (!cr0.lt) goto loc_82A24B3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24B3C;
	sub_82A219E8(ctx, base);
loc_82A24B3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24B48"))) PPC_WEAK_FUNC(sub_82A24B48);
PPC_FUNC_IMPL(__imp__sub_82A24B48) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24B6C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24b80
	if (!cr0.lt) goto loc_82A24B80;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24B80;
	sub_82A219E8(ctx, base);
loc_82A24B80:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24b9c
	if (!cr6.eq) goto loc_82A24B9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23156
	ctx.r3.s64 = ctx.r11.s64 + 23156;
loc_82A24B90:
	// bl 0x82a219e8
	ctx.lr = 0x82A24B94;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24bb8
	goto loc_82A24BB8;
loc_82A24B9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24bb4
	if (!cr6.eq) goto loc_82A24BB4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23116
	ctx.r3.s64 = ctx.r11.s64 + 23116;
	// b 0x82a24b90
	goto loc_82A24B90;
loc_82A24BB4:
	// lwz r31,292(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
loc_82A24BB8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24BC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24bd4
	if (!cr0.lt) goto loc_82A24BD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24BD4;
	sub_82A219E8(ctx, base);
loc_82A24BD4:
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

__attribute__((alias("__imp__sub_82A24BF0"))) PPC_WEAK_FUNC(sub_82A24BF0);
PPC_FUNC_IMPL(__imp__sub_82A24BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24BF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24C14;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24c28
	if (!cr0.lt) goto loc_82A24C28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24C28;
	sub_82A219E8(ctx, base);
loc_82A24C28:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23bf8
	ctx.lr = 0x82A24C38;
	sub_82A23BF8(ctx, base);
	// lwz r11,17504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A24C48;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24c5c
	if (!cr0.lt) goto loc_82A24C5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24C5C;
	sub_82A219E8(ctx, base);
loc_82A24C5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24C68"))) PPC_WEAK_FUNC(sub_82A24C68);
PPC_FUNC_IMPL(__imp__sub_82A24C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24C70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24C8C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ca0
	if (!cr0.lt) goto loc_82A24CA0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24CA0;
	sub_82A219E8(ctx, base);
loc_82A24CA0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23d50
	ctx.lr = 0x82A24CB0;
	sub_82A23D50(ctx, base);
	// lwz r11,17504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A24CC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24cd4
	if (!cr0.lt) goto loc_82A24CD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24CD4;
	sub_82A219E8(ctx, base);
loc_82A24CD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24CE0"))) PPC_WEAK_FUNC(sub_82A24CE0);
PPC_FUNC_IMPL(__imp__sub_82A24CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24CE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24D00;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24d14
	if (!cr0.lt) goto loc_82A24D14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24D14;
	sub_82A219E8(ctx, base);
loc_82A24D14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24d30
	if (!cr6.eq) goto loc_82A24D30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23684
	ctx.r3.s64 = ctx.r11.s64 + 23684;
loc_82A24D24:
	// bl 0x82a219e8
	ctx.lr = 0x82A24D28;
	sub_82A219E8(ctx, base);
loc_82A24D28:
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a24db8
	goto loc_82A24DB8;
loc_82A24D30:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24d48
	if (!cr6.eq) goto loc_82A24D48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23644
	ctx.r3.s64 = ctx.r11.s64 + 23644;
	// b 0x82a24d24
	goto loc_82A24D24;
loc_82A24D48:
	// cmpdi cr6,r30,0
	cr6.compare<int64_t>(ctx.r30.s64, 0, xer);
	// bge cr6,0x82a24d5c
	if (!cr6.lt) goto loc_82A24D5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23608
	ctx.r3.s64 = ctx.r11.s64 + 23608;
	// b 0x82a24d24
	goto loc_82A24D24;
loc_82A24D5C:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a24d28
	if (cr6.eq) goto loc_82A24D28;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82a24d84
	if (cr6.eq) goto loc_82A24D84;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23548
	ctx.r3.s64 = ctx.r11.s64 + 23548;
	// bl 0x82a219e8
	ctx.lr = 0x82A24D80;
	sub_82A219E8(ctx, base);
	// b 0x82a24db4
	goto loc_82A24DB4;
loc_82A24D84:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a24db4
	if (!cr6.eq) goto loc_82A24DB4;
	// ld r10,280(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// cmpd cr6,r10,r30
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r30.s64, xer);
	// beq cr6,0x82a24db4
	if (cr6.eq) goto loc_82A24DB4;
	// li r10,5
	ctx.r10.s64 = 5;
	// std r30,416(r31)
	PPC_STORE_U64(ctx.r31.u32 + 416, ctx.r30.u64);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
loc_82A24DB4:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82A24DB8:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24DC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24dd4
	if (!cr0.lt) goto loc_82A24DD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24DD4;
	sub_82A219E8(ctx, base);
loc_82A24DD4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24DE0"))) PPC_WEAK_FUNC(sub_82A24DE0);
PPC_FUNC_IMPL(__imp__sub_82A24DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24E00;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24e14
	if (!cr0.lt) goto loc_82A24E14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24E14;
	sub_82A219E8(ctx, base);
loc_82A24E14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24e30
	if (!cr6.eq) goto loc_82A24E30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23764
	ctx.r3.s64 = ctx.r11.s64 + 23764;
loc_82A24E24:
	// bl 0x82a219e8
	ctx.lr = 0x82A24E28;
	sub_82A219E8(ctx, base);
loc_82A24E28:
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a24e88
	goto loc_82A24E88;
loc_82A24E30:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24e48
	if (!cr6.eq) goto loc_82A24E48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23724
	ctx.r3.s64 = ctx.r11.s64 + 23724;
	// b 0x82a24e24
	goto loc_82A24E24;
loc_82A24E48:
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a24e28
	if (cr6.eq) goto loc_82A24E28;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a24e68
	if (cr6.eq) goto loc_82A24E68;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82a24e88
	goto loc_82A24E88;
loc_82A24E68:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
loc_82A24E88:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24E90;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ea4
	if (!cr0.lt) goto loc_82A24EA4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EA4;
	sub_82A219E8(ctx, base);
loc_82A24EA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24EB0"))) PPC_WEAK_FUNC(sub_82A24EB0);
PPC_FUNC_IMPL(__imp__sub_82A24EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24EB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,17520
	ctx.r30.s64 = ctx.r11.s64 + 17520;
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24ED0;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ee4
	if (!cr0.lt) goto loc_82A24EE4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EE4;
	sub_82A219E8(ctx, base);
loc_82A24EE4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24f00
	if (!cr6.eq) goto loc_82A24F00;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23804
	ctx.r3.s64 = ctx.r11.s64 + 23804;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EF8;
	sub_82A219E8(ctx, base);
loc_82A24EF8:
	// li r29,-1
	ctx.r29.s64 = -1;
	// b 0x82a24f20
	goto loc_82A24F20;
loc_82A24F00:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a24ef8
	if (!cr6.eq) goto loc_82A24EF8;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A24F20:
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x82a2e548
	ctx.lr = 0x82A24F28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24f3c
	if (!cr0.lt) goto loc_82A24F3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24F3C;
	sub_82A219E8(ctx, base);
loc_82A24F3C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24F48"))) PPC_WEAK_FUNC(sub_82A24F48);
PPC_FUNC_IMPL(__imp__sub_82A24F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24F50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24F64;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24f78
	if (!cr0.lt) goto loc_82A24F78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24F78;
	sub_82A219E8(ctx, base);
loc_82A24F78:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24f90
	if (!cr6.eq) goto loc_82A24F90;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23884
	ctx.r3.s64 = ctx.r11.s64 + 23884;
loc_82A24F88:
	// bl 0x82a219e8
	ctx.lr = 0x82A24F8C;
	sub_82A219E8(ctx, base);
	// b 0x82a24fd0
	goto loc_82A24FD0;
loc_82A24F90:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24fa8
	if (!cr6.eq) goto loc_82A24FA8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23844
	ctx.r3.s64 = ctx.r11.s64 + 23844;
	// b 0x82a24f88
	goto loc_82A24F88;
loc_82A24FA8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a24fcc
	if (!cr6.eq) goto loc_82A24FCC;
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2f408
	ctx.lr = 0x82A24FC4;
	sub_82A2F408(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
loc_82A24FCC:
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82A24FD0:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24FD8;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24fec
	if (!cr0.lt) goto loc_82A24FEC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24FEC;
	sub_82A219E8(ctx, base);
loc_82A24FEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24FF4"))) PPC_WEAK_FUNC(sub_82A24FF4);
PPC_FUNC_IMPL(__imp__sub_82A24FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24FF8"))) PPC_WEAK_FUNC(sub_82A24FF8);
PPC_FUNC_IMPL(__imp__sub_82A24FF8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2501C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25030
	if (!cr0.lt) goto loc_82A25030;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25030;
	sub_82A219E8(ctx, base);
loc_82A25030:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2504c
	if (!cr6.eq) goto loc_82A2504C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23964
	ctx.r3.s64 = ctx.r11.s64 + 23964;
loc_82A25040:
	// bl 0x82a219e8
	ctx.lr = 0x82A25044;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25068
	goto loc_82A25068;
loc_82A2504C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a25064
	if (!cr6.eq) goto loc_82A25064;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23924
	ctx.r3.s64 = ctx.r11.s64 + 23924;
	// b 0x82a25040
	goto loc_82A25040;
loc_82A25064:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_82A25068:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25070;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25084
	if (!cr0.lt) goto loc_82A25084;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25084;
	sub_82A219E8(ctx, base);
loc_82A25084:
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

__attribute__((alias("__imp__sub_82A250A0"))) PPC_WEAK_FUNC(sub_82A250A0);
PPC_FUNC_IMPL(__imp__sub_82A250A0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A250C4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a250d8
	if (!cr0.lt) goto loc_82A250D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A250D8;
	sub_82A219E8(ctx, base);
loc_82A250D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a250f4
	if (!cr6.eq) goto loc_82A250F4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24088
	ctx.r3.s64 = ctx.r11.s64 + 24088;
loc_82A250E8:
	// bl 0x82a219e8
	ctx.lr = 0x82A250EC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25118
	goto loc_82A25118;
loc_82A250F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2510c
	if (!cr6.eq) goto loc_82A2510C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24048
	ctx.r3.s64 = ctx.r11.s64 + 24048;
	// b 0x82a250e8
	goto loc_82A250E8;
loc_82A2510C:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A25118:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25120;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25134
	if (!cr0.lt) goto loc_82A25134;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25134;
	sub_82A219E8(ctx, base);
loc_82A25134:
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

__attribute__((alias("__imp__sub_82A25150"))) PPC_WEAK_FUNC(sub_82A25150);
PPC_FUNC_IMPL(__imp__sub_82A25150) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25174;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25188
	if (!cr0.lt) goto loc_82A25188;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25188;
	sub_82A219E8(ctx, base);
loc_82A25188:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a251a4
	if (!cr6.eq) goto loc_82A251A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24168
	ctx.r3.s64 = ctx.r11.s64 + 24168;
loc_82A25198:
	// bl 0x82a219e8
	ctx.lr = 0x82A2519C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a251c8
	goto loc_82A251C8;
loc_82A251A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a251bc
	if (!cr6.eq) goto loc_82A251BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24128
	ctx.r3.s64 = ctx.r11.s64 + 24128;
	// b 0x82a25198
	goto loc_82A25198;
loc_82A251BC:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A251C8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A251D0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a251e4
	if (!cr0.lt) goto loc_82A251E4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A251E4;
	sub_82A219E8(ctx, base);
loc_82A251E4:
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

__attribute__((alias("__imp__sub_82A25200"))) PPC_WEAK_FUNC(sub_82A25200);
PPC_FUNC_IMPL(__imp__sub_82A25200) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25224;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25238
	if (!cr0.lt) goto loc_82A25238;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25238;
	sub_82A219E8(ctx, base);
loc_82A25238:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a25254
	if (!cr6.eq) goto loc_82A25254;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24248
	ctx.r3.s64 = ctx.r11.s64 + 24248;
loc_82A25248:
	// bl 0x82a219e8
	ctx.lr = 0x82A2524C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25278
	goto loc_82A25278;
loc_82A25254:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2526c
	if (!cr6.eq) goto loc_82A2526C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24208
	ctx.r3.s64 = ctx.r11.s64 + 24208;
	// b 0x82a25248
	goto loc_82A25248;
loc_82A2526C:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A25278:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25280;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25294
	if (!cr0.lt) goto loc_82A25294;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25294;
	sub_82A219E8(ctx, base);
loc_82A25294:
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

__attribute__((alias("__imp__sub_82A252B0"))) PPC_WEAK_FUNC(sub_82A252B0);
PPC_FUNC_IMPL(__imp__sub_82A252B0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A252D4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a252e8
	if (!cr0.lt) goto loc_82A252E8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A252E8;
	sub_82A219E8(ctx, base);
loc_82A252E8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a25304
	if (!cr6.eq) goto loc_82A25304;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24328
	ctx.r3.s64 = ctx.r11.s64 + 24328;
loc_82A252F8:
	// bl 0x82a219e8
	ctx.lr = 0x82A252FC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25328
	goto loc_82A25328;
loc_82A25304:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2531c
	if (!cr6.eq) goto loc_82A2531C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24288
	ctx.r3.s64 = ctx.r11.s64 + 24288;
	// b 0x82a252f8
	goto loc_82A252F8;
loc_82A2531C:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82A25328:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25330;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25344
	if (!cr0.lt) goto loc_82A25344;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25344;
	sub_82A219E8(ctx, base);
loc_82A25344:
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

__attribute__((alias("__imp__sub_82A25360"))) PPC_WEAK_FUNC(sub_82A25360);
PPC_FUNC_IMPL(__imp__sub_82A25360) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,17496
	ctx.r31.s64 = ctx.r11.s64 + 17496;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25388;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2539c
	if (!cr0.lt) goto loc_82A2539C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A2539C;
	sub_82A219E8(ctx, base);
loc_82A2539C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a253e8
	if (!cr6.eq) goto loc_82A253E8;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne cr6,0x82a253d0
	if (!cr6.eq) goto loc_82A253D0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24368
	ctx.r3.s64 = ctx.r11.s64 + 24368;
	// bl 0x82a219e8
	ctx.lr = 0x82A253C8;
	sub_82A219E8(ctx, base);
	// b 0x82a253e8
	goto loc_82A253E8;
loc_82A253CC:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_82A253D0:
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,13472
	ctx.r4.s64 = ctx.r11.s64 + 13472;
	// bl 0x82a2eff0
	ctx.lr = 0x82A253E0;
	sub_82A2EFF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a253cc
	if (!cr0.gt) goto loc_82A253CC;
loc_82A253E8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2e548
	ctx.lr = 0x82A253F0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25404
	if (!cr0.lt) goto loc_82A25404;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25404;
	sub_82A219E8(ctx, base);
loc_82A25404:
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

__attribute__((alias("__imp__sub_82A2541C"))) PPC_WEAK_FUNC(sub_82A2541C);
PPC_FUNC_IMPL(__imp__sub_82A2541C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25420"))) PPC_WEAK_FUNC(sub_82A25420);
PPC_FUNC_IMPL(__imp__sub_82A25420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A25428;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,17516
	ctx.r31.s64 = ctx.r11.s64 + 17516;
	// addi r8,r31,-16
	ctx.r8.s64 = ctx.r31.s64 + -16;
loc_82A25438:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a25438
	if (!cr0.eq) goto loc_82A25438;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a25520
	if (!cr6.eq) goto loc_82A25520;
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25468;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2547c
	if (!cr0.lt) goto loc_82A2547C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A2547C;
	sub_82A219E8(ctx, base);
loc_82A2547C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r29,r11,-19624
	ctx.r29.s64 = ctx.r11.s64 + -19624;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82A25488:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2549c
	if (cr6.eq) goto loc_82A2549C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23ae0
	ctx.lr = 0x82A2549C;
	sub_82A23AE0(ctx, base);
loc_82A2549C:
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,464
	ctx.r30.s64 = ctx.r30.s64 + 464;
	// addi r11,r11,-28416
	ctx.r11.s64 = ctx.r11.s64 + -28416;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a25488
	if (cr6.lt) goto loc_82A25488;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a254c8
	if (cr6.eq) goto loc_82A254C8;
	// bl 0x82a2f448
	ctx.lr = 0x82A254C0;
	sub_82A2F448(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
loc_82A254C8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a254e0
	if (cr6.eq) goto loc_82A254E0;
	// bl 0x82a2f448
	ctx.lr = 0x82A254D8;
	sub_82A2F448(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A254E0:
	// bl 0x82a2ece8
	ctx.lr = 0x82A254E4;
	sub_82A2ECE8(ctx, base);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2e548
	ctx.lr = 0x82A254EC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25500
	if (!cr0.lt) goto loc_82A25500;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25500;
	sub_82A219E8(ctx, base);
loc_82A25500:
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a25518
	if (cr6.eq) goto loc_82A25518;
	// bl 0x82a2e420
	ctx.lr = 0x82A25510;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
loc_82A25518:
	// bl 0x82a2de80
	ctx.lr = 0x82A2551C;
	sub_82A2DE80(ctx, base);
	// bl 0x82a2e8e8
	ctx.lr = 0x82A25520;
	sub_82A2E8E8(ctx, base);
loc_82A25520:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A25528"))) PPC_WEAK_FUNC(sub_82A25528);
PPC_FUNC_IMPL(__imp__sub_82A25528) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25544;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25558
	if (!cr0.lt) goto loc_82A25558;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25558;
	sub_82A219E8(ctx, base);
loc_82A25558:
	// bl 0x82a24050
	ctx.lr = 0x82A2555C;
	sub_82A24050(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25564;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25578
	if (!cr0.lt) goto loc_82A25578;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25578;
	sub_82A219E8(ctx, base);
loc_82A25578:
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

__attribute__((alias("__imp__sub_82A2558C"))) PPC_WEAK_FUNC(sub_82A2558C);
PPC_FUNC_IMPL(__imp__sub_82A2558C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25590"))) PPC_WEAK_FUNC(sub_82A25590);
PPC_FUNC_IMPL(__imp__sub_82A25590) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A255AC;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a255c0
	if (!cr0.lt) goto loc_82A255C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A255C0;
	sub_82A219E8(ctx, base);
loc_82A255C0:
	// bl 0x82a24500
	ctx.lr = 0x82A255C4;
	sub_82A24500(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A255CC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a255e0
	if (!cr0.lt) goto loc_82A255E0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A255E0;
	sub_82A219E8(ctx, base);
loc_82A255E0:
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

__attribute__((alias("__imp__sub_82A255F4"))) PPC_WEAK_FUNC(sub_82A255F4);
PPC_FUNC_IMPL(__imp__sub_82A255F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A255F8"))) PPC_WEAK_FUNC(sub_82A255F8);
PPC_FUNC_IMPL(__imp__sub_82A255F8) {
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
	// cmpwi cr6,r4,301
	cr6.compare<int32_t>(ctx.r4.s32, 301, xer);
	// bgt cr6,0x82a25668
	if (cr6.gt) goto loc_82A25668;
	// beq cr6,0x82a25660
	if (cr6.eq) goto loc_82A25660;
	// cmpwi cr6,r4,200
	cr6.compare<int32_t>(ctx.r4.s32, 200, xer);
	// beq cr6,0x82a25658
	if (cr6.eq) goto loc_82A25658;
	// cmpwi cr6,r4,201
	cr6.compare<int32_t>(ctx.r4.s32, 201, xer);
	// beq cr6,0x82a25650
	if (cr6.eq) goto loc_82A25650;
	// cmpwi cr6,r4,202
	cr6.compare<int32_t>(ctx.r4.s32, 202, xer);
	// beq cr6,0x82a25648
	if (cr6.eq) goto loc_82A25648;
	// cmpwi cr6,r4,203
	cr6.compare<int32_t>(ctx.r4.s32, 203, xer);
	// beq cr6,0x82a25640
	if (cr6.eq) goto loc_82A25640;
	// cmpwi cr6,r4,300
	cr6.compare<int32_t>(ctx.r4.s32, 300, xer);
	// bne cr6,0x82a25690
	if (!cr6.eq) goto loc_82A25690;
	// bl 0x82a247d0
	ctx.lr = 0x82A2563C;
	sub_82A247D0(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25640:
	// bl 0x82a23688
	ctx.lr = 0x82A25644;
	sub_82A23688(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25648:
	// bl 0x82a23608
	ctx.lr = 0x82A2564C;
	sub_82A23608(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25650:
	// bl 0x82a25200
	ctx.lr = 0x82A25654;
	sub_82A25200(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25658:
	// bl 0x82a25150
	ctx.lr = 0x82A2565C;
	sub_82A25150(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25660:
	// bl 0x82a24880
	ctx.lr = 0x82A25664;
	sub_82A24880(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25668:
	// cmpwi cr6,r4,302
	cr6.compare<int32_t>(ctx.r4.s32, 302, xer);
	// beq cr6,0x82a256bc
	if (cr6.eq) goto loc_82A256BC;
	// cmpwi cr6,r4,400
	cr6.compare<int32_t>(ctx.r4.s32, 400, xer);
	// beq cr6,0x82a256b4
	if (cr6.eq) goto loc_82A256B4;
	// cmpwi cr6,r4,500
	cr6.compare<int32_t>(ctx.r4.s32, 500, xer);
	// beq cr6,0x82a256a8
	if (cr6.eq) goto loc_82A256A8;
	// cmpwi cr6,r4,501
	cr6.compare<int32_t>(ctx.r4.s32, 501, xer);
	// beq cr6,0x82a256a0
	if (cr6.eq) goto loc_82A256A0;
	// cmpwi cr6,r4,600
	cr6.compare<int32_t>(ctx.r4.s32, 600, xer);
	// beq cr6,0x82a25698
	if (cr6.eq) goto loc_82A25698;
loc_82A25690:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25698:
	// bl 0x82a252b0
	ctx.lr = 0x82A2569C;
	sub_82A252B0(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256A0:
	// bl 0x82a23f10
	ctx.lr = 0x82A256A4;
	sub_82A23F10(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256A8:
	// bl 0x82a25590
	ctx.lr = 0x82A256AC;
	sub_82A25590(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256BC:
	// bl 0x82a24930
	ctx.lr = 0x82A256C0;
	sub_82A24930(ctx, base);
loc_82A256C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A256D0"))) PPC_WEAK_FUNC(sub_82A256D0);
PPC_FUNC_IMPL(__imp__sub_82A256D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A256D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A256F0;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25704
	if (!cr0.lt) goto loc_82A25704;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25704;
	sub_82A219E8(ctx, base);
loc_82A25704:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82a25720
	if (!cr6.eq) goto loc_82A25720;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24516
	ctx.r3.s64 = ctx.r11.s64 + 24516;
	// bl 0x82a219e8
	ctx.lr = 0x82A25718;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25758
	goto loc_82A25758;
loc_82A25720:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82a2574c
	if (cr6.lt) goto loc_82A2574C;
	// beq cr6,0x82a25740
	if (cr6.eq) goto loc_82A25740;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24472
	ctx.r3.s64 = ctx.r11.s64 + 24472;
	// bl 0x82a219e8
	ctx.lr = 0x82A2573C;
	sub_82A219E8(ctx, base);
	// b 0x82a25758
	goto loc_82A25758;
loc_82A25740:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a239d0
	ctx.lr = 0x82A25748;
	sub_82A239D0(ctx, base);
	// b 0x82a25754
	goto loc_82A25754;
loc_82A2574C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a237c0
	ctx.lr = 0x82A25754;
	sub_82A237C0(ctx, base);
loc_82A25754:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A25758:
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25760;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25774
	if (!cr0.lt) goto loc_82A25774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25774;
	sub_82A219E8(ctx, base);
loc_82A25774:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A25780"))) PPC_WEAK_FUNC(sub_82A25780);
PPC_FUNC_IMPL(__imp__sub_82A25780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,17532
	ctx.r8.s64 = ctx.r11.s64 + 17532;
loc_82A25794:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a25794
	if (!cr0.eq) goto loc_82A25794;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a257c4
	if (!cr6.eq) goto loc_82A257C4;
	// bl 0x82a222c0
	ctx.lr = 0x82A257C0;
	sub_82A222C0(ctx, base);
	// bl 0x82a2f828
	ctx.lr = 0x82A257C4;
	sub_82A2F828(ctx, base);
loc_82A257C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A257D4"))) PPC_WEAK_FUNC(sub_82A257D4);
PPC_FUNC_IMPL(__imp__sub_82A257D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A257D8"))) PPC_WEAK_FUNC(sub_82A257D8);
PPC_FUNC_IMPL(__imp__sub_82A257D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,17532
	ctx.r8.s64 = ctx.r11.s64 + 17532;
loc_82A257EC:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a257ec
	if (!cr0.eq) goto loc_82A257EC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a2581c
	if (!cr6.eq) goto loc_82A2581C;
	// bl 0x82a2fa58
	ctx.lr = 0x82A25818;
	sub_82A2FA58(ctx, base);
	// bl 0x82a22338
	ctx.lr = 0x82A2581C;
	sub_82A22338(ctx, base);
loc_82A2581C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2582C"))) PPC_WEAK_FUNC(sub_82A2582C);
PPC_FUNC_IMPL(__imp__sub_82A2582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25830"))) PPC_WEAK_FUNC(sub_82A25830);
PPC_FUNC_IMPL(__imp__sub_82A25830) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A25840;
	sub_82A223A0(ctx, base);
	// bl 0x82a2fb48
	ctx.lr = 0x82A25844;
	sub_82A2FB48(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A25848;
	sub_82A223E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A25858"))) PPC_WEAK_FUNC(sub_82A25858);
PPC_FUNC_IMPL(__imp__sub_82A25858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82A2587C"))) PPC_WEAK_FUNC(sub_82A2587C);
PPC_FUNC_IMPL(__imp__sub_82A2587C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A25880"))) PPC_WEAK_FUNC(sub_82A25880);
PPC_FUNC_IMPL(__imp__sub_82A25880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A25888;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// addi r31,r11,17536
	ctx.r31.s64 = ctx.r11.s64 + 17536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r10,24628
	ctx.r11.s64 = ctx.r10.s64 + 24628;
	// lwz r30,19024(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 19024);
	// stw r11,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82a258e8
	if (!cr6.eq) goto loc_82A258E8;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258C0;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,968
	ctx.r3.s64 = ctx.r31.s64 + 968;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258D0;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258E0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_82A258E8:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r11,19024(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19024, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A258F8"))) PPC_WEAK_FUNC(sub_82A258F8);
PPC_FUNC_IMPL(__imp__sub_82A258F8) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19024(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19024);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,19024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19024, ctx.r11.u32);
	// bne 0x82a25994
	if (!cr0.eq) goto loc_82A25994;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,17536
	ctx.r30.s64 = ctx.r11.s64 + 17536;
	// addi r31,r30,16
	ctx.r31.s64 = ctx.r30.s64 + 16;
loc_82A2592C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25948
	if (cr6.eq) goto loc_82A25948;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25948;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25948:
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// addi r11,r11,640
	ctx.r11.s64 = ctx.r11.s64 + 640;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2592c
	if (cr6.lt) goto loc_82A2592C;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2596C;
	sub_82A0FBE0(ctx, base);
	// addi r3,r30,968
	ctx.r3.s64 = ctx.r30.s64 + 968;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2597C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2598C;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82A25994:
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

__attribute__((alias("__imp__sub_82A259AC"))) PPC_WEAK_FUNC(sub_82A259AC);
PPC_FUNC_IMPL(__imp__sub_82A259AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A259B0"))) PPC_WEAK_FUNC(sub_82A259B0);
PPC_FUNC_IMPL(__imp__sub_82A259B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A259B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82A259C4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a259c4
	if (!cr6.eq) goto loc_82A259C4;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r29,r10,18504
	ctx.r29.s64 = ctx.r10.s64 + 18504;
	// rotlwi r27,r11,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
loc_82A259F0:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10d60
	ctx.lr = 0x82A25A00;
	sub_82A10D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a25a24
	if (cr0.eq) goto loc_82A25A24;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82a259f0
	if (cr6.lt) goto loc_82A259F0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A25A1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82A25A24:
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// b 0x82a25a1c
	goto loc_82A25A1C;
}

__attribute__((alias("__imp__sub_82A25A30"))) PPC_WEAK_FUNC(sub_82A25A30);
PPC_FUNC_IMPL(__imp__sub_82A25A30) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a25b74
	if (cr6.eq) goto loc_82A25B74;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// subf r7,r5,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r5.s64;
loc_82A25A64:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// cmpwi cr6,r8,58
	cr6.compare<int32_t>(ctx.r8.s32, 58, xer);
	// beq cr6,0x82a25a90
	if (cr6.eq) goto loc_82A25A90;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a25a90
	if (cr6.eq) goto loc_82A25A90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,297
	cr6.compare<int32_t>(ctx.r11.s32, 297, xer);
	// blt cr6,0x82a25a64
	if (cr6.lt) goto loc_82A25A64;
loc_82A25A90:
	// lbzx r10,r11,r5
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// stbx r30,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82a25ad4
	if (!cr0.eq) goto loc_82A25AD4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82A25AA4:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a25aa4
	if (!cr6.eq) goto loc_82A25AA4;
	// subf r11,r31,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x82A25ACC;
	sub_82A12C20(ctx, base);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// b 0x82a25b74
	goto loc_82A25B74;
loc_82A25AD4:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82a25ae8
	if (!cr6.eq) goto loc_82A25AE8;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
loc_82A25AE8:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,297
	cr6.compare<int32_t>(ctx.r10.s32, 297, xer);
	// bge cr6,0x82a25b14
	if (!cr6.lt) goto loc_82A25B14;
	// subf r8,r10,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r10.s64;
loc_82A25AF8:
	// lbzx r9,r11,r5
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82a25b14
	if (cr0.eq) goto loc_82A25B14;
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,297
	cr6.compare<int32_t>(ctx.r11.s32, 297, xer);
	// blt cr6,0x82a25af8
	if (cr6.lt) goto loc_82A25AF8;
loc_82A25B14:
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stbx r30,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r30.u8);
loc_82A25B20:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a25b20
	if (!cr6.eq) goto loc_82A25B20;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addic. r9,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r9.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82a25b74
	if (cr0.eq) goto loc_82A25B74;
loc_82A25B48:
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// blt cr6,0x82a25b68
	if (cr6.lt) goto loc_82A25B68;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, xer);
	// bgt cr6,0x82a25b68
	if (cr6.gt) goto loc_82A25B68;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stbx r10,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u8);
loc_82A25B68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82a25b48
	if (cr6.lt) goto loc_82A25B48;
loc_82A25B74:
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

__attribute__((alias("__imp__sub_82A25B8C"))) PPC_WEAK_FUNC(sub_82A25B8C);
PPC_FUNC_IMPL(__imp__sub_82A25B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25B90"))) PPC_WEAK_FUNC(sub_82A25B90);
PPC_FUNC_IMPL(__imp__sub_82A25B90) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25bcc
	if (!cr6.eq) goto loc_82A25BCC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c28
	if (cr6.eq) goto loc_82A25C28;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,24708
	ctx.r4.s64 = ctx.r9.s64 + 24708;
	// b 0x82a25c14
	goto loc_82A25C14;
loc_82A25BCC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25bf8
	if (cr6.eq) goto loc_82A25BF8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25BE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82a25c28
	goto loc_82A25C28;
loc_82A25BF8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c28
	if (cr6.eq) goto loc_82A25C28;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,24684
	ctx.r4.s64 = ctx.r9.s64 + 24684;
loc_82A25C14:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25C28:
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

__attribute__((alias("__imp__sub_82A25C3C"))) PPC_WEAK_FUNC(sub_82A25C3C);
PPC_FUNC_IMPL(__imp__sub_82A25C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25C40"))) PPC_WEAK_FUNC(sub_82A25C40);
PPC_FUNC_IMPL(__imp__sub_82A25C40) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25c90
	if (!cr6.eq) goto loc_82A25C90;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c88
	if (cr6.eq) goto loc_82A25C88;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24760
	ctx.r4.s64 = ctx.r9.s64 + 24760;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25C88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25cec
	goto loc_82A25CEC;
loc_82A25C90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25cb4
	if (cr6.eq) goto loc_82A25CB4;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25CAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25ce8
	goto loc_82A25CE8;
loc_82A25CB4:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25ce8
	if (cr6.eq) goto loc_82A25CE8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24736
	ctx.r4.s64 = ctx.r9.s64 + 24736;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25CE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25CEC:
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

__attribute__((alias("__imp__sub_82A25D00"))) PPC_WEAK_FUNC(sub_82A25D00);
PPC_FUNC_IMPL(__imp__sub_82A25D00) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25d50
	if (!cr6.eq) goto loc_82A25D50;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25d48
	if (cr6.eq) goto loc_82A25D48;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24812
	ctx.r4.s64 = ctx.r9.s64 + 24812;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25D48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25dac
	goto loc_82A25DAC;
loc_82A25D50:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25d74
	if (cr6.eq) goto loc_82A25D74;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25da8
	goto loc_82A25DA8;
loc_82A25D74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25da8
	if (cr6.eq) goto loc_82A25DA8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24788
	ctx.r4.s64 = ctx.r9.s64 + 24788;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25DA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25DA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25DAC:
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

__attribute__((alias("__imp__sub_82A25DC0"))) PPC_WEAK_FUNC(sub_82A25DC0);
PPC_FUNC_IMPL(__imp__sub_82A25DC0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25e10
	if (!cr6.eq) goto loc_82A25E10;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25e08
	if (cr6.eq) goto loc_82A25E08;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24864
	ctx.r4.s64 = ctx.r9.s64 + 24864;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25E08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25E08:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25e6c
	goto loc_82A25E6C;
loc_82A25E10:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25e34
	if (cr6.eq) goto loc_82A25E34;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25E2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25e68
	goto loc_82A25E68;
loc_82A25E34:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25e68
	if (cr6.eq) goto loc_82A25E68;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24840
	ctx.r4.s64 = ctx.r9.s64 + 24840;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25E68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25E68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25E6C:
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

__attribute__((alias("__imp__sub_82A25E80"))) PPC_WEAK_FUNC(sub_82A25E80);
PPC_FUNC_IMPL(__imp__sub_82A25E80) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,18504
	ctx.r30.s64 = ctx.r11.s64 + 18504;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A25EA0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25ec0
	if (cr6.eq) goto loc_82A25EC0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25ec0
	if (cr6.eq) goto loc_82A25EC0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25EC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25EC0:
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r11,r30,512
	ctx.r11.s64 = ctx.r30.s64 + 512;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a25ea0
	if (cr6.lt) goto loc_82A25EA0;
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

