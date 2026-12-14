#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F7DB50"))) PPC_WEAK_FUNC(sub_82F7DB50);
PPC_FUNC_IMPL(__imp__sub_82F7DB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F7DB58;
	__savegprlr_23(ctx, base);
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,8800
	ctx.r29.s64 = ctx.r11.s64 + 8800;
	// lwz r11,-7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7dc00
	if (cr6.eq) goto loc_82F7DC00;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r28,44(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r27,40(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r4,r10,-4780
	ctx.r4.s64 = ctx.r10.s64 + -4780;
	// lwz r26,36(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r25,32(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r24,28(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r23,24(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82a10960
	ctx.lr = 0x82F7DBD8;
	sub_82A10960(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7dc00
	if (cr6.eq) goto loc_82F7DC00;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7DC00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7DC00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7d9f8
	ctx.lr = 0x82F7DC08;
	sub_82F7D9F8(ctx, base);
	// lwz r11,-7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7dc34
	if (cr6.eq) goto loc_82F7DC34;
	// stw r3,116(r29)
	PPC_STORE_U32(ctx.r29.u32 + 116, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7DC34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7DC34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7DC40"))) PPC_WEAK_FUNC(sub_82F7DC40);
PPC_FUNC_IMPL(__imp__sub_82F7DC40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// addi r3,r11,-7872
	ctx.r3.s64 = ctx.r11.s64 + -7872;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DC4C"))) PPC_WEAK_FUNC(sub_82F7DC4C);
PPC_FUNC_IMPL(__imp__sub_82F7DC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DC50"))) PPC_WEAK_FUNC(sub_82F7DC50);
PPC_FUNC_IMPL(__imp__sub_82F7DC50) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r6,r11,-4616
	ctx.r6.s64 = ctx.r11.s64 + -4616;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,10616
	ctx.r4.s64 = ctx.r10.s64 + 10616;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f79ff0
	ctx.lr = 0x82F7DC78;
	sub_82F79FF0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r5,r11,-7436
	ctx.r5.s64 = ctx.r11.s64 + -7436;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,11392
	ctx.r3.s64 = ctx.r10.s64 + 11392;
	// bl 0x82f7a100
	ctx.lr = 0x82F7DC90;
	sub_82F7A100(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r5,r11,-4660
	ctx.r5.s64 = ctx.r11.s64 + -4660;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,11560
	ctx.r3.s64 = ctx.r10.s64 + 11560;
	// bl 0x82f7a080
	ctx.lr = 0x82F7DCA8;
	sub_82F7A080(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DCB8"))) PPC_WEAK_FUNC(sub_82F7DCB8);
PPC_FUNC_IMPL(__imp__sub_82F7DCB8) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DCD4;
	sub_82F7DC40(ctx, base);
	// li r5,18224
	ctx.r5.s64 = 18224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7DCE4;
	sub_82A0FBE0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82170
	ctx.lr = 0x82F7DCEC;
	sub_82F82170(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f7dd24
	if (cr6.eq) goto loc_82F7DD24;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// b 0x82f7dd3c
	goto loc_82F7DD3C;
loc_82F7DD24:
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lfs f0,-3912(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3912);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
loc_82F7DD3C:
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r11,18216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18216, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F7DD60"))) PPC_WEAK_FUNC(sub_82F7DD60);
PPC_FUNC_IMPL(__imp__sub_82F7DD60) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DD70;
	sub_82F7DC40(ctx, base);
	// lwz r3,52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DD84"))) PPC_WEAK_FUNC(sub_82F7DD84);
PPC_FUNC_IMPL(__imp__sub_82F7DD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DD88"))) PPC_WEAK_FUNC(sub_82F7DD88);
PPC_FUNC_IMPL(__imp__sub_82F7DD88) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DD98;
	sub_82F7DC40(ctx, base);
	// lwz r3,56(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DDAC"))) PPC_WEAK_FUNC(sub_82F7DDAC);
PPC_FUNC_IMPL(__imp__sub_82F7DDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DDB0"))) PPC_WEAK_FUNC(sub_82F7DDB0);
PPC_FUNC_IMPL(__imp__sub_82F7DDB0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0bd38
	ctx.lr = 0x82F7DDCC;
	sub_82A0BD38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1cce8
	ctx.lr = 0x82F7DDDC;
	sub_82A1CCE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7ddf8
	if (cr6.eq) goto loc_82F7DDF8;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7ddf8
	if (cr6.eq) goto loc_82F7DDF8;
	// lwz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_82F7DDF8:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82f7de44
	if (cr6.lt) goto loc_82F7DE44;
	// beq cr6,0x82f7de3c
	if (cr6.eq) goto loc_82F7DE3C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82f7de34
	if (cr6.lt) goto loc_82F7DE34;
	// beq cr6,0x82f7de2c
	if (cr6.eq) goto loc_82F7DE2C;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82f7de24
	if (cr6.lt) goto loc_82F7DE24;
	// bne cr6,0x82f7de44
	if (!cr6.eq) goto loc_82F7DE44;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE24:
	// li r3,16
	ctx.r3.s64 = 16;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE2C:
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE34:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE3C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE44:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F7DE48:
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

__attribute__((alias("__imp__sub_82F7DE60"))) PPC_WEAK_FUNC(sub_82F7DE60);
PPC_FUNC_IMPL(__imp__sub_82F7DE60) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1cce8
	ctx.lr = 0x82F7DE80;
	sub_82A1CCE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7dea0
	if (cr6.eq) goto loc_82F7DEA0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7dea0
	if (cr6.eq) goto loc_82F7DEA0;
	// lwz r3,104(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// bl 0x82f8cde0
	ctx.lr = 0x82F7DEA0;
	sub_82F8CDE0(ctx, base);
loc_82F7DEA0:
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

__attribute__((alias("__imp__sub_82F7DEB4"))) PPC_WEAK_FUNC(sub_82F7DEB4);
PPC_FUNC_IMPL(__imp__sub_82F7DEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DEB8"))) PPC_WEAK_FUNC(sub_82F7DEB8);
PPC_FUNC_IMPL(__imp__sub_82F7DEB8) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DECC;
	sub_82F7DC40(ctx, base);
	// stw r10,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r10.u32);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DEE4"))) PPC_WEAK_FUNC(sub_82F7DEE4);
PPC_FUNC_IMPL(__imp__sub_82F7DEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DEE8"))) PPC_WEAK_FUNC(sub_82F7DEE8);
PPC_FUNC_IMPL(__imp__sub_82F7DEE8) {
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
	// bl 0x82f8d090
	ctx.lr = 0x82F7DEF8;
	sub_82F8D090(ctx, base);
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

__attribute__((alias("__imp__sub_82F7DF0C"))) PPC_WEAK_FUNC(sub_82F7DF0C);
PPC_FUNC_IMPL(__imp__sub_82F7DF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DF10"))) PPC_WEAK_FUNC(sub_82F7DF10);
PPC_FUNC_IMPL(__imp__sub_82F7DF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7DF18;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82f7df48
	if (cr6.eq) goto loc_82F7DF48;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78958
	ctx.lr = 0x82F7DF34;
	sub_82F78958(ctx, base);
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// stw r29,-7892(r11)
	PPC_STORE_U32(ctx.r11.u32 + -7892, ctx.r29.u32);
	// stw r3,10352(r10)
	PPC_STORE_U32(ctx.r10.u32 + 10352, ctx.r3.u32);
	// b 0x82f7df64
	goto loc_82F7DF64;
loc_82F7DF48:
	// lis r9,-31857
	ctx.r9.s64 = -2087780352;
	// lis r8,-31857
	ctx.r8.s64 = -2087780352;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r11,-7892(r9)
	PPC_STORE_U32(ctx.r9.u32 + -7892, ctx.r11.u32);
	// stw r10,10352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10352, ctx.r10.u32);
loc_82F7DF64:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r11,-16656
	ctx.r30.s64 = ctx.r11.s64 + -16656;
	// beq cr6,0x82f7df90
	if (cr6.eq) goto loc_82F7DF90;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// stwx r31,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r31.u32);
	// bge cr6,0x82f7df90
	if (!cr6.lt) goto loc_82F7DF90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r11.u32);
loc_82F7DF90:
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3864
	ctx.r11.u64 = ctx.r11.u64 | 3864;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// bgt cr6,0x82f7e074
	if (cr6.gt) goto loc_82F7E074;
	// ori r11,r11,3863
	ctx.r11.u64 = ctx.r11.u64 | 3863;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f7e024
	if (!cr6.lt) goto loc_82F7E024;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,1032
	ctx.r11.u64 = ctx.r11.u64 | 1032;
	// subf. r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f7e108
	if (cr0.eq) goto loc_82F7E108;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f7e108
	if (cr6.eq) goto loc_82F7E108;
	// cmplwi cr6,r11,41
	cr6.compare<uint32_t>(ctx.r11.u32, 41, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// cmplwi cr6,r11,2044
	cr6.compare<uint32_t>(ctx.r11.u32, 2044, xer);
	// beq cr6,0x82f7e010
	if (cr6.eq) goto loc_82F7E010;
	// cmplwi cr6,r11,2812
	cr6.compare<uint32_t>(ctx.r11.u32, 2812, xer);
	// beq cr6,0x82f7dffc
	if (cr6.eq) goto loc_82F7DFFC;
	// cmplwi cr6,r11,2829
	cr6.compare<uint32_t>(ctx.r11.u32, 2829, xer);
	// bne cr6,0x82f7e0cc
	if (!cr6.eq) goto loc_82F7E0CC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3256
	ctx.r4.s64 = ctx.r11.s64 + -3256;
	// ori r5,r5,3861
	ctx.r5.u64 = ctx.r5.u64 | 3861;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7DFFC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3352
	ctx.r4.s64 = ctx.r11.s64 + -3352;
	// ori r5,r5,3844
	ctx.r5.u64 = ctx.r5.u64 | 3844;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E010:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3488
	ctx.r4.s64 = ctx.r11.s64 + -3488;
	// ori r5,r5,3076
	ctx.r5.u64 = ctx.r5.u64 | 3076;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E024:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f7e050
	if (cr6.eq) goto loc_82F7E050;
	// lwz r11,232(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 232);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7e050
	if (!cr6.eq) goto loc_82F7E050;
	// lwz r6,240(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// lwz r7,244(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 244);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x82f7e050
	if (!cr6.gt) goto loc_82F7E050;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bgt cr6,0x82f7e05c
	if (cr6.gt) goto loc_82F7E05C;
loc_82F7E050:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3584
	ctx.r4.s64 = ctx.r11.s64 + -3584;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E05C:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// addi r4,r11,-3688
	ctx.r4.s64 = ctx.r11.s64 + -3688;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x82F7E070;
	sub_82A10960(ctx, base);
	// b 0x82f7e11c
	goto loc_82F7E11C;
loc_82F7E074:
	// ori r11,r11,3868
	ctx.r11.u64 = ctx.r11.u64 | 3868;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e108
	if (cr6.eq) goto loc_82F7E108;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r5,r11,3871
	ctx.r5.u64 = ctx.r11.u64 | 3871;
	// cmpw cr6,r31,r5
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r5.s32, xer);
	// beq cr6,0x82f7e0fc
	if (cr6.eq) goto loc_82F7E0FC;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3926
	ctx.r11.u64 = ctx.r11.u64 | 3926;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3931
	ctx.r11.u64 = ctx.r11.u64 | 3931;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// cmpwi cr6,r31,-4
	cr6.compare<int32_t>(ctx.r31.s32, -4, xer);
	// ble cr6,0x82f7e0cc
	if (!cr6.gt) goto loc_82F7E0CC;
	// cmpwi cr6,r31,-2
	cr6.compare<int32_t>(ctx.r31.s32, -2, xer);
	// bgt cr6,0x82f7e0cc
	if (cr6.gt) goto loc_82F7E0CC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3708
	ctx.r4.s64 = ctx.r11.s64 + -3708;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E0CC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3724
	ctx.r4.s64 = ctx.r11.s64 + -3724;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E0D8:
	// bl 0x82f8cdc0
	ctx.lr = 0x82F7E0DC;
	sub_82F8CDC0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r10,r30,72
	ctx.r10.s64 = ctx.r30.s64 + 72;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r4,r11,-3744
	ctx.r4.s64 = ctx.r11.s64 + -3744;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82a10960
	ctx.lr = 0x82F7E0F8;
	sub_82A10960(ctx, base);
	// b 0x82f7e11c
	goto loc_82F7E11C;
loc_82F7E0FC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3816
	ctx.r4.s64 = ctx.r11.s64 + -3816;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E108:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3904
	ctx.r4.s64 = ctx.r11.s64 + -3904;
loc_82F7E110:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82F7E114:
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// bl 0x82a10960
	ctx.lr = 0x82F7E11C;
	sub_82A10960(ctx, base);
loc_82F7E11C:
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E124;
	sub_82F7A288(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E12C"))) PPC_WEAK_FUNC(sub_82F7E12C);
PPC_FUNC_IMPL(__imp__sub_82F7E12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E130"))) PPC_WEAK_FUNC(sub_82F7E130);
PPC_FUNC_IMPL(__imp__sub_82F7E130) {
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
	// beq cr6,0x82f7e14c
	if (cr6.eq) goto loc_82F7E14C;
	// bl 0x82f78958
	ctx.lr = 0x82F7E148;
	sub_82F78958(ctx, base);
	// b 0x82f7e150
	goto loc_82F7E150;
loc_82F7E14C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7E150:
	// bl 0x82f86780
	ctx.lr = 0x82F7E154;
	sub_82F86780(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E164"))) PPC_WEAK_FUNC(sub_82F7E164);
PPC_FUNC_IMPL(__imp__sub_82F7E164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E168"))) PPC_WEAK_FUNC(sub_82F7E168);
PPC_FUNC_IMPL(__imp__sub_82F7E168) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f78958
	ctx.lr = 0x82F7E188;
	sub_82F78958(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f85290
	ctx.lr = 0x82F7E194;
	sub_82F85290(ctx, base);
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

__attribute__((alias("__imp__sub_82F7E1AC"))) PPC_WEAK_FUNC(sub_82F7E1AC);
PPC_FUNC_IMPL(__imp__sub_82F7E1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E1B0"))) PPC_WEAK_FUNC(sub_82F7E1B0);
PPC_FUNC_IMPL(__imp__sub_82F7E1B0) {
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
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r4,27
	ctx.r4.s64 = 27;
	// li r3,0
	ctx.r3.s64 = 0;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f784a8
	ctx.lr = 0x82F7E1E0;
	sub_82F784A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f784a8
	ctx.lr = 0x82F7E1F0;
	sub_82F784A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ddb0
	ctx.lr = 0x82F7E1F8;
	sub_82F7DDB0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e228
	if (cr6.eq) goto loc_82F7E228;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f7e228
	if (cr6.eq) goto loc_82F7E228;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82f7e220
	if (cr6.eq) goto loc_82F7E220;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82f7e220
	if (cr6.eq) goto loc_82F7E220;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x82f7e22c
	goto loc_82F7E22C;
loc_82F7E220:
	// li r5,32
	ctx.r5.s64 = 32;
	// b 0x82f7e22c
	goto loc_82F7E22C;
loc_82F7E228:
	// li r5,40
	ctx.r5.s64 = 40;
loc_82F7E22C:
	// li r4,13
	ctx.r4.s64 = 13;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f867e8
	ctx.lr = 0x82F7E238;
	sub_82F867E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7de60
	ctx.lr = 0x82F7E240;
	sub_82F7DE60(ctx, base);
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

__attribute__((alias("__imp__sub_82F7E254"))) PPC_WEAK_FUNC(sub_82F7E254);
PPC_FUNC_IMPL(__imp__sub_82F7E254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E258"))) PPC_WEAK_FUNC(sub_82F7E258);
PPC_FUNC_IMPL(__imp__sub_82F7E258) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7E260;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31857
	ctx.r28.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r27,r11,8584
	ctx.r27.s64 = ctx.r11.s64 + 8584;
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f7e298
	if (cr6.eq) goto loc_82F7E298;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r4,r27,4
	ctx.r4.s64 = ctx.r27.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
loc_82F7E298:
	// bl 0x82f7dc40
	ctx.lr = 0x82F7E29C;
	sub_82F7DC40(ctx, base);
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r11,-16328(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16328);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,-16328(r9)
	PPC_STORE_U32(ctx.r9.u32 + -16328, ctx.r11.u32);
	// bne 0x82f7e370
	if (!cr0.eq) goto loc_82F7E370;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r3,104
	ctx.r31.s64 = ctx.r3.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
	// stw r11,-16324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16324, ctx.r11.u32);
loc_82F7E2C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E2D0;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7e2e4
	if (!cr6.eq) goto loc_82F7E2E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7db20
	ctx.lr = 0x82F7E2E0;
	sub_82F7DB20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82F7E2E4:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f7e2c8
	if (!cr0.eq) goto loc_82F7E2C8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82f7e314
	if (!cr6.eq) goto loc_82F7E314;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82218
	ctx.lr = 0x82F7E304;
	sub_82F82218(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F7E308;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82218
	ctx.lr = 0x82F7E314;
	sub_82F82218(ctx, base);
loc_82F7E314:
	// bl 0x82f7a038
	ctx.lr = 0x82F7E318;
	sub_82F7A038(ctx, base);
	// bl 0x82f7a150
	ctx.lr = 0x82F7E31C;
	sub_82F7A150(ctx, base);
	// bl 0x82f7a0b8
	ctx.lr = 0x82F7E320;
	sub_82F7A0B8(ctx, base);
	// bl 0x82f7a710
	ctx.lr = 0x82F7E324;
	sub_82F7A710(ctx, base);
	// bl 0x82a292c0
	ctx.lr = 0x82F7E328;
	sub_82A292C0(ctx, base);
	// bl 0x82f7dee8
	ctx.lr = 0x82F7E32C;
	sub_82F7DEE8(ctx, base);
	// bl 0x82a1d678
	ctx.lr = 0x82F7E330;
	sub_82A1D678(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82F7E334;
	sub_82F0BD18(ctx, base);
	// bl 0x82a2d3a0
	ctx.lr = 0x82F7E338;
	sub_82A2D3A0(ctx, base);
	// bl 0x82a2ba20
	ctx.lr = 0x82F7E33C;
	sub_82A2BA20(ctx, base);
	// bl 0x82a2c770
	ctx.lr = 0x82F7E340;
	sub_82A2C770(ctx, base);
	// li r31,1024
	ctx.r31.s64 = 1024;
loc_82F7E344:
	// bl 0x82f7a260
	ctx.lr = 0x82F7E348;
	sub_82F7A260(ctx, base);
	// bl 0x82f7a1e0
	ctx.lr = 0x82F7E34C;
	sub_82F7A1E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f7a210
	ctx.lr = 0x82F7E354;
	sub_82F7A210(ctx, base);
	// bl 0x82f7a270
	ctx.lr = 0x82F7E358;
	sub_82F7A270(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f7e344
	if (!cr0.eq) goto loc_82F7E344;
	// bl 0x82f79fa0
	ctx.lr = 0x82F7E364;
	sub_82F79FA0(ctx, base);
	// bl 0x82f7c860
	ctx.lr = 0x82F7E368;
	sub_82F7C860(ctx, base);
	// bl 0x82f7a220
	ctx.lr = 0x82F7E36C;
	sub_82F7A220(ctx, base);
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
loc_82F7E370:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f7e390
	if (cr6.eq) goto loc_82F7E390;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r4,r27,108
	ctx.r4.s64 = ctx.r27.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E390;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E390:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E398"))) PPC_WEAK_FUNC(sub_82F7E398);
PPC_FUNC_IMPL(__imp__sub_82F7E398) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r4,15112
	ctx.r4.s64 = 15112;
	// ld r11,-3924(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -3924);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r3,r10,-3092
	ctx.r3.s64 = ctx.r10.s64 + -3092;
	// bl 0x82f8cdd0
	ctx.lr = 0x82F7E3C4;
	sub_82F8CDD0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e3e0
	if (cr6.eq) goto loc_82F7E3E0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3144
	ctx.r3.s64 = ctx.r11.s64 + -3144;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E3D8;
	sub_82F7A288(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f7e424
	goto loc_82F7E424;
loc_82F7E3E0:
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-8432
	ctx.r4.s64 = ctx.r11.s64 + -8432;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8d228
	ctx.lr = 0x82F7E3F4;
	sub_82F8D228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e408
	if (cr0.eq) goto loc_82F7E408;
	// li r3,-303
	ctx.r3.s64 = -303;
loc_82F7E400:
	// bl 0x82f7deb8
	ctx.lr = 0x82F7E404;
	sub_82F7DEB8(ctx, base);
	// b 0x82f7e424
	goto loc_82F7E424;
loc_82F7E408:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8d290
	ctx.lr = 0x82F7E410;
	sub_82F8D290(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e420
	if (cr0.eq) goto loc_82F7E420;
	// li r3,-301
	ctx.r3.s64 = -301;
	// b 0x82f7e400
	goto loc_82F7E400;
loc_82F7E420:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7E424:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E434"))) PPC_WEAK_FUNC(sub_82F7E434);
PPC_FUNC_IMPL(__imp__sub_82F7E434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E438"))) PPC_WEAK_FUNC(sub_82F7E438);
PPC_FUNC_IMPL(__imp__sub_82F7E438) {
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
	ctx.lr = 0x82F7E440;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f7e464
	if (!cr6.eq) goto loc_82F7E464;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3016
	ctx.r3.s64 = ctx.r11.s64 + -3016;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E460;
	sub_82F7A288(ctx, base);
	// b 0x82f7e5e4
	goto loc_82F7E5E4;
loc_82F7E464:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,8368
	ctx.r28.s64 = ctx.r11.s64 + 8368;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e490
	if (cr6.eq) goto loc_82F7E490;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E490:
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r7,20(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,-4008
	ctx.r11.s64 = ctx.r11.s64 + -4008;
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,-16592(r9)
	PPC_STORE_U32(ctx.r9.u32 + -16592, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// std r30,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r30.u64);
	// std r30,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r30.u64);
	// std r30,16(r6)
	PPC_STORE_U64(ctx.r6.u32 + 16, ctx.r30.u64);
	// std r30,24(r6)
	PPC_STORE_U64(ctx.r6.u32 + 24, ctx.r30.u64);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// stw r7,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r5,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r5.u32);
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// bl 0x82f79f30
	ctx.lr = 0x82F7E4F4;
	sub_82F79F30(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// lwz r11,-16328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7e5bc
	if (!cr6.eq) goto loc_82F7E5BC;
	// bl 0x82f7a350
	ctx.lr = 0x82F7E50C;
	sub_82F7A350(ctx, base);
	// bl 0x82f7c7d8
	ctx.lr = 0x82F7E510;
	sub_82F7C7D8(ctx, base);
	// bl 0x82a1d538
	ctx.lr = 0x82F7E514;
	sub_82A1D538(ctx, base);
	// bl 0x82a2c6f8
	ctx.lr = 0x82F7E518;
	sub_82A2C6F8(ctx, base);
	// bl 0x82a2b9b8
	ctx.lr = 0x82F7E51C;
	sub_82A2B9B8(ctx, base);
	// bl 0x82a2d338
	ctx.lr = 0x82F7E520;
	sub_82A2D338(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82F7E524;
	sub_82F0BD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e540
	if (cr0.eq) goto loc_82F7E540;
	// li r3,-101
	ctx.r3.s64 = -101;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7E534;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3056
	ctx.r3.s64 = ctx.r11.s64 + -3056;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E540;
	sub_82F7A288(ctx, base);
loc_82F7E540:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f7dcb8
	ctx.lr = 0x82F7E548;
	sub_82F7DCB8(ctx, base);
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r30,-7920(r11)
	PPC_STORE_U32(ctx.r11.u32 + -7920, ctx.r30.u32);
	// lfs f0,26460(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26460);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f31,f0,f13
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f7e398
	ctx.lr = 0x82F7E574;
	sub_82F7E398(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e588
	if (cr0.eq) goto loc_82F7E588;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3084
	ctx.r3.s64 = ctx.r11.s64 + -3084;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E588;
	sub_82F7A288(ctx, base);
loc_82F7E588:
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,-16324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16324, ctx.r11.u32);
	// bl 0x82f7e1b0
	ctx.lr = 0x82F7E59C;
	sub_82F7E1B0(ctx, base);
	// bl 0x82a29238
	ctx.lr = 0x82F7E5A0;
	sub_82A29238(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-22776
	ctx.r3.s64 = ctx.r11.s64 + -22776;
	// bl 0x82a29168
	ctx.lr = 0x82F7E5B0;
	sub_82A29168(ctx, base);
	// bl 0x82f7aca8
	ctx.lr = 0x82F7E5B4;
	sub_82F7ACA8(ctx, base);
	// bl 0x82f7dc50
	ctx.lr = 0x82F7E5B8;
	sub_82F7DC50(ctx, base);
	// lwz r11,-16328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16328);
loc_82F7E5BC:
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-16328(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16328, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e5e4
	if (cr6.eq) goto loc_82F7E5E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r28,108
	ctx.r4.s64 = ctx.r28.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E5E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E5E4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E5F0"))) PPC_WEAK_FUNC(sub_82F7E5F0);
PPC_FUNC_IMPL(__imp__sub_82F7E5F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E5F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E608;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e620
	if (cr6.eq) goto loc_82F7E620;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2820
	ctx.r3.s64 = ctx.r11.s64 + -2820;
loc_82F7E618:
	// bl 0x82f7a288
	ctx.lr = 0x82F7E61C;
	sub_82F7A288(ctx, base);
	// b 0x82f7e6dc
	goto loc_82F7E6DC;
loc_82F7E620:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82f7e634
	if (!cr6.eq) goto loc_82F7E634;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2860
	ctx.r3.s64 = ctx.r11.s64 + -2860;
	// b 0x82f7e618
	goto loc_82F7E618;
loc_82F7E634:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,11176
	ctx.r29.s64 = ctx.r11.s64 + 11176;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e66c
	if (cr6.eq) goto loc_82F7E66C;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// stw r28,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r28.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
loc_82F7E66C:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7e6c0
	if (cr6.eq) goto loc_82F7E6C0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82f7e6c0
	if (cr6.eq) goto loc_82F7E6C0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a303e0
	ctx.lr = 0x82F7E68C;
	sub_82A303E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82f7e6b0
	if (!cr0.lt) goto loc_82F7E6B0;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r10,-2908
	ctx.r3.s64 = ctx.r10.s64 + -2908;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E6AC;
	sub_82F7A288(ctx, base);
	// b 0x82f7e6bc
	goto loc_82F7E6BC;
loc_82F7E6B0:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
loc_82F7E6BC:
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
loc_82F7E6C0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e6dc
	if (cr6.eq) goto loc_82F7E6DC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E6DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E6DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E6E4"))) PPC_WEAK_FUNC(sub_82F7E6E4);
PPC_FUNC_IMPL(__imp__sub_82F7E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E6E8"))) PPC_WEAK_FUNC(sub_82F7E6E8);
PPC_FUNC_IMPL(__imp__sub_82F7E6E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7E6F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E700;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e718
	if (cr6.eq) goto loc_82F7E718;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2772
	ctx.r3.s64 = ctx.r11.s64 + -2772;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E714;
	sub_82F7A288(ctx, base);
	// b 0x82f7e77c
	goto loc_82F7E77C;
loc_82F7E718:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,11824
	ctx.r31.s64 = ctx.r11.s64 + 11824;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e750
	if (cr6.eq) goto loc_82F7E750;
	// addi r11,r1,140
	ctx.r11.s64 = ctx.r1.s64 + 140;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E750:
	// lwz r4,140(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,108(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 108);
	// bl 0x82a30388
	ctx.lr = 0x82F7E75C;
	sub_82A30388(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e77c
	if (cr6.eq) goto loc_82F7E77C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E77C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E77C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E784"))) PPC_WEAK_FUNC(sub_82F7E784);
PPC_FUNC_IMPL(__imp__sub_82F7E784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E788"))) PPC_WEAK_FUNC(sub_82F7E788);
PPC_FUNC_IMPL(__imp__sub_82F7E788) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// b 0x82a302b0
	sub_82A302B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E790"))) PPC_WEAK_FUNC(sub_82F7E790);
PPC_FUNC_IMPL(__imp__sub_82F7E790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E798;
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
	// bl 0x82f78520
	ctx.lr = 0x82F7E7AC;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e7c4
	if (cr6.eq) goto loc_82F7E7C4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2676
	ctx.r3.s64 = ctx.r11.s64 + -2676;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E7C0;
	sub_82F7A288(ctx, base);
	// b 0x82f7e824
	goto loc_82F7E824;
loc_82F7E7C4:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r28,108(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// lwz r5,1264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1eea8
	ctx.lr = 0x82F7E7E4;
	sub_82A1EEA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7e810
	if (!cr0.eq) goto loc_82F7E810;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1e6f0
	ctx.lr = 0x82F7E7F4;
	sub_82A1E6F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a300d8
	ctx.lr = 0x82F7E80C;
	sub_82A300D8(ctx, base);
	// b 0x82f7e824
	goto loc_82F7E824;
loc_82F7E810:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r11,-2728
	ctx.r3.s64 = ctx.r11.s64 + -2728;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E824;
	sub_82F7A288(ctx, base);
loc_82F7E824:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E82C"))) PPC_WEAK_FUNC(sub_82F7E82C);
PPC_FUNC_IMPL(__imp__sub_82F7E82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E830"))) PPC_WEAK_FUNC(sub_82F7E830);
PPC_FUNC_IMPL(__imp__sub_82F7E830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E838;
	__savegprlr_28(ctx, base);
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
	// bl 0x82f78520
	ctx.lr = 0x82F7E850;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e868
	if (cr6.eq) goto loc_82F7E868;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2632
	ctx.r3.s64 = ctx.r11.s64 + -2632;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E864;
	sub_82F7A288(ctx, base);
	// b 0x82f7e880
	goto loc_82F7E880;
loc_82F7E868:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a300d8
	ctx.lr = 0x82F7E880;
	sub_82A300D8(ctx, base);
loc_82F7E880:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E888"))) PPC_WEAK_FUNC(sub_82F7E888);
PPC_FUNC_IMPL(__imp__sub_82F7E888) {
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
	// bl 0x82a30258
	ctx.lr = 0x82F7E898;
	sub_82A30258(ctx, base);
	// addi r11,r3,-3
	ctx.r11.s64 = ctx.r3.s64 + -3;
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

__attribute__((alias("__imp__sub_82F7E8B4"))) PPC_WEAK_FUNC(sub_82F7E8B4);
PPC_FUNC_IMPL(__imp__sub_82F7E8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8B8"))) PPC_WEAK_FUNC(sub_82F7E8B8);
PPC_FUNC_IMPL(__imp__sub_82F7E8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a30308
	sub_82A30308(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E8C8"))) PPC_WEAK_FUNC(sub_82F7E8C8);
PPC_FUNC_IMPL(__imp__sub_82F7E8C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E8CC"))) PPC_WEAK_FUNC(sub_82F7E8CC);
PPC_FUNC_IMPL(__imp__sub_82F7E8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8D0"))) PPC_WEAK_FUNC(sub_82F7E8D0);
PPC_FUNC_IMPL(__imp__sub_82F7E8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a30188
	sub_82A30188(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E8E0"))) PPC_WEAK_FUNC(sub_82F7E8E0);
PPC_FUNC_IMPL(__imp__sub_82F7E8E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E8E4"))) PPC_WEAK_FUNC(sub_82F7E8E4);
PPC_FUNC_IMPL(__imp__sub_82F7E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8E8"))) PPC_WEAK_FUNC(sub_82F7E8E8);
PPC_FUNC_IMPL(__imp__sub_82F7E8E8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E908;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e920
	if (cr6.eq) goto loc_82F7E920;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2580
	ctx.r3.s64 = ctx.r11.s64 + -2580;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E91C;
	sub_82F7A288(ctx, base);
	// b 0x82f7e93c
	goto loc_82F7E93C;
loc_82F7E920:
	// lbz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f7e938
	if (!cr6.eq) goto loc_82F7E938;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f7e938
	if (!cr6.eq) goto loc_82F7E938;
	// stb r11,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r11.u8);
loc_82F7E938:
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
loc_82F7E93C:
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

__attribute__((alias("__imp__sub_82F7E954"))) PPC_WEAK_FUNC(sub_82F7E954);
PPC_FUNC_IMPL(__imp__sub_82F7E954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E958"))) PPC_WEAK_FUNC(sub_82F7E958);
PPC_FUNC_IMPL(__imp__sub_82F7E958) {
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
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f784c0
	ctx.lr = 0x82F7E978;
	sub_82F784C0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82f85790
	ctx.lr = 0x82F7E984;
	sub_82F85790(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82f7e9ac
	if (cr6.gt) goto loc_82F7E9AC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2536
	ctx.r3.s64 = ctx.r11.s64 + -2536;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E99C;
	sub_82F7A288(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r11.u32);
	// b 0x82f7e9d8
	goto loc_82F7E9D8;
loc_82F7E9AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f79920
	ctx.lr = 0x82F7E9B4;
	sub_82F79920(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mulli r11,r11,3000
	ctx.r11.s64 = ctx.r11.s64 * 3000;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subf r3,r11,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stw r3,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r3.u32);
loc_82F7E9D8:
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

__attribute__((alias("__imp__sub_82F7E9EC"))) PPC_WEAK_FUNC(sub_82F7E9EC);
PPC_FUNC_IMPL(__imp__sub_82F7E9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E9F0"))) PPC_WEAK_FUNC(sub_82F7E9F0);
PPC_FUNC_IMPL(__imp__sub_82F7E9F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7E9F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EA04;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ea1c
	if (cr6.eq) goto loc_82F7EA1C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2492
	ctx.r3.s64 = ctx.r11.s64 + -2492;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EA18;
	sub_82F7A288(ctx, base);
	// b 0x82f7eac0
	goto loc_82F7EAC0;
loc_82F7EA1C:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,11392
	ctx.r30.s64 = ctx.r11.s64 + 11392;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ea4c
	if (cr6.eq) goto loc_82F7EA4C;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EA4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EA4C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e8e8
	ctx.lr = 0x82F7EA58;
	sub_82F7E8E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1292(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// bl 0x82f783a8
	ctx.lr = 0x82F7EA64;
	sub_82F783A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77ab0
	ctx.lr = 0x82F7EA6C;
	sub_82F77AB0(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30520
	ctx.lr = 0x82F7EA74;
	sub_82A30520(ctx, base);
	// lwz r3,1288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ea90
	if (cr6.eq) goto loc_82F7EA90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EA90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7bb50
	ctx.lr = 0x82F7EA98;
	sub_82F7BB50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r11.u32);
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eac0
	if (cr6.eq) goto loc_82F7EAC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EAC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EAC8"))) PPC_WEAK_FUNC(sub_82F7EAC8);
PPC_FUNC_IMPL(__imp__sub_82F7EAC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7EAD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EAE0;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7eaf8
	if (cr6.eq) goto loc_82F7EAF8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2400
	ctx.r3.s64 = ctx.r11.s64 + -2400;
loc_82F7EAF0:
	// bl 0x82f7a288
	ctx.lr = 0x82F7EAF4;
	sub_82F7A288(ctx, base);
	// b 0x82f7ebc4
	goto loc_82F7EBC4;
loc_82F7EAF8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x82f7eb0c
	if (!cr6.eq) goto loc_82F7EB0C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2444
	ctx.r3.s64 = ctx.r11.s64 + -2444;
	// b 0x82f7eaf0
	goto loc_82F7EAF0;
loc_82F7EB0C:
	// lis r28,-31857
	ctx.r28.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,10312
	ctx.r30.s64 = ctx.r11.s64 + 10312;
	// lwz r3,-7896(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eb40
	if (cr6.eq) goto loc_82F7EB40;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r29,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EB40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EB40:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77b48
	ctx.lr = 0x82F7EB4C;
	sub_82F77B48(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7eba4
	if (cr6.eq) goto loc_82F7EBA4;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82f7eba4
	if (cr6.eq) goto loc_82F7EBA4;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7EB68;
	sub_82A30440(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7e5f0
	ctx.lr = 0x82F7EB74;
	sub_82F7E5F0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7EB80;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7EB88;
	sub_82F7E9F0(ctx, base);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r11.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// bne cr6,0x82f7eba4
	if (!cr6.eq) goto loc_82F7EBA4;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EBA4:
	// lwz r3,-7896(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ebc4
	if (cr6.eq) goto loc_82F7EBC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EBC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EBC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EBCC"))) PPC_WEAK_FUNC(sub_82F7EBCC);
PPC_FUNC_IMPL(__imp__sub_82F7EBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EBD0"))) PPC_WEAK_FUNC(sub_82F7EBD0);
PPC_FUNC_IMPL(__imp__sub_82F7EBD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EBD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EBE4;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ebfc
	if (cr6.eq) goto loc_82F7EBFC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2352
	ctx.r3.s64 = ctx.r11.s64 + -2352;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EBF8;
	sub_82F7A288(ctx, base);
	// b 0x82f7ec58
	goto loc_82F7EC58;
loc_82F7EBFC:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,11608
	ctx.r31.s64 = ctx.r11.s64 + 11608;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ec2c
	if (cr6.eq) goto loc_82F7EC2C;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EC2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EC2C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7e8e8
	ctx.lr = 0x82F7EC38;
	sub_82F7E8E8(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ec58
	if (cr6.eq) goto loc_82F7EC58;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EC58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EC58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EC60"))) PPC_WEAK_FUNC(sub_82F7EC60);
PPC_FUNC_IMPL(__imp__sub_82F7EC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EC68;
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
	// bl 0x82f78520
	ctx.lr = 0x82F7EC7C;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ec94
	if (cr6.eq) goto loc_82F7EC94;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2300
	ctx.r3.s64 = ctx.r11.s64 + -2300;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EC90;
	sub_82F7A288(ctx, base);
	// b 0x82f7ece8
	goto loc_82F7ECE8;
loc_82F7EC94:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7EC9C;
	sub_82A30440(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e790
	ctx.lr = 0x82F7ECAC;
	sub_82F7E790(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7ECB8;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7ECC0;
	sub_82F7E9F0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// stw r10,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r10.u32);
	// stw r29,1628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1628, ctx.r29.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f7ece8
	if (!cr6.eq) goto loc_82F7ECE8;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7ECE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7ECF0"))) PPC_WEAK_FUNC(sub_82F7ECF0);
PPC_FUNC_IMPL(__imp__sub_82F7ECF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7ECF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7ED10;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ed28
	if (cr6.eq) goto loc_82F7ED28;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2252
	ctx.r3.s64 = ctx.r11.s64 + -2252;
	// bl 0x82f7a288
	ctx.lr = 0x82F7ED24;
	sub_82F7A288(ctx, base);
	// b 0x82f7ed8c
	goto loc_82F7ED8C;
loc_82F7ED28:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77b48
	ctx.lr = 0x82F7ED34;
	sub_82F77B48(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7ED3C;
	sub_82A30440(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e830
	ctx.lr = 0x82F7ED50;
	sub_82F7E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7ED5C;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7ED64;
	sub_82F7E9F0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r30.u32);
	// stw r10,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r10.u32);
	// stw r29,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r29.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f7ed8c
	if (!cr6.eq) goto loc_82F7ED8C;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7ED8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7ED94"))) PPC_WEAK_FUNC(sub_82F7ED94);
PPC_FUNC_IMPL(__imp__sub_82F7ED94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7ED98"))) PPC_WEAK_FUNC(sub_82F7ED98);
PPC_FUNC_IMPL(__imp__sub_82F7ED98) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f787b0
	ctx.lr = 0x82F7EDB8;
	sub_82F787B0(ctx, base);
	// lwz r11,1616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1616);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r10,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r10.u32);
	// beq cr6,0x82f7ee08
	if (cr6.eq) goto loc_82F7EE08;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7edf4
	if (cr6.eq) goto loc_82F7EDF4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f7ee14
	if (!cr6.eq) goto loc_82F7EE14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,1636(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1636);
	// lwz r5,1632(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1632);
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7ecf0
	ctx.lr = 0x82F7EDF0;
	sub_82F7ECF0(ctx, base);
	// b 0x82f7ee14
	goto loc_82F7EE14;
loc_82F7EDF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,1628(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1628);
	// lwz r4,1624(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// bl 0x82f7ec60
	ctx.lr = 0x82F7EE04;
	sub_82F7EC60(ctx, base);
	// b 0x82f7ee14
	goto loc_82F7EE14;
loc_82F7EE08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7eac8
	ctx.lr = 0x82F7EE14;
	sub_82F7EAC8(ctx, base);
loc_82F7EE14:
	// lwz r11,1644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1644);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r10.u32);
	// stw r11,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F7EE3C"))) PPC_WEAK_FUNC(sub_82F7EE3C);
PPC_FUNC_IMPL(__imp__sub_82F7EE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EE40"))) PPC_WEAK_FUNC(sub_82F7EE40);
PPC_FUNC_IMPL(__imp__sub_82F7EE40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EE48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EE54;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ee6c
	if (cr6.eq) goto loc_82F7EE6C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2200
	ctx.r3.s64 = ctx.r11.s64 + -2200;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EE68;
	sub_82F7A288(ctx, base);
	// b 0x82f7eed8
	goto loc_82F7EED8;
loc_82F7EE6C:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,10528
	ctx.r30.s64 = ctx.r11.s64 + 10528;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ee9c
	if (cr6.eq) goto loc_82F7EE9C;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EE9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EE9C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7EEA8;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ebd0
	ctx.lr = 0x82F7EEB0;
	sub_82F7EBD0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eed8
	if (cr6.eq) goto loc_82F7EED8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EED8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EED8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EEE0"))) PPC_WEAK_FUNC(sub_82F7EEE0);
PPC_FUNC_IMPL(__imp__sub_82F7EEE0) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f787b0
	ctx.lr = 0x82F7EF00;
	sub_82F787B0(ctx, base);
	// lwz r10,1640(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1640);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r10,r8,r9
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f7ef3c
	if (cr6.gt) goto loc_82F7EF3C;
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f7ef3c
	if (!cr6.eq) goto loc_82F7EF3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ee40
	ctx.lr = 0x82F7EF34;
	sub_82F7EE40(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EF3C:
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

__attribute__((alias("__imp__sub_82F7EF50"))) PPC_WEAK_FUNC(sub_82F7EF50);
PPC_FUNC_IMPL(__imp__sub_82F7EF50) {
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
	// lwz r11,1604(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1604);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7efe0
	if (cr6.eq) goto loc_82F7EFE0;
	// lwz r11,1608(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1608);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7efe0
	if (cr6.eq) goto loc_82F7EFE0;
	// lwz r11,1620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7efac
	if (!cr6.eq) goto loc_82F7EFAC;
	// bl 0x82f789a0
	ctx.lr = 0x82F7EF8C;
	sub_82F789A0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82f7efac
	if (!cr6.eq) goto loc_82F7EFAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e958
	ctx.lr = 0x82F7EF9C;
	sub_82F7E958(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82f7efe0
	if (cr0.lt) goto loc_82F7EFE0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EFAC:
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7efc0
	if (cr6.eq) goto loc_82F7EFC0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f7efe0
	if (!cr6.eq) goto loc_82F7EFE0;
loc_82F7EFC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78550
	ctx.lr = 0x82F7EFC8;
	sub_82F78550(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82f7efd8
	if (!cr6.eq) goto loc_82F7EFD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ed98
	ctx.lr = 0x82F7EFD8;
	sub_82F7ED98(ctx, base);
loc_82F7EFD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7eee0
	ctx.lr = 0x82F7EFE0;
	sub_82F7EEE0(ctx, base);
loc_82F7EFE0:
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

__attribute__((alias("__imp__sub_82F7EFF4"))) PPC_WEAK_FUNC(sub_82F7EFF4);
PPC_FUNC_IMPL(__imp__sub_82F7EFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EFF8"))) PPC_WEAK_FUNC(sub_82F7EFF8);
PPC_FUNC_IMPL(__imp__sub_82F7EFF8) {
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
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x82f8f760
	ctx.lr = 0x82F7F01C;
	sub_82F8F760(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F02C"))) PPC_WEAK_FUNC(sub_82F7F02C);
PPC_FUNC_IMPL(__imp__sub_82F7F02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F030"))) PPC_WEAK_FUNC(sub_82F7F030);
PPC_FUNC_IMPL(__imp__sub_82F7F030) {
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
	// bl 0x82f7fc98
	ctx.lr = 0x82F7F048;
	sub_82F7FC98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f060
	if (!cr0.eq) goto loc_82F7F060;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r10,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r10.u32);
loc_82F7F060:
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

__attribute__((alias("__imp__sub_82F7F074"))) PPC_WEAK_FUNC(sub_82F7F074);
PPC_FUNC_IMPL(__imp__sub_82F7F074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F078"))) PPC_WEAK_FUNC(sub_82F7F078);
PPC_FUNC_IMPL(__imp__sub_82F7F078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7F080;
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F7F094;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f0b0
	if (cr0.eq) goto loc_82F7F0B0;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,324
	ctx.r4.u64 = ctx.r4.u64 | 324;
	// bl 0x82f8d168
	ctx.lr = 0x82F7F0AC;
	sub_82F8D168(ctx, base);
	// b 0x82f7f0d4
	goto loc_82F7F0D4;
loc_82F7F0B0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85aa0
	ctx.lr = 0x82F7F0C0;
	sub_82F85AA0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f0b0
	ctx.lr = 0x82F7F0D0;
	sub_82F8F0B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7F0D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F0DC"))) PPC_WEAK_FUNC(sub_82F7F0DC);
PPC_FUNC_IMPL(__imp__sub_82F7F0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F0E0"))) PPC_WEAK_FUNC(sub_82F7F0E0);
PPC_FUNC_IMPL(__imp__sub_82F7F0E0) {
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
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7f118
	if (cr6.eq) goto loc_82F7F118;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f7f118
	if (cr6.eq) goto loc_82F7F118;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7f130
	goto loc_82F7F130;
loc_82F7F118:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86108
	ctx.lr = 0x82F7F124;
	sub_82F86108(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7eff8
	ctx.lr = 0x82F7F130;
	sub_82F7EFF8(ctx, base);
loc_82F7F130:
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

__attribute__((alias("__imp__sub_82F7F148"))) PPC_WEAK_FUNC(sub_82F7F148);
PPC_FUNC_IMPL(__imp__sub_82F7F148) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F7F160;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f17c
	if (cr0.eq) goto loc_82F7F17C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,323
	ctx.r4.u64 = ctx.r4.u64 | 323;
	// bl 0x82f8d168
	ctx.lr = 0x82F7F178;
	sub_82F8D168(ctx, base);
	// b 0x82f7f184
	goto loc_82F7F184;
loc_82F7F17C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f030
	ctx.lr = 0x82F7F184;
	sub_82F7F030(ctx, base);
loc_82F7F184:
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

__attribute__((alias("__imp__sub_82F7F198"))) PPC_WEAK_FUNC(sub_82F7F198);
PPC_FUNC_IMPL(__imp__sub_82F7F198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82f7f1ec
	if (cr6.lt) goto loc_82F7F1EC;
	// beq cr6,0x82f7f1cc
	if (cr6.eq) goto loc_82F7F1CC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
loc_82F7F1CC:
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r9,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r9.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
loc_82F7F1EC:
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// bnelr 
	if (!cr0.eq) return;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F208"))) PPC_WEAK_FUNC(sub_82F7F208);
PPC_FUNC_IMPL(__imp__sub_82F7F208) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F20C"))) PPC_WEAK_FUNC(sub_82F7F20C);
PPC_FUNC_IMPL(__imp__sub_82F7F20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F210"))) PPC_WEAK_FUNC(sub_82F7F210);
PPC_FUNC_IMPL(__imp__sub_82F7F210) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F7F230;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f24c
	if (cr0.eq) goto loc_82F7F24C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,322
	ctx.r4.u64 = ctx.r4.u64 | 322;
	// bl 0x82f8d168
	ctx.lr = 0x82F7F248;
	sub_82F8D168(ctx, base);
	// b 0x82f7f294
	goto loc_82F7F294;
loc_82F7F24C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f7f270
	if (!cr6.eq) goto loc_82F7F270;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7f268
	if (!cr6.eq) goto loc_82F7F268;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7f294
	goto loc_82F7F294;
loc_82F7F268:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f7f280
	goto loc_82F7F280;
loc_82F7F270:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
loc_82F7F280:
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f198
	ctx.lr = 0x82F7F28C;
	sub_82F7F198(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82F7F294:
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

__attribute__((alias("__imp__sub_82F7F2AC"))) PPC_WEAK_FUNC(sub_82F7F2AC);
PPC_FUNC_IMPL(__imp__sub_82F7F2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F2B0"))) PPC_WEAK_FUNC(sub_82F7F2B0);
PPC_FUNC_IMPL(__imp__sub_82F7F2B0) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F7F2C4;
	sub_82F8CFB8(ctx, base);
	// bl 0x82f86728
	ctx.lr = 0x82F7F2C8;
	sub_82F86728(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F7F2D0;
	sub_82F8CFC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F2E0"))) PPC_WEAK_FUNC(sub_82F7F2E0);
PPC_FUNC_IMPL(__imp__sub_82F7F2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f30c
	if (cr6.eq) goto loc_82F7F30C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7f30c
	if (cr6.eq) goto loc_82F7F30C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7f30c
	if (cr6.eq) goto loc_82F7F30C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f7f30c
	if (cr6.eq) goto loc_82F7F30C;
loc_82F7F304:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82F7F30C:
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f304
	if (cr6.eq) goto loc_82F7F304;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F328"))) PPC_WEAK_FUNC(sub_82F7F328);
PPC_FUNC_IMPL(__imp__sub_82F7F328) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82f8f6f0
	sub_82F8F6F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F330"))) PPC_WEAK_FUNC(sub_82F7F330);
PPC_FUNC_IMPL(__imp__sub_82F7F330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82f7f350
	if (!cr6.gt) goto loc_82F7F350;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F7F350:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F358"))) PPC_WEAK_FUNC(sub_82F7F358);
PPC_FUNC_IMPL(__imp__sub_82F7F358) {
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
	// lwz r11,2632(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2632);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7f3a8
	if (!cr6.eq) goto loc_82F7F3A8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f90070
	ctx.lr = 0x82F7F388;
	sub_82F90070(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f3a8
	if (!cr0.eq) goto loc_82F7F3A8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90060
	ctx.lr = 0x82F7F39C;
	sub_82F90060(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f3a8
	if (!cr0.eq) goto loc_82F7F3A8;
	// stw r30,2632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2632, ctx.r30.u32);
loc_82F7F3A8:
	// lwz r11,2636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2636);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7f3e0
	if (!cr6.eq) goto loc_82F7F3E0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90070
	ctx.lr = 0x82F7F3C0;
	sub_82F90070(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f3e0
	if (!cr0.eq) goto loc_82F7F3E0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90060
	ctx.lr = 0x82F7F3D4;
	sub_82F90060(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f3e0
	if (!cr0.eq) goto loc_82F7F3E0;
	// stw r30,2636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2636, ctx.r30.u32);
loc_82F7F3E0:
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

__attribute__((alias("__imp__sub_82F7F3F8"))) PPC_WEAK_FUNC(sub_82F7F3F8);
PPC_FUNC_IMPL(__imp__sub_82F7F3F8) {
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
	// lwz r11,2636(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2636);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7f430
	if (!cr6.eq) goto loc_82F7F430;
	// lwz r11,2672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2672);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f7f430
	if (!cr6.eq) goto loc_82F7F430;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x82f82ea8
	ctx.lr = 0x82F7F430;
	sub_82F82EA8(ctx, base);
loc_82F7F430:
	// lwz r11,2632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2632);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7f458
	if (!cr6.eq) goto loc_82F7F458;
	// lwz r11,2672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2672);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7f458
	if (!cr6.eq) goto loc_82F7F458;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F7F458;
	sub_82F82EA8(ctx, base);
loc_82F7F458:
	// lwz r11,2672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2672);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7f484
	if (!cr6.eq) goto loc_82F7F484;
	// lwz r11,4236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4236);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r5,5
	ctx.r5.s64 = 5;
	// bne cr6,0x82f7f480
	if (!cr6.eq) goto loc_82F7F480;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82F7F480:
	// bl 0x82f82ea8
	ctx.lr = 0x82F7F484;
	sub_82F82EA8(ctx, base);
loc_82F7F484:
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

__attribute__((alias("__imp__sub_82F7F498"))) PPC_WEAK_FUNC(sub_82F7F498);
PPC_FUNC_IMPL(__imp__sub_82F7F498) {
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
	// lwz r10,2636(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2636);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82f7f4c4
	if (!cr6.eq) goto loc_82F7F4C4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F7F4C4:
	// lwz r10,2632(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2632);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82f7f4d4
	if (!cr6.eq) goto loc_82F7F4D4;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
loc_82F7F4D4:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f530
	if (cr6.eq) goto loc_82F7F530;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7f528
	if (cr6.eq) goto loc_82F7F528;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f7f520
	if (!cr6.eq) goto loc_82F7F520;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F4F8;
	sub_82F82E68(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f7f534
	if (!cr0.eq) goto loc_82F7F534;
	// bl 0x82f90c48
	ctx.lr = 0x82F7F504;
	sub_82F90C48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f520
	if (!cr0.eq) goto loc_82F7F520;
	// li r4,72
	ctx.r4.s64 = 72;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F518;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f534
	if (!cr0.eq) goto loc_82F7F534;
loc_82F7F520:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82f7f534
	goto loc_82F7F534;
loc_82F7F528:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82f7f534
	goto loc_82F7F534;
loc_82F7F530:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82F7F534:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F7F544;
	sub_82F82EA8(ctx, base);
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

__attribute__((alias("__imp__sub_82F7F55C"))) PPC_WEAK_FUNC(sub_82F7F55C);
PPC_FUNC_IMPL(__imp__sub_82F7F55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F560"))) PPC_WEAK_FUNC(sub_82F7F560);
PPC_FUNC_IMPL(__imp__sub_82F7F560) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F568"))) PPC_WEAK_FUNC(sub_82F7F568);
PPC_FUNC_IMPL(__imp__sub_82F7F568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,76(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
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

__attribute__((alias("__imp__sub_82F7F578"))) PPC_WEAK_FUNC(sub_82F7F578);
PPC_FUNC_IMPL(__imp__sub_82F7F578) {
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
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F598;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f5bc
	if (cr0.eq) goto loc_82F7F5BC;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F5AC;
	sub_82F8F7D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f5bc
	if (cr0.eq) goto loc_82F7F5BC;
loc_82F7F5B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f7f608
	goto loc_82F7F608;
loc_82F7F5BC:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F5C8;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f5e4
	if (cr0.eq) goto loc_82F7F5E4;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F5DC;
	sub_82F8F7D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f5b4
	if (!cr0.eq) goto loc_82F7F5B4;
loc_82F7F5E4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F7F5E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f90228
	ctx.lr = 0x82F7F5F4;
	sub_82F90228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f5b4
	if (!cr0.eq) goto loc_82F7F5B4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82f7f5e8
	if (cr6.lt) goto loc_82F7F5E8;
loc_82F7F608:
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

__attribute__((alias("__imp__sub_82F7F620"))) PPC_WEAK_FUNC(sub_82F7F620);
PPC_FUNC_IMPL(__imp__sub_82F7F620) {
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
	// lwz r11,8464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mulli r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 * 116;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r31,5096
	ctx.r11.s64 = ctx.r31.s64 + 5096;
	// lwz r3,5100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5100);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7F660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,5108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5108);
	// li r10,100
	ctx.r10.s64 = 100;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f7f694
	if (!cr6.lt) goto loc_82F7F694;
	// li r4,70
	ctx.r4.s64 = 70;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F688;
	sub_82F82E68(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x82f7f698
	if (cr6.lt) goto loc_82F7F698;
loc_82F7F694:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F7F698:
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

__attribute__((alias("__imp__sub_82F7F6B0"))) PPC_WEAK_FUNC(sub_82F7F6B0);
PPC_FUNC_IMPL(__imp__sub_82F7F6B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lwz r11,8532(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8532);
	// li r4,1
	ctx.r4.s64 = 1;
	// mulli r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 * 116;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r31,5096
	ctx.r11.s64 = ctx.r31.s64 + 5096;
	// lwz r3,5100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5100);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7F6E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,5108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5108);
	// li r10,100
	ctx.r10.s64 = 100;
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r3
	xer.ca = ctx.r3.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// adde r3,r9,r10
	temp.u8 = (ctx.r9.u32 + ctx.r10.u32 < ctx.r9.u32) | (ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82F7F71C"))) PPC_WEAK_FUNC(sub_82F7F71C);
PPC_FUNC_IMPL(__imp__sub_82F7F71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F720"))) PPC_WEAK_FUNC(sub_82F7F720);
PPC_FUNC_IMPL(__imp__sub_82F7F720) {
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
	// lwz r31,2692(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2692);
	// lwz r30,2696(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2696);
	// cmpwi cr6,r31,-4
	cr6.compare<int32_t>(ctx.r31.s32, -4, xer);
	// bne cr6,0x82f7f74c
	if (!cr6.eq) goto loc_82F7F74C;
loc_82F7F744:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7f77c
	goto loc_82F7F77C;
loc_82F7F74C:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f851d0
	ctx.lr = 0x82F7F758;
	sub_82F851D0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82f7f744
	if (cr6.lt) goto loc_82F7F744;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F7F774;
	sub_82F90D50(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82F7F77C:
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

__attribute__((alias("__imp__sub_82F7F794"))) PPC_WEAK_FUNC(sub_82F7F794);
PPC_FUNC_IMPL(__imp__sub_82F7F794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F798"))) PPC_WEAK_FUNC(sub_82F7F798);
PPC_FUNC_IMPL(__imp__sub_82F7F798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7F7A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2636(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2636);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7f7c8
	if (!cr6.eq) goto loc_82F7F7C8;
	// lwz r11,2632(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2632);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7f7c8
	if (!cr6.eq) goto loc_82F7F7C8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f7f85c
	goto loc_82F7F85C;
loc_82F7F7C8:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F7D8;
	sub_82F8F7D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F7E8;
	sub_82F8F7D0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F7F8;
	sub_82F8F7D0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F808;
	sub_82F82E68(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f7f838
	if (cr6.lt) goto loc_82F7F838;
	// beq cr6,0x82f7f830
	if (cr6.eq) goto loc_82F7F830;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f7f828
	if (cr6.lt) goto loc_82F7F828;
	// bne cr6,0x82f7f83c
	if (!cr6.eq) goto loc_82F7F83C;
	// or r31,r28,r29
	ctx.r31.u64 = ctx.r28.u64 | ctx.r29.u64;
	// b 0x82f7f83c
	goto loc_82F7F83C;
loc_82F7F828:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// b 0x82f7f83c
	goto loc_82F7F83C;
loc_82F7F830:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// b 0x82f7f83c
	goto loc_82F7F83C;
loc_82F7F838:
	// and r31,r28,r29
	ctx.r31.u64 = ctx.r28.u64 & ctx.r29.u64;
loc_82F7F83C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f7e0
	ctx.lr = 0x82F7F848;
	sub_82F8F7E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f854
	if (cr0.eq) goto loc_82F7F854;
	// and r31,r27,r31
	ctx.r31.u64 = ctx.r27.u64 & ctx.r31.u64;
loc_82F7F854:
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r3,r11,r31
	temp.u8 = (~ctx.r11.u32 + ctx.r31.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F7F85C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F864"))) PPC_WEAK_FUNC(sub_82F7F864);
PPC_FUNC_IMPL(__imp__sub_82F7F864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F868"))) PPC_WEAK_FUNC(sub_82F7F868);
PPC_FUNC_IMPL(__imp__sub_82F7F868) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82f8f7e0
	ctx.lr = 0x82F7F88C;
	sub_82F8F7E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f8b4
	if (cr0.eq) goto loc_82F7F8B4;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82f7f8b0
	if (cr6.lt) goto loc_82F7F8B0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82f7f8d0
	if (!cr6.gt) goto loc_82F7F8D0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82f7f8e4
	if (cr6.eq) goto loc_82F7F8E4;
loc_82F7F8B0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F7F8B4:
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
loc_82F7F8D0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F7F8DC;
	sub_82F8F7D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f8b4
	if (cr0.eq) goto loc_82F7F8B4;
loc_82F7F8E4:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82f7f8b4
	goto loc_82F7F8B4;
}

__attribute__((alias("__imp__sub_82F7F8EC"))) PPC_WEAK_FUNC(sub_82F7F8EC);
PPC_FUNC_IMPL(__imp__sub_82F7F8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F8F0"))) PPC_WEAK_FUNC(sub_82F7F8F0);
PPC_FUNC_IMPL(__imp__sub_82F7F8F0) {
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
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f7f930
	if (!cr6.eq) goto loc_82F7F930;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f930
	if (cr6.eq) goto loc_82F7F930;
	// lwz r11,2456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2456);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f930
	if (cr6.eq) goto loc_82F7F930;
	// bl 0x82f85ed0
	ctx.lr = 0x82F7F924;
	sub_82F85ED0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82f7f934
	goto loc_82F7F934;
loc_82F7F930:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7F934:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F944"))) PPC_WEAK_FUNC(sub_82F7F944);
PPC_FUNC_IMPL(__imp__sub_82F7F944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F948"))) PPC_WEAK_FUNC(sub_82F7F948);
PPC_FUNC_IMPL(__imp__sub_82F7F948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7F950;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F964;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f7fa38
	if (!cr6.eq) goto loc_82F7FA38;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82f7fa38
	if (cr6.eq) goto loc_82F7FA38;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r29,r11,64535
	ctx.r29.u64 = ctx.r11.u64 | 64535;
	// ori r30,r10,65535
	ctx.r30.u64 = ctx.r10.u64 | 65535;
	// cmpwi cr6,r31,1000
	cr6.compare<int32_t>(ctx.r31.s32, 1000, xer);
	// blt cr6,0x82f7f99c
	if (cr6.lt) goto loc_82F7F99C;
	// divw r11,r30,r31
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r31.s32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// addi r31,r11,-1000
	ctx.r31.s64 = ctx.r11.s64 + -1000;
	// b 0x82f7f9a0
	goto loc_82F7F9A0;
loc_82F7F99C:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82F7F9A0:
	// lwz r11,3564(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3564);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7f9e0
	if (cr6.eq) goto loc_82F7F9E0;
	// lwz r11,3604(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3604);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7f9e0
	if (cr6.eq) goto loc_82F7F9E0;
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// blt cr6,0x82f7f9d0
	if (cr6.lt) goto loc_82F7F9D0;
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// addi r11,r11,-1000
	ctx.r11.s64 = ctx.r11.s64 + -1000;
	// b 0x82f7f9d4
	goto loc_82F7F9D4;
loc_82F7F9D0:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82F7F9D4:
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f7f9e0
	if (!cr6.gt) goto loc_82F7F9E0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82F7F9E0:
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F7F9EC;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82f7fa28
	if (!cr6.eq) goto loc_82F7FA28;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// blt cr6,0x82f7fa18
	if (cr6.lt) goto loc_82F7FA18;
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// addi r11,r11,-1000
	ctx.r11.s64 = ctx.r11.s64 + -1000;
	// b 0x82f7fa1c
	goto loc_82F7FA1C;
loc_82F7FA18:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82F7FA1C:
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f7fa28
	if (!cr6.gt) goto loc_82F7FA28;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82F7FA28:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F7FA38;
	sub_82F82EA8(ctx, base);
loc_82F7FA38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FA40"))) PPC_WEAK_FUNC(sub_82F7FA40);
PPC_FUNC_IMPL(__imp__sub_82F7FA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f7fa5c
	if (!cr6.eq) goto loc_82F7FA5C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,516
	ctx.r4.u64 = ctx.r4.u64 | 516;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
loc_82F7FA5C:
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,15144
	cr6.compare<uint32_t>(ctx.r11.u32, 15144, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,517
	ctx.r4.u64 = ctx.r4.u64 | 517;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FA78"))) PPC_WEAK_FUNC(sub_82F7FA78);
PPC_FUNC_IMPL(__imp__sub_82F7FA78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FA7C"))) PPC_WEAK_FUNC(sub_82F7FA7C);
PPC_FUNC_IMPL(__imp__sub_82F7FA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FA80"))) PPC_WEAK_FUNC(sub_82F7FA80);
PPC_FUNC_IMPL(__imp__sub_82F7FA80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r11,-21664
	ctx.r10.s64 = ctx.r11.s64 + -21664;
	// addi r11,r10,508
	ctx.r11.s64 = ctx.r10.s64 + 508;
loc_82F7FA90:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r10,540
	ctx.r9.s64 = ctx.r10.s64 + 540;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82f7fa90
	if (cr6.lt) goto loc_82F7FA90;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FAB8"))) PPC_WEAK_FUNC(sub_82F7FAB8);
PPC_FUNC_IMPL(__imp__sub_82F7FAB8) {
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
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f90d80
	ctx.lr = 0x82F7FAD8;
	sub_82F90D80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r9,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82F7FB28"))) PPC_WEAK_FUNC(sub_82F7FB28);
PPC_FUNC_IMPL(__imp__sub_82F7FB28) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// std r11,8(r3)
	PPC_STORE_U64(ctx.r3.u32 + 8, ctx.r11.u64);
	// std r11,16(r3)
	PPC_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FB3C"))) PPC_WEAK_FUNC(sub_82F7FB3C);
PPC_FUNC_IMPL(__imp__sub_82F7FB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FB40"))) PPC_WEAK_FUNC(sub_82F7FB40);
PPC_FUNC_IMPL(__imp__sub_82F7FB40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7FB48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,56
	ctx.r5.s64 = 56;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f90d80
	ctx.lr = 0x82F7FB5C;
	sub_82F90D80(ctx, base);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// li r30,5
	ctx.r30.s64 = 5;
loc_82F7FB64:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f90ee8
	ctx.lr = 0x82F7FB6C;
	sub_82F90EE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// bne 0x82f7fb64
	if (!cr0.eq) goto loc_82F7FB64;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x82f90ee8
	ctx.lr = 0x82F7FB80;
	sub_82F90EE8(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,192(r31)
	PPC_STORE_U64(ctx.r31.u32 + 192, ctx.r11.u64);
	// std r11,200(r31)
	PPC_STORE_U64(ctx.r31.u32 + 200, ctx.r11.u64);
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// std r11,208(r31)
	PPC_STORE_U64(ctx.r31.u32 + 208, ctx.r11.u64);
	// stfs f0,220(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FBA8"))) PPC_WEAK_FUNC(sub_82F7FBA8);
PPC_FUNC_IMPL(__imp__sub_82F7FBA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,2424(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2424);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r11,3460(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3460);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r5,r3,2424
	ctx.r5.s64 = ctx.r3.s64 + 2424;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,2424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2424, ctx.r10.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,3464(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F7FBD8"))) PPC_WEAK_FUNC(sub_82F7FBD8);
PPC_FUNC_IMPL(__imp__sub_82F7FBD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FBDC"))) PPC_WEAK_FUNC(sub_82F7FBDC);
PPC_FUNC_IMPL(__imp__sub_82F7FBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FBE0"))) PPC_WEAK_FUNC(sub_82F7FBE0);
PPC_FUNC_IMPL(__imp__sub_82F7FBE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,2428(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2428);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r11,3468(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3468);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,2428(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2428, ctx.r10.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r5,r3,2424
	ctx.r5.s64 = ctx.r3.s64 + 2424;
	// lwz r3,3472(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3472);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F7FC10"))) PPC_WEAK_FUNC(sub_82F7FC10);
PPC_FUNC_IMPL(__imp__sub_82F7FC10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FC14"))) PPC_WEAK_FUNC(sub_82F7FC14);
PPC_FUNC_IMPL(__imp__sub_82F7FC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FC18"))) PPC_WEAK_FUNC(sub_82F7FC18);
PPC_FUNC_IMPL(__imp__sub_82F7FC18) {
	PPC_FUNC_PROLOGUE();
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82f8f6f0
	sub_82F8F6F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FC20"))) PPC_WEAK_FUNC(sub_82F7FC20);
PPC_FUNC_IMPL(__imp__sub_82F7FC20) {
	PPC_FUNC_PROLOGUE();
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F7FC3C;
	sub_82F8CFB8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// bl 0x82f8cfc8
	ctx.lr = 0x82F7FC50;
	sub_82F8CFC8(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f6f0
	ctx.lr = 0x82F7FC5C;
	sub_82F8F6F0(ctx, base);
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

__attribute__((alias("__imp__sub_82F7FC70"))) PPC_WEAK_FUNC(sub_82F7FC70);
PPC_FUNC_IMPL(__imp__sub_82F7FC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,108(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82f7fc88
	if (!cr6.eq) goto loc_82F7FC88;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r10.u32);
loc_82F7FC88:
	// li r10,4
	ctx.r10.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 112, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FC98"))) PPC_WEAK_FUNC(sub_82F7FC98);
PPC_FUNC_IMPL(__imp__sub_82F7FC98) {
	PPC_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82f8f760
	sub_82F8F760(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FCAC"))) PPC_WEAK_FUNC(sub_82F7FCAC);
PPC_FUNC_IMPL(__imp__sub_82F7FCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FCB0"))) PPC_WEAK_FUNC(sub_82F7FCB0);
PPC_FUNC_IMPL(__imp__sub_82F7FCB0) {
	PPC_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82f8f760
	sub_82F8F760(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FCC4"))) PPC_WEAK_FUNC(sub_82F7FCC4);
PPC_FUNC_IMPL(__imp__sub_82F7FCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FCC8"))) PPC_WEAK_FUNC(sub_82F7FCC8);
PPC_FUNC_IMPL(__imp__sub_82F7FCC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// stw r3,496(r11)
	PPC_STORE_U32(ctx.r11.u32 + 496, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FCD8"))) PPC_WEAK_FUNC(sub_82F7FCD8);
PPC_FUNC_IMPL(__imp__sub_82F7FCD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// lwz r3,496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7FCE8"))) PPC_WEAK_FUNC(sub_82F7FCE8);
PPC_FUNC_IMPL(__imp__sub_82F7FCE8) {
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
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f7fd28
	if (!cr6.eq) goto loc_82F7FD28;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FD24;
	sub_82F8F760(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82F7FD28:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FD40;
	sub_82F8F760(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f7fd50
	if (cr6.eq) goto loc_82F7FD50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82f7fd64
	goto loc_82F7FD64;
loc_82F7FD50:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82f7fd64
	if (!cr6.eq) goto loc_82F7FD64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
loc_82F7FD64:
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

__attribute__((alias("__imp__sub_82F7FD7C"))) PPC_WEAK_FUNC(sub_82F7FD7C);
PPC_FUNC_IMPL(__imp__sub_82F7FD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FD80"))) PPC_WEAK_FUNC(sub_82F7FD80);
PPC_FUNC_IMPL(__imp__sub_82F7FD80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7FD88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F7FD94;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7fdb0
	if (cr0.eq) goto loc_82F7FDB0;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,316
	ctx.r4.u64 = ctx.r4.u64 | 316;
	// bl 0x82f8d168
	ctx.lr = 0x82F7FDAC;
	sub_82F8D168(ctx, base);
	// b 0x82f7fe5c
	goto loc_82F7FE5C;
loc_82F7FDB0:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7fe5c
	if (cr6.eq) goto loc_82F7FE5C;
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,15656
	ctx.r30.s64 = ctx.r11.s64 + 15656;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7fdec
	if (cr6.eq) goto loc_82F7FDEC;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7FDEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7FDEC:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FE0C;
	sub_82F8F760(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FE24;
	sub_82F8F760(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FE3C;
	sub_82F8F760(ctx, base);
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7fe5c
	if (cr6.eq) goto loc_82F7FE5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7FE5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7FE5C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7FE64"))) PPC_WEAK_FUNC(sub_82F7FE64);
PPC_FUNC_IMPL(__imp__sub_82F7FE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FE68"))) PPC_WEAK_FUNC(sub_82F7FE68);
PPC_FUNC_IMPL(__imp__sub_82F7FE68) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F7FE88;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7fea4
	if (cr0.eq) goto loc_82F7FEA4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,308
	ctx.r4.u64 = ctx.r4.u64 | 308;
	// bl 0x82f8d168
	ctx.lr = 0x82F7FEA0;
	sub_82F8D168(ctx, base);
	// b 0x82f7febc
	goto loc_82F7FEBC;
loc_82F7FEA4:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FEBC;
	sub_82F8F760(ctx, base);
loc_82F7FEBC:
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

__attribute__((alias("__imp__sub_82F7FED4"))) PPC_WEAK_FUNC(sub_82F7FED4);
PPC_FUNC_IMPL(__imp__sub_82F7FED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FED8"))) PPC_WEAK_FUNC(sub_82F7FED8);
PPC_FUNC_IMPL(__imp__sub_82F7FED8) {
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
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// bl 0x82f8ce68
	ctx.lr = 0x82F7FEF8;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7ff14
	if (cr0.eq) goto loc_82F7FF14;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,309
	ctx.r4.u64 = ctx.r4.u64 | 309;
	// bl 0x82f8d168
	ctx.lr = 0x82F7FF10;
	sub_82F8D168(ctx, base);
	// b 0x82f7ff2c
	goto loc_82F7FF2C;
loc_82F7FF14:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F7FF2C;
	sub_82F8F760(ctx, base);
loc_82F7FF2C:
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

__attribute__((alias("__imp__sub_82F7FF40"))) PPC_WEAK_FUNC(sub_82F7FF40);
PPC_FUNC_IMPL(__imp__sub_82F7FF40) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F7FF5C;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7ff78
	if (cr0.eq) goto loc_82F7FF78;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,317
	ctx.r4.u64 = ctx.r4.u64 | 317;
	// bl 0x82f8d168
	ctx.lr = 0x82F7FF74;
	sub_82F8D168(ctx, base);
	// b 0x82f7ffac
	goto loc_82F7FFAC;
loc_82F7FF78:
	// lwz r30,8332(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f90228
	ctx.lr = 0x82F7FF88;
	sub_82F90228(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ffa8
	if (cr6.eq) goto loc_82F7FFA8;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90210
	ctx.lr = 0x82F7FFA0;
	sub_82F90210(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82F7FFA8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7FFAC:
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

__attribute__((alias("__imp__sub_82F7FFC4"))) PPC_WEAK_FUNC(sub_82F7FFC4);
PPC_FUNC_IMPL(__imp__sub_82F7FFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FFC8"))) PPC_WEAK_FUNC(sub_82F7FFC8);
PPC_FUNC_IMPL(__imp__sub_82F7FFC8) {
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
	// lwz r4,8332(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8332);
	// bl 0x82f90228
	ctx.lr = 0x82F7FFDC;
	sub_82F90228(ctx, base);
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

__attribute__((alias("__imp__sub_82F7FFF4"))) PPC_WEAK_FUNC(sub_82F7FFF4);
PPC_FUNC_IMPL(__imp__sub_82F7FFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7FFF8"))) PPC_WEAK_FUNC(sub_82F7FFF8);
PPC_FUNC_IMPL(__imp__sub_82F7FFF8) {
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
	// bl 0x82f90df0
	ctx.lr = 0x82F80010;
	sub_82F90DF0(ctx, base);
	// std r3,10304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 10304, ctx.r3.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90ea8
	ctx.lr = 0x82F8001C;
	sub_82F90EA8(ctx, base);
	// ld r10,10304(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 10304);
	// ld r9,10296(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 10296);
	// lwz r11,2448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2448);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// std r3,10312(r31)
	PPC_STORE_U64(ctx.r31.u32 + 10312, ctx.r3.u64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// cmpdi cr6,r10,0
	cr6.compare<int64_t>(ctx.r10.s64, 0, xer);
	// stw r11,10320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10320, ctx.r11.u32);
	// beq cr6,0x82f8006c
	if (cr6.eq) goto loc_82F8006C;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mulld r11,r11,r3
	ctx.r11.s64 = ctx.r11.s64 * ctx.r3.s64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// stfs f0,10324(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 10324, temp.u32);
loc_82F8006C:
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

__attribute__((alias("__imp__sub_82F80080"))) PPC_WEAK_FUNC(sub_82F80080);
PPC_FUNC_IMPL(__imp__sub_82F80080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f80098
	if (!cr6.eq) goto loc_82F80098;
	// stw r4,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r4.u32);
loc_82F80090:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F80098:
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// beq cr6,0x82f80090
	if (cr6.eq) goto loc_82F80090;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,519
	ctx.r4.u64 = ctx.r4.u64 | 519;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F800AC"))) PPC_WEAK_FUNC(sub_82F800AC);
PPC_FUNC_IMPL(__imp__sub_82F800AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F800B0"))) PPC_WEAK_FUNC(sub_82F800B0);
PPC_FUNC_IMPL(__imp__sub_82F800B0) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F800D0;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f800ec
	if (cr0.eq) goto loc_82F800EC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,313
	ctx.r4.u64 = ctx.r4.u64 | 313;
	// bl 0x82f8d168
	ctx.lr = 0x82F800E8;
	sub_82F8D168(ctx, base);
	// b 0x82f800f8
	goto loc_82F800F8;
loc_82F800EC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90af0
	ctx.lr = 0x82F800F8;
	sub_82F90AF0(ctx, base);
loc_82F800F8:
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

__attribute__((alias("__imp__sub_82F80110"))) PPC_WEAK_FUNC(sub_82F80110);
PPC_FUNC_IMPL(__imp__sub_82F80110) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82F80120;
	sub_82E10E90(ctx, base);
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-7904(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7904, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8013C"))) PPC_WEAK_FUNC(sub_82F8013C);
PPC_FUNC_IMPL(__imp__sub_82F8013C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80140"))) PPC_WEAK_FUNC(sub_82F80140);
PPC_FUNC_IMPL(__imp__sub_82F80140) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f7f328
	sub_82F7F328(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80144"))) PPC_WEAK_FUNC(sub_82F80144);
PPC_FUNC_IMPL(__imp__sub_82F80144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80148"))) PPC_WEAK_FUNC(sub_82F80148);
PPC_FUNC_IMPL(__imp__sub_82F80148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F80150;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80160;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80170
	if (!cr0.eq) goto loc_82F80170;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82f80190
	goto loc_82F80190;
loc_82F80170:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7b0
	ctx.lr = 0x82F8017C;
	sub_82F8F7B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F8018C;
	sub_82F8F7D0(ctx, base);
	// or r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 | ctx.r30.u64;
loc_82F80190:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8019C;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f801ac
	if (!cr0.eq) goto loc_82F801AC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f801cc
	goto loc_82F801CC;
loc_82F801AC:
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7b0
	ctx.lr = 0x82F801B8;
	sub_82F8F7B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7d0
	ctx.lr = 0x82F801C8;
	sub_82F8F7D0(ctx, base);
	// or r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 | ctx.r29.u64;
loc_82F801CC:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f801e0
	if (cr6.eq) goto loc_82F801E0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82f801e4
	if (!cr6.eq) goto loc_82F801E4;
loc_82F801E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F801E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F801EC"))) PPC_WEAK_FUNC(sub_82F801EC);
PPC_FUNC_IMPL(__imp__sub_82F801EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F801F0"))) PPC_WEAK_FUNC(sub_82F801F0);
PPC_FUNC_IMPL(__imp__sub_82F801F0) {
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
	// bl 0x82f7f358
	ctx.lr = 0x82F80208;
	sub_82F7F358(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f3f8
	ctx.lr = 0x82F80210;
	sub_82F7F3F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f498
	ctx.lr = 0x82F80218;
	sub_82F7F498(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f80268
	if (cr6.eq) goto loc_82F80268;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r10,r31,2632
	ctx.r10.s64 = ctx.r31.s64 + 2632;
	// addi r11,r11,18576
	ctx.r11.s64 = ctx.r11.s64 + 18576;
	// addi r9,r31,2636
	ctx.r9.s64 = ctx.r31.s64 + 2636;
	// addi r8,r31,2672
	ctx.r8.s64 = ctx.r31.s64 + 2672;
	// addi r7,r31,2712
	ctx.r7.s64 = ctx.r31.s64 + 2712;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
	// stw r7,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r7.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80268:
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

__attribute__((alias("__imp__sub_82F8027C"))) PPC_WEAK_FUNC(sub_82F8027C);
PPC_FUNC_IMPL(__imp__sub_82F8027C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80280"))) PPC_WEAK_FUNC(sub_82F80280);
PPC_FUNC_IMPL(__imp__sub_82F80280) {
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
	// lwz r11,2668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2668);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f802a0
	if (!cr6.eq) goto loc_82F802A0;
loc_82F80298:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f802d4
	goto loc_82F802D4;
loc_82F802A0:
	// lwz r11,2632(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2632);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f80298
	if (cr6.eq) goto loc_82F80298;
	// lwz r11,4192(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4192);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f80298
	if (!cr6.eq) goto loc_82F80298;
	// lwz r11,4220(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4220);
	// lwz r10,2792(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2792);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f80298
	if (!cr6.lt) goto loc_82F80298;
	// bl 0x82f7f798
	ctx.lr = 0x82F802CC;
	sub_82F7F798(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F802D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F802E4"))) PPC_WEAK_FUNC(sub_82F802E4);
PPC_FUNC_IMPL(__imp__sub_82F802E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F802E8"))) PPC_WEAK_FUNC(sub_82F802E8);
PPC_FUNC_IMPL(__imp__sub_82F802E8) {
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
	// li r4,67
	ctx.r4.s64 = 67;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80308;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80448
	if (cr0.eq) goto loc_82F80448;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8031C;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80448
	if (cr0.eq) goto loc_82F80448;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f80448
	if (!cr6.eq) goto loc_82F80448;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f80448
	if (!cr6.eq) goto loc_82F80448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f578
	ctx.lr = 0x82F80344;
	sub_82F7F578(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80448
	if (!cr0.eq) goto loc_82F80448;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80358;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f8036c
	if (!cr6.eq) goto loc_82F8036C;
	// lwz r11,2464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2464);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f80448
	if (cr6.eq) goto loc_82F80448;
loc_82F8036C:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80378;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f80394
	if (!cr6.eq) goto loc_82F80394;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f909a8
	ctx.lr = 0x82F8038C;
	sub_82F909A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82f80448
	if (cr0.gt) goto loc_82F80448;
loc_82F80394:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7e0
	ctx.lr = 0x82F803A0;
	sub_82F8F7E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f803bc
	if (cr0.eq) goto loc_82F803BC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f909a8
	ctx.lr = 0x82F803B4;
	sub_82F909A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82f80448
	if (cr0.gt) goto loc_82F80448;
loc_82F803BC:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F803C8;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f803e0
	if (!cr6.eq) goto loc_82F803E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f620
	ctx.lr = 0x82F803D8;
	sub_82F7F620(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80448
	if (!cr0.eq) goto loc_82F80448;
loc_82F803E0:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f851d0
	ctx.lr = 0x82F803F0;
	sub_82F851D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,68
	ctx.r4.s64 = 68;
	// lwz r30,4144(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4144);
	// lwz r31,4148(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4148);
	// bl 0x82f82e68
	ctx.lr = 0x82F80404;
	sub_82F82E68(ctx, base);
	// lis r5,15
	ctx.r5.s64 = 983040;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r5,r5,16960
	ctx.r5.u64 = ctx.r5.u64 | 16960;
	// bl 0x82f90f50
	ctx.lr = 0x82F80414;
	sub_82F90F50(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r5,r3,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r3.s64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f80448
	if (!cr6.gt) goto loc_82F80448;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82f80448
	if (!cr6.gt) goto loc_82F80448;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F8043C;
	sub_82F90D50(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82f8044c
	goto loc_82F8044C;
loc_82F80448:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8044C:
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

__attribute__((alias("__imp__sub_82F80464"))) PPC_WEAK_FUNC(sub_82F80464);
PPC_FUNC_IMPL(__imp__sub_82F80464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80468"))) PPC_WEAK_FUNC(sub_82F80468);
PPC_FUNC_IMPL(__imp__sub_82F80468) {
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
	// bl 0x82f7f578
	ctx.lr = 0x82F80484;
	sub_82F7F578(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80494
	if (cr0.eq) goto loc_82F80494;
loc_82F8048C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f8052c
	goto loc_82F8052C;
loc_82F80494:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F804A0;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f804b8
	if (!cr6.eq) goto loc_82F804B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f620
	ctx.lr = 0x82F804B0;
	sub_82F7F620(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8048c
	if (!cr0.eq) goto loc_82F8048C;
loc_82F804B8:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F804C4;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f804dc
	if (!cr6.eq) goto loc_82F804DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f6b0
	ctx.lr = 0x82F804D4;
	sub_82F7F6B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8048c
	if (!cr0.eq) goto loc_82F8048C;
loc_82F804DC:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f851d0
	ctx.lr = 0x82F804EC;
	sub_82F851D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,69
	ctx.r4.s64 = 69;
	// lwz r30,4144(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4144);
	// lwz r31,4148(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4148);
	// bl 0x82f82e68
	ctx.lr = 0x82F80500;
	sub_82F82E68(ctx, base);
	// lis r5,15
	ctx.r5.s64 = 983040;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ori r5,r5,16960
	ctx.r5.u64 = ctx.r5.u64 | 16960;
	// bl 0x82f90f50
	ctx.lr = 0x82F80510;
	sub_82F90F50(ctx, base);
	// subf r5,r3,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r3.s64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f90d50
	ctx.lr = 0x82F80524;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F8052C:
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

__attribute__((alias("__imp__sub_82F80544"))) PPC_WEAK_FUNC(sub_82F80544);
PPC_FUNC_IMPL(__imp__sub_82F80544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80548"))) PPC_WEAK_FUNC(sub_82F80548);
PPC_FUNC_IMPL(__imp__sub_82F80548) {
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
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82f805e0
	if (!cr6.eq) goto loc_82F805E0;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f805e0
	if (cr6.eq) goto loc_82F805E0;
	// lwz r11,2456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2456);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f805e0
	if (cr6.eq) goto loc_82F805E0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82f86410
	ctx.lr = 0x82F8058C;
	sub_82F86410(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f805e0
	if (!cr0.eq) goto loc_82F805E0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82f805e0
	if (cr6.lt) goto loc_82F805E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f7f948
	ctx.lr = 0x82F805AC;
	sub_82F7F948(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85db0
	ctx.lr = 0x82F805B8;
	sub_82F85DB0(ctx, base);
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f805e0
	if (cr6.eq) goto loc_82F805E0;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f90d50
	ctx.lr = 0x82F805D4;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82f805e4
	goto loc_82F805E4;
loc_82F805E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F805E4:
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

__attribute__((alias("__imp__sub_82F805F8"))) PPC_WEAK_FUNC(sub_82F805F8);
PPC_FUNC_IMPL(__imp__sub_82F805F8) {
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
	// bl 0x82f7fce8
	ctx.lr = 0x82F80610;
	sub_82F7FCE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8062c
	if (!cr0.eq) goto loc_82F8062C;
	// li r11,6
	ctx.r11.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// bl 0x82f7fff8
	ctx.lr = 0x82F80628;
	sub_82F7FFF8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F8062C:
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

__attribute__((alias("__imp__sub_82F80640"))) PPC_WEAK_FUNC(sub_82F80640);
PPC_FUNC_IMPL(__imp__sub_82F80640) {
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
	// li r5,42
	ctx.r5.s64 = 42;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f90d80
	ctx.lr = 0x82F80660;
	sub_82F90D80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x82f7fb28
	ctx.lr = 0x82F8069C;
	sub_82F7FB28(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82f7fb28
	ctx.lr = 0x82F806A4;
	sub_82F7FB28(ctx, base);
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x82f7fb28
	ctx.lr = 0x82F806AC;
	sub_82F7FB28(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x82f7fb28
	ctx.lr = 0x82F806B4;
	sub_82F7FB28(ctx, base);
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

__attribute__((alias("__imp__sub_82F806C8"))) PPC_WEAK_FUNC(sub_82F806C8);
PPC_FUNC_IMPL(__imp__sub_82F806C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F806D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F806DC;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f806f8
	if (cr0.eq) goto loc_82F806F8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,306
	ctx.r4.u64 = ctx.r4.u64 | 306;
	// bl 0x82f8d168
	ctx.lr = 0x82F806F4;
	sub_82F8D168(ctx, base);
	// b 0x82f8077c
	goto loc_82F8077C;
loc_82F806F8:
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,15224
	ctx.r30.s64 = ctx.r11.s64 + 15224;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f80728
	if (cr6.eq) goto loc_82F80728;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80728:
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80734;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82f80748
	if (!cr6.eq) goto loc_82F80748;
	// bl 0x82f7f030
	ctx.lr = 0x82F80744;
	sub_82F7F030(ctx, base);
	// b 0x82f8074c
	goto loc_82F8074C;
loc_82F80748:
	// bl 0x82f7fc70
	ctx.lr = 0x82F8074C;
	sub_82F7FC70(ctx, base);
loc_82F8074C:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f80778
	if (cr6.eq) goto loc_82F80778;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80778:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82F8077C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80784"))) PPC_WEAK_FUNC(sub_82F80784);
PPC_FUNC_IMPL(__imp__sub_82F80784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80788"))) PPC_WEAK_FUNC(sub_82F80788);
PPC_FUNC_IMPL(__imp__sub_82F80788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F80790;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31863
	ctx.r30.s64 = -2088173568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,15872
	ctx.r29.s64 = ctx.r11.s64 + 15872;
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f807c8
	if (cr6.eq) goto loc_82F807C8;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F807C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F807C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ff40
	ctx.lr = 0x82F807D0;
	sub_82F7FF40(ctx, base);
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f807f8
	if (cr6.eq) goto loc_82F807F8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F807F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F807F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80804"))) PPC_WEAK_FUNC(sub_82F80804);
PPC_FUNC_IMPL(__imp__sub_82F80804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80808"))) PPC_WEAK_FUNC(sub_82F80808);
PPC_FUNC_IMPL(__imp__sub_82F80808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F80810;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// bl 0x82f8ce68
	ctx.lr = 0x82F80824;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80840
	if (cr0.eq) goto loc_82F80840;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,315
	ctx.r4.u64 = ctx.r4.u64 | 315;
	// bl 0x82f8d168
	ctx.lr = 0x82F8083C;
	sub_82F8D168(ctx, base);
	// b 0x82f808d0
	goto loc_82F808D0;
loc_82F80840:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80080
	ctx.lr = 0x82F8084C;
	sub_82F80080(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f808d0
	if (!cr0.eq) goto loc_82F808D0;
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,16736
	ctx.r30.s64 = ctx.r11.s64 + 16736;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8088c
	if (cr6.eq) goto loc_82F8088C;
	// addi r11,r1,156
	ctx.r11.s64 = ctx.r1.s64 + 156;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8088C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8088C:
	// lwz r11,2452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2452);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r11,2452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2452, ctx.r11.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F808B0;
	sub_82F8F760(ctx, base);
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f808d0
	if (cr6.eq) goto loc_82F808D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F808D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F808D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F808D8"))) PPC_WEAK_FUNC(sub_82F808D8);
PPC_FUNC_IMPL(__imp__sub_82F808D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F808E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r27,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r27.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F808F8;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80914
	if (cr0.eq) goto loc_82F80914;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,310
	ctx.r4.u64 = ctx.r4.u64 | 310;
	// bl 0x82f8d168
	ctx.lr = 0x82F80910;
	sub_82F8D168(ctx, base);
	// b 0x82f809dc
	goto loc_82F809DC;
loc_82F80914:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f80080
	ctx.lr = 0x82F80920;
	sub_82F80080(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne 0x82f809d8
	if (!cr0.eq) goto loc_82F809D8;
	// lis r28,-31863
	ctx.r28.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,16088
	ctx.r31.s64 = ctx.r11.s64 + 16088;
	// lwz r3,-20868(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f80958
	if (cr6.eq) goto loc_82F80958;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80958:
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F80964;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f809e4
	if (!cr0.eq) goto loc_82F809E4;
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f809e4
	if (!cr6.eq) goto loc_82F809E4;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_82F8097C:
	// lwz r3,-20868(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f809b4
	if (cr6.eq) goto loc_82F809B4;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r27.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stw r27,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r27.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r27,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r27.u32);
loc_82F809A0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F809B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F809B4:
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lwz r10,-7904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7904);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f809d8
	if (cr6.eq) goto loc_82F809D8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F809D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F809D8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82F809DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82F809E4:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F809FC;
	sub_82F8F760(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8097c
	if (cr6.eq) goto loc_82F8097C;
	// lwz r10,2452(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2452);
	// lwz r11,2448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2448);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f80a3c
	if (!cr6.eq) goto loc_82F80A3C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f80a30
	if (!cr6.eq) goto loc_82F80A30;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F80A2C;
	sub_82F90DF0(ctx, base);
	// std r3,10296(r29)
	PPC_STORE_U64(ctx.r29.u32 + 10296, ctx.r3.u64);
loc_82F80A30:
	// lwz r11,2448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2448);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2448, ctx.r11.u32);
loc_82F80A3C:
	// lwz r3,-20868(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f809b4
	if (cr6.eq) goto loc_82F809B4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// b 0x82f809a0
	goto loc_82F809A0;
}

__attribute__((alias("__imp__sub_82F80A6C"))) PPC_WEAK_FUNC(sub_82F80A6C);
PPC_FUNC_IMPL(__imp__sub_82F80A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80A70"))) PPC_WEAK_FUNC(sub_82F80A70);
PPC_FUNC_IMPL(__imp__sub_82F80A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F80A78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F80A88;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80aa4
	if (cr0.eq) goto loc_82F80AA4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,311
	ctx.r4.u64 = ctx.r4.u64 | 311;
	// bl 0x82f8d168
	ctx.lr = 0x82F80AA0;
	sub_82F8D168(ctx, base);
	// b 0x82f80b48
	goto loc_82F80B48;
loc_82F80AA4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80080
	ctx.lr = 0x82F80AB0;
	sub_82F80080(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80b48
	if (!cr0.eq) goto loc_82F80B48;
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,16304
	ctx.r30.s64 = ctx.r11.s64 + 16304;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f80aec
	if (cr6.eq) goto loc_82F80AEC;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r28,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r28.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80AEC:
	// lwz r10,2448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2448);
	// lwz r11,2452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2452);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f80b04
	if (!cr6.lt) goto loc_82F80B04;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2452, ctx.r11.u32);
loc_82F80B04:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F80B1C;
	sub_82F8F760(ctx, base);
	// lwz r11,-20868(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f80b44
	if (cr6.eq) goto loc_82F80B44;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F80B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F80B44:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82F80B48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80B50"))) PPC_WEAK_FUNC(sub_82F80B50);
PPC_FUNC_IMPL(__imp__sub_82F80B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F80B58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,108(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,112(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// bl 0x82f80148
	ctx.lr = 0x82F80B6C;
	sub_82F80148(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80bc8
	if (cr0.eq) goto loc_82F80BC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f801f0
	ctx.lr = 0x82F80B7C;
	sub_82F801F0(ctx, base);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82f80bc4
	if (cr6.eq) goto loc_82F80BC4;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82f80bbc
	if (cr6.eq) goto loc_82F80BBC;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82f80b9c
	if (cr6.eq) goto loc_82F80B9C;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bne cr6,0x82f80bc8
	if (!cr6.eq) goto loc_82F80BC8;
loc_82F80B9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80280
	ctx.lr = 0x82F80BA4;
	sub_82F80280(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80bbc
	if (cr0.eq) goto loc_82F80BBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fcb0
	ctx.lr = 0x82F80BB4;
	sub_82F7FCB0(ctx, base);
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82f80bc8
	goto loc_82F80BC8;
loc_82F80BBC:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82f80bc8
	goto loc_82F80BC8;
loc_82F80BC4:
	// li r29,2
	ctx.r29.s64 = 2;
loc_82F80BC8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80BD4"))) PPC_WEAK_FUNC(sub_82F80BD4);
PPC_FUNC_IMPL(__imp__sub_82F80BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80BD8"))) PPC_WEAK_FUNC(sub_82F80BD8);
PPC_FUNC_IMPL(__imp__sub_82F80BD8) {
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
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,108(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f80c40
	if (cr6.eq) goto loc_82F80C40;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f80c38
	if (cr6.eq) goto loc_82F80C38;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f80c18
	if (cr6.eq) goto loc_82F80C18;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82f80c44
	if (!cr6.eq) goto loc_82F80C44;
loc_82F80C18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80280
	ctx.lr = 0x82F80C20;
	sub_82F80280(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80c44
	if (cr0.eq) goto loc_82F80C44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fcb0
	ctx.lr = 0x82F80C30;
	sub_82F7FCB0(ctx, base);
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82f80c44
	goto loc_82F80C44;
loc_82F80C38:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82f80c44
	goto loc_82F80C44;
loc_82F80C40:
	// li r30,2
	ctx.r30.s64 = 2;
loc_82F80C44:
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

__attribute__((alias("__imp__sub_82F80C60"))) PPC_WEAK_FUNC(sub_82F80C60);
PPC_FUNC_IMPL(__imp__sub_82F80C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F80C68;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F80C78;
	sub_82F8CFB8(ctx, base);
	// lwz r11,2456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2456);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r30,2424
	ctx.r31.s64 = ctx.r30.s64 + 2424;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82f80cb8
	if (!cr6.eq) goto loc_82F80CB8;
	// bl 0x82f802e8
	ctx.lr = 0x82F80C94;
	sub_82F802E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80cd8
	if (cr0.eq) goto loc_82F80CD8;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// b 0x82f80ccc
	goto loc_82F80CCC;
loc_82F80CB8:
	// bl 0x82f80468
	ctx.lr = 0x82F80CBC;
	sub_82F80468(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f80cd8
	if (cr0.eq) goto loc_82F80CD8;
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82F80CCC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7f198
	ctx.lr = 0x82F80CD4;
	sub_82F7F198(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F80CD8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F80CE0;
	sub_82F8CFC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80CEC"))) PPC_WEAK_FUNC(sub_82F80CEC);
PPC_FUNC_IMPL(__imp__sub_82F80CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80CF0"))) PPC_WEAK_FUNC(sub_82F80CF0);
PPC_FUNC_IMPL(__imp__sub_82F80CF0) {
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
	// bl 0x82f7f720
	ctx.lr = 0x82F80D08;
	sub_82F7F720(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80d4c
	if (!cr0.eq) goto loc_82F80D4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f798
	ctx.lr = 0x82F80D18;
	sub_82F7F798(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80d4c
	if (!cr0.eq) goto loc_82F80D4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f8f0
	ctx.lr = 0x82F80D28;
	sub_82F7F8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80d4c
	if (!cr0.eq) goto loc_82F80D4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80548
	ctx.lr = 0x82F80D38;
	sub_82F80548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80d4c
	if (!cr0.eq) goto loc_82F80D4C;
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f80d54
	if (cr6.eq) goto loc_82F80D54;
loc_82F80D4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f805f8
	ctx.lr = 0x82F80D54;
	sub_82F805F8(ctx, base);
loc_82F80D54:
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

__attribute__((alias("__imp__sub_82F80D68"))) PPC_WEAK_FUNC(sub_82F80D68);
PPC_FUNC_IMPL(__imp__sub_82F80D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F80D70;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,68(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// rlwinm r5,r11,30,2,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// beq cr6,0x82f80ee8
	if (cr6.eq) goto loc_82F80EE8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f80ee8
	if (!cr6.gt) goto loc_82F80EE8;
	// cmplwi cr6,r11,30288
	cr6.compare<uint32_t>(ctx.r11.u32, 30288, xer);
	// bgt cr6,0x82f80ee8
	if (cr6.gt) goto loc_82F80EE8;
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// lwz r9,-7908(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7908);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82f80db8
	if (cr6.eq) goto loc_82F80DB8;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x82f80ee8
	if (!cr6.eq) goto loc_82F80EE8;
loc_82F80DB8:
	// stw r11,-7908(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7908, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90d80
	ctx.lr = 0x82F80DC8;
	sub_82F90D80(ctx, base);
	// addi r11,r31,31
	ctx.r11.s64 = ctx.r31.s64 + 31;
	// li r30,0
	ctx.r30.s64 = 0;
	// rlwinm r31,r11,0,0,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,127
	ctx.r11.s64 = ctx.r11.s64 + 127;
	// rlwinm r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82F80DFC;
	sub_82A12C20(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// stw r28,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r28.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// bl 0x82f90fa8
	ctx.lr = 0x82F80E24;
	sub_82F90FA8(ctx, base);
	// addi r3,r31,2356
	ctx.r3.s64 = ctx.r31.s64 + 2356;
	// bl 0x82f7fab8
	ctx.lr = 0x82F80E2C;
	sub_82F7FAB8(ctx, base);
	// addi r3,r31,2424
	ctx.r3.s64 = ctx.r31.s64 + 2424;
	// bl 0x82f80640
	ctx.lr = 0x82F80E34;
	sub_82F80640(ctx, base);
	// addi r3,r31,10104
	ctx.r3.s64 = ctx.r31.s64 + 10104;
	// bl 0x82f7fb40
	ctx.lr = 0x82F80E3C;
	sub_82F7FB40(ctx, base);
	// addi r3,r31,2592
	ctx.r3.s64 = ctx.r31.s64 + 2592;
	// bl 0x82f8ce00
	ctx.lr = 0x82F80E44;
	sub_82F8CE00(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r3,r31,2612
	ctx.r3.s64 = ctx.r31.s64 + 2612;
	// addi r30,r11,-21664
	ctx.r30.s64 = ctx.r11.s64 + -21664;
	// li r5,400
	ctx.r5.s64 = 400;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f90f90
	ctx.lr = 0x82F80E5C;
	sub_82F90F90(ctx, base);
	// addi r3,r31,3012
	ctx.r3.s64 = ctx.r31.s64 + 3012;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,400
	ctx.r5.s64 = 400;
	// bl 0x82f90f90
	ctx.lr = 0x82F80E6C;
	sub_82F90F90(ctx, base);
	// addi r3,r31,3412
	ctx.r3.s64 = ctx.r31.s64 + 3412;
	// li r5,92
	ctx.r5.s64 = 92;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F80E7C;
	sub_82A0FBE0(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// addi r4,r31,3504
	ctx.r4.s64 = ctx.r31.s64 + 3504;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,3492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3492, ctx.r11.u32);
	// bl 0x82f86228
	ctx.lr = 0x82F80E94;
	sub_82F86228(ctx, base);
	// addi r4,r31,5080
	ctx.r4.s64 = ctx.r31.s64 + 5080;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f909d8
	ctx.lr = 0x82F80EA4;
	sub_82F909D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80ee8
	if (!cr0.eq) goto loc_82F80EE8;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r31,8312
	ctx.r4.s64 = ctx.r31.s64 + 8312;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8fb28
	ctx.lr = 0x82F80EC0;
	sub_82F8FB28(ctx, base);
	// addi r3,r31,10072
	ctx.r3.s64 = ctx.r31.s64 + 10072;
	// bl 0x82f8a980
	ctx.lr = 0x82F80EC8;
	sub_82F8A980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fc18
	ctx.lr = 0x82F80ED0;
	sub_82F7FC18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f80ee8
	if (!cr0.eq) goto loc_82F80EE8;
	// stw r28,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r28.u32);
	// b 0x82f80eec
	goto loc_82F80EEC;
loc_82F80EE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F80EEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F80EF4"))) PPC_WEAK_FUNC(sub_82F80EF4);
PPC_FUNC_IMPL(__imp__sub_82F80EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F80EF8"))) PPC_WEAK_FUNC(sub_82F80EF8);
PPC_FUNC_IMPL(__imp__sub_82F80EF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82F80F00;
	__savegprlr_14(ctx, base);
	// stwu r1,-1040(r1)
	ea = -1040 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// li r5,104
	ctx.r5.s64 = 104;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F80F20;
	sub_82A12C20(ctx, base);
	// lwz r18,2644(r31)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2644);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// beq cr6,0x82f80f40
	if (cr6.eq) goto loc_82F80F40;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fe68
	ctx.lr = 0x82F80F38;
	sub_82F7FE68(ctx, base);
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
loc_82F80F40:
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x82f90fc8
	ctx.lr = 0x82F80F48;
	sub_82F90FC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f903b0
	ctx.lr = 0x82F80F50;
	sub_82F903B0(ctx, base);
	// addi r4,r31,3412
	ctx.r4.s64 = ctx.r31.s64 + 3412;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// li r5,92
	ctx.r5.s64 = 92;
	// lwz r29,124(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// bl 0x82a12c20
	ctx.lr = 0x82F80F64;
	sub_82A12C20(ctx, base);
	// lwz r28,5020(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5020);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lwz r27,5040(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5040);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lwz r11,5000(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5000);
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r9,5004(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5004);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r7,5008(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5008);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lwz r28,5256(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5256);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// rlwinm r28,r28,4,0,27
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r6,5012(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5012);
	// lwz r30,5016(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5016);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r7,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// std r29,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r29.u64);
	// lwz r11,5024(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5024);
	// lwz r9,5028(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5028);
	// lwz r7,5032(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5032);
	// lwz r6,5036(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5036);
	// lwz r30,15096(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15096);
	// lwz r16,15100(r31)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15100);
	// lwz r15,15104(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15104);
	// lwz r14,15108(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15108);
	// lwz r28,2592(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2592);
	// lwz r27,2596(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2596);
	// lwz r26,4228(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4228);
	// lwz r25,4232(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4232);
	// lwz r24,4236(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4236);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r23,4252(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4252);
	// lwz r22,4256(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4256);
	// lwz r21,3528(r31)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3528);
	// lwz r20,4184(r31)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4184);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r19,4188(r31)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4188);
	// lwz r17,5252(r31)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5252);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// stw r6,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// stw r16,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r16.u32);
	// stw r15,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r15.u32);
	// stw r14,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r14.u32);
	// bl 0x82f86870
	ctx.lr = 0x82F81040;
	sub_82F86870(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fc20
	ctx.lr = 0x82F8104C;
	sub_82F7FC20(ctx, base);
	// ld r29,128(r1)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81280
	if (!cr0.eq) goto loc_82F81280;
	// li r5,400
	ctx.r5.s64 = 400;
	// addi r4,r31,3012
	ctx.r4.s64 = ctx.r31.s64 + 3012;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82f90f90
	ctx.lr = 0x82F81068;
	sub_82F90F90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82f80d68
	ctx.lr = 0x82F81074;
	sub_82F80D68(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f81090
	if (!cr0.eq) goto loc_82F81090;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,514
	ctx.r4.u64 = ctx.r4.u64 | 514;
	// bl 0x82f8d168
	ctx.lr = 0x82F8108C;
	sub_82F8D168(ctx, base);
	// b 0x82f81280
	goto loc_82F81280;
loc_82F81090:
	// li r5,400
	ctx.r5.s64 = 400;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r31,2612
	ctx.r3.s64 = ctx.r31.s64 + 2612;
	// bl 0x82f90f90
	ctx.lr = 0x82F810A0;
	sub_82F90F90(ctx, base);
	// li r5,400
	ctx.r5.s64 = 400;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r31,3012
	ctx.r3.s64 = ctx.r31.s64 + 3012;
	// bl 0x82f90f90
	ctx.lr = 0x82F810B0;
	sub_82F90F90(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f868e0
	ctx.lr = 0x82F810C0;
	sub_82F868E0(ctx, base);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// beq cr6,0x82f810fc
	if (cr6.eq) goto loc_82F810FC;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fe68
	ctx.lr = 0x82F810D4;
	sub_82F7FE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81280
	if (!cr0.eq) goto loc_82F81280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,196(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// bl 0x82f7fed8
	ctx.lr = 0x82F810EC;
	sub_82F7FED8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81280
	if (!cr0.eq) goto loc_82F81280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80788
	ctx.lr = 0x82F810FC;
	sub_82F80788(ctx, base);
loc_82F810FC:
	// addi r3,r31,3412
	ctx.r3.s64 = ctx.r31.s64 + 3412;
	// stw r29,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r29.u32);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// li r5,92
	ctx.r5.s64 = 92;
	// bl 0x82a12c20
	ctx.lr = 0x82F81110;
	sub_82A12C20(ctx, base);
	// lwz r5,3484(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3484);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f8112c
	if (cr6.eq) goto loc_82F8112C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,3488(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3488);
	// lwz r4,3492(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3492);
	// bl 0x82f86938
	ctx.lr = 0x82F8112C;
	sub_82F86938(ctx, base);
loc_82F8112C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82f81144
	if (cr6.eq) goto loc_82F81144;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8d228
	ctx.lr = 0x82F81144;
	sub_82F8D228(ctx, base);
loc_82F81144:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82f8115c
	if (cr6.eq) goto loc_82F8115C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85290
	ctx.lr = 0x82F8115C;
	sub_82F85290(ctx, base);
loc_82F8115C:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82f81178
	if (cr6.eq) goto loc_82F81178;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f852d8
	ctx.lr = 0x82F81178;
	sub_82F852D8(ctx, base);
loc_82F81178:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82f8118c
	if (cr6.eq) goto loc_82F8118C;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85238
	ctx.lr = 0x82F8118C;
	sub_82F85238(ctx, base);
loc_82F8118C:
	// cmpw cr6,r20,r19
	cr6.compare<int32_t>(ctx.r20.s32, ctx.r19.s32, xer);
	// beq cr6,0x82f811a4
	if (cr6.eq) goto loc_82F811A4;
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f078
	ctx.lr = 0x82F811A4;
	sub_82F7F078(ctx, base);
loc_82F811A4:
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f811e4
	if (cr6.eq) goto loc_82F811E4;
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r11,5000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5000, ctx.r11.u32);
	// stw r10,5004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5004, ctx.r10.u32);
	// stw r9,5008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5008, ctx.r9.u32);
	// lwz r11,-7900(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7900);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f811e4
	if (cr6.eq) goto loc_82F811E4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F811E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F811E4:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f81220
	if (cr6.eq) goto loc_82F81220;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,5012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5012, ctx.r11.u32);
	// stw r10,5016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5016, ctx.r10.u32);
	// stw r9,5020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5020, ctx.r9.u32);
	// lwz r11,-7900(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7900);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f81220
	if (cr6.eq) goto loc_82F81220;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81220;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81220:
	// lwz r5,148(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82f81238
	if (cr6.eq) goto loc_82F81238;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bl 0x82f85ac8
	ctx.lr = 0x82F81238;
	sub_82F85AC8(ctx, base);
loc_82F81238:
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82f8124c
	if (cr6.eq) goto loc_82F8124C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85da8
	ctx.lr = 0x82F8124C;
	sub_82F85DA8(ctx, base);
loc_82F8124C:
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(ctx.r17.u32, 0, xer);
	// beq cr6,0x82f81264
	if (cr6.eq) goto loc_82F81264;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f91a48
	ctx.lr = 0x82F81264;
	sub_82F91A48(ctx, base);
loc_82F81264:
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f8127c
	if (cr6.eq) goto loc_82F8127C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// bl 0x82f83698
	ctx.lr = 0x82F8127C;
	sub_82F83698(ctx, base);
loc_82F8127C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F81280:
	// addi r1,r1,1040
	ctx.r1.s64 = ctx.r1.s64 + 1040;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81288"))) PPC_WEAK_FUNC(sub_82F81288);
PPC_FUNC_IMPL(__imp__sub_82F81288) {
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
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f812dc
	if (!cr6.eq) goto loc_82F812DC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82f8f760
	ctx.lr = 0x82F812BC;
	sub_82F8F760(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f812e0
	if (!cr0.eq) goto loc_82F812E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ffc8
	ctx.lr = 0x82F812CC;
	sub_82F7FFC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80b50
	ctx.lr = 0x82F812D8;
	sub_82F80B50(ctx, base);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
loc_82F812DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F812E0:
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

__attribute__((alias("__imp__sub_82F812F4"))) PPC_WEAK_FUNC(sub_82F812F4);
PPC_FUNC_IMPL(__imp__sub_82F812F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F812F8"))) PPC_WEAK_FUNC(sub_82F812F8);
PPC_FUNC_IMPL(__imp__sub_82F812F8) {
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
	// bl 0x82f80cf0
	ctx.lr = 0x82F81310;
	sub_82F80CF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f81320
	if (cr0.eq) goto loc_82F81320;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// b 0x82f81344
	goto loc_82F81344;
loc_82F81320:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80c60
	ctx.lr = 0x82F81328;
	sub_82F80C60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bne 0x82f81344
	if (!cr0.eq) goto loc_82F81344;
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82f81344
	if (!cr6.eq) goto loc_82F81344;
	// li r3,6
	ctx.r3.s64 = 6;
loc_82F81344:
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

__attribute__((alias("__imp__sub_82F81358"))) PPC_WEAK_FUNC(sub_82F81358);
PPC_FUNC_IMPL(__imp__sub_82F81358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F81360;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f7fa40
	ctx.lr = 0x82F81370;
	sub_82F7FA40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f81380
	if (cr0.eq) goto loc_82F81380;
loc_82F81378:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f813d8
	goto loc_82F813D8;
loc_82F81380:
	// bl 0x82f7fa80
	ctx.lr = 0x82F81384;
	sub_82F7FA80(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f813a4
	if (!cr6.eq) goto loc_82F813A4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,518
	ctx.r4.u64 = ctx.r4.u64 | 518;
loc_82F81398:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8d168
	ctx.lr = 0x82F813A0;
	sub_82F8D168(ctx, base);
	// b 0x82f81378
	goto loc_82F81378;
loc_82F813A4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80d68
	ctx.lr = 0x82F813B0;
	sub_82F80D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f813c4
	if (!cr0.eq) goto loc_82F813C4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,521
	ctx.r4.u64 = ctx.r4.u64 | 521;
	// b 0x82f81398
	goto loc_82F81398;
loc_82F813C4:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// addi r11,r11,508
	ctx.r11.s64 = ctx.r11.s64 + 508;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
loc_82F813D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F813E0"))) PPC_WEAK_FUNC(sub_82F813E0);
PPC_FUNC_IMPL(__imp__sub_82F813E0) {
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
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81414
	if (!cr6.eq) goto loc_82F81414;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8332(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8332);
	// bl 0x82f90210
	ctx.lr = 0x82F8140C;
	sub_82F90210(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f81450
	goto loc_82F81450;
loc_82F81414:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fce8
	ctx.lr = 0x82F8141C;
	sub_82F7FCE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81450
	if (!cr0.eq) goto loc_82F81450;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// bl 0x82f7fcc8
	ctx.lr = 0x82F81438;
	sub_82F7FCC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80ef8
	ctx.lr = 0x82F81440;
	sub_82F80EF8(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f7fcc8
	ctx.lr = 0x82F8144C;
	sub_82F7FCC8(ctx, base);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
loc_82F81450:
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

__attribute__((alias("__imp__sub_82F81464"))) PPC_WEAK_FUNC(sub_82F81464);
PPC_FUNC_IMPL(__imp__sub_82F81464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81468"))) PPC_WEAK_FUNC(sub_82F81468);
PPC_FUNC_IMPL(__imp__sub_82F81468) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F81470;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r26,0
	ctx.r26.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r26,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r26.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F81494;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f814b4
	if (cr0.eq) goto loc_82F814B4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,314
	ctx.r4.u64 = ctx.r4.u64 | 314;
	// bl 0x82f8d168
	ctx.lr = 0x82F814AC;
	sub_82F8D168(ctx, base);
loc_82F814AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f81620
	goto loc_82F81620;
loc_82F814B4:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f80080
	ctx.lr = 0x82F814C0;
	sub_82F80080(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f814ac
	if (!cr0.eq) goto loc_82F814AC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7f568
	ctx.lr = 0x82F814D0;
	sub_82F7F568(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f814e8
	if (cr0.eq) goto loc_82F814E8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f81288
	ctx.lr = 0x82F814E0;
	sub_82F81288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f814ac
	if (!cr0.eq) goto loc_82F814AC;
loc_82F814E8:
	// lis r27,-31863
	ctx.r27.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,16520
	ctx.r31.s64 = ctx.r11.s64 + 16520;
	// lwz r3,-20868(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81518
	if (cr6.eq) goto loc_82F81518;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81518:
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F81524;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81540
	if (!cr0.eq) goto loc_82F81540;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81540
	if (!cr6.eq) goto loc_82F81540;
	// stw r26,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r26.u32);
	// b 0x82f81558
	goto loc_82F81558;
loc_82F81540:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,11
	ctx.r5.s64 = 11;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8f760
	ctx.lr = 0x82F81558;
	sub_82F8F760(ctx, base);
loc_82F81558:
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lwz r10,-7904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7904);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f8157c
	if (cr6.eq) goto loc_82F8157C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8157C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8157C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f815bc
	if (!cr6.eq) goto loc_82F815BC;
	// lwz r3,-20868(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f814ac
	if (cr6.eq) goto loc_82F814AC;
	// stw r28,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r28.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r26.u32);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// stw r26,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r26.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F815B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82f814ac
	goto loc_82F814AC;
loc_82F815BC:
	// lwz r11,2448(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2448);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f815d4
	if (!cr6.eq) goto loc_82F815D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F815D0;
	sub_82F90DF0(ctx, base);
	// std r3,10296(r30)
	PPC_STORE_U64(ctx.r30.u32 + 10296, ctx.r3.u64);
loc_82F815D4:
	// lwz r11,2448(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2448);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2448(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2448, ctx.r11.u32);
	// lwz r3,-20868(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f8161c
	if (cr6.eq) goto loc_82F8161C;
	// stw r28,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r28.u32);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8161C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8161C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F81620:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81628"))) PPC_WEAK_FUNC(sub_82F81628);
PPC_FUNC_IMPL(__imp__sub_82F81628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F81630;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,108(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82f8165c
	if (cr6.eq) goto loc_82F8165C;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82f8165c
	if (cr6.eq) goto loc_82F8165C;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82f8165c
	if (cr6.eq) goto loc_82F8165C;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// bne cr6,0x82f81754
	if (!cr6.eq) goto loc_82F81754;
loc_82F8165C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f568
	ctx.lr = 0x82F81664;
	sub_82F7F568(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81680
	if (!cr0.eq) goto loc_82F81680;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f81754
	if (cr6.eq) goto loc_82F81754;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82F81680:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8fd10
	ctx.lr = 0x82F81688;
	sub_82F8FD10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f81754
	if (cr0.eq) goto loc_82F81754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ffc8
	ctx.lr = 0x82F81698;
	sub_82F7FFC8(ctx, base);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f81754
	if (cr6.eq) goto loc_82F81754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F816B0;
	sub_82F90DF0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82f816cc
	if (cr6.eq) goto loc_82F816CC;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82f816cc
	if (cr6.eq) goto loc_82F816CC;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// bne cr6,0x82f816d4
	if (!cr6.eq) goto loc_82F816D4;
loc_82F816CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80140
	ctx.lr = 0x82F816D4;
	sub_82F80140(ctx, base);
loc_82F816D4:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f81734
	if (cr6.eq) goto loc_82F81734;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f81724
	if (cr6.eq) goto loc_82F81724;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82f81718
	if (cr6.eq) goto loc_82F81718;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82f8170c
	if (cr6.eq) goto loc_82F8170C;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82f8173c
	if (!cr6.eq) goto loc_82F8173C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f560
	ctx.lr = 0x82F81708;
	sub_82F7F560(ctx, base);
	// b 0x82f8173c
	goto loc_82F8173C;
loc_82F8170C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f812f8
	ctx.lr = 0x82F81714;
	sub_82F812F8(ctx, base);
	// b 0x82f8173c
	goto loc_82F8173C;
loc_82F81718:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80bd8
	ctx.lr = 0x82F81720;
	sub_82F80BD8(ctx, base);
	// b 0x82f8173c
	goto loc_82F8173C;
loc_82F81724:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f80b50
	ctx.lr = 0x82F81730;
	sub_82F80B50(ctx, base);
	// b 0x82f8173c
	goto loc_82F8173C;
loc_82F81734:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f330
	ctx.lr = 0x82F8173C;
	sub_82F7F330(ctx, base);
loc_82F8173C:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90df0
	ctx.lr = 0x82F81748;
	sub_82F90DF0(ctx, base);
	// subf r4,r28,r3
	ctx.r4.s64 = ctx.r3.s64 - ctx.r28.s64;
	// addi r3,r31,10264
	ctx.r3.s64 = ctx.r31.s64 + 10264;
	// bl 0x82f90f08
	ctx.lr = 0x82F81754;
	sub_82F90F08(ctx, base);
loc_82F81754:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8175C"))) PPC_WEAK_FUNC(sub_82F8175C);
PPC_FUNC_IMPL(__imp__sub_82F8175C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81760"))) PPC_WEAK_FUNC(sub_82F81760);
PPC_FUNC_IMPL(__imp__sub_82F81760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82F81768;
	__savegprlr_16(ctx, base);
	// stwu r1,-880(r1)
	ea = -880 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31863
	ctx.r30.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,14792
	ctx.r29.s64 = ctx.r11.s64 + 14792;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f81864
	if (cr6.eq) goto loc_82F81864;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r9,92(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r10,-1744
	ctx.r4.s64 = ctx.r10.s64 + -1744;
	// lwz r8,84(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r10,80(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r27,76(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// stw r9,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r9.u32);
	// stw r8,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// lwz r26,68(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r25,64(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r24,60(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r23,56(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r22,52(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r21,48(r31)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r20,44(r31)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r19,40(r31)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r18,36(r31)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r17,32(r31)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r16,28(r31)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r27,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r27.u32);
	// stw r11,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r11.u32);
	// stw r26,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r26.u32);
	// stw r25,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r25.u32);
	// stw r24,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r24.u32);
	// stw r23,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r23.u32);
	// stw r22,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r22.u32);
	// stw r21,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r21.u32);
	// stw r20,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r20.u32);
	// stw r19,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r19.u32);
	// stw r18,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r18.u32);
	// stw r17,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r17.u32);
	// stw r16,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r16.u32);
	// bl 0x82a10960
	ctx.lr = 0x82F8183C;
	sub_82A10960(ctx, base);
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81864
	if (cr6.eq) goto loc_82F81864;
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81864:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f81358
	ctx.lr = 0x82F81870;
	sub_82F81358(ctx, base);
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8189c
	if (cr6.eq) goto loc_82F8189C;
	// stw r3,116(r29)
	PPC_STORE_U32(ctx.r29.u32 + 116, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8189C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8189C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,880
	ctx.r1.s64 = ctx.r1.s64 + 880;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F818A8"))) PPC_WEAK_FUNC(sub_82F818A8);
PPC_FUNC_IMPL(__imp__sub_82F818A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F818B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F818BC;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f818d8
	if (cr0.eq) goto loc_82F818D8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,305
	ctx.r4.u64 = ctx.r4.u64 | 305;
	// bl 0x82f8d168
	ctx.lr = 0x82F818D4;
	sub_82F8D168(ctx, base);
	// b 0x82f819a4
	goto loc_82F819A4;
loc_82F818D8:
	// lis r28,-31863
	ctx.r28.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,15008
	ctx.r29.s64 = ctx.r11.s64 + 15008;
	// lwz r3,-20868(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81908
	if (cr6.eq) goto loc_82F81908;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f813e0
	ctx.lr = 0x82F81910;
	sub_82F813E0(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x82f90fc8
	ctx.lr = 0x82F81918;
	sub_82F90FC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f903b0
	ctx.lr = 0x82F81920;
	sub_82F903B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7fc20
	ctx.lr = 0x82F81928;
	sub_82F7FC20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F81934;
	sub_82F8CFB8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,-21664
	ctx.r10.s64 = ctx.r11.s64 + -21664;
	// addi r11,r10,508
	ctx.r11.s64 = ctx.r10.s64 + 508;
loc_82F81944:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r31.u32, xer);
	// beq cr6,0x82f81968
	if (cr6.eq) goto loc_82F81968;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,540
	ctx.r8.s64 = ctx.r10.s64 + 540;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82f81944
	if (cr6.lt) goto loc_82F81944;
	// b 0x82f81978
	goto loc_82F81978;
loc_82F81968:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,508
	ctx.r10.s64 = ctx.r10.s64 + 508;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_82F81978:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F81980;
	sub_82F8CFC8(ctx, base);
	// lwz r3,-20868(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f819a0
	if (cr6.eq) goto loc_82F819A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F819A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F819A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F819A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F819AC"))) PPC_WEAK_FUNC(sub_82F819AC);
PPC_FUNC_IMPL(__imp__sub_82F819AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F819B0"))) PPC_WEAK_FUNC(sub_82F819B0);
PPC_FUNC_IMPL(__imp__sub_82F819B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F819B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F819C4;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f819e0
	if (cr0.eq) goto loc_82F819E0;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,307
	ctx.r4.u64 = ctx.r4.u64 | 307;
	// bl 0x82f8d168
	ctx.lr = 0x82F819DC;
	sub_82F8D168(ctx, base);
	// b 0x82f81a48
	goto loc_82F81A48;
loc_82F819E0:
	// lis r30,-31863
	ctx.r30.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,15440
	ctx.r29.s64 = ctx.r11.s64 + 15440;
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81a10
	if (cr6.eq) goto loc_82F81A10;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81A10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81A10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f813e0
	ctx.lr = 0x82F81A18;
	sub_82F813E0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81a44
	if (cr6.eq) goto loc_82F81A44;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81A44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81A44:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82F81A48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81A50"))) PPC_WEAK_FUNC(sub_82F81A50);
PPC_FUNC_IMPL(__imp__sub_82F81A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F81A58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F81A64;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f81a80
	if (cr0.eq) goto loc_82F81A80;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,312
	ctx.r4.u64 = ctx.r4.u64 | 312;
	// bl 0x82f8d168
	ctx.lr = 0x82F81A7C;
	sub_82F8D168(ctx, base);
	// b 0x82f81adc
	goto loc_82F81ADC;
loc_82F81A80:
	// lis r30,-31863
	ctx.r30.s64 = -2088173568;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,16952
	ctx.r31.s64 = ctx.r11.s64 + 16952;
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81ab0
	if (cr6.eq) goto loc_82F81AB0;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81AB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81AB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f81628
	ctx.lr = 0x82F81AB8;
	sub_82F81628(ctx, base);
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81ad8
	if (cr6.eq) goto loc_82F81AD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81AD8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F81ADC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81AE4"))) PPC_WEAK_FUNC(sub_82F81AE4);
PPC_FUNC_IMPL(__imp__sub_82F81AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81AE8"))) PPC_WEAK_FUNC(sub_82F81AE8);
PPC_FUNC_IMPL(__imp__sub_82F81AE8) {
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
	// bl 0x82a2a9e0
	ctx.lr = 0x82F81AF8;
	sub_82A2A9E0(ctx, base);
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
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

__attribute__((alias("__imp__sub_82F81B14"))) PPC_WEAK_FUNC(sub_82F81B14);
PPC_FUNC_IMPL(__imp__sub_82F81B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81B18"))) PPC_WEAK_FUNC(sub_82F81B18);
PPC_FUNC_IMPL(__imp__sub_82F81B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a2b1f0
	sub_82A2B1F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B24"))) PPC_WEAK_FUNC(sub_82F81B24);
PPC_FUNC_IMPL(__imp__sub_82F81B24) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F81B28"))) PPC_WEAK_FUNC(sub_82F81B28);
PPC_FUNC_IMPL(__imp__sub_82F81B28) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a2a7c0
	sub_82A2A7C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B2C"))) PPC_WEAK_FUNC(sub_82F81B2C);
PPC_FUNC_IMPL(__imp__sub_82F81B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81B30"))) PPC_WEAK_FUNC(sub_82F81B30);
PPC_FUNC_IMPL(__imp__sub_82F81B30) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a2b360
	sub_82A2B360(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B38"))) PPC_WEAK_FUNC(sub_82F81B38);
PPC_FUNC_IMPL(__imp__sub_82F81B38) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a2b830
	sub_82A2B830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B3C"))) PPC_WEAK_FUNC(sub_82F81B3C);
PPC_FUNC_IMPL(__imp__sub_82F81B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81B40"))) PPC_WEAK_FUNC(sub_82F81B40);
PPC_FUNC_IMPL(__imp__sub_82F81B40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F81B48;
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
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x82a2b760
	ctx.lr = 0x82F81B64;
	sub_82A2B760(ctx, base);
	// extsw r11,r27
	ctx.r11.s64 = ctx.r27.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rldicr r7,r11,11,52
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u64, 11) & 0xFFFFFFFFFFFFF800;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2b3b0
	ctx.lr = 0x82F81B80;
	sub_82A2B3B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2aaf8
	ctx.lr = 0x82F81B8C;
	sub_82A2AAF8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B94"))) PPC_WEAK_FUNC(sub_82F81B94);
PPC_FUNC_IMPL(__imp__sub_82F81B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81B98"))) PPC_WEAK_FUNC(sub_82F81B98);
PPC_FUNC_IMPL(__imp__sub_82F81B98) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a2b418
	sub_82A2B418(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81B9C"))) PPC_WEAK_FUNC(sub_82F81B9C);
PPC_FUNC_IMPL(__imp__sub_82F81B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81BA0"))) PPC_WEAK_FUNC(sub_82F81BA0);
PPC_FUNC_IMPL(__imp__sub_82F81BA0) {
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
	// bl 0x82a2b520
	ctx.lr = 0x82F81BB8;
	sub_82A2B520(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2b760
	ctx.lr = 0x82F81BC0;
	sub_82A2B760(ctx, base);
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

__attribute__((alias("__imp__sub_82F81BD4"))) PPC_WEAK_FUNC(sub_82F81BD4);
PPC_FUNC_IMPL(__imp__sub_82F81BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81BD8"))) PPC_WEAK_FUNC(sub_82F81BD8);
PPC_FUNC_IMPL(__imp__sub_82F81BD8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82a2a9e0
	sub_82A2A9E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81BDC"))) PPC_WEAK_FUNC(sub_82F81BDC);
PPC_FUNC_IMPL(__imp__sub_82F81BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81BE0"))) PPC_WEAK_FUNC(sub_82F81BE0);
PPC_FUNC_IMPL(__imp__sub_82F81BE0) {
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
	// addi r3,r3,1504
	ctx.r3.s64 = ctx.r3.s64 + 1504;
	// lwz r11,1504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81c18
	if (!cr6.eq) goto loc_82F81C18;
	// bl 0x82f7b520
	ctx.lr = 0x82F81C08;
	sub_82F7B520(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82f81c18
	if (!cr6.eq) goto loc_82F81C18;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f81c3c
	goto loc_82F81C3C;
loc_82F81C18:
	// lwz r11,1544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1544);
	// addi r3,r31,1544
	ctx.r3.s64 = ctx.r31.s64 + 1544;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81c38
	if (!cr6.eq) goto loc_82F81C38;
	// bl 0x82f7b520
	ctx.lr = 0x82F81C2C;
	sub_82F7B520(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82f81c3c
	if (cr6.eq) goto loc_82F81C3C;
loc_82F81C38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F81C3C:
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

__attribute__((alias("__imp__sub_82F81C50"))) PPC_WEAK_FUNC(sub_82F81C50);
PPC_FUNC_IMPL(__imp__sub_82F81C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F81C58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82f82db8
	ctx.lr = 0x82F81C68;
	sub_82F82DB8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82f81d34
	if (!cr6.eq) goto loc_82F81D34;
	// lwz r11,1504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// addi r29,r31,1504
	ctx.r29.s64 = ctx.r31.s64 + 1504;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81cb0
	if (!cr6.eq) goto loc_82F81CB0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7b520
	ctx.lr = 0x82F81C88;
	sub_82F7B520(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f81cb0
	if (cr6.eq) goto loc_82F81CB0;
	// lwz r3,20(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81d34
	if (!cr0.eq) goto loc_82F81D34;
loc_82F81CB0:
	// lwz r11,1544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1544);
	// addi r30,r31,1544
	ctx.r30.s64 = ctx.r31.s64 + 1544;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f81cf0
	if (!cr6.eq) goto loc_82F81CF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b520
	ctx.lr = 0x82F81CC8;
	sub_82F7B520(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f81cf0
	if (cr6.eq) goto loc_82F81CF0;
	// lwz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f81d34
	if (!cr0.eq) goto loc_82F81D34;
loc_82F81CF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f776d8
	ctx.lr = 0x82F81CF8;
	sub_82F776D8(ctx, base);
	// lbz r11,154(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 154);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f81d10
	if (!cr0.eq) goto loc_82F81D10;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77d98
	ctx.lr = 0x82F81D10;
	sub_82F77D98(ctx, base);
loc_82F81D10:
	// lbz r11,154(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 154);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f81d34
	if (!cr0.eq) goto loc_82F81D34;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7b588
	ctx.lr = 0x82F81D28;
	sub_82F7B588(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b588
	ctx.lr = 0x82F81D34;
	sub_82F7B588(ctx, base);
loc_82F81D34:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81D3C"))) PPC_WEAK_FUNC(sub_82F81D3C);
PPC_FUNC_IMPL(__imp__sub_82F81D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81D40"))) PPC_WEAK_FUNC(sub_82F81D40);
PPC_FUNC_IMPL(__imp__sub_82F81D40) {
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
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82f82db8
	ctx.lr = 0x82F81D5C;
	sub_82F82DB8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82f81d84
	if (!cr6.eq) goto loc_82F81D84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f776d8
	ctx.lr = 0x82F81D6C;
	sub_82F776D8(ctx, base);
	// lbz r11,154(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 154);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f81d84
	if (!cr0.eq) goto loc_82F81D84;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77d98
	ctx.lr = 0x82F81D84;
	sub_82F77D98(ctx, base);
loc_82F81D84:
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

__attribute__((alias("__imp__sub_82F81D98"))) PPC_WEAK_FUNC(sub_82F81D98);
PPC_FUNC_IMPL(__imp__sub_82F81D98) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// bl 0x82f81bd8
	ctx.lr = 0x82F81DB4;
	sub_82F81BD8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82f81dc4
	if (!cr6.eq) goto loc_82F81DC4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f81e50
	goto loc_82F81E50;
loc_82F81DC4:
	// lwz r11,1664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1664);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f81e4c
	if (cr6.eq) goto loc_82F81E4C;
	// lwz r3,1288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81dec
	if (cr6.eq) goto loc_82F81DEC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F81DEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F81DEC:
	// lwz r7,1284(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1284);
	// lwz r6,1280(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1280);
	// lwz r5,1276(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1276);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f81b40
	ctx.lr = 0x82F81E04;
	sub_82F81B40(ctx, base);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82f81b98
	ctx.lr = 0x82F81E0C;
	sub_82F81B98(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f81e44
	if (!cr6.eq) goto loc_82F81E44;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,-102
	ctx.r3.s64 = -102;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82f7deb8
	ctx.lr = 0x82F81E24;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// addi r3,r11,-1492
	ctx.r3.s64 = ctx.r11.s64 + -1492;
	// bl 0x82f7a288
	ctx.lr = 0x82F81E34;
	sub_82F7A288(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r11.u32);
	// b 0x82f81e50
	goto loc_82F81E50;
loc_82F81E44:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7bb50
	ctx.lr = 0x82F81E4C;
	sub_82F7BB50(ctx, base);
loc_82F81E4C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F81E50:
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

__attribute__((alias("__imp__sub_82F81E64"))) PPC_WEAK_FUNC(sub_82F81E64);
PPC_FUNC_IMPL(__imp__sub_82F81E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81E68"))) PPC_WEAK_FUNC(sub_82F81E68);
PPC_FUNC_IMPL(__imp__sub_82F81E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F81E70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1664(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1664);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f81ef8
	if (!cr6.eq) goto loc_82F81EF8;
	// bl 0x82f82db8
	ctx.lr = 0x82F81E8C;
	sub_82F82DB8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,4
	ctx.r30.s64 = 4;
	// li r29,4
	ctx.r29.s64 = 4;
	// bl 0x82f7b170
	ctx.lr = 0x82F81EA4;
	sub_82F7B170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f81eb8
	if (cr0.eq) goto loc_82F81EB8;
	// addi r3,r31,1504
	ctx.r3.s64 = ctx.r31.s64 + 1504;
	// bl 0x82f7b520
	ctx.lr = 0x82F81EB4;
	sub_82F7B520(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82F81EB8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b170
	ctx.lr = 0x82F81EC4;
	sub_82F7B170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f81ed8
	if (cr0.eq) goto loc_82F81ED8;
	// addi r3,r31,1544
	ctx.r3.s64 = ctx.r31.s64 + 1544;
	// bl 0x82f7b520
	ctx.lr = 0x82F81ED4;
	sub_82F7B520(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F81ED8:
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// bne cr6,0x82f81ef8
	if (!cr6.eq) goto loc_82F81EF8;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82f81ef8
	if (cr6.eq) goto loc_82F81EF8;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// beq cr6,0x82f81ef8
	if (cr6.eq) goto loc_82F81EF8;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82F81EF8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F81F00"))) PPC_WEAK_FUNC(sub_82F81F00);
PPC_FUNC_IMPL(__imp__sub_82F81F00) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// li r30,4
	ctx.r30.s64 = 4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81f38
	if (cr6.eq) goto loc_82F81F38;
	// bl 0x82f81ae8
	ctx.lr = 0x82F81F2C;
	sub_82F81AE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f81f38
	if (cr0.eq) goto loc_82F81F38;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82F81F38:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f81f54
	if (cr6.eq) goto loc_82F81F54;
	// bl 0x82f7e888
	ctx.lr = 0x82F81F48;
	sub_82F7E888(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f81f54
	if (!cr6.eq) goto loc_82F81F54;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82F81F54:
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

__attribute__((alias("__imp__sub_82F81F6C"))) PPC_WEAK_FUNC(sub_82F81F6C);
PPC_FUNC_IMPL(__imp__sub_82F81F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81F70"))) PPC_WEAK_FUNC(sub_82F81F70);
PPC_FUNC_IMPL(__imp__sub_82F81F70) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f81fe0
	if (cr6.eq) goto loc_82F81FE0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f81fe0
	if (cr6.eq) goto loc_82F81FE0;
	// bl 0x82f78958
	ctx.lr = 0x82F81F9C;
	sub_82F78958(ctx, base);
	// bl 0x82f7f868
	ctx.lr = 0x82F81FA0;
	sub_82F7F868(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f81fe0
	if (!cr6.eq) goto loc_82F81FE0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b170
	ctx.lr = 0x82F81FB4;
	sub_82F7B170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f81fc4
	if (cr0.eq) goto loc_82F81FC4;
	// addi r3,r31,1504
	ctx.r3.s64 = ctx.r31.s64 + 1504;
	// bl 0x82f7b678
	ctx.lr = 0x82F81FC4;
	sub_82F7B678(ctx, base);
loc_82F81FC4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b170
	ctx.lr = 0x82F81FD0;
	sub_82F7B170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f81fe0
	if (cr0.eq) goto loc_82F81FE0;
	// addi r3,r31,1544
	ctx.r3.s64 = ctx.r31.s64 + 1544;
	// bl 0x82f7b678
	ctx.lr = 0x82F81FE0;
	sub_82F7B678(ctx, base);
loc_82F81FE0:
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

__attribute__((alias("__imp__sub_82F81FF4"))) PPC_WEAK_FUNC(sub_82F81FF4);
PPC_FUNC_IMPL(__imp__sub_82F81FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F81FF8"))) PPC_WEAK_FUNC(sub_82F81FF8);
PPC_FUNC_IMPL(__imp__sub_82F81FF8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-16316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16316);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f82020
	if (!cr6.eq) goto loc_82F82020;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-16312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16312);
	// b 0x82f82028
	goto loc_82F82028;
loc_82F82020:
	// bl 0x82f7dc40
	ctx.lr = 0x82F82024;
	sub_82F7DC40(ctx, base);
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_82F82028:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82038"))) PPC_WEAK_FUNC(sub_82F82038);
PPC_FUNC_IMPL(__imp__sub_82F82038) {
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
	// lis r9,-31857
	ctx.r9.s64 = -2087780352;
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r10,-7920(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -7920);
	// lwz r11,-16320(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16320);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// lwz r10,-16324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16324);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// stw r7,-7920(r9)
	PPC_STORE_U32(ctx.r9.u32 + -7920, ctx.r7.u32);
	// stw r11,-16320(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16320, ctx.r11.u32);
	// bne cr6,0x82f820ac
	if (!cr6.eq) goto loc_82F820AC;
	// bl 0x82f7dc40
	ctx.lr = 0x82F82080;
	sub_82F7DC40(ctx, base);
	// addi r30,r3,88
	ctx.r30.s64 = ctx.r3.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7a280
	ctx.lr = 0x82F8208C;
	sub_82F7A280(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f820ac
	if (!cr6.eq) goto loc_82F820AC;
	// lwz r11,-16324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16324);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f820a4
	if (!cr6.eq) goto loc_82F820A4;
	// bl 0x82f7f2b0
	ctx.lr = 0x82F820A4;
	sub_82F7F2B0(ctx, base);
loc_82F820A4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F820AC:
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

__attribute__((alias("__imp__sub_82F820C4"))) PPC_WEAK_FUNC(sub_82F820C4);
PPC_FUNC_IMPL(__imp__sub_82F820C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F820C8"))) PPC_WEAK_FUNC(sub_82F820C8);
PPC_FUNC_IMPL(__imp__sub_82F820C8) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F820D8;
	sub_82F7DC40(ctx, base);
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f820f0
	if (cr6.eq) goto loc_82F820F0;
	// lwz r3,64(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F820F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F820F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82100"))) PPC_WEAK_FUNC(sub_82F82100);
PPC_FUNC_IMPL(__imp__sub_82F82100) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82110;
	sub_82F7DC40(ctx, base);
	// lwz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82128
	if (cr6.eq) goto loc_82F82128;
	// lwz r3,72(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82128;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82128:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82138"))) PPC_WEAK_FUNC(sub_82F82138);
PPC_FUNC_IMPL(__imp__sub_82F82138) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82148;
	sub_82F7DC40(ctx, base);
	// lwz r11,76(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82160
	if (cr6.eq) goto loc_82F82160;
	// lwz r3,80(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82160;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82160:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82170"))) PPC_WEAK_FUNC(sub_82F82170);
PPC_FUNC_IMPL(__imp__sub_82F82170) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82188;
	sub_82F7DC40(ctx, base);
	// stw r31,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82F821A0"))) PPC_WEAK_FUNC(sub_82F821A0);
PPC_FUNC_IMPL(__imp__sub_82F821A0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F821A8"))) PPC_WEAK_FUNC(sub_82F821A8);
PPC_FUNC_IMPL(__imp__sub_82F821A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,132(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F821B0"))) PPC_WEAK_FUNC(sub_82F821B0);
PPC_FUNC_IMPL(__imp__sub_82F821B0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F821B8"))) PPC_WEAK_FUNC(sub_82F821B8);
PPC_FUNC_IMPL(__imp__sub_82F821B8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F821D0;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f821ec
	if (cr6.eq) goto loc_82F821EC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-1448
	ctx.r3.s64 = ctx.r11.s64 + -1448;
	// bl 0x82f7a288
	ctx.lr = 0x82F821E4;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f82200
	goto loc_82F82200;
loc_82F821EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f821a8
	ctx.lr = 0x82F821F4;
	sub_82F821A8(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F82200:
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

__attribute__((alias("__imp__sub_82F82214"))) PPC_WEAK_FUNC(sub_82F82214);
PPC_FUNC_IMPL(__imp__sub_82F82214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82218"))) PPC_WEAK_FUNC(sub_82F82218);
PPC_FUNC_IMPL(__imp__sub_82F82218) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F82238;
	sub_82F7DC40(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f82244
	if (cr6.eq) goto loc_82F82244;
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
loc_82F82244:
	// stw r30,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82F82260"))) PPC_WEAK_FUNC(sub_82F82260);
PPC_FUNC_IMPL(__imp__sub_82F82260) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82270;
	sub_82F7DC40(ctx, base);
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82284"))) PPC_WEAK_FUNC(sub_82F82284);
PPC_FUNC_IMPL(__imp__sub_82F82284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82288"))) PPC_WEAK_FUNC(sub_82F82288);
PPC_FUNC_IMPL(__imp__sub_82F82288) {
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
	// bl 0x82f7e8d0
	ctx.lr = 0x82F822A4;
	sub_82F7E8D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f083d0
	ctx.lr = 0x82F822AC;
	sub_82F083D0(ctx, base);
	// bl 0x82f81ba0
	ctx.lr = 0x82F822B0;
	sub_82F81BA0(ctx, base);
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

__attribute__((alias("__imp__sub_82F822C4"))) PPC_WEAK_FUNC(sub_82F822C4);
PPC_FUNC_IMPL(__imp__sub_82F822C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F822C8"))) PPC_WEAK_FUNC(sub_82F822C8);
PPC_FUNC_IMPL(__imp__sub_82F822C8) {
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
	// bl 0x82f083d0
	ctx.lr = 0x82F822D8;
	sub_82F083D0(ctx, base);
	// bl 0x82f81b28
	ctx.lr = 0x82F822DC;
	sub_82F81B28(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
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

__attribute__((alias("__imp__sub_82F822F8"))) PPC_WEAK_FUNC(sub_82F822F8);
PPC_FUNC_IMPL(__imp__sub_82F822F8) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82310;
	sub_82F7DC40(ctx, base);
	// stw r31,18216(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18216, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82F82328"))) PPC_WEAK_FUNC(sub_82F82328);
PPC_FUNC_IMPL(__imp__sub_82F82328) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F82338;
	sub_82F7DC40(ctx, base);
	// lwz r3,18216(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 18216);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8234C"))) PPC_WEAK_FUNC(sub_82F8234C);
PPC_FUNC_IMPL(__imp__sub_82F8234C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82350"))) PPC_WEAK_FUNC(sub_82F82350);
PPC_FUNC_IMPL(__imp__sub_82F82350) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-16324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16324);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f823ac
	if (!cr6.eq) goto loc_82F823AC;
	// bl 0x82f7dc40
	ctx.lr = 0x82F82378;
	sub_82F7DC40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82328
	ctx.lr = 0x82F82380;
	sub_82F82328(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f823ac
	if (cr6.eq) goto loc_82F823AC;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82F82390:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f823a0
	if (cr6.eq) goto loc_82F823A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ef50
	ctx.lr = 0x82F823A0;
	sub_82F7EF50(ctx, base);
loc_82F823A0:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f82390
	if (!cr0.eq) goto loc_82F82390;
loc_82F823AC:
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

__attribute__((alias("__imp__sub_82F823C4"))) PPC_WEAK_FUNC(sub_82F823C4);
PPC_FUNC_IMPL(__imp__sub_82F823C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F823C8"))) PPC_WEAK_FUNC(sub_82F823C8);
PPC_FUNC_IMPL(__imp__sub_82F823C8) {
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
	// lwz r11,1324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1324);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82454
	if (cr6.eq) goto loc_82F82454;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8240C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,1344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1344);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f82454
	if (!cr6.eq) goto loc_82F82454;
	// lwz r3,1324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1324);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bgt cr6,0x82f82454
	if (cr6.gt) goto loc_82F82454;
	// lwz r3,1324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1324);
	// addi r5,r31,1336
	ctx.r5.s64 = ctx.r31.s64 + 1336;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82454:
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

__attribute__((alias("__imp__sub_82F82468"))) PPC_WEAK_FUNC(sub_82F82468);
PPC_FUNC_IMPL(__imp__sub_82F82468) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-16324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16324);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f82504
	if (!cr6.eq) goto loc_82F82504;
	// bl 0x82f7dc40
	ctx.lr = 0x82F82490;
	sub_82F7DC40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82328
	ctx.lr = 0x82F82498;
	sub_82F82328(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82504
	if (cr6.eq) goto loc_82F82504;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82F824A8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f824f8
	if (cr6.eq) goto loc_82F824F8;
	// lwz r11,1272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1272);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f824d4
	if (!cr6.eq) goto loc_82F824D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f81d98
	ctx.lr = 0x82F824C4;
	sub_82F81D98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f824d4
	if (!cr6.eq) goto loc_82F824D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r11.u32);
loc_82F824D4:
	// lwz r11,1664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1664);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f824f8
	if (!cr6.eq) goto loc_82F824F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77ca8
	ctx.lr = 0x82F824E8;
	sub_82F77CA8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f824f8
	if (!cr6.eq) goto loc_82F824F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f782a8
	ctx.lr = 0x82F824F8;
	sub_82F782A8(ctx, base);
loc_82F824F8:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f824a8
	if (!cr0.eq) goto loc_82F824A8;
loc_82F82504:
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

__attribute__((alias("__imp__sub_82F8251C"))) PPC_WEAK_FUNC(sub_82F8251C);
PPC_FUNC_IMPL(__imp__sub_82F8251C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82520"))) PPC_WEAK_FUNC(sub_82F82520);
PPC_FUNC_IMPL(__imp__sub_82F82520) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F8253C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82218
	ctx.lr = 0x82F82548;
	sub_82F82218(ctx, base);
	// bl 0x82a1ce88
	ctx.lr = 0x82F8254C;
	sub_82A1CE88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82218
	ctx.lr = 0x82F82558;
	sub_82F82218(ctx, base);
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f82570
	if (!cr6.eq) goto loc_82F82570;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82f8253c
	if (cr6.lt) goto loc_82F8253C;
loc_82F82570:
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

__attribute__((alias("__imp__sub_82F82588"))) PPC_WEAK_FUNC(sub_82F82588);
PPC_FUNC_IMPL(__imp__sub_82F82588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1504);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f825a4
	if (cr6.eq) goto loc_82F825A4;
	// lwz r11,1544(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1544);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f825a4
	if (cr6.eq) goto loc_82F825A4;
	// b 0x82f81d40
	sub_82F81D40(ctx, base);
	return;
loc_82F825A4:
	// b 0x82f81c50
	sub_82F81C50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F825A8"))) PPC_WEAK_FUNC(sub_82F825A8);
PPC_FUNC_IMPL(__imp__sub_82F825A8) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f825d0
	if (cr6.eq) goto loc_82F825D0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f8262c
	if (!cr6.eq) goto loc_82F8262C;
loc_82F825D0:
	// lbz r11,153(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 153);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f825fc
	if (!cr6.eq) goto loc_82F825FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e788
	ctx.lr = 0x82F825E4;
	sub_82F7E788(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f825fc
	if (!cr0.eq) goto loc_82F825FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77728
	ctx.lr = 0x82F825F4;
	sub_82F77728(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r11.u8);
loc_82F825FC:
	// lbz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f8262c
	if (!cr0.eq) goto loc_82F8262C;
	// lbz r11,153(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 153);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f8262c
	if (!cr0.eq) goto loc_82F8262C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e788
	ctx.lr = 0x82F8261C;
	sub_82F7E788(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8262c
	if (!cr0.eq) goto loc_82F8262C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77b00
	ctx.lr = 0x82F8262C;
	sub_82F77B00(ctx, base);
loc_82F8262C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f81f70
	ctx.lr = 0x82F82634;
	sub_82F81F70(ctx, base);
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

__attribute__((alias("__imp__sub_82F82648"))) PPC_WEAK_FUNC(sub_82F82648);
PPC_FUNC_IMPL(__imp__sub_82F82648) {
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
	// lis r31,-31857
	ctx.r31.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,13768
	ctx.r30.s64 = ctx.r11.s64 + 13768;
	// lwz r3,-7896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82688
	if (cr6.eq) goto loc_82F82688;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82688:
	// bl 0x82f82038
	ctx.lr = 0x82F8268C;
	sub_82F82038(ctx, base);
	// lwz r3,-7896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f826ac
	if (cr6.eq) goto loc_82F826AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F826AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F826AC:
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

__attribute__((alias("__imp__sub_82F826C4"))) PPC_WEAK_FUNC(sub_82F826C4);
PPC_FUNC_IMPL(__imp__sub_82F826C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F826C8"))) PPC_WEAK_FUNC(sub_82F826C8);
PPC_FUNC_IMPL(__imp__sub_82F826C8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-16324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16324);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f82724
	if (!cr6.eq) goto loc_82F82724;
	// bl 0x82f7dc40
	ctx.lr = 0x82F826F0;
	sub_82F7DC40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82328
	ctx.lr = 0x82F826F8;
	sub_82F82328(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82724
	if (cr6.eq) goto loc_82F82724;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82F82708:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f82718
	if (cr6.eq) goto loc_82F82718;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f823c8
	ctx.lr = 0x82F82718;
	sub_82F823C8(ctx, base);
loc_82F82718:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f82708
	if (!cr0.eq) goto loc_82F82708;
loc_82F82724:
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

__attribute__((alias("__imp__sub_82F8273C"))) PPC_WEAK_FUNC(sub_82F8273C);
PPC_FUNC_IMPL(__imp__sub_82F8273C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82740"))) PPC_WEAK_FUNC(sub_82F82740);
PPC_FUNC_IMPL(__imp__sub_82F82740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// b 0x82f82520
	sub_82F82520(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82750"))) PPC_WEAK_FUNC(sub_82F82750);
PPC_FUNC_IMPL(__imp__sub_82F82750) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82754"))) PPC_WEAK_FUNC(sub_82F82754);
PPC_FUNC_IMPL(__imp__sub_82F82754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82758"))) PPC_WEAK_FUNC(sub_82F82758);
PPC_FUNC_IMPL(__imp__sub_82F82758) {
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
	// lwz r30,96(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f785f8
	ctx.lr = 0x82F82778;
	sub_82F785F8(ctx, base);
	// lwz r11,1272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1272);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f827ac
	if (cr6.eq) goto loc_82F827AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82588
	ctx.lr = 0x82F8278C;
	sub_82F82588(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82db8
	ctx.lr = 0x82F82794;
	sub_82F82DB8(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82f827a4
	if (cr6.eq) goto loc_82F827A4;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82f827ac
	if (!cr6.eq) goto loc_82F827AC;
loc_82F827A4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82F827AC:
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

__attribute__((alias("__imp__sub_82F827C4"))) PPC_WEAK_FUNC(sub_82F827C4);
PPC_FUNC_IMPL(__imp__sub_82F827C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F827C8"))) PPC_WEAK_FUNC(sub_82F827C8);
PPC_FUNC_IMPL(__imp__sub_82F827C8) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f827f8
	if (cr6.eq) goto loc_82F827F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f82800
	if (!cr6.eq) goto loc_82F82800;
	// bl 0x82f81e68
	ctx.lr = 0x82F827F4;
	sub_82F81E68(ctx, base);
	// b 0x82f82800
	goto loc_82F82800;
loc_82F827F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82758
	ctx.lr = 0x82F82800;
	sub_82F82758(ctx, base);
loc_82F82800:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f81f00
	ctx.lr = 0x82F82808;
	sub_82F81F00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f825a8
	ctx.lr = 0x82F82810;
	sub_82F825A8(ctx, base);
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

__attribute__((alias("__imp__sub_82F82828"))) PPC_WEAK_FUNC(sub_82F82828);
PPC_FUNC_IMPL(__imp__sub_82F82828) {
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
	// bl 0x82f82648
	ctx.lr = 0x82F82838;
	sub_82F82648(ctx, base);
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

__attribute__((alias("__imp__sub_82F8284C"))) PPC_WEAK_FUNC(sub_82F8284C);
PPC_FUNC_IMPL(__imp__sub_82F8284C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82850"))) PPC_WEAK_FUNC(sub_82F82850);
PPC_FUNC_IMPL(__imp__sub_82F82850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82858;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f821a0
	ctx.lr = 0x82F82868;
	sub_82F821A0(ctx, base);
	// bl 0x82f78520
	ctx.lr = 0x82F8286C;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82890
	if (cr6.eq) goto loc_82F82890;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F82878:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f821a0
	ctx.lr = 0x82F82884;
	sub_82F821A0(ctx, base);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82F82890:
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lwz r30,96(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,-7916(r11)
	PPC_STORE_U32(ctx.r11.u32 + -7916, ctx.r31.u32);
	// bl 0x82f821b0
	ctx.lr = 0x82F828A8;
	sub_82F821B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f81a50
	ctx.lr = 0x82F828B0;
	sub_82F81A50(ctx, base);
	// lwz r3,1324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1324);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f828d0
	if (cr6.eq) goto loc_82F828D0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a2d830
	ctx.lr = 0x82F828C8;
	sub_82A2D830(ctx, base);
	// stw r3,1348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1348, ctx.r3.u32);
	// b 0x82f828d4
	goto loc_82F828D4;
loc_82F828D0:
	// stw r29,1348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1348, ctx.r29.u32);
loc_82F828D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f821b0
	ctx.lr = 0x82F828E0;
	sub_82F821B0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f828f4
	if (!cr6.eq) goto loc_82F828F4;
	// stw r29,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r29.u32);
	// b 0x82f82904
	goto loc_82F82904;
loc_82F828F4:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// bl 0x82f827c8
	ctx.lr = 0x82F82904;
	sub_82F827C8(ctx, base);
loc_82F82904:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7f2e0
	ctx.lr = 0x82F8290C;
	sub_82F7F2E0(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82f82878
	goto loc_82F82878;
}

__attribute__((alias("__imp__sub_82F8291C"))) PPC_WEAK_FUNC(sub_82F8291C);
PPC_FUNC_IMPL(__imp__sub_82F8291C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82920"))) PPC_WEAK_FUNC(sub_82F82920);
PPC_FUNC_IMPL(__imp__sub_82F82920) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82F82938;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f82218
	ctx.lr = 0x82F82944;
	sub_82F82218(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F82948;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f82218
	ctx.lr = 0x82F82954;
	sub_82F82218(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F82958;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82740
	ctx.lr = 0x82F82960;
	sub_82F82740(ctx, base);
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

