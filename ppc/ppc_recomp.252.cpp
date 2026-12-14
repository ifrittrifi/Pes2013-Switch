#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F82974"))) PPC_WEAK_FUNC(sub_82F82974);
PPC_FUNC_IMPL(__imp__sub_82F82974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82978"))) PPC_WEAK_FUNC(sub_82F82978);
PPC_FUNC_IMPL(__imp__sub_82F82978) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82980;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31857
	ctx.r31.s64 = -2087780352;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,12688
	ctx.r30.s64 = ctx.r11.s64 + 12688;
	// lwz r3,-7896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f829b4
	if (cr6.eq) goto loc_82F829B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F829B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F829B4:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82f82828
	ctx.lr = 0x82F829C4;
	sub_82F82828(ctx, base);
	// lwz r11,-7896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -7896);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f829f4
	if (cr6.eq) goto loc_82F829F4;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r10.u32);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F829F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F829F4:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82A00"))) PPC_WEAK_FUNC(sub_82F82A00);
PPC_FUNC_IMPL(__imp__sub_82F82A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82A08;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-16324(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16324);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f82a28
	if (cr6.eq) goto loc_82F82A28;
loc_82F82A20:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f82af4
	goto loc_82F82AF4;
loc_82F82A28:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82f82a40
	if (!cr6.eq) goto loc_82F82A40;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-1396
	ctx.r3.s64 = ctx.r11.s64 + -1396;
	// bl 0x82f7a288
	ctx.lr = 0x82F82A3C;
	sub_82F7A288(ctx, base);
	// b 0x82f82a20
	goto loc_82F82A20;
loc_82F82A40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F82A48;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f82a20
	if (!cr6.eq) goto loc_82F82A20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f821a8
	ctx.lr = 0x82F82A58;
	sub_82F821A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82a20
	if (cr6.eq) goto loc_82F82A20;
	// bl 0x82f82260
	ctx.lr = 0x82F82A64;
	sub_82F82260(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82a20
	if (cr6.eq) goto loc_82F82A20;
	// lwz r11,1664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1664);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f82a20
	if (cr6.eq) goto loc_82F82A20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c8c8
	ctx.lr = 0x82F82A80;
	sub_82F7C8C8(ctx, base);
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,13552
	ctx.r30.s64 = ctx.r11.s64 + 13552;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82ab0
	if (cr6.eq) goto loc_82F82AB0;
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
	ctx.lr = 0x82F82AB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82AB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82850
	ctx.lr = 0x82F82AB8;
	sub_82F82850(ctx, base);
	// lwz r11,-7896(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82ae8
	if (cr6.eq) goto loc_82F82AE8;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r10.u32);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82AE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c8e8
	ctx.lr = 0x82F82AF0;
	sub_82F7C8E8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82F82AF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82AFC"))) PPC_WEAK_FUNC(sub_82F82AFC);
PPC_FUNC_IMPL(__imp__sub_82F82AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82B00"))) PPC_WEAK_FUNC(sub_82F82B00);
PPC_FUNC_IMPL(__imp__sub_82F82B00) {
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
	// bl 0x82f7a260
	ctx.lr = 0x82F82B18;
	sub_82F7A260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82a00
	ctx.lr = 0x82F82B20;
	sub_82F82A00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7a270
	ctx.lr = 0x82F82B28;
	sub_82F7A270(ctx, base);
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

__attribute__((alias("__imp__sub_82F82B40"))) PPC_WEAK_FUNC(sub_82F82B40);
PPC_FUNC_IMPL(__imp__sub_82F82B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82B48;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82f82b64
	if (cr6.eq) goto loc_82F82B64;
loc_82F82B5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f82be8
	goto loc_82F82BE8;
loc_82F82B64:
	// bl 0x82f7dc40
	ctx.lr = 0x82F82B68;
	sub_82F7DC40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82f7a280
	ctx.lr = 0x82F82B74;
	sub_82F7A280(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f82b5c
	if (!cr6.eq) goto loc_82F82B5C;
	// bl 0x82f820c8
	ctx.lr = 0x82F82B80;
	sub_82F820C8(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82f82328
	ctx.lr = 0x82F82B88;
	sub_82F82328(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82bc0
	if (cr6.eq) goto loc_82F82BC0;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82F82B98:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f82bb4
	if (cr6.eq) goto loc_82F82BB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82b00
	ctx.lr = 0x82F82BA8;
	sub_82F82B00(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f82bb4
	if (!cr6.eq) goto loc_82F82BB4;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82F82BB4:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f82b98
	if (!cr0.eq) goto loc_82F82B98;
loc_82F82BC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82170
	ctx.lr = 0x82F82BC8;
	sub_82F82170(ctx, base);
	// bl 0x82f82100
	ctx.lr = 0x82F82BCC;
	sub_82F82100(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82f82be4
	if (cr6.eq) goto loc_82F82BE4;
	// bl 0x82f82260
	ctx.lr = 0x82F82BD8;
	sub_82F82260(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82be4
	if (cr6.eq) goto loc_82F82BE4;
	// bl 0x82f82138
	ctx.lr = 0x82F82BE4;
	sub_82F82138(ctx, base);
loc_82F82BE4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F82BE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82BF0"))) PPC_WEAK_FUNC(sub_82F82BF0);
PPC_FUNC_IMPL(__imp__sub_82F82BF0) {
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
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,13336
	ctx.r31.s64 = ctx.r11.s64 + 13336;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82c30
	if (cr6.eq) goto loc_82F82C30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82C30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82C30:
	// bl 0x82f82b40
	ctx.lr = 0x82F82C34;
	sub_82F82B40(ctx, base);
	// lwz r11,-7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82c64
	if (cr6.eq) goto loc_82F82C64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82C64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82C64:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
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

__attribute__((alias("__imp__sub_82F82C80"))) PPC_WEAK_FUNC(sub_82F82C80);
PPC_FUNC_IMPL(__imp__sub_82F82C80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82C88;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,12904
	ctx.r31.s64 = ctx.r11.s64 + 12904;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82cbc
	if (cr6.eq) goto loc_82F82CBC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82CBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82CBC:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82f826c8
	ctx.lr = 0x82F82CCC;
	sub_82F826C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82350
	ctx.lr = 0x82F82CD4;
	sub_82F82350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82468
	ctx.lr = 0x82F82CDC;
	sub_82F82468(ctx, base);
	// bl 0x82f81ff8
	ctx.lr = 0x82F82CE0;
	sub_82F81FF8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f82cf4
	if (!cr6.eq) goto loc_82F82CF4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82bf0
	ctx.lr = 0x82F82CF0;
	sub_82F82BF0(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_82F82CF4:
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82d1c
	if (cr6.eq) goto loc_82F82D1C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82D1C:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82D28"))) PPC_WEAK_FUNC(sub_82F82D28);
PPC_FUNC_IMPL(__imp__sub_82F82D28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82D30;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,13120
	ctx.r31.s64 = ctx.r11.s64 + 13120;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82d64
	if (cr6.eq) goto loc_82F82D64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82D64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82D64:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82f81ff8
	ctx.lr = 0x82F82D70;
	sub_82F81FF8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f82d84
	if (cr6.eq) goto loc_82F82D84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f82bf0
	ctx.lr = 0x82F82D80;
	sub_82F82BF0(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_82F82D84:
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f82dac
	if (cr6.eq) goto loc_82F82DAC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F82DAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F82DAC:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82DB8"))) PPC_WEAK_FUNC(sub_82F82DB8);
PPC_FUNC_IMPL(__imp__sub_82F82DB8) {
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
	ctx.lr = 0x82F82DD0;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f82de8
	if (cr0.eq) goto loc_82F82DE8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,273
	ctx.r4.u64 = ctx.r4.u64 | 273;
	// bl 0x82f8d168
	ctx.lr = 0x82F82DE8;
	sub_82F8D168(ctx, base);
loc_82F82DE8:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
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

__attribute__((alias("__imp__sub_82F82E00"))) PPC_WEAK_FUNC(sub_82F82E00);
PPC_FUNC_IMPL(__imp__sub_82F82E00) {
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
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x82f82e30
	if (!cr6.eq) goto loc_82F82E30;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x82f82e54
	if (!cr6.eq) goto loc_82F82E54;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82f8f7e0
	ctx.lr = 0x82F82E24;
	sub_82F8F7E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f82e54
	if (!cr0.eq) goto loc_82F82E54;
	// b 0x82f82e58
	goto loc_82F82E58;
loc_82F82E30:
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bne cr6,0x82f82e54
	if (!cr6.eq) goto loc_82F82E54;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x82f82e54
	if (!cr6.eq) goto loc_82F82E54;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82f8f7e0
	ctx.lr = 0x82F82E48;
	sub_82F8F7E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f82e58
	if (cr0.eq) goto loc_82F82E58;
loc_82F82E54:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F82E58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82E68"))) PPC_WEAK_FUNC(sub_82F82E68);
PPC_FUNC_IMPL(__imp__sub_82F82E68) {
	PPC_FUNC_PROLOGUE();
	// addi r11,r4,653
	ctx.r11.s64 = ctx.r4.s64 + 653;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82E78"))) PPC_WEAK_FUNC(sub_82F82E78);
PPC_FUNC_IMPL(__imp__sub_82F82E78) {
	PPC_FUNC_PROLOGUE();
	// stw r5,3416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3416, ctx.r5.u32);
	// stw r4,3412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3412, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82E84"))) PPC_WEAK_FUNC(sub_82F82E84);
PPC_FUNC_IMPL(__imp__sub_82F82E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82E88"))) PPC_WEAK_FUNC(sub_82F82E88);
PPC_FUNC_IMPL(__imp__sub_82F82E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mulli r11,r4,68
	ctx.r11.s64 = ctx.r4.s64 * 68;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r11,8320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f82ea0
	if (cr6.eq) goto loc_82F82EA0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82F82EA0:
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F82EA8"))) PPC_WEAK_FUNC(sub_82F82EA8);
PPC_FUNC_IMPL(__imp__sub_82F82EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82EB0;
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
	// bl 0x82f82e00
	ctx.lr = 0x82F82EC4;
	sub_82F82E00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f82ed8
	if (cr0.eq) goto loc_82F82ED8;
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
loc_82F82ED8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82EE0"))) PPC_WEAK_FUNC(sub_82F82EE0);
PPC_FUNC_IMPL(__imp__sub_82F82EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82EE8;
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
	// bl 0x82f82e00
	ctx.lr = 0x82F82EFC;
	sub_82F82E00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f82f10
	if (cr0.eq) goto loc_82F82F10;
	// addi r11,r30,753
	ctx.r11.s64 = ctx.r30.s64 + 753;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
loc_82F82F10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82F18"))) PPC_WEAK_FUNC(sub_82F82F18);
PPC_FUNC_IMPL(__imp__sub_82F82F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82F20;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f82f50
	if (!cr6.eq) goto loc_82F82F50;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// b 0x82f82f84
	goto loc_82F82F84;
loc_82F82F50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F82F58;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f82f74
	if (cr0.eq) goto loc_82F82F74;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,275
	ctx.r4.u64 = ctx.r4.u64 | 275;
	// bl 0x82f8d168
	ctx.lr = 0x82F82F70;
	sub_82F8D168(ctx, base);
	// b 0x82f82f88
	goto loc_82F82F88;
loc_82F82F74:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F82F80;
	sub_82F82E68(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_82F82F84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F82F88:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82F90"))) PPC_WEAK_FUNC(sub_82F82F90);
PPC_FUNC_IMPL(__imp__sub_82F82F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F82F98;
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
	ctx.lr = 0x82F82FAC;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f82fc8
	if (cr0.eq) goto loc_82F82FC8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,279
	ctx.r4.u64 = ctx.r4.u64 | 279;
	// bl 0x82f8d168
	ctx.lr = 0x82F82FC4;
	sub_82F8D168(ctx, base);
	// b 0x82f82fdc
	goto loc_82F82FDC;
loc_82F82FC8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e88
	ctx.lr = 0x82F82FD8;
	sub_82F82E88(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F82FDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F82FE4"))) PPC_WEAK_FUNC(sub_82F82FE4);
PPC_FUNC_IMPL(__imp__sub_82F82FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F82FE8"))) PPC_WEAK_FUNC(sub_82F82FE8);
PPC_FUNC_IMPL(__imp__sub_82F82FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F82FF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,-21664
	ctx.r29.s64 = ctx.r11.s64 + -21664;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r31,r29,508
	ctx.r31.s64 = ctx.r29.s64 + 508;
loc_82F83008:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F83014;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8302c
	if (!cr0.eq) goto loc_82F8302C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F8302C;
	sub_82F82EA8(ctx, base);
loc_82F8302C:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,540
	ctx.r11.s64 = ctx.r29.s64 + 540;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f83008
	if (cr6.lt) goto loc_82F83008;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83044"))) PPC_WEAK_FUNC(sub_82F83044);
PPC_FUNC_IMPL(__imp__sub_82F83044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83048"))) PPC_WEAK_FUNC(sub_82F83048);
PPC_FUNC_IMPL(__imp__sub_82F83048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F83050;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f83088
	if (!cr6.eq) goto loc_82F83088;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82fe8
	ctx.lr = 0x82F83074;
	sub_82F82FE8(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// stwx r29,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r29.u32);
	// b 0x82f830cc
	goto loc_82F830CC;
loc_82F83088:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F83090;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f830ac
	if (cr0.eq) goto loc_82F830AC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,274
	ctx.r4.u64 = ctx.r4.u64 | 274;
	// bl 0x82f8d168
	ctx.lr = 0x82F830A8;
	sub_82F8D168(ctx, base);
	// b 0x82f830d0
	goto loc_82F830D0;
loc_82F830AC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F830BC;
	sub_82F82EA8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ee0
	ctx.lr = 0x82F830CC;
	sub_82F82EE0(ctx, base);
loc_82F830CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F830D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F830D8"))) PPC_WEAK_FUNC(sub_82F830D8);
PPC_FUNC_IMPL(__imp__sub_82F830D8) {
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
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-16272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16272);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-16272(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16272, ctx.r11.u32);
	// lwz r11,-16272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16272);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f83130
	if (!cr6.eq) goto loc_82F83130;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r31,r11,-16308
	ctx.r31.s64 = ctx.r11.s64 + -16308;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82F83118;
	sub_82A2E340(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f83130
	if (!cr0.eq) goto loc_82F83130;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3937
	ctx.r4.u64 = ctx.r4.u64 | 3937;
	// bl 0x82f8d168
	ctx.lr = 0x82F83130;
	sub_82F8D168(ctx, base);
loc_82F83130:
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

__attribute__((alias("__imp__sub_82F83144"))) PPC_WEAK_FUNC(sub_82F83144);
PPC_FUNC_IMPL(__imp__sub_82F83144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83148"))) PPC_WEAK_FUNC(sub_82F83148);
PPC_FUNC_IMPL(__imp__sub_82F83148) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r31,r11,-16272
	ctx.r31.s64 = ctx.r11.s64 + -16272;
	// lwz r11,-16272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16272);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f83190
	if (!cr6.eq) goto loc_82F83190;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f83190
	if (cr6.eq) goto loc_82F83190;
	// bl 0x82a2e420
	ctx.lr = 0x82F83188;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
loc_82F83190:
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

__attribute__((alias("__imp__sub_82F831A4"))) PPC_WEAK_FUNC(sub_82F831A4);
PPC_FUNC_IMPL(__imp__sub_82F831A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F831A8"))) PPC_WEAK_FUNC(sub_82F831A8);
PPC_FUNC_IMPL(__imp__sub_82F831A8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-16276(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16276);
	// bl 0x82a2e4b0
	ctx.lr = 0x82F831C0;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82f831d8
	if (!cr0.lt) goto loc_82F831D8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,3938
	ctx.r4.u64 = ctx.r4.u64 | 3938;
	// bl 0x82f8d168
	ctx.lr = 0x82F831D8;
	sub_82F8D168(ctx, base);
loc_82F831D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F831E8"))) PPC_WEAK_FUNC(sub_82F831E8);
PPC_FUNC_IMPL(__imp__sub_82F831E8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-16276(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16276);
	// bl 0x82a2e548
	ctx.lr = 0x82F83200;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82f83218
	if (!cr0.lt) goto loc_82F83218;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,3939
	ctx.r4.u64 = ctx.r4.u64 | 3939;
	// bl 0x82f8d168
	ctx.lr = 0x82F83218;
	sub_82F8D168(ctx, base);
loc_82F83218:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F83228"))) PPC_WEAK_FUNC(sub_82F83228);
PPC_FUNC_IMPL(__imp__sub_82F83228) {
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
	ctx.lr = 0x82F83240;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8325c
	if (cr0.eq) goto loc_82F8325C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,353
	ctx.r4.u64 = ctx.r4.u64 | 353;
	// bl 0x82f8d168
	ctx.lr = 0x82F83258;
	sub_82F8D168(ctx, base);
	// b 0x82f83270
	goto loc_82F83270;
loc_82F8325C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,49
	ctx.r4.s64 = 49;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F8326C;
	sub_82F82EA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F83270:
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

__attribute__((alias("__imp__sub_82F83284"))) PPC_WEAK_FUNC(sub_82F83284);
PPC_FUNC_IMPL(__imp__sub_82F83284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83288"))) PPC_WEAK_FUNC(sub_82F83288);
PPC_FUNC_IMPL(__imp__sub_82F83288) {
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
	// li r4,49
	ctx.r4.s64 = 49;
	// bl 0x82f82e68
	ctx.lr = 0x82F8329C;
	sub_82F82E68(ctx, base);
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

__attribute__((alias("__imp__sub_82F832B4"))) PPC_WEAK_FUNC(sub_82F832B4);
PPC_FUNC_IMPL(__imp__sub_82F832B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F832B8"))) PPC_WEAK_FUNC(sub_82F832B8);
PPC_FUNC_IMPL(__imp__sub_82F832B8) {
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
	// li r4,49
	ctx.r4.s64 = 49;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F832D4;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f832f4
	if (!cr0.eq) goto loc_82F832F4;
	// li r4,56
	ctx.r4.s64 = 56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F832E8;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f832f8
	if (cr0.eq) goto loc_82F832F8;
loc_82F832F4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F832F8:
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

__attribute__((alias("__imp__sub_82F8330C"))) PPC_WEAK_FUNC(sub_82F8330C);
PPC_FUNC_IMPL(__imp__sub_82F8330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83310"))) PPC_WEAK_FUNC(sub_82F83310);
PPC_FUNC_IMPL(__imp__sub_82F83310) {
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
	// li r4,49
	ctx.r4.s64 = 49;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8332C;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8334c
	if (!cr0.eq) goto loc_82F8334C;
	// li r4,57
	ctx.r4.s64 = 57;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F83340;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f83350
	if (cr0.eq) goto loc_82F83350;
loc_82F8334C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F83350:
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

__attribute__((alias("__imp__sub_82F83364"))) PPC_WEAK_FUNC(sub_82F83364);
PPC_FUNC_IMPL(__imp__sub_82F83364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83368"))) PPC_WEAK_FUNC(sub_82F83368);
PPC_FUNC_IMPL(__imp__sub_82F83368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F83370;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r30,r3,3504
	ctx.r30.s64 = ctx.r3.s64 + 3504;
	// bl 0x82f831a8
	ctx.lr = 0x82F83384;
	sub_82F831A8(ctx, base);
	// lwz r11,3856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3856);
	// lwz r10,3852(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3852);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// srawi r9,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// stw r10,3852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3852, ctx.r10.u32);
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r9,r9,89
	ctx.r9.s64 = ctx.r9.s64 + 89;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r9,r30
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, ctx.r10.u32);
	// stw r11,3856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3856, ctx.r11.u32);
	// bl 0x82f831e8
	ctx.lr = 0x82F833BC;
	sub_82F831E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F833C4"))) PPC_WEAK_FUNC(sub_82F833C4);
PPC_FUNC_IMPL(__imp__sub_82F833C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F833C8"))) PPC_WEAK_FUNC(sub_82F833C8);
PPC_FUNC_IMPL(__imp__sub_82F833C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F833D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r31,r3,3504
	ctx.r31.s64 = ctx.r3.s64 + 3504;
	// bl 0x82f831a8
	ctx.lr = 0x82F833E4;
	sub_82F831A8(ctx, base);
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lwz r10,500(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x82f83400
	if (cr6.lt) goto loc_82F83400;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82f8343c
	goto loc_82F8343C;
loc_82F83400:
	// srawi r10,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// stw r29,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r29.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,126
	ctx.r11.s64 = ctx.r11.s64 + 126;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u32);
	// lwz r11,488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// lwz r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r10,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r10.u32);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
loc_82F8343C:
	// bl 0x82f831e8
	ctx.lr = 0x82F83440;
	sub_82F831E8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8344C"))) PPC_WEAK_FUNC(sub_82F8344C);
PPC_FUNC_IMPL(__imp__sub_82F8344C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83450"))) PPC_WEAK_FUNC(sub_82F83450);
PPC_FUNC_IMPL(__imp__sub_82F83450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F83458;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r31,r3,3504
	ctx.r31.s64 = ctx.r3.s64 + 3504;
	// bl 0x82f831a8
	ctx.lr = 0x82F8346C;
	sub_82F831A8(ctx, base);
	// lwz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lwz r10,500(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82f8348c
	if (cr0.gt) goto loc_82F8348C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82f834c8
	goto loc_82F834C8;
loc_82F8348C:
	// lwz r11,484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// srawi r10,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,126
	ctx.r11.s64 = ctx.r11.s64 + 126;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r11.u32);
loc_82F834C8:
	// bl 0x82f831e8
	ctx.lr = 0x82F834CC;
	sub_82F831E8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F834D8"))) PPC_WEAK_FUNC(sub_82F834D8);
PPC_FUNC_IMPL(__imp__sub_82F834D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F834E0;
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F834FC;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83518
	if (cr0.eq) goto loc_82F83518;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,369
	ctx.r4.u64 = ctx.r4.u64 | 369;
	// bl 0x82f8d168
	ctx.lr = 0x82F83514;
	sub_82F8D168(ctx, base);
	// b 0x82f83544
	goto loc_82F83544;
loc_82F83518:
	// cmpwi cr6,r30,188
	cr6.compare<int32_t>(ctx.r30.s32, 188, xer);
	// blt cr6,0x82f83540
	if (cr6.lt) goto loc_82F83540;
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(ctx.r30.s32, 255, xer);
	// bgt cr6,0x82f83540
	if (cr6.gt) goto loc_82F83540;
	// addi r11,r30,-171
	ctx.r11.s64 = ctx.r30.s64 + -171;
	// lwz r10,8388(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8388);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r28,340(r10)
	PPC_STORE_U32(ctx.r10.u32 + 340, ctx.r28.u32);
	// stw r27,344(r10)
	PPC_STORE_U32(ctx.r10.u32 + 344, ctx.r27.u32);
	// stwx r29,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u32);
loc_82F83540:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F83544:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8354C"))) PPC_WEAK_FUNC(sub_82F8354C);
PPC_FUNC_IMPL(__imp__sub_82F8354C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83550"))) PPC_WEAK_FUNC(sub_82F83550);
PPC_FUNC_IMPL(__imp__sub_82F83550) {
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
	// bl 0x82f91f58
	ctx.lr = 0x82F83560;
	sub_82F91F58(ctx, base);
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

__attribute__((alias("__imp__sub_82F83574"))) PPC_WEAK_FUNC(sub_82F83574);
PPC_FUNC_IMPL(__imp__sub_82F83574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83578"))) PPC_WEAK_FUNC(sub_82F83578);
PPC_FUNC_IMPL(__imp__sub_82F83578) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8388(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// lwz r5,3424(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3424);
	// lwz r4,3420(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3420);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82f92040
	sub_82F92040(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8358C"))) PPC_WEAK_FUNC(sub_82F8358C);
PPC_FUNC_IMPL(__imp__sub_82F8358C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83590"))) PPC_WEAK_FUNC(sub_82F83590);
PPC_FUNC_IMPL(__imp__sub_82F83590) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F83598;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r4,8396(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8396);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// bl 0x82f908a8
	ctx.lr = 0x82F835C8;
	sub_82F908A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f83638
	if (!cr0.eq) goto loc_82F83638;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r9.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,2048
	cr6.compare<int32_t>(ctx.r5.s32, 2048, xer);
	// blt cr6,0x82f83634
	if (cr6.lt) goto loc_82F83634;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,15108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15108);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// beq cr6,0x82f83634
	if (cr6.eq) goto loc_82F83634;
	// lwz r11,15104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15104);
	// clrlwi. r11,r11,21
	ctx.r11.u64 = ctx.r11.u32 & 0x7FF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f83634
	if (!cr0.eq) goto loc_82F83634;
	// lwz r11,15096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15096);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f8362c
	if (cr6.eq) goto loc_82F8362C;
	// lwz r3,15100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F8362C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F8362C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,15108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15108, ctx.r11.u32);
loc_82F83634:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F83638:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83640"))) PPC_WEAK_FUNC(sub_82F83640);
PPC_FUNC_IMPL(__imp__sub_82F83640) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,8396(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82f90bb0
	ctx.lr = 0x82F83668;
	sub_82F90BB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8367c
	if (!cr0.eq) goto loc_82F8367C;
	// lwz r11,15104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15104);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stw r11,15104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15104, ctx.r11.u32);
loc_82F8367C:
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

__attribute__((alias("__imp__sub_82F83694"))) PPC_WEAK_FUNC(sub_82F83694);
PPC_FUNC_IMPL(__imp__sub_82F83694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83698"))) PPC_WEAK_FUNC(sub_82F83698);
PPC_FUNC_IMPL(__imp__sub_82F83698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stw r4,15096(r3)
	PPC_STORE_U32(ctx.r3.u32 + 15096, ctx.r4.u32);
	// stw r5,15100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 15100, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F836AC"))) PPC_WEAK_FUNC(sub_82F836AC);
PPC_FUNC_IMPL(__imp__sub_82F836AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F836B0"))) PPC_WEAK_FUNC(sub_82F836B0);
PPC_FUNC_IMPL(__imp__sub_82F836B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,3444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3444);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f836ec
	if (cr6.eq) goto loc_82F836EC;
	// ld r9,2488(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 2488);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// std r5,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// lwz r3,3448(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3448);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// bctrl 
	ctx.lr = 0x82F836EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F836EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F836FC"))) PPC_WEAK_FUNC(sub_82F836FC);
PPC_FUNC_IMPL(__imp__sub_82F836FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83700"))) PPC_WEAK_FUNC(sub_82F83700);
PPC_FUNC_IMPL(__imp__sub_82F83700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82f83728
	if (!cr6.gt) goto loc_82F83728;
	// addi r9,r3,-1
	ctx.r9.s64 = ctx.r3.s64 + -1;
loc_82F83710:
	// lbzu r10,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82f83730
	if (!cr0.eq) goto loc_82F83730;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blt cr6,0x82f83710
	if (cr6.lt) goto loc_82F83710;
loc_82F83728:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82F83730:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F83738"))) PPC_WEAK_FUNC(sub_82F83738);
PPC_FUNC_IMPL(__imp__sub_82F83738) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8396);
	// mulli r11,r11,116
	ctx.r11.s64 = ctx.r11.s64 * 116;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,5096
	ctx.r3.s64 = ctx.r11.s64 + 5096;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8374C"))) PPC_WEAK_FUNC(sub_82F8374C);
PPC_FUNC_IMPL(__imp__sub_82F8374C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83750"))) PPC_WEAK_FUNC(sub_82F83750);
PPC_FUNC_IMPL(__imp__sub_82F83750) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F83784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f90f90
	ctx.lr = 0x82F83794;
	sub_82F90F90(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F837B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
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

__attribute__((alias("__imp__sub_82F837CC"))) PPC_WEAK_FUNC(sub_82F837CC);
PPC_FUNC_IMPL(__imp__sub_82F837CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F837D0"))) PPC_WEAK_FUNC(sub_82F837D0);
PPC_FUNC_IMPL(__imp__sub_82F837D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F837D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82f908a0
	ctx.lr = 0x82F837F8;
	sub_82F908A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8393c
	if (!cr0.eq) goto loc_82F8393C;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// lwz r27,128(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r26,136(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r23,148(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f8382c
	if (!cr6.gt) goto loc_82F8382C;
loc_82F83824:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8393c
	goto loc_82F8393C;
loc_82F8382C:
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// bne cr6,0x82f838b0
	if (!cr6.eq) goto loc_82F838B0;
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lwz r10,-7912(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7912);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f83868
	if (cr6.eq) goto loc_82F83868;
	// std r29,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r29.u64);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r30,5012
	ctx.r3.s64 = ctx.r30.s64 + 5012;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F83860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f83824
	if (cr6.eq) goto loc_82F83824;
loc_82F83868:
	// cmpdi cr6,r29,0
	cr6.compare<int64_t>(ctx.r29.s64, 0, xer);
	// blt cr6,0x82f838ec
	if (cr6.lt) goto loc_82F838EC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f91a10
	ctx.lr = 0x82F8387C;
	sub_82F91A10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f83824
	if (!cr0.eq) goto loc_82F83824;
	// std r29,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r29.u64);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f91ab0
	ctx.lr = 0x82F838A4;
	sub_82F91AB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f838ec
	if (cr0.eq) goto loc_82F838EC;
	// b 0x82f8393c
	goto loc_82F8393C;
loc_82F838B0:
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// bne cr6,0x82f838ec
	if (!cr6.eq) goto loc_82F838EC;
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lwz r10,-7912(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7912);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f838ec
	if (cr6.eq) goto loc_82F838EC;
	// std r29,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r29.u64);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r30,5000
	ctx.r3.s64 = ctx.r30.s64 + 5000;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F838E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f83824
	if (cr6.eq) goto loc_82F83824;
loc_82F838EC:
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, xer);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bgt cr6,0x82f83904
	if (cr6.gt) goto loc_82F83904;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// b 0x82f83918
	goto loc_82F83918;
loc_82F83904:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82f90f90
	ctx.lr = 0x82F8390C;
	sub_82F90F90(ctx, base);
	// subf r5,r28,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r28.s64;
	// add r4,r28,r25
	ctx.r4.u64 = ctx.r28.u64 + ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82F83918:
	// bl 0x82f90f90
	ctx.lr = 0x82F8391C;
	sub_82F90F90(ctx, base);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f90ba8
	ctx.lr = 0x82F83930;
	sub_82F90BA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f8393c
	if (!cr0.eq) goto loc_82F8393C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F8393C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83944"))) PPC_WEAK_FUNC(sub_82F83944);
PPC_FUNC_IMPL(__imp__sub_82F83944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83948"))) PPC_WEAK_FUNC(sub_82F83948);
PPC_FUNC_IMPL(__imp__sub_82F83948) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8f7c0
	ctx.lr = 0x82F83968;
	sub_82F8F7C0(ctx, base);
	// lwz r4,8404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8404);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83980
	if (cr6.eq) goto loc_82F83980;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90210
	ctx.lr = 0x82F83980;
	sub_82F90210(ctx, base);
loc_82F83980:
	// lwz r4,8400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8400);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83998
	if (cr6.eq) goto loc_82F83998;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90210
	ctx.lr = 0x82F83998;
	sub_82F90210(ctx, base);
loc_82F83998:
	// lwz r4,8408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8408);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f839b0
	if (cr6.eq) goto loc_82F839B0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90210
	ctx.lr = 0x82F839B0;
	sub_82F90210(ctx, base);
loc_82F839B0:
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

__attribute__((alias("__imp__sub_82F839C4"))) PPC_WEAK_FUNC(sub_82F839C4);
PPC_FUNC_IMPL(__imp__sub_82F839C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F839C8"))) PPC_WEAK_FUNC(sub_82F839C8);
PPC_FUNC_IMPL(__imp__sub_82F839C8) {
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
	// lwz r4,8404(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f839f8
	if (cr6.eq) goto loc_82F839F8;
	// bl 0x82f90228
	ctx.lr = 0x82F839F4;
	sub_82F90228(ctx, base);
	// clrlwi r30,r3,31
	ctx.r30.u64 = ctx.r3.u32 & 0x1;
loc_82F839F8:
	// lwz r4,8400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8400);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83a10
	if (cr6.eq) goto loc_82F83A10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90228
	ctx.lr = 0x82F83A0C;
	sub_82F90228(ctx, base);
	// and r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 & ctx.r30.u64;
loc_82F83A10:
	// lwz r4,8408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8408);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83a28
	if (cr6.eq) goto loc_82F83A28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90228
	ctx.lr = 0x82F83A24;
	sub_82F90228(ctx, base);
	// and r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 & ctx.r30.u64;
loc_82F83A28:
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

__attribute__((alias("__imp__sub_82F83A44"))) PPC_WEAK_FUNC(sub_82F83A44);
PPC_FUNC_IMPL(__imp__sub_82F83A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83A48"))) PPC_WEAK_FUNC(sub_82F83A48);
PPC_FUNC_IMPL(__imp__sub_82F83A48) {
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
	// lis r11,8
	ctx.r11.s64 = 524288;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bne cr6,0x82f83a88
	if (!cr6.eq) goto loc_82F83A88;
	// bl 0x82f83288
	ctx.lr = 0x82F83A6C;
	sub_82F83288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f83a88
	if (!cr0.eq) goto loc_82F83A88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f832b8
	ctx.lr = 0x82F83A7C;
	sub_82F832B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82f83a8c
	if (cr0.eq) goto loc_82F83A8C;
loc_82F83A88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F83A8C:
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

__attribute__((alias("__imp__sub_82F83AA0"))) PPC_WEAK_FUNC(sub_82F83AA0);
PPC_FUNC_IMPL(__imp__sub_82F83AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F83AA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r4,8396(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8396);
	// lwz r30,8388(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f90228
	ctx.lr = 0x82F83AC0;
	sub_82F90228(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f83adc
	if (!cr6.eq) goto loc_82F83ADC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,64(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x82f83948
	ctx.lr = 0x82F83AD4;
	sub_82F83948(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f83ae0
	goto loc_82F83AE0;
loc_82F83ADC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F83AE0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f83aec
	if (cr6.eq) goto loc_82F83AEC;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82F83AEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83AF4"))) PPC_WEAK_FUNC(sub_82F83AF4);
PPC_FUNC_IMPL(__imp__sub_82F83AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83AF8"))) PPC_WEAK_FUNC(sub_82F83AF8);
PPC_FUNC_IMPL(__imp__sub_82F83AF8) {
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
	// lwz r4,8404(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83b28
	if (cr6.eq) goto loc_82F83B28;
	// bl 0x82f901f0
	ctx.lr = 0x82F83B24;
	sub_82F901F0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82F83B28:
	// lwz r4,8400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8400);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83b40
	if (cr6.eq) goto loc_82F83B40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901f0
	ctx.lr = 0x82F83B3C;
	sub_82F901F0(ctx, base);
	// or r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 | ctx.r30.u64;
loc_82F83B40:
	// lwz r4,8408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8408);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83b58
	if (cr6.eq) goto loc_82F83B58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901f0
	ctx.lr = 0x82F83B54;
	sub_82F901F0(ctx, base);
	// or r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 | ctx.r30.u64;
loc_82F83B58:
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

__attribute__((alias("__imp__sub_82F83B74"))) PPC_WEAK_FUNC(sub_82F83B74);
PPC_FUNC_IMPL(__imp__sub_82F83B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83B78"))) PPC_WEAK_FUNC(sub_82F83B78);
PPC_FUNC_IMPL(__imp__sub_82F83B78) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,8404(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83ba8
	if (cr6.eq) goto loc_82F83BA8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82f901d8
	ctx.lr = 0x82F83BA8;
	sub_82F901D8(ctx, base);
loc_82F83BA8:
	// lwz r4,8400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8400);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83bc0
	if (cr6.eq) goto loc_82F83BC0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901d8
	ctx.lr = 0x82F83BC0;
	sub_82F901D8(ctx, base);
loc_82F83BC0:
	// lwz r4,8408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8408);
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x82f83bd8
	if (cr6.eq) goto loc_82F83BD8;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f901d8
	ctx.lr = 0x82F83BD8;
	sub_82F901D8(ctx, base);
loc_82F83BD8:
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

__attribute__((alias("__imp__sub_82F83BF0"))) PPC_WEAK_FUNC(sub_82F83BF0);
PPC_FUNC_IMPL(__imp__sub_82F83BF0) {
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
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r31,2700(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2700);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82f83c28
	if (cr6.gt) goto loc_82F83C28;
	// bl 0x82f83738
	ctx.lr = 0x82F83C18;
	sub_82F83738(ctx, base);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82f83c28
	if (cr6.gt) goto loc_82F83C28;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82F83C28:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bge cr6,0x82f83c34
	if (!cr6.lt) goto loc_82F83C34;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82F83C34:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f90070
	ctx.lr = 0x82F83C40;
	sub_82F90070(ctx, base);
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r31,r3
	xer.ca = ctx.r3.u32 >= ctx.r31.u32;
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// adde r3,r11,r10
	temp.u8 = (ctx.r11.u32 + ctx.r10.u32 < ctx.r11.u32) | (ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82F83C64"))) PPC_WEAK_FUNC(sub_82F83C64);
PPC_FUNC_IMPL(__imp__sub_82F83C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83C68"))) PPC_WEAK_FUNC(sub_82F83C68);
PPC_FUNC_IMPL(__imp__sub_82F83C68) {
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
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r30,8388(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F83C8C;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83ce0
	if (cr0.eq) goto loc_82F83CE0;
	// li r4,80
	ctx.r4.s64 = 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F83CA0;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83ce0
	if (cr0.eq) goto loc_82F83CE0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90070
	ctx.lr = 0x82F83CB4;
	sub_82F90070(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f83ce0
	if (!cr0.eq) goto loc_82F83CE0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7b0
	ctx.lr = 0x82F83CC8;
	sub_82F8F7B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83ce0
	if (cr0.eq) goto loc_82F83CE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F83CE0;
	sub_82F82EA8(ctx, base);
loc_82F83CE0:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F83CEC;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83d4c
	if (cr0.eq) goto loc_82F83D4C;
	// li r4,79
	ctx.r4.s64 = 79;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F83D00;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83d4c
	if (cr0.eq) goto loc_82F83D4C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90070
	ctx.lr = 0x82F83D14;
	sub_82F90070(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f83d4c
	if (!cr0.eq) goto loc_82F83D4C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f83d4c
	if (!cr6.eq) goto loc_82F83D4C;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f7b0
	ctx.lr = 0x82F83D34;
	sub_82F8F7B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83d4c
	if (cr0.eq) goto loc_82F83D4C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F83D4C;
	sub_82F82EA8(ctx, base);
loc_82F83D4C:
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

__attribute__((alias("__imp__sub_82F83D64"))) PPC_WEAK_FUNC(sub_82F83D64);
PPC_FUNC_IMPL(__imp__sub_82F83D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83D68"))) PPC_WEAK_FUNC(sub_82F83D68);
PPC_FUNC_IMPL(__imp__sub_82F83D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F83D70;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,8388(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r27,0(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82F83D90:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f93218
	ctx.lr = 0x82F83DA0;
	sub_82F93218(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f83db0
	if (cr6.gt) goto loc_82F83DB0;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_82F83DB0:
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f83dc0
	if (cr6.gt) goto loc_82F83DC0;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_82F83DC0:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// blt cr6,0x82f83d90
	if (cr6.lt) goto loc_82F83D90;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r30.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83DE8"))) PPC_WEAK_FUNC(sub_82F83DE8);
PPC_FUNC_IMPL(__imp__sub_82F83DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F83DF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,8388(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// addi r31,r3,2356
	ctx.r31.s64 = ctx.r3.s64 + 2356;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f931b0
	ctx.lr = 0x82F83E0C;
	sub_82F931B0(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f83e24
	if (cr6.eq) goto loc_82F83E24;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82f83e24
	if (!cr6.gt) goto loc_82F83E24;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82F83E24:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f93218
	ctx.lr = 0x82F83E34;
	sub_82F93218(ctx, base);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f83e44
	if (cr6.eq) goto loc_82F83E44;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
loc_82F83E44:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f83e58
	if (!cr6.eq) goto loc_82F83E58;
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82F83E58:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f83e6c
	if (!cr6.eq) goto loc_82F83E6C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
loc_82F83E6C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83E74"))) PPC_WEAK_FUNC(sub_82F83E74);
PPC_FUNC_IMPL(__imp__sub_82F83E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83E78"))) PPC_WEAK_FUNC(sub_82F83E78);
PPC_FUNC_IMPL(__imp__sub_82F83E78) {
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
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,5100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5100);
	// bl 0x82f906f8
	ctx.lr = 0x82F83E9C;
	sub_82F906F8(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ld r3,2480(r31)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r31.u32 + 2480);
	// bl 0x82f90378
	ctx.lr = 0x82F83EA8;
	sub_82F90378(ctx, base);
	// std r3,2480(r31)
	PPC_STORE_U64(ctx.r31.u32 + 2480, ctx.r3.u64);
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

__attribute__((alias("__imp__sub_82F83EC0"))) PPC_WEAK_FUNC(sub_82F83EC0);
PPC_FUNC_IMPL(__imp__sub_82F83EC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// li r7,68
	ctx.r7.s64 = 68;
	// ori r9,r11,65535
	ctx.r9.u64 = ctx.r11.u64 | 65535;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r9,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r9.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrldi r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 & 0x7FFFFFFFFFFFFFFF;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// addi r9,r3,68
	ctx.r9.s64 = ctx.r3.s64 + 68;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// std r11,16(r3)
	PPC_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// std r8,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r8.u64);
	// std r8,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r8.u64);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
loc_82F83F1C:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82f83f1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F83F1C;
	// stw r10,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, ctx.r10.u32);
	// stw r10,344(r3)
	PPC_STORE_U32(ctx.r3.u32 + 344, ctx.r10.u32);
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F83F34"))) PPC_WEAK_FUNC(sub_82F83F34);
PPC_FUNC_IMPL(__imp__sub_82F83F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83F38"))) PPC_WEAK_FUNC(sub_82F83F38);
PPC_FUNC_IMPL(__imp__sub_82F83F38) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83F3C"))) PPC_WEAK_FUNC(sub_82F83F3C);
PPC_FUNC_IMPL(__imp__sub_82F83F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83F40"))) PPC_WEAK_FUNC(sub_82F83F40);
PPC_FUNC_IMPL(__imp__sub_82F83F40) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f91e80
	sub_82F91E80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83F44"))) PPC_WEAK_FUNC(sub_82F83F44);
PPC_FUNC_IMPL(__imp__sub_82F83F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83F48"))) PPC_WEAK_FUNC(sub_82F83F48);
PPC_FUNC_IMPL(__imp__sub_82F83F48) {
	PPC_FUNC_PROLOGUE();
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3339
	ctx.r4.u64 = ctx.r4.u64 | 3339;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F83F54"))) PPC_WEAK_FUNC(sub_82F83F54);
PPC_FUNC_IMPL(__imp__sub_82F83F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F83F58"))) PPC_WEAK_FUNC(sub_82F83F58);
PPC_FUNC_IMPL(__imp__sub_82F83F58) {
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
	// bl 0x82f0bd18
	ctx.lr = 0x82F83F68;
	sub_82F0BD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f83f80
	if (cr0.eq) goto loc_82F83F80;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,3328
	ctx.r4.u64 = ctx.r4.u64 | 3328;
	// bl 0x82f83f38
	ctx.lr = 0x82F83F80;
	sub_82F83F38(ctx, base);
loc_82F83F80:
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-10368
	ctx.r4.s64 = ctx.r11.s64 + -10368;
	// bl 0x82f91ff8
	ctx.lr = 0x82F83F90;
	sub_82F91FF8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f83fac
	if (cr0.eq) goto loc_82F83FAC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3329
	ctx.r4.u64 = ctx.r4.u64 | 3329;
	// bl 0x82f83f38
	ctx.lr = 0x82F83FA8;
	sub_82F83F38(ctx, base);
	// b 0x82f83fb8
	goto loc_82F83FB8;
loc_82F83FAC:
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-10396(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10396, ctx.r11.u32);
loc_82F83FB8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F83FC8"))) PPC_WEAK_FUNC(sub_82F83FC8);
PPC_FUNC_IMPL(__imp__sub_82F83FC8) {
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
	// bl 0x82f83738
	ctx.lr = 0x82F83FD8;
	sub_82F83738(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f84004
	if (!cr6.eq) goto loc_82F84004;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f83ffc
	if (!cr6.eq) goto loc_82F83FFC;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f84004
	if (cr6.eq) goto loc_82F84004;
loc_82F83FFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f8401c
	goto loc_82F8401C;
loc_82F84004:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82F8401C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8402C"))) PPC_WEAK_FUNC(sub_82F8402C);
PPC_FUNC_IMPL(__imp__sub_82F8402C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84030"))) PPC_WEAK_FUNC(sub_82F84030);
PPC_FUNC_IMPL(__imp__sub_82F84030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F84038;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F84058;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f84068
	if (!cr0.eq) goto loc_82F84068;
loc_82F84060:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f84180
	goto loc_82F84180;
loc_82F84068:
	// lwz r31,8388(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8388);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8407c
	if (!cr6.eq) goto loc_82F8407C;
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
loc_82F8407C:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8408c
	if (!cr6.eq) goto loc_82F8408C;
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
loc_82F8408C:
	// li r4,30
	ctx.r4.s64 = 30;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F84098;
	sub_82F82E68(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f840e0
	if (cr6.eq) goto loc_82F840E0;
	// li r4,55
	ctx.r4.s64 = 55;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F840B0;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f840c8
	if (cr0.eq) goto loc_82F840C8;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f840dc
	if (cr6.lt) goto loc_82F840DC;
	// b 0x82f840e0
	goto loc_82F840E0;
loc_82F840C8:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f840e0
	if (cr0.eq) goto loc_82F840E0;
loc_82F840DC:
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
loc_82F840E0:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x82f84060
	if (!cr6.eq) goto loc_82F84060;
	// li r4,90
	ctx.r4.s64 = 90;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F840FC;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f84138
	if (!cr6.eq) goto loc_82F84138;
	// ld r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// beq cr6,0x82f84060
	if (cr6.eq) goto loc_82F84060;
	// li r10,-1
	ctx.r10.s64 = -1;
	// ld r9,32(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 32);
	// clrldi r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 & 0x7FFFFFFFFFFFFFFF;
	// cmpd cr6,r9,r10
	cr6.compare<int64_t>(ctx.r9.s64, ctx.r10.s64, xer);
	// bne cr6,0x82f84138
	if (!cr6.eq) goto loc_82F84138;
	// cmpdi cr6,r28,-1
	cr6.compare<int64_t>(ctx.r28.s64, -1, xer);
	// beq cr6,0x82f84060
	if (cr6.eq) goto loc_82F84060;
	// addi r10,r28,3103
	ctx.r10.s64 = ctx.r28.s64 + 3103;
	// cmpd cr6,r10,r11
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r11.s64, xer);
	// blt cr6,0x82f84060
	if (cr6.lt) goto loc_82F84060;
loc_82F84138:
	// cmpdi cr6,r28,0
	cr6.compare<int64_t>(ctx.r28.s64, 0, xer);
	// blt cr6,0x82f84168
	if (cr6.lt) goto loc_82F84168;
	// ld r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// cmpd cr6,r28,r11
	cr6.compare<int64_t>(ctx.r28.s64, ctx.r11.s64, xer);
	// bge cr6,0x82f84150
	if (!cr6.lt) goto loc_82F84150;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82F84150:
	// std r11,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r11.u64);
	// ld r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 32);
	// cmpd cr6,r28,r11
	cr6.compare<int64_t>(ctx.r28.s64, ctx.r11.s64, xer);
	// bge cr6,0x82f84164
	if (!cr6.lt) goto loc_82F84164;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82F84164:
	// std r11,32(r31)
	PPC_STORE_U64(ctx.r31.u32 + 32, ctx.r11.u64);
loc_82F84168:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,8404(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8404);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f837d0
	ctx.lr = 0x82F84180;
	sub_82F837D0(ctx, base);
loc_82F84180:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84188"))) PPC_WEAK_FUNC(sub_82F84188);
PPC_FUNC_IMPL(__imp__sub_82F84188) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,59
	ctx.r4.s64 = 59;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F841AC;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f841dc
	if (cr6.eq) goto loc_82F841DC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82f841dc
	if (!cr6.eq) goto loc_82F841DC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83d68
	ctx.lr = 0x82F841CC;
	sub_82F83D68(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,2
	ctx.r3.s64 = 2;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82f841e0
	if (!cr6.lt) goto loc_82F841E0;
loc_82F841DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F841E0:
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

__attribute__((alias("__imp__sub_82F841F8"))) PPC_WEAK_FUNC(sub_82F841F8);
PPC_FUNC_IMPL(__imp__sub_82F841F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F84200;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F84224;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r31.s32, xer);
	// bge cr6,0x82f84234
	if (!cr6.lt) goto loc_82F84234;
loc_82F8422C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f84280
	goto loc_82F84280;
loc_82F84234:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83750
	ctx.lr = 0x82F84244;
	sub_82F83750(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8422c
	if (cr0.eq) goto loc_82F8422C;
	// subf. r31,r3,r31
	ctx.r31.s64 = ctx.r31.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x82f8427c
	if (!cr0.gt) goto loc_82F8427C;
	// add r4,r3,r29
	ctx.r4.u64 = ctx.r3.u64 + ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83750
	ctx.lr = 0x82F84264;
	sub_82F83750(ctx, base);
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r31.s32, xer);
	// beq cr6,0x82f8427c
	if (cr6.eq) goto loc_82F8427C;
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// lwz r11,-10396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10396);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-10396(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10396, ctx.r11.u32);
loc_82F8427C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F84280:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84288"))) PPC_WEAK_FUNC(sub_82F84288);
PPC_FUNC_IMPL(__imp__sub_82F84288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F84290;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,8388(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,8396(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8396);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// addi r31,r3,8380
	ctx.r31.s64 = ctx.r3.s64 + 8380;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x82f84308
	if (cr6.lt) goto loc_82F84308;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82f932f0
	ctx.lr = 0x82F842BC;
	sub_82F932F0(ctx, base);
	// lis r11,8
	ctx.r11.s64 = 524288;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bne cr6,0x82f842f4
	if (!cr6.eq) goto loc_82F842F4;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82f842ec
	if (!cr6.lt) goto loc_82F842EC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f90060
	ctx.lr = 0x82F842E4;
	sub_82F90060(ctx, base);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82F842EC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f84300
	goto loc_82F84300;
loc_82F842F4:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x82f8430c
	if (cr6.eq) goto loc_82F8430C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F84300:
	// stw r11,64(r28)
	PPC_STORE_U32(ctx.r28.u32 + 64, ctx.r11.u32);
	// b 0x82f8430c
	goto loc_82F8430C;
loc_82F84308:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82F8430C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83a48
	ctx.lr = 0x82F84318;
	sub_82F83A48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84334
	if (cr0.eq) goto loc_82F84334;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83948
	ctx.lr = 0x82F8432C;
	sub_82F83948(ctx, base);
loc_82F8432C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f84388
	goto loc_82F84388;
loc_82F84334:
	// cmpwi cr6,r25,4
	cr6.compare<int32_t>(ctx.r25.s32, 4, xer);
	// bge cr6,0x82f84354
	if (!cr6.lt) goto loc_82F84354;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83aa0
	ctx.lr = 0x82F84348;
	sub_82F83AA0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8432c
	if (!cr6.eq) goto loc_82F8432C;
loc_82F84354:
	// cmpwi cr6,r26,64
	cr6.compare<int32_t>(ctx.r26.s32, 64, xer);
	// bge cr6,0x82f84384
	if (!cr6.lt) goto loc_82F84384;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f84374
	if (cr6.eq) goto loc_82F84374;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bne cr6,0x82f84384
	if (!cr6.eq) goto loc_82F84384;
loc_82F84374:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83aa0
	ctx.lr = 0x82F84380;
	sub_82F83AA0(ctx, base);
	// b 0x82f8432c
	goto loc_82F8432C;
loc_82F84384:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F84388:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84390"))) PPC_WEAK_FUNC(sub_82F84390);
PPC_FUNC_IMPL(__imp__sub_82F84390) {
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
	// bl 0x82f83af8
	ctx.lr = 0x82F843AC;
	sub_82F83AF8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f843ec
	if (cr6.eq) goto loc_82F843EC;
	// lwz r30,8396(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8396);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f901f0
	ctx.lr = 0x82F843C4;
	sub_82F901F0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f843ec
	if (!cr6.eq) goto loc_82F843EC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83bf0
	ctx.lr = 0x82F843D8;
	sub_82F83BF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f843ec
	if (cr0.eq) goto loc_82F843EC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83b78
	ctx.lr = 0x82F843EC;
	sub_82F83B78(ctx, base);
loc_82F843EC:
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

__attribute__((alias("__imp__sub_82F84404"))) PPC_WEAK_FUNC(sub_82F84404);
PPC_FUNC_IMPL(__imp__sub_82F84404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84408"))) PPC_WEAK_FUNC(sub_82F84408);
PPC_FUNC_IMPL(__imp__sub_82F84408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F84410;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,8928
	ctx.r29.s64 = ctx.r3.s64 + 8928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r29,8388(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8388, ctx.r29.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f83ec0
	ctx.lr = 0x82F84428;
	sub_82F83EC0(ctx, base);
	// bl 0x82f91fc8
	ctx.lr = 0x82F8442C;
	sub_82F91FC8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82f84448
	if (!cr0.eq) goto loc_82F84448;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3336
	ctx.r4.u64 = ctx.r4.u64 | 3336;
loc_82F8443C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8d168
	ctx.lr = 0x82F84444;
	sub_82F8D168(ctx, base);
	// b 0x82f84494
	goto loc_82F84494;
loc_82F84448:
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,16184
	ctx.r4.s64 = ctx.r11.s64 + 16184;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f91d60
	ctx.lr = 0x82F8445C;
	sub_82F91D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84478
	if (cr0.eq) goto loc_82F84478;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f83f40
	ctx.lr = 0x82F8446C;
	sub_82F83F40(ctx, base);
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3337
	ctx.r4.u64 = ctx.r4.u64 | 3337;
	// b 0x82f8443c
	goto loc_82F8443C;
loc_82F84478:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,15096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15096, ctx.r11.u32);
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
	// stw r11,15104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15104, ctx.r11.u32);
	// stw r11,15108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15108, ctx.r11.u32);
loc_82F84494:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8449C"))) PPC_WEAK_FUNC(sub_82F8449C);
PPC_FUNC_IMPL(__imp__sub_82F8449C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F844A0"))) PPC_WEAK_FUNC(sub_82F844A0);
PPC_FUNC_IMPL(__imp__sub_82F844A0) {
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
	// lwz r11,8388(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82f83f40
	ctx.lr = 0x82F844C0;
	sub_82F83F40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f844dc
	if (cr0.eq) goto loc_82F844DC;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3338
	ctx.r4.u64 = ctx.r4.u64 | 3338;
	// bl 0x82f8d168
	ctx.lr = 0x82F844D8;
	sub_82F8D168(ctx, base);
	// b 0x82f844e0
	goto loc_82F844E0;
loc_82F844DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F844E0:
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

__attribute__((alias("__imp__sub_82F844F4"))) PPC_WEAK_FUNC(sub_82F844F4);
PPC_FUNC_IMPL(__imp__sub_82F844F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F844F8"))) PPC_WEAK_FUNC(sub_82F844F8);
PPC_FUNC_IMPL(__imp__sub_82F844F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F84500;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r4,44(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r11,r4,3
	ctx.r11.s64 = ctx.r4.s64 + 3;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f84544
	if (cr6.lt) goto loc_82F84544;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f83700
	ctx.lr = 0x82F84534;
	sub_82F83700(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84544
	if (cr0.eq) goto loc_82F84544;
	// stw r4,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// b 0x82f845cc
	goto loc_82F845CC;
loc_82F84544:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82f8456c
	goto loc_82F8456C;
loc_82F8454C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f932f0
	ctx.lr = 0x82F84554;
	sub_82F932F0(ctx, base);
	// andis. r11,r3,13
	ctx.r11.u64 = ctx.r3.u64 & 851968;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f845c8
	if (!cr0.eq) goto loc_82F845C8;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82F8456C:
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// bge cr6,0x82f8454c
	if (!cr6.lt) goto loc_82F8454C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82f845c8
	if (!cr6.gt) goto loc_82F845C8;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// bge cr6,0x82f845a0
	if (!cr6.lt) goto loc_82F845A0;
	// add r4,r29,r31
	ctx.r4.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f83fc8
	ctx.lr = 0x82F84590;
	sub_82F83FC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f845a0
	if (cr0.eq) goto loc_82F845A0;
	// add r30,r30,r31
	ctx.r30.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F845A0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82f845c8
	if (!cr6.gt) goto loc_82F845C8;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// bge cr6,0x82f845c8
	if (!cr6.lt) goto loc_82F845C8;
	// li r4,85
	ctx.r4.s64 = 85;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F845BC;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f845c8
	if (cr0.eq) goto loc_82F845C8;
	// add r30,r30,r31
	ctx.r30.u64 = ctx.r30.u64 + ctx.r31.u64;
loc_82F845C8:
	// stw r30,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r30.u32);
loc_82F845CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F845D4"))) PPC_WEAK_FUNC(sub_82F845D4);
PPC_FUNC_IMPL(__imp__sub_82F845D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F845D8"))) PPC_WEAK_FUNC(sub_82F845D8);
PPC_FUNC_IMPL(__imp__sub_82F845D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F845E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f841f8
	ctx.lr = 0x82F845FC;
	sub_82F841F8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f84620
	if (!cr6.eq) goto loc_82F84620;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82f84620
	if (cr6.eq) goto loc_82F84620;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mtctr r31
	ctr.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82F84620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F84620:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8462C"))) PPC_WEAK_FUNC(sub_82F8462C);
PPC_FUNC_IMPL(__imp__sub_82F8462C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84630"))) PPC_WEAK_FUNC(sub_82F84630);
PPC_FUNC_IMPL(__imp__sub_82F84630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F84638;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F84658;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f84668
	if (!cr0.eq) goto loc_82F84668;
loc_82F84660:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f847c0
	goto loc_82F847C0;
loc_82F84668:
	// lwz r31,8388(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8388);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f846b4
	if (!cr6.eq) goto loc_82F846B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f84188
	ctx.lr = 0x82F84684;
	sub_82F84188(ctx, base);
	// stw r3,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f93218
	ctx.lr = 0x82F84698;
	sub_82F93218(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f846b4
	if (!cr6.eq) goto loc_82F846B4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,73
	ctx.r4.s64 = 73;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82ea8
	ctx.lr = 0x82F846B4;
	sub_82F82EA8(ctx, base);
loc_82F846B4:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f846c4
	if (!cr6.eq) goto loc_82F846C4;
	// stw r29,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
loc_82F846C4:
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F846D0;
	sub_82F82E68(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f8476c
	if (cr6.eq) goto loc_82F8476C;
	// li r4,55
	ctx.r4.s64 = 55;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F846E8;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84700
	if (cr0.eq) goto loc_82F84700;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f84714
	if (cr6.lt) goto loc_82F84714;
	// b 0x82f8476c
	goto loc_82F8476C;
loc_82F84700:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8476c
	if (cr0.eq) goto loc_82F8476C;
loc_82F84714:
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// beq cr6,0x82f8476c
	if (cr6.eq) goto loc_82F8476C;
	// cmpwi cr6,r25,4
	cr6.compare<int32_t>(ctx.r25.s32, 4, xer);
	// blt cr6,0x82f8476c
	if (cr6.lt) goto loc_82F8476C;
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f8476c
	if (!cr0.eq) goto loc_82F8476C;
	// lbz r11,1(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82f8476c
	if (!cr0.eq) goto loc_82F8476C;
	// lbz r11,2(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f8476c
	if (!cr6.eq) goto loc_82F8476C;
	// lbz r11,3(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 3);
	// cmplwi cr6,r11,179
	cr6.compare<uint32_t>(ctx.r11.u32, 179, xer);
	// beq cr6,0x82f84768
	if (cr6.eq) goto loc_82F84768;
	// addi r11,r11,-184
	ctx.r11.s64 = ctx.r11.s64 + -184;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f8476c
	if (cr0.eq) goto loc_82F8476C;
loc_82F84768:
	// stw r28,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r28.u32);
loc_82F8476C:
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// stw r29,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r29.u32);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// bne cr6,0x82f84660
	if (!cr6.eq) goto loc_82F84660;
	// li r4,90
	ctx.r4.s64 = 90;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F84788;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f847a8
	if (!cr6.eq) goto loc_82F847A8;
	// ld r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// cmpdi cr6,r11,-1
	cr6.compare<int64_t>(ctx.r11.s64, -1, xer);
	// bne cr6,0x82f847a8
	if (!cr6.eq) goto loc_82F847A8;
	// cmpdi cr6,r26,0
	cr6.compare<int64_t>(ctx.r26.s64, 0, xer);
	// blt cr6,0x82f847a8
	if (cr6.lt) goto loc_82F847A8;
	// std r26,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r26.u64);
loc_82F847A8:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// lwz r4,8400(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8400);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f837d0
	ctx.lr = 0x82F847C0;
	sub_82F837D0(ctx, base);
loc_82F847C0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F847C8"))) PPC_WEAK_FUNC(sub_82F847C8);
PPC_FUNC_IMPL(__imp__sub_82F847C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F847D0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,8408(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// bne cr6,0x82f847f8
	if (!cr6.eq) goto loc_82F847F8;
loc_82F847F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f8486c
	goto loc_82F8486C;
loc_82F847F8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8fe48
	ctx.lr = 0x82F84808;
	sub_82F8FE48(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r28,88(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r25,92(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// beq cr6,0x82f847f0
	if (cr6.eq) goto loc_82F847F0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82f841f8
	ctx.lr = 0x82F8482C;
	sub_82F841F8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f84868
	if (!cr6.eq) goto loc_82F84868;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f84850
	if (cr6.eq) goto loc_82F84850;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82F84850;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F84850:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82f84868
	if (cr6.eq) goto loc_82F84868;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bctrl 
	ctx.lr = 0x82F84868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F84868:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82F8486C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84874"))) PPC_WEAK_FUNC(sub_82F84874);
PPC_FUNC_IMPL(__imp__sub_82F84874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84878"))) PPC_WEAK_FUNC(sub_82F84878);
PPC_FUNC_IMPL(__imp__sub_82F84878) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f83d68
	ctx.lr = 0x82F84898;
	sub_82F83D68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f84390
	ctx.lr = 0x82F848A0;
	sub_82F84390(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83de8
	ctx.lr = 0x82F848A8;
	sub_82F83DE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83c68
	ctx.lr = 0x82F848B0;
	sub_82F83C68(ctx, base);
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

__attribute__((alias("__imp__sub_82F848C4"))) PPC_WEAK_FUNC(sub_82F848C4);
PPC_FUNC_IMPL(__imp__sub_82F848C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F848C8"))) PPC_WEAK_FUNC(sub_82F848C8);
PPC_FUNC_IMPL(__imp__sub_82F848C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F848D0;
	__savegprlr_23(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r28.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r30,8388(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// bl 0x82f93278
	ctx.lr = 0x82F84908;
	sub_82F93278(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84924
	if (cr0.eq) goto loc_82F84924;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r4,r4,3334
	ctx.r4.u64 = ctx.r4.u64 | 3334;
	// bl 0x82f8d168
	ctx.lr = 0x82F84920;
	sub_82F8D168(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
loc_82F84924:
	// lwz r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addic. r10,r6,-188
	xer.ca = ctx.r6.u32 > 187;
	ctx.r10.s64 = ctx.r6.s64 + -188;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// blt 0x82f84a20
	if (cr0.lt) goto loc_82F84A20;
	// cmpwi cr6,r10,68
	cr6.compare<int32_t>(ctx.r10.s32, 68, xer);
	// bge cr6,0x82f84a20
	if (!cr6.lt) goto loc_82F84A20;
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x82f84970
	if (cr6.lt) goto loc_82F84970;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bge cr6,0x82f84970
	if (!cr6.lt) goto loc_82F84970;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82f84968
	if (!cr6.lt) goto loc_82F84968;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,3342
	ctx.r4.u64 = ctx.r4.u64 | 3342;
	// b 0x82f84a30
	goto loc_82F84A30;
loc_82F84968:
	// bne cr6,0x82f84980
	if (!cr6.eq) goto loc_82F84980;
	// stw r28,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r28.u32);
loc_82F84970:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f84a38
	goto loc_82F84A38;
loc_82F84980:
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f8499c
	if (!cr6.lt) goto loc_82F8499C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f83aa0
	ctx.lr = 0x82F84994;
	sub_82F83AA0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f84a38
	goto loc_82F84A38;
loc_82F8499C:
	// addi r10,r10,17
	ctx.r10.s64 = ctx.r10.s64 + 17;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f849c8
	if (cr6.eq) goto loc_82F849C8;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwz r5,344(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r4,340(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// bl 0x82f845d8
	ctx.lr = 0x82F849C4;
	sub_82F845D8(ctx, base);
	// b 0x82f849f8
	goto loc_82F849F8;
loc_82F849C8:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// ld r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r10,r10,-1228
	ctx.r10.s64 = ctx.r10.s64 + -1228;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F849F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F849F8:
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82f84a18
	if (cr6.lt) goto loc_82F84A18;
	// beq cr6,0x82f84a14
	if (cr6.eq) goto loc_82F84A14;
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
	// b 0x82f84a18
	goto loc_82F84A18;
loc_82F84A14:
	// stw r23,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r23.u32);
loc_82F84A18:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x82f84a38
	goto loc_82F84A38;
loc_82F84A20:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// ori r4,r4,3343
	ctx.r4.u64 = ctx.r4.u64 | 3343;
loc_82F84A30:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8d168
	ctx.lr = 0x82F84A38;
	sub_82F8D168(ctx, base);
loc_82F84A38:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84A40"))) PPC_WEAK_FUNC(sub_82F84A40);
PPC_FUNC_IMPL(__imp__sub_82F84A40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F84A48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f91760
	ctx.lr = 0x82F84A64;
	sub_82F91760(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84a94
	if (cr0.eq) goto loc_82F84A94;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f84a8c
	if (cr6.eq) goto loc_82F84A8C;
	// addi r6,r29,18
	ctx.r6.s64 = ctx.r29.s64 + 18;
	// addi r5,r30,-18
	ctx.r5.s64 = ctx.r30.s64 + -18;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f847c8
	ctx.lr = 0x82F84A8C;
	sub_82F847C8(ctx, base);
loc_82F84A8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f84aa8
	goto loc_82F84AA8;
loc_82F84A94:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f847c8
	ctx.lr = 0x82F84AA8;
	sub_82F847C8(ctx, base);
loc_82F84AA8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84AB0"))) PPC_WEAK_FUNC(sub_82F84AB0);
PPC_FUNC_IMPL(__imp__sub_82F84AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82F84AB8;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r22,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r22.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r22,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r22.u32);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r24,8388(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8388);
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// lwz r27,0(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// bl 0x82f84288
	ctx.lr = 0x82F84AF0;
	sub_82F84288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84cfc
	if (cr0.eq) goto loc_82F84CFC;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// blt cr6,0x82f84b10
	if (cr6.lt) goto loc_82F84B10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f932f0
	ctx.lr = 0x82F84B08;
	sub_82F932F0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82f84b14
	goto loc_82F84B14;
loc_82F84B10:
	// mr r23,r22
	ctx.r23.u64 = ctx.r22.u64;
loc_82F84B14:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r5,3432(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3432);
	// lwz r4,3428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3428);
	// bl 0x82f92078
	ctx.lr = 0x82F84B24;
	sub_82F92078(ctx, base);
	// lwz r11,3444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3444);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f84b44
	if (cr6.eq) goto loc_82F84B44;
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,14000
	ctx.r4.s64 = ctx.r11.s64 + 14000;
	// b 0x82f84b4c
	goto loc_82F84B4C;
loc_82F84B44:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82F84B4C:
	// bl 0x82f920b0
	ctx.lr = 0x82F84B50;
	sub_82F920B0(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f920e8
	ctx.lr = 0x82F84B68;
	sub_82F920E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84b84
	if (cr0.eq) goto loc_82F84B84;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3331
	ctx.r4.u64 = ctx.r4.u64 | 3331;
	// bl 0x82f8d168
	ctx.lr = 0x82F84B80;
	sub_82F8D168(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
loc_82F84B84:
	// li r4,86
	ctx.r4.s64 = 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F84B90;
	sub_82F82E68(ctx, base);
	// lwz r11,15096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15096);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f84ba4
	if (cr6.eq) goto loc_82F84BA4;
	// li r27,2048
	ctx.r27.s64 = 2048;
loc_82F84BA4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r26,8
	ctx.r26.s64 = 524288;
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x82f84bec
	if (!cr6.eq) goto loc_82F84BEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83288
	ctx.lr = 0x82F84BBC;
	sub_82F83288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f84be0
	if (!cr0.eq) goto loc_82F84BE0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x82f84bec
	if (!cr6.eq) goto loc_82F84BEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f832b8
	ctx.lr = 0x82F84BD8;
	sub_82F832B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f84bec
	if (cr0.eq) goto loc_82F84BEC;
loc_82F84BE0:
	// stw r27,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r27.u32);
	// stw r27,348(r24)
	PPC_STORE_U32(ctx.r24.u32 + 348, ctx.r27.u32);
	// b 0x82f84cf8
	goto loc_82F84CF8;
loc_82F84BEC:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(ctx.r23.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82f84c70
	if (!cr6.eq) goto loc_82F84C70;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f844f8
	ctx.lr = 0x82F84C08;
	sub_82F844F8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82f84cf8
	if (!cr6.gt) goto loc_82F84CF8;
	// lwz r11,348(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 348);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82f84cf8
	if (cr6.lt) goto loc_82F84CF8;
	// lwz r8,44(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82f84c3c
	if (cr6.lt) goto loc_82F84C3C;
loc_82F84C34:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82f84cf4
	goto loc_82F84CF4;
loc_82F84C3C:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x82f84c64
	if (!cr6.gt) goto loc_82F84C64;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// b 0x82f84c34
	goto loc_82F84C34;
loc_82F84C64:
	// stw r9,348(r24)
	PPC_STORE_U32(ctx.r24.u32 + 348, ctx.r9.u32);
	// stw r22,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r22.u32);
	// b 0x82f84cf8
	goto loc_82F84CF8;
loc_82F84C70:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm. r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f84cb8
	if (!cr0.eq) goto loc_82F84CB8;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82f83aa0
	ctx.lr = 0x82F84C84;
	sub_82F83AA0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f84cf8
	if (!cr6.eq) goto loc_82F84CF8;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f84cf8
	if (!cr6.gt) goto loc_82F84CF8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82f84cac
	if (cr6.gt) goto loc_82F84CAC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F84CAC:
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82f84cf8
	goto loc_82F84CF8;
loc_82F84CB8:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// subf r5,r11,r28
	ctx.r5.s64 = ctx.r28.s64 - ctx.r11.s64;
	// bl 0x82f848c8
	ctx.lr = 0x82F84CD0;
	sub_82F848C8(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f84cf0
	if (!cr6.eq) goto loc_82F84CF0;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_82F84CF0:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82F84CF4:
	// stw r11,348(r24)
	PPC_STORE_U32(ctx.r24.u32 + 348, ctx.r11.u32);
loc_82F84CF8:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82F84CFC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84D04"))) PPC_WEAK_FUNC(sub_82F84D04);
PPC_FUNC_IMPL(__imp__sub_82F84D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84D08"))) PPC_WEAK_FUNC(sub_82F84D08);
PPC_FUNC_IMPL(__imp__sub_82F84D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F84D10;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,75
	ctx.r4.s64 = 75;
	// lwz r25,44(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82f82e68
	ctx.lr = 0x82F84D28;
	sub_82F82E68(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82f84dd4
	goto loc_82F84DD4;
loc_82F84D34:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83590
	ctx.lr = 0x82F84D4C;
	sub_82F83590(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f84de0
	if (!cr0.eq) goto loc_82F84DE0;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f84ab0
	ctx.lr = 0x82F84D70;
	sub_82F84AB0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f84de0
	if (!cr0.eq) goto loc_82F84DE0;
	// lwz r30,92(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r28,96(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// ld r8,2488(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 2488);
	// extsw r9,r30
	ctx.r9.s64 = ctx.r30.s32;
	// ld r10,2496(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 2496);
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r9,2488(r31)
	PPC_STORE_U64(ctx.r31.u32 + 2488, ctx.r9.u64);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// std r11,2496(r31)
	PPC_STORE_U64(ctx.r31.u32 + 2496, ctx.r11.u64);
	// beq cr6,0x82f84de0
	if (cr6.eq) goto loc_82F84DE0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83640
	ctx.lr = 0x82F84DB4;
	sub_82F83640(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f84de0
	if (!cr0.eq) goto loc_82F84DE0;
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// add r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 + ctx.r27.u64;
	// beq cr6,0x82f84dd4
	if (cr6.eq) goto loc_82F84DD4;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, xer);
	// bge cr6,0x82f84de0
	if (!cr6.lt) goto loc_82F84DE0;
loc_82F84DD4:
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f84d34
	if (cr6.eq) goto loc_82F84D34;
loc_82F84DE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83e78
	ctx.lr = 0x82F84DE8;
	sub_82F83E78(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84DF4"))) PPC_WEAK_FUNC(sub_82F84DF4);
PPC_FUNC_IMPL(__imp__sub_82F84DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84DF8"))) PPC_WEAK_FUNC(sub_82F84DF8);
PPC_FUNC_IMPL(__imp__sub_82F84DF8) {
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
	// bl 0x82f839c8
	ctx.lr = 0x82F84E14;
	sub_82F839C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f84e24
	if (!cr6.eq) goto loc_82F84E24;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f84e50
	goto loc_82F84E50;
loc_82F84E24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83578
	ctx.lr = 0x82F84E2C;
	sub_82F83578(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f84d08
	ctx.lr = 0x82F84E34;
	sub_82F84D08(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f84e4c
	if (!cr6.eq) goto loc_82F84E4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f84878
	ctx.lr = 0x82F84E4C;
	sub_82F84878(ctx, base);
loc_82F84E4C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F84E50:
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

__attribute__((alias("__imp__sub_82F84E68"))) PPC_WEAK_FUNC(sub_82F84E68);
PPC_FUNC_IMPL(__imp__sub_82F84E68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F84E70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31863
	ctx.r29.s64 = -2088173568;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,17384
	ctx.r31.s64 = ctx.r11.s64 + 17384;
	// lwz r3,-20868(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f84ea8
	if (cr6.eq) goto loc_82F84EA8;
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
	ctx.lr = 0x82F84EA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F84EA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f84df8
	ctx.lr = 0x82F84EB0;
	sub_82F84DF8(ctx, base);
	// lwz r11,-20868(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20868);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f84ef0
	if (cr6.eq) goto loc_82F84EF0;
	// addi r10,r30,2480
	ctx.r10.s64 = ctx.r30.s64 + 2480;
	// addi r9,r30,2488
	ctx.r9.s64 = ctx.r30.s64 + 2488;
	// addi r8,r30,2496
	ctx.r8.s64 = ctx.r30.s64 + 2496;
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// stw r9,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r9.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r8,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r8.u32);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F84EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F84EF0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F84EFC"))) PPC_WEAK_FUNC(sub_82F84EFC);
PPC_FUNC_IMPL(__imp__sub_82F84EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84F00"))) PPC_WEAK_FUNC(sub_82F84F00);
PPC_FUNC_IMPL(__imp__sub_82F84F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// divw r9,r4,r10
	ctx.r9.s32 = PPCDivide(ctx.r4.s32, ctx.r10.s32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// subf. r11,r9,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f84f34
	if (!cr0.eq) goto loc_82F84F34;
	// divw r10,r4,r10
	ctx.r10.s32 = PPCDivide(ctx.r4.s32, ctx.r10.s32);
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// b 0x82f84f3c
	goto loc_82F84F3C;
loc_82F84F34:
	// li r11,1000
	ctx.r11.s64 = 1000;
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
loc_82F84F3C:
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F84F44"))) PPC_WEAK_FUNC(sub_82F84F44);
PPC_FUNC_IMPL(__imp__sub_82F84F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84F48"))) PPC_WEAK_FUNC(sub_82F84F48);
PPC_FUNC_IMPL(__imp__sub_82F84F48) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// sth r11,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r11.u16);
	// sth r11,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F84F74"))) PPC_WEAK_FUNC(sub_82F84F74);
PPC_FUNC_IMPL(__imp__sub_82F84F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F84F78"))) PPC_WEAK_FUNC(sub_82F84F78);
PPC_FUNC_IMPL(__imp__sub_82F84F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,656(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// cmpwi cr6,r11,-5
	cr6.compare<int32_t>(ctx.r11.s32, -5, xer);
	// bne cr6,0x82f84f8c
	if (!cr6.eq) goto loc_82F84F8C;
	// stw r4,656(r3)
	PPC_STORE_U32(ctx.r3.u32 + 656, ctx.r4.u32);
	// blr 
	return;
loc_82F84F8C:
	// subf. r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,664(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 664);
	// stw r4,656(r3)
	PPC_STORE_U32(ctx.r3.u32 + 656, ctx.r4.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f84fa8
	if (cr6.gt) goto loc_82F84FA8;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F84FA8:
	// stw r10,664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 664, ctx.r10.u32);
	// lwz r10,668(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 668);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f84fbc
	if (cr6.lt) goto loc_82F84FBC;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82F84FBC:
	// lis r9,32767
	ctx.r9.s64 = 2147418112;
	// stw r10,668(r3)
	PPC_STORE_U32(ctx.r3.u32 + 668, ctx.r10.u32);
	// lwz r10,660(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 660);
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x82f84ff0
	if (cr6.eq) goto loc_82F84FF0;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82f84ff0
	if (!cr6.gt) goto loc_82F84FF0;
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r9,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 3;
	// addze. r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f84ff0
	if (cr0.eq) goto loc_82F84FF0;
	// subf r11,r9,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
loc_82F84FF0:
	// stw r11,660(r3)
	PPC_STORE_U32(ctx.r3.u32 + 660, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F84FF8"))) PPC_WEAK_FUNC(sub_82F84FF8);
PPC_FUNC_IMPL(__imp__sub_82F84FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,656(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// lwz r10,660(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 660);
	// lwz r9,664(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 664);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bge cr6,0x82f8501c
	if (!cr6.lt) goto loc_82F8501C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82f8502c
	goto loc_82F8502C;
loc_82F8501C:
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f8502c
	if (cr6.lt) goto loc_82F8502C;
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
loc_82F8502C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85034"))) PPC_WEAK_FUNC(sub_82F85034);
PPC_FUNC_IMPL(__imp__sub_82F85034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85038"))) PPC_WEAK_FUNC(sub_82F85038);
PPC_FUNC_IMPL(__imp__sub_82F85038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f8504c
	if (cr6.eq) goto loc_82F8504C;
loc_82F85044:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8504C:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f85044
	if (!cr6.eq) goto loc_82F85044;
	// lwz r11,2456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2456);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85068"))) PPC_WEAK_FUNC(sub_82F85068);
PPC_FUNC_IMPL(__imp__sub_82F85068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,716(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 716);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f8507c
	if (!cr6.eq) goto loc_82F8507C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8507C:
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85090"))) PPC_WEAK_FUNC(sub_82F85090);
PPC_FUNC_IMPL(__imp__sub_82F85090) {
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
	// li r4,71
	ctx.r4.s64 = 71;
	// bl 0x82f82e68
	ctx.lr = 0x82F850AC;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f850bc
	if (!cr6.eq) goto loc_82F850BC;
	// lwz r11,676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 676);
	// b 0x82f850c0
	goto loc_82F850C0;
loc_82F850BC:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
loc_82F850C0:
	// stw r11,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F850D8"))) PPC_WEAK_FUNC(sub_82F850D8);
PPC_FUNC_IMPL(__imp__sub_82F850D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F850E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,71
	ctx.r4.s64 = 71;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F850F8;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f85120
	if (!cr6.eq) goto loc_82F85120;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r10,676(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 676);
	// lwz r9,720(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 720);
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// b 0x82f85134
	goto loc_82F85134;
loc_82F85120:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// lwz r10,720(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 720);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
loc_82F85134:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85140"))) PPC_WEAK_FUNC(sub_82F85140);
PPC_FUNC_IMPL(__imp__sub_82F85140) {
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
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F85160;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f85170
	if (!cr0.eq) goto loc_82F85170;
loc_82F85168:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f851b8
	goto loc_82F851B8;
loc_82F85170:
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8517C;
	sub_82F82E68(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f85168
	if (cr0.eq) goto loc_82F85168;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r30,3504
	ctx.r4.s64 = ctx.r30.s64 + 3504;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f850d8
	ctx.lr = 0x82F85198;
	sub_82F850D8(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// subfc r10,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r31.s64 - ctx.r11.s64;
	// eqv r11,r11,r31
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r31.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
loc_82F851B8:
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

__attribute__((alias("__imp__sub_82F851D0"))) PPC_WEAK_FUNC(sub_82F851D0);
PPC_FUNC_IMPL(__imp__sub_82F851D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4152(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4152);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r11,4156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4156);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F851EC"))) PPC_WEAK_FUNC(sub_82F851EC);
PPC_FUNC_IMPL(__imp__sub_82F851EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F851F0"))) PPC_WEAK_FUNC(sub_82F851F0);
PPC_FUNC_IMPL(__imp__sub_82F851F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f8522c
	if (cr6.eq) goto loc_82F8522C;
	// cmpwi cr6,r11,-4
	cr6.compare<int32_t>(ctx.r11.s32, -4, xer);
	// beq cr6,0x82f8522c
	if (cr6.eq) goto loc_82F8522C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82f8522c
	if (cr6.eq) goto loc_82F8522C;
	// cmpwi cr6,r11,-6
	cr6.compare<int32_t>(ctx.r11.s32, -6, xer);
	// beq cr6,0x82f8522c
	if (cr6.eq) goto loc_82F8522C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82F8522C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85234"))) PPC_WEAK_FUNC(sub_82F85234);
PPC_FUNC_IMPL(__imp__sub_82F85234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85238"))) PPC_WEAK_FUNC(sub_82F85238);
PPC_FUNC_IMPL(__imp__sub_82F85238) {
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
	ctx.lr = 0x82F85258;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f85274
	if (cr0.eq) goto loc_82F85274;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,292
	ctx.r4.u64 = ctx.r4.u64 | 292;
	// bl 0x82f8d168
	ctx.lr = 0x82F85270;
	sub_82F8D168(ctx, base);
	// b 0x82f85278
	goto loc_82F85278;
loc_82F85274:
	// stw r30,3528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3528, ctx.r30.u32);
loc_82F85278:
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

__attribute__((alias("__imp__sub_82F85290"))) PPC_WEAK_FUNC(sub_82F85290);
PPC_FUNC_IMPL(__imp__sub_82F85290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85298;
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
	ctx.lr = 0x82F852AC;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f852c8
	if (cr0.eq) goto loc_82F852C8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// ori r4,r4,291
	ctx.r4.u64 = ctx.r4.u64 | 291;
	// bl 0x82f8d168
	ctx.lr = 0x82F852C4;
	sub_82F8D168(ctx, base);
	// b 0x82f852d0
	goto loc_82F852D0;
loc_82F852C8:
	// stw r30,4228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4228, ctx.r30.u32);
	// stw r29,4232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4232, ctx.r29.u32);
loc_82F852D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F852D8"))) PPC_WEAK_FUNC(sub_82F852D8);
PPC_FUNC_IMPL(__imp__sub_82F852D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F852E0;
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F852F8;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f85314
	if (cr0.eq) goto loc_82F85314;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,297
	ctx.r4.u64 = ctx.r4.u64 | 297;
	// bl 0x82f8d168
	ctx.lr = 0x82F85310;
	sub_82F8D168(ctx, base);
	// b 0x82f85338
	goto loc_82F85338;
loc_82F85314:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stw r30,4252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4252, ctx.r30.u32);
	// stw r29,4256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4256, ctx.r29.u32);
	// beq cr6,0x82f8532c
	if (cr6.eq) goto loc_82F8532C;
	// stw r28,4236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4236, ctx.r28.u32);
	// b 0x82f85334
	goto loc_82F85334;
loc_82F8532C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4236, ctx.r11.u32);
loc_82F85334:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F85338:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85340"))) PPC_WEAK_FUNC(sub_82F85340);
PPC_FUNC_IMPL(__imp__sub_82F85340) {
	PPC_FUNC_PROLOGUE();
	// addi r11,r5,876
	ctx.r11.s64 = ctx.r5.s64 + 876;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r4,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85350"))) PPC_WEAK_FUNC(sub_82F85350);
PPC_FUNC_IMPL(__imp__sub_82F85350) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r8,-1168
	ctx.r8.s64 = ctx.r8.s64 + -1168;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f853b8
	if (!cr6.eq) goto loc_82F853B8;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,545
	ctx.r4.u64 = ctx.r4.u64 | 545;
	// bl 0x82f8d168
	ctx.lr = 0x82F853A4;
	sub_82F8D168(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82f853ec
	goto loc_82F853EC;
loc_82F853B8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r7,4
	ctx.r7.s64 = 4;
	// beq cr6,0x82f853c8
	if (cr6.eq) goto loc_82F853C8;
	// li r7,10
	ctx.r7.s64 = 10;
loc_82F853C8:
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r9,-1208
	ctx.r10.s64 = ctx.r9.s64 + -1208;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bctrl 
	ctx.lr = 0x82F853EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F853EC:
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

__attribute__((alias("__imp__sub_82F85404"))) PPC_WEAK_FUNC(sub_82F85404);
PPC_FUNC_IMPL(__imp__sub_82F85404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85408"))) PPC_WEAK_FUNC(sub_82F85408);
PPC_FUNC_IMPL(__imp__sub_82F85408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// li r30,1000
	ctx.r30.s64 = 1000;
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r9,16(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,20(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r3,r3,r7
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r7.s32);
	// lwz r7,24(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// lha r4,30(r4)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 30));
	// divw r10,r30,r31
	ctx.r10.s32 = PPCDivide(ctx.r30.s32, ctx.r31.s32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// srawi r8,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 1;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r11,r3
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r3.s32);
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mullw r10,r4,r8
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r3,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r3.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85480"))) PPC_WEAK_FUNC(sub_82F85480);
PPC_FUNC_IMPL(__imp__sub_82F85480) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85488;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,24000
	ctx.r3.s64 = 24000;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82f85408
	ctx.lr = 0x82F854A0;
	sub_82F85408(ctx, base);
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F854B0"))) PPC_WEAK_FUNC(sub_82F854B0);
PPC_FUNC_IMPL(__imp__sub_82F854B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F854B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,30000
	ctx.r3.s64 = 30000;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82f85408
	ctx.lr = 0x82F854D0;
	sub_82F85408(ctx, base);
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F854E0"))) PPC_WEAK_FUNC(sub_82F854E0);
PPC_FUNC_IMPL(__imp__sub_82F854E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F854E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,0
	ctx.r3.s64 = 0;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// ori r3,r3,60000
	ctx.r3.u64 = ctx.r3.u64 | 60000;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82f85408
	ctx.lr = 0x82F85504;
	sub_82F85408(ctx, base);
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85514"))) PPC_WEAK_FUNC(sub_82F85514);
PPC_FUNC_IMPL(__imp__sub_82F85514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85518"))) PPC_WEAK_FUNC(sub_82F85518);
PPC_FUNC_IMPL(__imp__sub_82F85518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85520;
	__savegprlr_29(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r31,10
	ctx.r31.s64 = 10;
	// ori r30,r11,43146
	ctx.r30.u64 = ctx.r11.u64 | 43146;
	// lwz r29,12(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mulli r11,r10,12
	ctx.r11.s64 = ctx.r10.s64 * 12;
	// lwz r8,24(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lha r4,30(r4)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 30));
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mulli r11,r29,719
	ctx.r11.s64 = ctx.r29.s64 * 719;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r11,r29,r31
	ctx.r11.s32 = PPCDivide(ctx.r29.s32, ctx.r31.s32);
	// li r31,1000
	ctx.r31.s64 = 1000;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r9,r31,r7
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r7.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r31,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r9.s32 >> 1;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addze r10,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// mullw r10,r4,r10
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divw r10,r3,r7
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, ctx.r7.s32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8559C"))) PPC_WEAK_FUNC(sub_82F8559C);
PPC_FUNC_IMPL(__imp__sub_82F8559C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F855A0"))) PPC_WEAK_FUNC(sub_82F855A0);
PPC_FUNC_IMPL(__imp__sub_82F855A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F855A8;
	__savegprlr_29(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r31,10
	ctx.r31.s64 = 10;
	// ori r30,r11,53946
	ctx.r30.u64 = ctx.r11.u64 | 53946;
	// lwz r29,12(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mulli r11,r10,15
	ctx.r11.s64 = ctx.r10.s64 * 15;
	// lwz r8,24(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lha r4,30(r4)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 30));
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mulli r11,r29,899
	ctx.r11.s64 = ctx.r29.s64 * 899;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r11,r29,r31
	ctx.r11.s32 = PPCDivide(ctx.r29.s32, ctx.r31.s32);
	// li r31,1000
	ctx.r31.s64 = 1000;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r9,r31,r7
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r7.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r31,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r9.s32 >> 1;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addze r10,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// mullw r10,r4,r10
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divw r10,r3,r7
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, ctx.r7.s32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85624"))) PPC_WEAK_FUNC(sub_82F85624);
PPC_FUNC_IMPL(__imp__sub_82F85624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85628"))) PPC_WEAK_FUNC(sub_82F85628);
PPC_FUNC_IMPL(__imp__sub_82F85628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85630;
	__savegprlr_29(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r31,10
	ctx.r31.s64 = 10;
	// ori r30,r11,42410
	ctx.r30.u64 = ctx.r11.u64 | 42410;
	// lwz r29,12(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mulli r11,r10,30
	ctx.r11.s64 = ctx.r10.s64 * 30;
	// lwz r8,24(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lha r4,30(r4)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 30));
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mulli r11,r29,1799
	ctx.r11.s64 = ctx.r29.s64 * 1799;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r11,r29,r31
	ctx.r11.s32 = PPCDivide(ctx.r29.s32, ctx.r31.s32);
	// li r31,1000
	ctx.r31.s64 = 1000;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r9,r31,r7
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r7.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r31,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r9.s32 >> 1;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addze r10,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// mullw r10,r4,r10
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divw r10,r3,r7
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, ctx.r7.s32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F856AC"))) PPC_WEAK_FUNC(sub_82F856AC);
PPC_FUNC_IMPL(__imp__sub_82F856AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F856B0"))) PPC_WEAK_FUNC(sub_82F856B0);
PPC_FUNC_IMPL(__imp__sub_82F856B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F856B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// addi r29,r3,3504
	ctx.r29.s64 = ctx.r3.s64 + 3504;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x82f90f50
	ctx.lr = 0x82F856D4;
	sub_82F90F50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F856E0;
	sub_82F8CFB8(ctx, base);
	// lwz r11,4180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4180);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,4180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4180, ctx.r11.u32);
	// lwz r11,4220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4220);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,4220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4220, ctx.r11.u32);
	// bl 0x82f8cfc8
	ctx.lr = 0x82F85700;
	sub_82F8CFC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85708"))) PPC_WEAK_FUNC(sub_82F85708);
PPC_FUNC_IMPL(__imp__sub_82F85708) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85710;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4248(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4248);
	// addi r30,r31,3504
	ctx.r30.s64 = ctx.r31.s64 + 3504;
	// bl 0x82f90f50
	ctx.lr = 0x82F85724;
	sub_82F90F50(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F85730;
	sub_82F8CFB8(ctx, base);
	// lwz r11,4244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4244);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,4244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4244, ctx.r11.u32);
	// bl 0x82f8cfc8
	ctx.lr = 0x82F85744;
	sub_82F8CFC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8574C"))) PPC_WEAK_FUNC(sub_82F8574C);
PPC_FUNC_IMPL(__imp__sub_82F8574C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85750"))) PPC_WEAK_FUNC(sub_82F85750);
PPC_FUNC_IMPL(__imp__sub_82F85750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2376(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2376);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f8576c
	if (!cr6.eq) goto loc_82F8576C;
	// li r10,29970
	ctx.r10.s64 = 29970;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82F8576C:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-1208
	ctx.r10.s64 = ctx.r10.s64 + -1208;
	// li r9,1000
	ctx.r9.s64 = 1000;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8578C"))) PPC_WEAK_FUNC(sub_82F8578C);
PPC_FUNC_IMPL(__imp__sub_82F8578C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85790"))) PPC_WEAK_FUNC(sub_82F85790);
PPC_FUNC_IMPL(__imp__sub_82F85790) {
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
	// li r11,-1
	ctx.r11.s64 = -1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F857B8;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f857d4
	if (cr0.eq) goto loc_82F857D4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,283
	ctx.r4.u64 = ctx.r4.u64 | 283;
	// bl 0x82f8d168
	ctx.lr = 0x82F857D0;
	sub_82F8D168(ctx, base);
	// b 0x82f85814
	goto loc_82F85814;
loc_82F857D4:
	// lwz r11,2376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2376);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f85810
	if (cr6.eq) goto loc_82F85810;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-1208
	ctx.r10.s64 = ctx.r10.s64 + -1208;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f85810
	if (cr6.eq) goto loc_82F85810;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f85810
	if (cr6.eq) goto loc_82F85810;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F85810:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F85814:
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

__attribute__((alias("__imp__sub_82F8582C"))) PPC_WEAK_FUNC(sub_82F8582C);
PPC_FUNC_IMPL(__imp__sub_82F8582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85830"))) PPC_WEAK_FUNC(sub_82F85830);
PPC_FUNC_IMPL(__imp__sub_82F85830) {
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
	// lwz r9,4220(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4220);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// addi r11,r3,3504
	ctx.r11.s64 = ctx.r3.s64 + 3504;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge cr6,0x82f85870
	if (!cr6.lt) goto loc_82F85870;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,716(r11)
	PPC_STORE_U32(ctx.r11.u32 + 716, ctx.r10.u32);
	// stw r9,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r9.u32);
	// b 0x82f85894
	goto loc_82F85894;
loc_82F85870:
	// lis r9,-31863
	ctx.r9.s64 = -2088173568;
	// lwz r5,716(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 716);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r11,r9,-21664
	ctx.r11.s64 = ctx.r9.s64 + -21664;
	// lwz r6,424(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x82f90d50
	ctx.lr = 0x82F85888;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F85894:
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

__attribute__((alias("__imp__sub_82F858A8"))) PPC_WEAK_FUNC(sub_82F858A8);
PPC_FUNC_IMPL(__imp__sub_82F858A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82F858B0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2796(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2796);
	// li r10,10000
	ctx.r10.s64 = 10000;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mullw r11,r11,r7
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// divw r28,r11,r10
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// add r5,r28,r26
	ctx.r5.u64 = ctx.r28.u64 + ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// addi r29,r25,3504
	ctx.r29.s64 = ctx.r25.s64 + 3504;
	// bl 0x82f90d50
	ctx.lr = 0x82F858F4;
	sub_82F90D50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8598c
	if (cr0.eq) goto loc_82F8598C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// subf r5,r28,r26
	ctx.r5.s64 = ctx.r26.s64 - ctx.r28.s64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F85910;
	sub_82F90D50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8594c
	if (cr0.eq) goto loc_82F8594C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// lwz r11,712(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 712);
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// beq cr6,0x82f85a18
	if (cr6.eq) goto loc_82F85A18;
	// lwz r11,704(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 704);
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// beq cr6,0x82f85a18
	if (cr6.eq) goto loc_82F85A18;
loc_82F85938:
	// lwz r11,700(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 700);
	// stw r31,704(r29)
	PPC_STORE_U32(ctx.r29.u32 + 704, ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,700(r29)
	PPC_STORE_U32(ctx.r29.u32 + 700, ctx.r11.u32);
	// b 0x82f85a18
	goto loc_82F85A18;
loc_82F8594C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82f85038
	ctx.lr = 0x82F85954;
	sub_82F85038(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f85998
	if (!cr0.eq) goto loc_82F85998;
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// add r5,r11,r26
	ctx.r5.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F85978;
	sub_82F90D50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8598c
	if (cr0.eq) goto loc_82F8598C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// b 0x82f85938
	goto loc_82F85938;
loc_82F8598C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// b 0x82f85a18
	goto loc_82F85A18;
loc_82F85998:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// cmplwi cr6,r11,59940
	cr6.compare<uint32_t>(ctx.r11.u32, 59940, xer);
	// bne cr6,0x82f859cc
	if (!cr6.eq) goto loc_82F859CC;
	// lwz r11,2376(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 2376);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82f859cc
	if (cr6.gt) goto loc_82F859CC;
	// lwz r11,680(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 680);
	// lwz r10,684(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 684);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82f859d0
	if (cr6.eq) goto loc_82F859D0;
loc_82F859CC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82F859D0:
	// lwz r10,700(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 700);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82f859e4
	if (cr6.gt) goto loc_82F859E4;
	// lwz r11,708(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 708);
	// b 0x82f85a00
	goto loc_82F85A00;
loc_82F859E4:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F859F8;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F85A00:
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,700(r29)
	PPC_STORE_U32(ctx.r29.u32 + 700, ctx.r11.u32);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// stw r11,708(r29)
	PPC_STORE_U32(ctx.r29.u32 + 708, ctx.r11.u32);
	// stw r31,712(r29)
	PPC_STORE_U32(ctx.r29.u32 + 712, ctx.r31.u32);
loc_82F85A18:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85A20"))) PPC_WEAK_FUNC(sub_82F85A20);
PPC_FUNC_IMPL(__imp__sub_82F85A20) {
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
	// lwz r11,2424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2424);
	// lwz r8,4136(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4136);
	// lwz r9,4140(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4140);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f85a48
	if (!cr6.eq) goto loc_82F85A48;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f85a90
	goto loc_82F85A90;
loc_82F85A48:
	// cmpwi cr6,r8,-5
	cr6.compare<int32_t>(ctx.r8.s32, -5, xer);
	// bne cr6,0x82f85a58
	if (!cr6.eq) goto loc_82F85A58;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f85a90
	goto loc_82F85A90;
loc_82F85A58:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82f851d0
	ctx.lr = 0x82F85A64;
	sub_82F851D0(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mulli r10,r9,2000
	ctx.r10.s64 = ctx.r9.s64 * 2000;
	// ori r11,r11,59940
	ctx.r11.u64 = ctx.r11.u64 | 59940;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f90d50
	ctx.lr = 0x82F85A88;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F85A90:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85AA0"))) PPC_WEAK_FUNC(sub_82F85AA0);
PPC_FUNC_IMPL(__imp__sub_82F85AA0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,4184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4184, ctx.r4.u32);
	// stw r5,4188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4188, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85AAC"))) PPC_WEAK_FUNC(sub_82F85AAC);
PPC_FUNC_IMPL(__imp__sub_82F85AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85AB0"))) PPC_WEAK_FUNC(sub_82F85AB0);
PPC_FUNC_IMPL(__imp__sub_82F85AB0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4184);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r11,4188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4188);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85AC4"))) PPC_WEAK_FUNC(sub_82F85AC4);
PPC_FUNC_IMPL(__imp__sub_82F85AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85AC8"))) PPC_WEAK_FUNC(sub_82F85AC8);
PPC_FUNC_IMPL(__imp__sub_82F85AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85AD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F85AE4;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f85b00
	if (cr0.eq) goto loc_82F85B00;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,299
	ctx.r4.u64 = ctx.r4.u64 | 299;
	// bl 0x82f8d168
	ctx.lr = 0x82F85AFC;
	sub_82F8D168(ctx, base);
	// b 0x82f85b2c
	goto loc_82F85B2C;
loc_82F85B00:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F85B08;
	sub_82F8CFB8(ctx, base);
	// stw r29,5024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5024, ctx.r29.u32);
	// stw r30,5028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5028, ctx.r30.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f85b20
	if (cr6.eq) goto loc_82F85B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,5036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5036, ctx.r11.u32);
loc_82F85B20:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F85B28;
	sub_82F8CFC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F85B2C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85B34"))) PPC_WEAK_FUNC(sub_82F85B34);
PPC_FUNC_IMPL(__imp__sub_82F85B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85B38"))) PPC_WEAK_FUNC(sub_82F85B38);
PPC_FUNC_IMPL(__imp__sub_82F85B38) {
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
	// lwz r11,5028(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5028);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f85bb4
	if (cr6.eq) goto loc_82F85BB4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F85B64;
	sub_82F8CFB8(ctx, base);
	// lwz r11,5036(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5036);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f85b7c
	if (!cr6.eq) goto loc_82F85B7C;
	// stw r30,5036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5036, ctx.r30.u32);
	// stw r30,5032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5032, ctx.r30.u32);
loc_82F85B7C:
	// lwz r9,5036(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5036);
	// lwz r10,5024(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5024);
	// lwz r8,5028(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5028);
	// lwz r11,5032(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5032);
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// mullw r9,r11,r8
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f85ba8
	if (cr6.gt) goto loc_82F85BA8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,5032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5032, ctx.r11.u32);
loc_82F85BA8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F85BB0;
	sub_82F8CFC8(ctx, base);
	// b 0x82f85bb8
	goto loc_82F85BB8;
loc_82F85BB4:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82F85BB8:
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

__attribute__((alias("__imp__sub_82F85BD4"))) PPC_WEAK_FUNC(sub_82F85BD4);
PPC_FUNC_IMPL(__imp__sub_82F85BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85BD8"))) PPC_WEAK_FUNC(sub_82F85BD8);
PPC_FUNC_IMPL(__imp__sub_82F85BD8) {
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
	// lwz r11,5028(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5028);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f85c34
	if (cr6.eq) goto loc_82F85C34;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F85C00;
	sub_82F8CFB8(ctx, base);
	// lwz r11,5036(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5036);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f85c2c
	if (cr6.eq) goto loc_82F85C2C;
	// lwz r10,5028(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5028);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5036, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f85c2c
	if (cr6.lt) goto loc_82F85C2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,5036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5036, ctx.r11.u32);
	// stw r11,5032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5032, ctx.r11.u32);
loc_82F85C2C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F85C34;
	sub_82F8CFC8(ctx, base);
loc_82F85C34:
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

__attribute__((alias("__imp__sub_82F85C48"))) PPC_WEAK_FUNC(sub_82F85C48);
PPC_FUNC_IMPL(__imp__sub_82F85C48) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// addi r11,r10,-21664
	ctx.r11.s64 = ctx.r10.s64 + -21664;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwa r11,420(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 420));
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f13,20764(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20764);
	ctx.f13.f64 = double(temp.f32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85cb8
	if (!cr6.lt) goto loc_82F85CB8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f13,19276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// lfs f0,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r4
	PPC_STORE_U32(ctx.r4.u32, ctx.f0.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// blr 
	return;
loc_82F85CB8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f13,-15868(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15868);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85cd4
	if (!cr6.lt) goto loc_82F85CD4;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82f85d78
	goto loc_82F85D78;
loc_82F85CD4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f13,-8456(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8456);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85cf4
	if (!cr6.lt) goto loc_82F85CF4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82F85CF4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,17376(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17376);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85d10
	if (!cr6.lt) goto loc_82F85D10;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82f85d78
	goto loc_82F85D78;
loc_82F85D10:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f13,7340(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7340);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85d28
	if (!cr6.lt) goto loc_82F85D28;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82f85d74
	goto loc_82F85D74;
loc_82F85D28:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,-1092(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -1092);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85d44
	if (!cr6.lt) goto loc_82F85D44;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82f85d78
	goto loc_82F85D78;
loc_82F85D44:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,-1096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -1096);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85d60
	if (!cr6.lt) goto loc_82F85D60;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82f85d78
	goto loc_82F85D78;
loc_82F85D60:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f13,7324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7324);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82f85d84
	if (!cr6.lt) goto loc_82F85D84;
	// li r10,3
	ctx.r10.s64 = 3;
loc_82F85D74:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82F85D78:
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82F85D84:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lfs f13,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,0,r5
	PPC_STORE_U32(ctx.r5.u32, ctx.f0.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85DA4"))) PPC_WEAK_FUNC(sub_82F85DA4);
PPC_FUNC_IMPL(__imp__sub_82F85DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85DA8"))) PPC_WEAK_FUNC(sub_82F85DA8);
PPC_FUNC_IMPL(__imp__sub_82F85DA8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,5040(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5040, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85DB0"))) PPC_WEAK_FUNC(sub_82F85DB0);
PPC_FUNC_IMPL(__imp__sub_82F85DB0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F85DD4;
	sub_82F82E68(ctx, base);
	// lwz r11,5040(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5040);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82f85de8
	if (!cr6.eq) goto loc_82F85DE8;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// b 0x82f85e00
	goto loc_82F85E00;
loc_82F85DE8:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f85dfc
	if (cr6.eq) goto loc_82F85DFC;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f85dfc
	if (!cr6.lt) goto loc_82F85DFC;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82F85DFC:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F85E00:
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

__attribute__((alias("__imp__sub_82F85E18"))) PPC_WEAK_FUNC(sub_82F85E18);
PPC_FUNC_IMPL(__imp__sub_82F85E18) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bl 0x82f84f48
	ctx.lr = 0x82F85E38;
	sub_82F84F48(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r4.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85E54"))) PPC_WEAK_FUNC(sub_82F85E54);
PPC_FUNC_IMPL(__imp__sub_82F85E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85E58"))) PPC_WEAK_FUNC(sub_82F85E58);
PPC_FUNC_IMPL(__imp__sub_82F85E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F85E60;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r10,4184(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4184);
	// lwz r9,4188(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4188);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// addi r31,r3,3504
	ctx.r31.s64 = ctx.r3.s64 + 3504;
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divw r29,r11,r9
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// bl 0x82f85038
	ctx.lr = 0x82F85E8C;
	sub_82F85038(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f85ea8
	if (cr0.eq) goto loc_82F85EA8;
	// lwz r11,676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 676);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 676, ctx.r11.u32);
	// bl 0x82f85bd8
	ctx.lr = 0x82F85EA8;
	sub_82F85BD8(ctx, base);
loc_82F85EA8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f85068
	ctx.lr = 0x82F85EB4;
	sub_82F85068(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f85ec8
	if (cr0.eq) goto loc_82F85EC8;
	// lwz r11,716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 716);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r11.u32);
loc_82F85EC8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85ED0"))) PPC_WEAK_FUNC(sub_82F85ED0);
PPC_FUNC_IMPL(__imp__sub_82F85ED0) {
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
	// bl 0x82f85140
	ctx.lr = 0x82F85EE8;
	sub_82F85140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f85f08
	if (cr0.eq) goto loc_82F85F08;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,546
	ctx.r4.u64 = ctx.r4.u64 | 546;
	// bl 0x82f8d168
	ctx.lr = 0x82F85F00;
	sub_82F8D168(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f85f0c
	goto loc_82F85F0C;
loc_82F85F08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F85F0C:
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

__attribute__((alias("__imp__sub_82F85F20"))) PPC_WEAK_FUNC(sub_82F85F20);
PPC_FUNC_IMPL(__imp__sub_82F85F20) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f851d0
	sub_82F851D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F85F24"))) PPC_WEAK_FUNC(sub_82F85F24);
PPC_FUNC_IMPL(__imp__sub_82F85F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85F28"))) PPC_WEAK_FUNC(sub_82F85F28);
PPC_FUNC_IMPL(__imp__sub_82F85F28) {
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
	// bl 0x82f851f0
	ctx.lr = 0x82F85F38;
	sub_82F851F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f85f54
	if (cr0.eq) goto loc_82F85F54;
	// li r11,-2
	ctx.r11.s64 = -2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
loc_82F85F54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85F64"))) PPC_WEAK_FUNC(sub_82F85F64);
PPC_FUNC_IMPL(__imp__sub_82F85F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85F68"))) PPC_WEAK_FUNC(sub_82F85F68);
PPC_FUNC_IMPL(__imp__sub_82F85F68) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// bl 0x82f851f0
	ctx.lr = 0x82F85F7C;
	sub_82F851F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f85fa0
	if (cr0.eq) goto loc_82F85FA0;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r10,4180(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4180);
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
loc_82F85FA0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F85FB0"))) PPC_WEAK_FUNC(sub_82F85FB0);
PPC_FUNC_IMPL(__imp__sub_82F85FB0) {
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
	// bl 0x82f851f0
	ctx.lr = 0x82F85FC0;
	sub_82F851F0(ctx, base);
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

__attribute__((alias("__imp__sub_82F85FD4"))) PPC_WEAK_FUNC(sub_82F85FD4);
PPC_FUNC_IMPL(__imp__sub_82F85FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F85FD8"))) PPC_WEAK_FUNC(sub_82F85FD8);
PPC_FUNC_IMPL(__imp__sub_82F85FD8) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// bl 0x82f851f0
	ctx.lr = 0x82F85FEC;
	sub_82F851F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86024
	if (cr0.eq) goto loc_82F86024;
	// lwz r11,4228(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f86018
	if (!cr6.eq) goto loc_82F86018;
	// li r11,-2
	ctx.r11.s64 = -2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// b 0x82f86024
	goto loc_82F86024;
loc_82F86018:
	// lwz r3,4232(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4232);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F86024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F86024:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F86034"))) PPC_WEAK_FUNC(sub_82F86034);
PPC_FUNC_IMPL(__imp__sub_82F86034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86038"))) PPC_WEAK_FUNC(sub_82F86038);
PPC_FUNC_IMPL(__imp__sub_82F86038) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F86040;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82f851f0
	ctx.lr = 0x82F86054;
	sub_82F851F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86100
	if (cr0.eq) goto loc_82F86100;
	// lwz r11,4236(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4236);
	// addi r31,r30,3504
	ctx.r31.s64 = ctx.r30.s64 + 3504;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f86084
	if (!cr6.eq) goto loc_82F86084;
	// li r11,-2
	ctx.r11.s64 = -2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// b 0x82f86100
	goto loc_82F86100;
loc_82F86084:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r3,752(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F86098;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f85038
	ctx.lr = 0x82F860A4;
	sub_82F85038(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f860e0
	if (cr0.eq) goto loc_82F860E0;
	// lwz r11,736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// cmpwi cr6,r11,-5
	cr6.compare<int32_t>(ctx.r11.s32, -5, xer);
	// beq cr6,0x82f860e0
	if (cr6.eq) goto loc_82F860E0;
	// lwz r11,736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// subf. r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82f860d4
	if (!cr0.lt) goto loc_82F860D4;
	// lwz r10,748(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82F860D4:
	// lwz r10,740(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r11.u32);
loc_82F860E0:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// stw r9,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r9.u32);
	// stw r11,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r11.u32);
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_82F86100:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86108"))) PPC_WEAK_FUNC(sub_82F86108);
PPC_FUNC_IMPL(__imp__sub_82F86108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86110;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x82f86150
	if (!cr6.eq) goto loc_82F86150;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82f85750
	ctx.lr = 0x82F8612C;
	sub_82F85750(ctx, base);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f856b0
	ctx.lr = 0x82F86140;
	sub_82F856B0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85708
	ctx.lr = 0x82F86150;
	sub_82F85708(ctx, base);
loc_82F86150:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86158"))) PPC_WEAK_FUNC(sub_82F86158);
PPC_FUNC_IMPL(__imp__sub_82F86158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86160;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2672);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f86188
	if (!cr6.eq) goto loc_82F86188;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82f86218
	goto loc_82F86218;
loc_82F86188:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82f851d0
	ctx.lr = 0x82F86198;
	sub_82F851D0(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82f861bc
	if (!cr6.eq) goto loc_82F861BC;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82f85830
	ctx.lr = 0x82F861B8;
	sub_82F85830(ctx, base);
	// b 0x82f8621c
	goto loc_82F8621C;
loc_82F861BC:
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// lwz r10,2672(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2672);
	// mullw r8,r6,r7
	ctx.r8.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,-21664
	ctx.r11.s64 = ctx.r11.s64 + -21664;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// add r5,r11,r7
	ctx.r5.u64 = ctx.r11.u64 + ctx.r7.u64;
	// beq cr6,0x82f86204
	if (cr6.eq) goto loc_82F86204;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82f858a8
	ctx.lr = 0x82F86200;
	sub_82F858A8(ctx, base);
	// b 0x82f8621c
	goto loc_82F8621C;
loc_82F86204:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f90d50
	ctx.lr = 0x82F86210;
	sub_82F90D50(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F86218:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F8621C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86224"))) PPC_WEAK_FUNC(sub_82F86224);
PPC_FUNC_IMPL(__imp__sub_82F86224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86228"))) PPC_WEAK_FUNC(sub_82F86228);
PPC_FUNC_IMPL(__imp__sub_82F86228) {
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
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,24360
	ctx.r4.s64 = ctx.r11.s64 + 24360;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f85340
	ctx.lr = 0x82F8624C;
	sub_82F85340(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,24424
	ctx.r4.s64 = ctx.r11.s64 + 24424;
	// bl 0x82f85340
	ctx.lr = 0x82F8625C;
	sub_82F85340(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f85340
	ctx.lr = 0x82F86268;
	sub_82F85340(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,24496
	ctx.r4.s64 = ctx.r11.s64 + 24496;
	// bl 0x82f85340
	ctx.lr = 0x82F86278;
	sub_82F85340(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,24536
	ctx.r4.s64 = ctx.r11.s64 + 24536;
	// bl 0x82f85340
	ctx.lr = 0x82F86288;
	sub_82F85340(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r11,24632
	ctx.r4.s64 = ctx.r11.s64 + 24632;
	// bl 0x82f85340
	ctx.lr = 0x82F86298;
	sub_82F85340(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r3,r9,28
	ctx.r3.s64 = ctx.r9.s64 + 28;
	// stw r8,24(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24, ctx.r8.u32);
	// bl 0x82f84f48
	ctx.lr = 0x82F862A8;
	sub_82F84F48(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r9,192
	ctx.r3.s64 = ctx.r9.s64 + 192;
	// bl 0x82f85e18
	ctx.lr = 0x82F862B4;
	sub_82F85E18(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// addi r3,r9,60
	ctx.r3.s64 = ctx.r9.s64 + 60;
	// ori r7,r11,65535
	ctx.r7.u64 = ctx.r11.u64 | 65535;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x82f85e18
	ctx.lr = 0x82F862C8;
	sub_82F85E18(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r9,104
	ctx.r3.s64 = ctx.r9.s64 + 104;
	// bl 0x82f85e18
	ctx.lr = 0x82F862D4;
	sub_82F85E18(ctx, base);
	// addi r3,r9,148
	ctx.r3.s64 = ctx.r9.s64 + 148;
	// bl 0x82f85e18
	ctx.lr = 0x82F862DC;
	sub_82F85E18(ctx, base);
	// addi r3,r9,236
	ctx.r3.s64 = ctx.r9.s64 + 236;
	// bl 0x82f85e18
	ctx.lr = 0x82F862E4;
	sub_82F85E18(ctx, base);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// addi r3,r9,280
	ctx.r3.s64 = ctx.r9.s64 + 280;
	// bl 0x82f85e18
	ctx.lr = 0x82F862F0;
	sub_82F85E18(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r8,344(r9)
	PPC_STORE_U32(ctx.r9.u32 + 344, ctx.r8.u32);
	// addi r6,r9,356
	ctx.r6.s64 = ctx.r9.s64 + 356;
	// stw r8,348(r9)
	PPC_STORE_U32(ctx.r9.u32 + 348, ctx.r8.u32);
	// stw r8,352(r9)
	PPC_STORE_U32(ctx.r9.u32 + 352, ctx.r8.u32);
	// std r10,328(r9)
	PPC_STORE_U64(ctx.r9.u32 + 328, ctx.r10.u64);
	// addi r6,r6,-4
	ctx.r6.s64 = ctx.r6.s64 + -4;
	// std r10,336(r9)
	PPC_STORE_U64(ctx.r9.u32 + 336, ctx.r10.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F86318:
	// stwu r8,4(r6)
	ea = 4 + ctx.r6.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r6.u32 = ea;
	// bdnz 0x82f86318
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F86318;
	// li r6,32
	ctx.r6.s64 = 32;
	// stw r8,488(r9)
	PPC_STORE_U32(ctx.r9.u32 + 488, ctx.r8.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r8,492(r9)
	PPC_STORE_U32(ctx.r9.u32 + 492, ctx.r8.u32);
	// addi r5,r9,504
	ctx.r5.s64 = ctx.r9.s64 + 504;
	// stw r8,496(r9)
	PPC_STORE_U32(ctx.r9.u32 + 496, ctx.r8.u32);
	// stw r8,500(r9)
	PPC_STORE_U32(ctx.r9.u32 + 500, ctx.r8.u32);
	// stw r11,484(r9)
	PPC_STORE_U32(ctx.r9.u32 + 484, ctx.r11.u32);
	// addi r5,r5,-4
	ctx.r5.s64 = ctx.r5.s64 + -4;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_82F86348:
	// stwu r8,4(r5)
	ea = 4 + ctx.r5.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r5.u32 = ea;
	// bdnz 0x82f86348
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F86348;
	// stw r8,676(r9)
	PPC_STORE_U32(ctx.r9.u32 + 676, ctx.r8.u32);
	// li r6,-5
	ctx.r6.s64 = -5;
	// stw r10,716(r9)
	PPC_STORE_U32(ctx.r9.u32 + 716, ctx.r10.u32);
	// li r5,100
	ctx.r5.s64 = 100;
	// stw r7,660(r9)
	PPC_STORE_U32(ctx.r9.u32 + 660, ctx.r7.u32);
	// stw r7,668(r9)
	PPC_STORE_U32(ctx.r9.u32 + 668, ctx.r7.u32);
	// stw r6,632(r9)
	PPC_STORE_U32(ctx.r9.u32 + 632, ctx.r6.u32);
	// stw r11,636(r9)
	PPC_STORE_U32(ctx.r9.u32 + 636, ctx.r11.u32);
	// stw r6,640(r9)
	PPC_STORE_U32(ctx.r9.u32 + 640, ctx.r6.u32);
	// stw r11,644(r9)
	PPC_STORE_U32(ctx.r9.u32 + 644, ctx.r11.u32);
	// stw r10,648(r9)
	PPC_STORE_U32(ctx.r9.u32 + 648, ctx.r10.u32);
	// stw r11,652(r9)
	PPC_STORE_U32(ctx.r9.u32 + 652, ctx.r11.u32);
	// stw r6,656(r9)
	PPC_STORE_U32(ctx.r9.u32 + 656, ctx.r6.u32);
	// stw r8,664(r9)
	PPC_STORE_U32(ctx.r9.u32 + 664, ctx.r8.u32);
	// stw r8,672(r9)
	PPC_STORE_U32(ctx.r9.u32 + 672, ctx.r8.u32);
	// stw r11,680(r9)
	PPC_STORE_U32(ctx.r9.u32 + 680, ctx.r11.u32);
	// stw r11,684(r9)
	PPC_STORE_U32(ctx.r9.u32 + 684, ctx.r11.u32);
	// stw r8,688(r9)
	PPC_STORE_U32(ctx.r9.u32 + 688, ctx.r8.u32);
	// stw r8,692(r9)
	PPC_STORE_U32(ctx.r9.u32 + 692, ctx.r8.u32);
	// stw r11,696(r9)
	PPC_STORE_U32(ctx.r9.u32 + 696, ctx.r11.u32);
	// stw r5,700(r9)
	PPC_STORE_U32(ctx.r9.u32 + 700, ctx.r5.u32);
	// stw r10,704(r9)
	PPC_STORE_U32(ctx.r9.u32 + 704, ctx.r10.u32);
	// lwz r7,676(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 676);
	// stw r6,736(r9)
	PPC_STORE_U32(ctx.r9.u32 + 736, ctx.r6.u32);
	// stw r8,740(r9)
	PPC_STORE_U32(ctx.r9.u32 + 740, ctx.r8.u32);
	// stw r11,744(r9)
	PPC_STORE_U32(ctx.r9.u32 + 744, ctx.r11.u32);
	// stw r8,708(r9)
	PPC_STORE_U32(ctx.r9.u32 + 708, ctx.r8.u32);
	// stw r10,712(r9)
	PPC_STORE_U32(ctx.r9.u32 + 712, ctx.r10.u32);
	// stw r7,720(r9)
	PPC_STORE_U32(ctx.r9.u32 + 720, ctx.r7.u32);
	// stw r8,732(r9)
	PPC_STORE_U32(ctx.r9.u32 + 732, ctx.r8.u32);
	// stw r10,748(r9)
	PPC_STORE_U32(ctx.r9.u32 + 748, ctx.r10.u32);
	// stw r8,752(r9)
	PPC_STORE_U32(ctx.r9.u32 + 752, ctx.r8.u32);
	// stw r8,1496(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1496, ctx.r8.u32);
	// stw r8,1500(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1500, ctx.r8.u32);
	// stw r8,1504(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1504, ctx.r8.u32);
	// stw r8,1508(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1508, ctx.r8.u32);
	// stw r8,1512(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1512, ctx.r8.u32);
	// stw r8,1516(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1516, ctx.r8.u32);
	// stw r8,1520(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1520, ctx.r8.u32);
	// stw r8,1524(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1524, ctx.r8.u32);
	// stw r8,1528(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1528, ctx.r8.u32);
	// stw r8,1532(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1532, ctx.r8.u32);
	// stw r10,1536(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1536, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F8640C"))) PPC_WEAK_FUNC(sub_82F8640C);
PPC_FUNC_IMPL(__imp__sub_82F8640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86410"))) PPC_WEAK_FUNC(sub_82F86410);
PPC_FUNC_IMPL(__imp__sub_82F86410) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// bl 0x82f85f20
	ctx.lr = 0x82F86434;
	sub_82F85F20(ctx, base);
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// beq cr6,0x82f86468
	if (cr6.eq) goto loc_82F86468;
	// lwz r11,3784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 3784);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f86468
	if (cr6.eq) goto loc_82F86468;
	// lwz r5,3824(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 3824);
	// lwz r3,3820(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 3820);
	// bl 0x82f90f50
	ctx.lr = 0x82F8645C;
	sub_82F90F50(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F86468:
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

__attribute__((alias("__imp__sub_82F86484"))) PPC_WEAK_FUNC(sub_82F86484);
PPC_FUNC_IMPL(__imp__sub_82F86484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86488"))) PPC_WEAK_FUNC(sub_82F86488);
PPC_FUNC_IMPL(__imp__sub_82F86488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86490;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f8cfb8
	ctx.lr = 0x82F864A8;
	sub_82F8CFB8(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F864B4;
	sub_82F82E68(ctx, base);
	// addi r11,r3,876
	ctx.r11.s64 = ctx.r3.s64 + 876;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f864d0
	if (!cr6.eq) goto loc_82F864D0;
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// addi r11,r11,24360
	ctx.r11.s64 = ctx.r11.s64 + 24360;
loc_82F864D0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82F864E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8cfc8
	ctx.lr = 0x82F864F0;
	sub_82F8CFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F864FC"))) PPC_WEAK_FUNC(sub_82F864FC);
PPC_FUNC_IMPL(__imp__sub_82F864FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86500"))) PPC_WEAK_FUNC(sub_82F86500);
PPC_FUNC_IMPL(__imp__sub_82F86500) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,3504
	ctx.r30.s64 = ctx.r3.s64 + 3504;
	// bl 0x82f86488
	ctx.lr = 0x82F86528;
	sub_82F86488(ctx, base);
	// lwz r11,4152(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4152);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f86548
	if (!cr6.eq) goto loc_82F86548;
	// lwz r11,652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 652);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82f865a4
	if (cr6.eq) goto loc_82F865A4;
loc_82F86548:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85090
	ctx.lr = 0x82F86554;
	sub_82F85090(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// stw r10,648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 648, ctx.r10.u32);
	// stw r9,652(r30)
	PPC_STORE_U32(ctx.r30.u32 + 652, ctx.r9.u32);
	// lwz r3,-20868(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f865a4
	if (cr6.eq) goto loc_82F865A4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,19136
	ctx.r11.s64 = ctx.r11.s64 + 19136;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F865A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F865A4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F865C4"))) PPC_WEAK_FUNC(sub_82F865C4);
PPC_FUNC_IMPL(__imp__sub_82F865C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F865C8"))) PPC_WEAK_FUNC(sub_82F865C8);
PPC_FUNC_IMPL(__imp__sub_82F865C8) {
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
	// lwz r11,2668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2668);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f865e8
	if (cr6.eq) goto loc_82F865E8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f865f8
	goto loc_82F865F8;
loc_82F865E8:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r7,2788(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2788);
	// bl 0x82f86158
	ctx.lr = 0x82F865F4;
	sub_82F86158(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82F865F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F86608"))) PPC_WEAK_FUNC(sub_82F86608);
PPC_FUNC_IMPL(__imp__sub_82F86608) {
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
	// bl 0x82f85e58
	ctx.lr = 0x82F86620;
	sub_82F85E58(ctx, base);
	// li r4,71
	ctx.r4.s64 = 71;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8662C;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f8663c
	if (!cr6.eq) goto loc_82F8663C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86500
	ctx.lr = 0x82F8663C;
	sub_82F86500(ctx, base);
loc_82F8663C:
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

__attribute__((alias("__imp__sub_82F86650"))) PPC_WEAK_FUNC(sub_82F86650);
PPC_FUNC_IMPL(__imp__sub_82F86650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86658;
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
	ctx.lr = 0x82F8666C;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86688
	if (cr0.eq) goto loc_82F86688;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,289
	ctx.r4.u64 = ctx.r4.u64 | 289;
	// bl 0x82f8d168
	ctx.lr = 0x82F86684;
	sub_82F8D168(ctx, base);
	// b 0x82f86698
	goto loc_82F86698;
loc_82F86688:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86410
	ctx.lr = 0x82F86698;
	sub_82F86410(ctx, base);
loc_82F86698:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F866A0"))) PPC_WEAK_FUNC(sub_82F866A0);
PPC_FUNC_IMPL(__imp__sub_82F866A0) {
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
	// bl 0x82f8ce68
	ctx.lr = 0x82F866B8;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f866d4
	if (cr0.eq) goto loc_82F866D4;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,298
	ctx.r4.u64 = ctx.r4.u64 | 298;
	// bl 0x82f8d168
	ctx.lr = 0x82F866D0;
	sub_82F8D168(ctx, base);
	// b 0x82f866f4
	goto loc_82F866F4;
loc_82F866D4:
	// li r4,71
	ctx.r4.s64 = 71;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F866E0;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f866f0
	if (cr6.eq) goto loc_82F866F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86500
	ctx.lr = 0x82F866F0;
	sub_82F86500(ctx, base);
loc_82F866F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F866F4:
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

__attribute__((alias("__imp__sub_82F86708"))) PPC_WEAK_FUNC(sub_82F86708);
PPC_FUNC_IMPL(__imp__sub_82F86708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82f86718
	if (!cr6.eq) goto loc_82F86718;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F86718:
	// lwz r5,24(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r4,20(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// b 0x82f865c8
	sub_82F865C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86724"))) PPC_WEAK_FUNC(sub_82F86724);
PPC_FUNC_IMPL(__imp__sub_82F86724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86728"))) PPC_WEAK_FUNC(sub_82F86728);
PPC_FUNC_IMPL(__imp__sub_82F86728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86730;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r31,r11,-21664
	ctx.r31.s64 = ctx.r11.s64 + -21664;
	// addi r30,r31,508
	ctx.r30.s64 = ctx.r31.s64 + 508;
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_82F8674C:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F86758;
	sub_82F8CE68(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f86768
	if (cr6.eq) goto loc_82F86768;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f86608
	ctx.lr = 0x82F86768;
	sub_82F86608(ctx, base);
loc_82F86768:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r31,540
	ctx.r11.s64 = ctx.r31.s64 + 540;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f8674c
	if (cr6.lt) goto loc_82F8674C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86780"))) PPC_WEAK_FUNC(sub_82F86780);
PPC_FUNC_IMPL(__imp__sub_82F86780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86788;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f867d8
	if (!cr6.eq) goto loc_82F867D8;
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-21664
	ctx.r30.s64 = ctx.r11.s64 + -21664;
	// addi r31,r30,508
	ctx.r31.s64 = ctx.r30.s64 + 508;
loc_82F867A4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f867c0
	if (cr6.eq) goto loc_82F867C0;
	// bl 0x82f866a0
	ctx.lr = 0x82F867B4;
	sub_82F866A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f867c0
	if (cr0.eq) goto loc_82F867C0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82F867C0:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r30,540
	ctx.r11.s64 = ctx.r30.s64 + 540;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f867a4
	if (cr6.lt) goto loc_82F867A4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82f867dc
	goto loc_82F867DC;
loc_82F867D8:
	// bl 0x82f866a0
	ctx.lr = 0x82F867DC;
	sub_82F866A0(ctx, base);
loc_82F867DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F867E4"))) PPC_WEAK_FUNC(sub_82F867E4);
PPC_FUNC_IMPL(__imp__sub_82F867E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F867E8"))) PPC_WEAK_FUNC(sub_82F867E8);
PPC_FUNC_IMPL(__imp__sub_82F867E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F867F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f86834
	if (cr6.eq) goto loc_82F86834;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F86810;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f8682c
	if (cr0.eq) goto loc_82F8682C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,385
	ctx.r4.u64 = ctx.r4.u64 | 385;
loc_82F86824:
	// bl 0x82f8d168
	ctx.lr = 0x82F86828;
	sub_82F8D168(ctx, base);
	// b 0x82f86868
	goto loc_82F86868;
loc_82F8682C:
	// lwz r11,8456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8456);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82F86834:
	// addi r11,r31,-5
	ctx.r11.s64 = ctx.r31.s64 + -5;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r29
	ctx.r5.u64 = ctx.r11.u64 & ctx.r29.u64;
	// bl 0x82f93b68
	ctx.lr = 0x82F8684C;
	sub_82F93B68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86864
	if (cr0.eq) goto loc_82F86864;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,3858
	ctx.r4.u64 = ctx.r4.u64 | 3858;
	// b 0x82f86824
	goto loc_82F86824;
loc_82F86864:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86868:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86870"))) PPC_WEAK_FUNC(sub_82F86870);
PPC_FUNC_IMPL(__imp__sub_82F86870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F86878;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82f86894
	if (!cr6.eq) goto loc_82F86894;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f868d8
	goto loc_82F868D8;
loc_82F86894:
	// rlwinm r29,r5,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(ctx.r29.u32, 16, xer);
	// ble cr6,0x82f868a4
	if (!cr6.gt) goto loc_82F868A4;
	// li r29,16
	ctx.r29.s64 = 16;
loc_82F868A4:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82f868d4
	if (!cr6.gt) goto loc_82F868D4;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
loc_82F868B4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f93bf0
	ctx.lr = 0x82F868C4;
	sub_82F93BF0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82f868b4
	if (cr6.lt) goto loc_82F868B4;
loc_82F868D4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82F868D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F868E0"))) PPC_WEAK_FUNC(sub_82F868E0);
PPC_FUNC_IMPL(__imp__sub_82F868E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F868E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8456(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82f8692c
	if (cr6.eq) goto loc_82F8692C;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82f8692c
	if (!cr6.gt) goto loc_82F8692C;
	// addi r30,r4,-4
	ctx.r30.s64 = ctx.r4.s64 + -4;
loc_82F86910:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzu r5,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r5.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f93b68
	ctx.lr = 0x82F86920;
	sub_82F93B68(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82f86910
	if (cr6.lt) goto loc_82F86910;
loc_82F8692C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86934"))) PPC_WEAK_FUNC(sub_82F86934);
PPC_FUNC_IMPL(__imp__sub_82F86934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86938"))) PPC_WEAK_FUNC(sub_82F86938);
PPC_FUNC_IMPL(__imp__sub_82F86938) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,8456(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r4,3492(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3492, ctx.r4.u32);
	// stw r6,3488(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3488, ctx.r6.u32);
	// stw r5,3484(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3484, ctx.r5.u32);
	// b 0x82f938e0
	sub_82F938E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86954"))) PPC_WEAK_FUNC(sub_82F86954);
PPC_FUNC_IMPL(__imp__sub_82F86954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86958"))) PPC_WEAK_FUNC(sub_82F86958);
PPC_FUNC_IMPL(__imp__sub_82F86958) {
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
	// bl 0x82f93aa0
	ctx.lr = 0x82F86968;
	sub_82F93AA0(ctx, base);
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

__attribute__((alias("__imp__sub_82F8697C"))) PPC_WEAK_FUNC(sub_82F8697C);
PPC_FUNC_IMPL(__imp__sub_82F8697C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86980"))) PPC_WEAK_FUNC(sub_82F86980);
PPC_FUNC_IMPL(__imp__sub_82F86980) {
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
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F8699C;
	sub_82F82E68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f869c8
	if (cr0.eq) goto loc_82F869C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f91180
	ctx.lr = 0x82F869AC;
	sub_82F91180(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f869c8
	if (cr6.eq) goto loc_82F869C8;
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f867e8
	ctx.lr = 0x82F869C8;
	sub_82F867E8(ctx, base);
loc_82F869C8:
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

__attribute__((alias("__imp__sub_82F869DC"))) PPC_WEAK_FUNC(sub_82F869DC);
PPC_FUNC_IMPL(__imp__sub_82F869DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F869E0"))) PPC_WEAK_FUNC(sub_82F869E0);
PPC_FUNC_IMPL(__imp__sub_82F869E0) {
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
	// lwz r31,8456(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// lwz r11,3496(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3496);
	// lwz r10,3500(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3500);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// beq cr6,0x82f86a48
	if (cr6.eq) goto loc_82F86A48;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f86a48
	if (cr6.eq) goto loc_82F86A48;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,192
	cr6.compare<int32_t>(ctx.r11.s32, 192, xer);
	// bne cr6,0x82f86a48
	if (!cr6.eq) goto loc_82F86A48;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82f95630
	ctx.lr = 0x82F86A30;
	sub_82F95630(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f86a48
	if (!cr0.eq) goto loc_82F86A48;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,200
	ctx.r10.s64 = 200;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_82F86A48:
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

__attribute__((alias("__imp__sub_82F86A5C"))) PPC_WEAK_FUNC(sub_82F86A5C);
PPC_FUNC_IMPL(__imp__sub_82F86A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86A60"))) PPC_WEAK_FUNC(sub_82F86A60);
PPC_FUNC_IMPL(__imp__sub_82F86A60) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,8468(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8468);
	// b 0x82f90228
	sub_82F90228(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86A68"))) PPC_WEAK_FUNC(sub_82F86A68);
PPC_FUNC_IMPL(__imp__sub_82F86A68) {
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
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,2704(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2704);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// bne cr6,0x82f86a98
	if (!cr6.eq) goto loc_82F86A98;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82F86A98:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// bge cr6,0x82f86aa4
	if (!cr6.lt) goto loc_82F86AA4;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82F86AA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8b148
	ctx.lr = 0x82F86AAC;
	sub_82F8B148(ctx, base);
	// lwz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f86ac0
	if (!cr6.eq) goto loc_82F86AC0;
	// lwz r11,2448(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2448);
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82F86AC0:
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 31;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r31,r3
	xer.ca = ctx.r3.u32 >= ctx.r31.u32;
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// adde r3,r10,r11
	temp.u8 = (ctx.r10.u32 + ctx.r11.u32 < ctx.r10.u32) | (ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82F86AE8"))) PPC_WEAK_FUNC(sub_82F86AE8);
PPC_FUNC_IMPL(__imp__sub_82F86AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lwz r10,3820(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3820);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,3784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3784, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F86B08"))) PPC_WEAK_FUNC(sub_82F86B08);
PPC_FUNC_IMPL(__imp__sub_82F86B08) {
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
	// bl 0x82f8b100
	ctx.lr = 0x82F86B28;
	sub_82F8B100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86b68
	if (cr0.eq) goto loc_82F86B68;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f86b40
	if (!cr6.eq) goto loc_82F86B40;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f86b6c
	goto loc_82F86B6C;
loc_82F86B40:
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f86b68
	if (!cr6.eq) goto loc_82F86B68;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82f86b68
	if (!cr6.eq) goto loc_82F86B68;
	// lwz r11,2448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2448);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,2452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2452);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f86b6c
	if (cr6.gt) goto loc_82F86B6C;
loc_82F86B68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86B6C:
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

__attribute__((alias("__imp__sub_82F86B84"))) PPC_WEAK_FUNC(sub_82F86B84);
PPC_FUNC_IMPL(__imp__sub_82F86B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86B88"))) PPC_WEAK_FUNC(sub_82F86B88);
PPC_FUNC_IMPL(__imp__sub_82F86B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86B90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,76
	ctx.r4.s64 = 76;
	// lwz r29,8456(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8456);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F86BA4;
	sub_82F82E68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,77
	ctx.r4.s64 = 77;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F86BB4;
	sub_82F82E68(ctx, base);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// beq cr6,0x82f86bd0
	if (cr6.eq) goto loc_82F86BD0;
	// lwz r11,2424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2424);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// blt cr6,0x82f86bd0
	if (cr6.lt) goto loc_82F86BD0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f86bec
	goto loc_82F86BEC;
loc_82F86BD0:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f86be8
	if (cr6.eq) goto loc_82F86BE8;
	// lwz r11,148(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 148);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgt cr6,0x82f86bec
	if (cr6.gt) goto loc_82F86BEC;
loc_82F86BE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86BEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86BF4"))) PPC_WEAK_FUNC(sub_82F86BF4);
PPC_FUNC_IMPL(__imp__sub_82F86BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86BF8"))) PPC_WEAK_FUNC(sub_82F86BF8);
PPC_FUNC_IMPL(__imp__sub_82F86BF8) {
	PPC_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r4,8468(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8468);
	// b 0x82f90210
	sub_82F90210(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86C04"))) PPC_WEAK_FUNC(sub_82F86C04);
PPC_FUNC_IMPL(__imp__sub_82F86C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86C08"))) PPC_WEAK_FUNC(sub_82F86C08);
PPC_FUNC_IMPL(__imp__sub_82F86C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82f86c2c
	if (cr6.gt) goto loc_82F86C2C;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f86c2c
	if (!cr6.lt) goto loc_82F86C2C;
	// subf r3,r11,r4
	ctx.r3.s64 = ctx.r4.s64 - ctx.r11.s64;
	// blr 
	return;
loc_82F86C2C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bgt cr6,0x82f86c58
	if (cr6.gt) goto loc_82F86C58;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f86c58
	if (!cr6.lt) goto loc_82F86C58;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 + ctx.r4.u64;
	// blr 
	return;
loc_82F86C58:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F86C60"))) PPC_WEAK_FUNC(sub_82F86C60);
PPC_FUNC_IMPL(__imp__sub_82F86C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86C68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,8464(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f90050
	ctx.lr = 0x82F86C7C;
	sub_82F90050(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f909a8
	ctx.lr = 0x82F86C8C;
	sub_82F909A8(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subf r10,r3,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r3.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f86cb0
	if (!cr6.lt) goto loc_82F86CB0;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,3868
	ctx.r4.u64 = ctx.r4.u64 | 3868;
	// bl 0x82f8d168
	ctx.lr = 0x82F86CAC;
	sub_82F8D168(ctx, base);
	// b 0x82f86cb4
	goto loc_82F86CB4;
loc_82F86CB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86CB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86CBC"))) PPC_WEAK_FUNC(sub_82F86CBC);
PPC_FUNC_IMPL(__imp__sub_82F86CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86CC0"))) PPC_WEAK_FUNC(sub_82F86CC0);
PPC_FUNC_IMPL(__imp__sub_82F86CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F86CC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82f95870
	ctx.lr = 0x82F86CF0;
	sub_82F95870(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82f86d0c
	if (cr0.eq) goto loc_82F86D0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86D00;
	sub_82F957C8(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82f86de0
	goto loc_82F86DE0;
loc_82F86D0C:
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82f86ddc
	if (cr6.eq) goto loc_82F86DDC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// blt cr6,0x82f86d2c
	if (cr6.lt) goto loc_82F86D2C;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82F86D2C:
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82f86d38
	if (cr6.lt) goto loc_82F86D38;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82F86D38:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F86D50;
	sub_82A12C20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F86D64;
	sub_82A12C20(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addic. r28,r11,-3
	xer.ca = ctx.r11.u32 > 2;
	ctx.r28.s64 = ctx.r11.s64 + -3;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82f86d94
	if (!cr0.gt) goto loc_82F86D94;
loc_82F86D74:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86D80;
	sub_82F957C8(ctx, base);
	// and. r11,r3,r27
	ctx.r11.u64 = ctx.r3.u64 & ctx.r27.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f86dc0
	if (!cr0.eq) goto loc_82F86DC0;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r28.s32, xer);
	// blt cr6,0x82f86d74
	if (cr6.lt) goto loc_82F86D74;
loc_82F86D94:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82f95870
	ctx.lr = 0x82F86DA4;
	sub_82F95870(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f86ddc
	if (cr0.eq) goto loc_82F86DDC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86DB4;
	sub_82F957C8(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82f86de0
	goto loc_82F86DE0;
loc_82F86DC0:
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x82f86de0
	goto loc_82F86DE0;
loc_82F86DDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86DE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86DE8"))) PPC_WEAK_FUNC(sub_82F86DE8);
PPC_FUNC_IMPL(__imp__sub_82F86DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F86DF0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f86ec4
	if (cr6.eq) goto loc_82F86EC4;
	// rotlwi r4,r11,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// add r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bl 0x82f95808
	ctx.lr = 0x82F86E28;
	sub_82F95808(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82f86e44
	if (cr0.eq) goto loc_82F86E44;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86E38;
	sub_82F957C8(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82f86f14
	goto loc_82F86F14;
loc_82F86E44:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// blt cr6,0x82f86e58
	if (cr6.lt) goto loc_82F86E58;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82F86E58:
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82f86e68
	if (cr6.lt) goto loc_82F86E68;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82F86E68:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F86E80;
	sub_82A12C20(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F86E94;
	sub_82A12C20(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addic. r28,r11,-3
	xer.ca = ctx.r11.u32 > 2;
	ctx.r28.s64 = ctx.r11.s64 + -3;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82f86ec4
	if (!cr0.gt) goto loc_82F86EC4;
loc_82F86EA4:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86EB0;
	sub_82F957C8(ctx, base);
	// and. r11,r3,r27
	ctx.r11.u64 = ctx.r3.u64 & ctx.r27.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82f86ef4
	if (!cr0.eq) goto loc_82F86EF4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r28.s32, xer);
	// blt cr6,0x82f86ea4
	if (cr6.lt) goto loc_82F86EA4;
loc_82F86EC4:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bl 0x82f95808
	ctx.lr = 0x82F86ED8;
	sub_82F95808(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82f86f10
	if (cr0.eq) goto loc_82F86F10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f957c8
	ctx.lr = 0x82F86EE8;
	sub_82F957C8(ctx, base);
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82f86f14
	goto loc_82F86F14;
loc_82F86EF4:
	// stw r3,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82f86f14
	goto loc_82F86F14;
loc_82F86F10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F86F14:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86F1C"))) PPC_WEAK_FUNC(sub_82F86F1C);
PPC_FUNC_IMPL(__imp__sub_82F86F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F86F20"))) PPC_WEAK_FUNC(sub_82F86F20);
PPC_FUNC_IMPL(__imp__sub_82F86F20) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// bl 0x82f908a8
	ctx.lr = 0x82F86F40;
	sub_82F908A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f86f54
	if (cr0.eq) goto loc_82F86F54;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82f86f60
	goto loc_82F86F60;
loc_82F86F54:
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_82F86F60:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82F86F78"))) PPC_WEAK_FUNC(sub_82F86F78);
PPC_FUNC_IMPL(__imp__sub_82F86F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F86F80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8480);
	// addi r30,r3,3504
	ctx.r30.s64 = ctx.r3.s64 + 3504;
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// addi r31,r3,8448
	ctx.r31.s64 = ctx.r3.s64 + 8448;
	// addi r29,r30,148
	ctx.r29.s64 = ctx.r30.s64 + 148;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82f86fac
	if (!cr6.lt) goto loc_82F86FAC;
	// bl 0x82f90060
	ctx.lr = 0x82F86FA4;
	sub_82F90060(ctx, base);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82F86FAC:
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82f86fc8
	if (!cr6.lt) goto loc_82F86FC8;
	// addi r4,r30,104
	ctx.r4.s64 = ctx.r30.s64 + 104;
	// li r5,44
	ctx.r5.s64 = 44;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F86FC8;
	sub_82A12C20(ctx, base);
loc_82F86FC8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F86FD0"))) PPC_WEAK_FUNC(sub_82F86FD0);
PPC_FUNC_IMPL(__imp__sub_82F86FD0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,932
	ctx.r10.s64 = ctx.r10.s64 + 932;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f87058
	if (cr6.eq) goto loc_82F87058;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,44100
	ctx.r11.u64 = ctx.r11.u64 | 44100;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_82F87010:
	// addi r11,r31,3504
	ctx.r11.s64 = ctx.r31.s64 + 3504;
	// lwz r10,3996(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3996);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,3604(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3604);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r3,3996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3996, ctx.r3.u32);
	// bl 0x82f90f50
	ctx.lr = 0x82F87030;
	sub_82F90F50(ctx, base);
	// lwz r11,3852(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3852);
	// subf r10,r11,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r11.s64;
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82F87044:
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
loc_82F87058:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83450
	ctx.lr = 0x82F87068;
	sub_82F83450(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f87010
	if (!cr0.eq) goto loc_82F87010;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f87044
	goto loc_82F87044;
}

__attribute__((alias("__imp__sub_82F87078"))) PPC_WEAK_FUNC(sub_82F87078);
PPC_FUNC_IMPL(__imp__sub_82F87078) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f90120
	ctx.lr = 0x82F870A0;
	sub_82F90120(ctx, base);
	// ld r10,2512(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 2512);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// std r11,2512(r31)
	PPC_STORE_U64(ctx.r31.u32 + 2512, ctx.r11.u64);
	// ble cr6,0x82f870c0
	if (!cr6.gt) goto loc_82F870C0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82F870C0:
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

__attribute__((alias("__imp__sub_82F870D8"))) PPC_WEAK_FUNC(sub_82F870D8);
PPC_FUNC_IMPL(__imp__sub_82F870D8) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,8464(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8464);
	// b 0x82f90228
	sub_82F90228(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F870E0"))) PPC_WEAK_FUNC(sub_82F870E0);
PPC_FUNC_IMPL(__imp__sub_82F870E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,-3
	cr6.compare<int32_t>(ctx.r4.s32, -3, xer);
	// beq cr6,0x82f8711c
	if (cr6.eq) goto loc_82F8711C;
	// cmpwi cr6,r4,-2
	cr6.compare<int32_t>(ctx.r4.s32, -2, xer);
	// beq cr6,0x82f8710c
	if (cr6.eq) goto loc_82F8710C;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82f87104
	if (cr6.eq) goto loc_82F87104;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
loc_82F87104:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F8710C:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bgt cr6,0x82f87104
	if (cr6.gt) goto loc_82F87104;
	// li r4,-2
	ctx.r4.s64 = -2;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
loc_82F8711C:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bgt cr6,0x82f87104
	if (cr6.gt) goto loc_82F87104;
	// li r4,-3
	ctx.r4.s64 = -3;
	// b 0x82f8d168
	sub_82F8D168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F8712C"))) PPC_WEAK_FUNC(sub_82F8712C);
PPC_FUNC_IMPL(__imp__sub_82F8712C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F87130"))) PPC_WEAK_FUNC(sub_82F87130);
PPC_FUNC_IMPL(__imp__sub_82F87130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,10544
	ctx.r10.s64 = ctx.r3.s64 + 10544;
loc_82F87138:
	// lwz r9,-96(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -96);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82f87154
	if (cr6.eq) goto loc_82F87154;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x82f87154
	if (cr6.eq) goto loc_82F87154;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x82f87160
	if (!cr6.eq) goto loc_82F87160;
loc_82F87154:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82f87174
	if (cr6.eq) goto loc_82F87174;
loc_82F87160:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,280
	ctx.r10.s64 = ctx.r10.s64 + 280;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// blt cr6,0x82f87138
	if (cr6.lt) goto loc_82F87138;
	// blr 
	return;
loc_82F87174:
	// mulli r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 * 280;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r4,10544(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10544, ctx.r4.u32);
	// stw r5,10548(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10548, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F87188"))) PPC_WEAK_FUNC(sub_82F87188);
PPC_FUNC_IMPL(__imp__sub_82F87188) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// std r10,16(r3)
	PPC_STORE_U64(ctx.r3.u32 + 16, ctx.r10.u64);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F871AC"))) PPC_WEAK_FUNC(sub_82F871AC);
PPC_FUNC_IMPL(__imp__sub_82F871AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F871B0"))) PPC_WEAK_FUNC(sub_82F871B0);
PPC_FUNC_IMPL(__imp__sub_82F871B0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,1373
	ctx.r10.s64 = 89980928;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// ori r10,r10,19072
	ctx.r10.u64 = ctx.r10.u64 | 19072;
	// extsw r9,r4
	ctx.r9.s64 = ctx.r4.s32;
	// mulld r11,r11,r10
	ctx.r11.s64 = ctx.r11.s64 * ctx.r10.s64;
	// divd r3,r11,r9
	ctx.r3.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F871CC"))) PPC_WEAK_FUNC(sub_82F871CC);
PPC_FUNC_IMPL(__imp__sub_82F871CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F871D0"))) PPC_WEAK_FUNC(sub_82F871D0);
PPC_FUNC_IMPL(__imp__sub_82F871D0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r30,r11,3504
	ctx.r30.s64 = ctx.r11.s64 + 3504;
	// bl 0x82f85350
	ctx.lr = 0x82F87200;
	sub_82F85350(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,96(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// addi r4,r31,24
	ctx.r4.s64 = ctx.r31.s64 + 24;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// subf r11,r10,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r10.s64;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stw r9,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r9.u32);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f87240
	if (cr6.gt) goto loc_82F87240;
	// addi r3,r30,104
	ctx.r3.s64 = ctx.r30.s64 + 104;
	// li r5,44
	ctx.r5.s64 = 44;
	// bl 0x82a12c20
	ctx.lr = 0x82F87240;
	sub_82A12C20(ctx, base);
loc_82F87240:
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

__attribute__((alias("__imp__sub_82F87258"))) PPC_WEAK_FUNC(sub_82F87258);
PPC_FUNC_IMPL(__imp__sub_82F87258) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,3608(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3608);
	// addi r11,r3,3504
	ctx.r11.s64 = ctx.r3.s64 + 3504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,104
	ctx.r30.s64 = ctx.r11.s64 + 104;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f8728c
	if (!cr6.eq) goto loc_82F8728C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f872fc
	goto loc_82F872FC;
loc_82F8728C:
	// addi r4,r11,28
	ctx.r4.s64 = ctx.r11.s64 + 28;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82F8729C;
	sub_82A12C20(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f85350
	ctx.lr = 0x82F872AC;
	sub_82F85350(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82f85350
	ctx.lr = 0x82F872BC;
	sub_82F85350(ctx, base);
	// li r4,53
	ctx.r4.s64 = 53;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f82e68
	ctx.lr = 0x82F872C8;
	sub_82F82E68(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r10,r3,r10
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r10.s32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82f872e8
	if (cr6.gt) goto loc_82F872E8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f872fc
	goto loc_82F872FC;
loc_82F872E8:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// adde r3,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F872FC:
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

__attribute__((alias("__imp__sub_82F87314"))) PPC_WEAK_FUNC(sub_82F87314);
PPC_FUNC_IMPL(__imp__sub_82F87314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F87318"))) PPC_WEAK_FUNC(sub_82F87318);
PPC_FUNC_IMPL(__imp__sub_82F87318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F87320;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-1208
	ctx.r11.s64 = ctx.r11.s64 + -1208;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r9,r9,-1032
	ctx.r9.s64 = ctx.r9.s64 + -1032;
	// lis r5,1373
	ctx.r5.s64 = 89980928;
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// ori r5,r5,19072
	ctx.r5.u64 = ctx.r5.u64 | 19072;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82f958d0
	ctx.lr = 0x82F87364;
	sub_82F958D0(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// stw r28,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// stw r27,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r27.u32);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// subf r10,r26,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r26.s64;
	// sth r11,30(r29)
	PPC_STORE_U16(ctx.r29.u32 + 30, ctx.r11.u16);
	// subfic r11,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r10.s64;
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
	// beq cr6,0x82f87474
	if (cr6.eq) goto loc_82F87474;
	// cmpwi cr6,r30,29970
	cr6.compare<int32_t>(ctx.r30.s32, 29970, xer);
	// beq cr6,0x82f87400
	if (cr6.eq) goto loc_82F87400;
	// cmplwi cr6,r30,59940
	cr6.compare<uint32_t>(ctx.r30.u32, 59940, xer);
	// bne cr6,0x82f87474
	if (!cr6.eq) goto loc_82F87474;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r11,r11,-964
	ctx.r11.s64 = ctx.r11.s64 + -964;
loc_82F873B0:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// divw r5,r10,r8
	ctx.r5.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// divw r6,r10,r8
	ctx.r6.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mullw r8,r5,r8
	ctx.r8.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// divw r8,r10,r7
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// divw r5,r10,r7
	ctx.r5.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// mullw r8,r8,r7
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82f87410
	if (!cr6.lt) goto loc_82F87410;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// divw r4,r10,r8
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// divw r9,r10,r8
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mullw r8,r4,r8
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// b 0x82f87464
	goto loc_82F87464;
loc_82F87400:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r11,r11,-964
	ctx.r11.s64 = ctx.r11.s64 + -964;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// b 0x82f873b0
	goto loc_82F873B0;
loc_82F87410:
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// divw r4,r10,r7
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// divw r8,r10,r7
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// mullw r7,r4,r7
	ctx.r7.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r7.s32);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82f87448
	if (!cr6.lt) goto loc_82F87448;
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// b 0x82f87464
	goto loc_82F87464;
loc_82F87448:
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// subf r4,r9,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r9,r4,r8
	ctx.r9.s32 = PPCDivide(ctx.r4.s32, ctx.r8.s32);
	// divw r10,r4,r8
	ctx.r10.s32 = PPCDivide(ctx.r4.s32, ctx.r8.s32);
	// mullw r8,r9,r8
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// subf r10,r8,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r8.s64;
loc_82F87464:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mullw r11,r11,r5
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r5.s32);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// b 0x82f874a8
	goto loc_82F874A8;
loc_82F87474:
	// li r11,60
	ctx.r11.s64 = 60;
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r5,r7,r11
	ctx.r5.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// mulli r4,r6,60
	ctx.r4.s64 = ctx.r6.s64 * 60;
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// divw r6,r7,r11
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// subf r11,r5,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r5.s64;
loc_82F874A8:
	// stw r6,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r6.u32);
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// stw r9,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r9.u32);
	// stw r10,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F874C0"))) PPC_WEAK_FUNC(sub_82F874C0);
PPC_FUNC_IMPL(__imp__sub_82F874C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82F874C8;
	__savegprlr_26(ctx, base);
	// lha r10,30(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 30));
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lha r11,28(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 28));
	// addi r29,r8,-1032
	ctx.r29.s64 = ctx.r8.s64 + -1032;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r30,24(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,60
	ctx.r7.s64 = 60;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r28,r6,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// srawi r26,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r26.s64 = ctx.r11.s32 >> 1;
	// lwz r27,4(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwz r5,8(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r30,r28,r29
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// addze r29,r26
	temp.s64 = ctx.r26.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r26.u32;
	ctx.r29.s64 = temp.s64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r29,r29,1,0,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// divw r9,r10,r30
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// divw r28,r10,r30
	ctx.r28.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r30,r28,r30
	ctx.r30.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r30.s32);
	// divw r8,r9,r7
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// divw r28,r9,r7
	ctx.r28.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// divw r31,r8,r7
	ctx.r31.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// divw r7,r8,r7
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// mulli r27,r31,60
	ctx.r27.s64 = ctx.r31.s64 * 60;
	// subf r31,r29,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r29.s64;
	// subf r11,r30,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r30.s64;
	// subf r9,r28,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r28.s64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// subf r10,r27,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r27.s64;
	// beq cr6,0x82f8759c
	if (cr6.eq) goto loc_82F8759C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82f8759c
	if (!cr6.eq) goto loc_82F8759C;
	// li r8,10
	ctx.r8.s64 = 10;
	// divw r8,r10,r8
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// subf. r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82f8759c
	if (cr0.eq) goto loc_82F8759C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f87598
	if (cr6.eq) goto loc_82F87598;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f8759c
	if (!cr6.eq) goto loc_82F8759C;
loc_82F87598:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82F8759C:
	// stw r6,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r6,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r6.u32);
	// stw r7,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r7.u32);
	// stw r10,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r10.u32);
	// stw r9,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r9.u32);
	// stw r11,20(r4)
	PPC_STORE_U32(ctx.r4.u32 + 20, ctx.r11.u32);
	// sth r31,30(r4)
	PPC_STORE_U16(ctx.r4.u32 + 30, ctx.r31.u16);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F875C0"))) PPC_WEAK_FUNC(sub_82F875C0);
PPC_FUNC_IMPL(__imp__sub_82F875C0) {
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
	// lwz r10,3564(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3564);
	// addi r11,r3,3504
	ctx.r11.s64 = ctx.r3.s64 + 3504;
	// addi r31,r11,60
	ctx.r31.s64 = ctx.r11.s64 + 60;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f87634
	if (!cr6.eq) goto loc_82F87634;
	// addi r4,r11,28
	ctx.r4.s64 = ctx.r11.s64 + 28;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82F875F4;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f85350
	ctx.lr = 0x82F8760C;
	sub_82F85350(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82F8761C;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
loc_82F87634:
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

__attribute__((alias("__imp__sub_82F87648"))) PPC_WEAK_FUNC(sub_82F87648);
PPC_FUNC_IMPL(__imp__sub_82F87648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F87650;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r3,3504
	ctx.r11.s64 = ctx.r3.s64 + 3504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,28
	ctx.r4.s64 = ctx.r11.s64 + 28;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r29,r11,104
	ctx.r29.s64 = ctx.r11.s64 + 104;
	// addi r31,r11,192
	ctx.r31.s64 = ctx.r11.s64 + 192;
	// bl 0x82a12c20
	ctx.lr = 0x82F87674;
	sub_82A12C20(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f85350
	ctx.lr = 0x82F87684;
	sub_82F85350(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82F87694;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,3600(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3600);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// subf r11,r8,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r8.s64;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f876d4
	if (cr6.gt) goto loc_82F876D4;
	// li r5,44
	ctx.r5.s64 = 44;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F876D4;
	sub_82A12C20(ctx, base);
loc_82F876D4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F876DC"))) PPC_WEAK_FUNC(sub_82F876DC);
PPC_FUNC_IMPL(__imp__sub_82F876DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

