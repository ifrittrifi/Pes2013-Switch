#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D11168"))) PPC_WEAK_FUNC(sub_82D11168);
PPC_FUNC_IMPL(__imp__sub_82D11168) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1119c
	if (cr0.eq) goto loc_82D1119C;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bne cr6,0x82d11228
	if (!cr6.eq) goto loc_82D11228;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d1122c
	goto loc_82D1122C;
loc_82D1119C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa090
	ctx.lr = 0x82D111A4;
	sub_82CAA090(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d11228
	if (cr0.eq) goto loc_82D11228;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9a98
	ctx.lr = 0x82D111B4;
	sub_82CA9A98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d111dc
	if (!cr6.eq) goto loc_82D111DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ae0
	ctx.lr = 0x82D111C8;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d11228
	if (!cr0.eq) goto loc_82D11228;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d11220
	goto loc_82D11220;
loc_82D111DC:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d111f4
	if (cr6.eq) goto loc_82D111F4;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82d111f8
	goto loc_82D111F8;
loc_82D111F4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D111F8:
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d1121c
	if (cr6.eq) goto loc_82D1121C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D1120C;
	sub_82CA9B30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ae0
	ctx.lr = 0x82D11214;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d11228
	if (!cr0.eq) goto loc_82D11228;
loc_82D1121C:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D11220:
	// li r11,101
	ctx.r11.s64 = 101;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D11228:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1122C:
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

__attribute__((alias("__imp__sub_82D11244"))) PPC_WEAK_FUNC(sub_82D11244);
PPC_FUNC_IMPL(__imp__sub_82D11244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11248"))) PPC_WEAK_FUNC(sub_82D11248);
PPC_FUNC_IMPL(__imp__sub_82D11248) {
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
	// li r3,456
	ctx.r3.s64 = 456;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D1126C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11284
	if (cr0.eq) goto loc_82D11284;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d72828
	ctx.lr = 0x82D11280;
	sub_82D72828(ctx, base);
	// b 0x82d11288
	goto loc_82D11288;
loc_82D11284:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D11288:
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

__attribute__((alias("__imp__sub_82D112A0"))) PPC_WEAK_FUNC(sub_82D112A0);
PPC_FUNC_IMPL(__imp__sub_82D112A0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D112C0;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,10936
	ctx.r10.s64 = ctx.r10.s64 + 10936;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D112F4"))) PPC_WEAK_FUNC(sub_82D112F4);
PPC_FUNC_IMPL(__imp__sub_82D112F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D112F8"))) PPC_WEAK_FUNC(sub_82D112F8);
PPC_FUNC_IMPL(__imp__sub_82D112F8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10936
	ctx.r11.s64 = ctx.r11.s64 + 10936;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D11324;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d11334
	if (cr0.eq) goto loc_82D11334;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D11334;
	sub_821B0060(ctx, base);
loc_82D11334:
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

__attribute__((alias("__imp__sub_82D11350"))) PPC_WEAK_FUNC(sub_82D11350);
PPC_FUNC_IMPL(__imp__sub_82D11350) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D11370;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11144
	ctx.r10.s64 = ctx.r10.s64 + 11144;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D113A0"))) PPC_WEAK_FUNC(sub_82D113A0);
PPC_FUNC_IMPL(__imp__sub_82D113A0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,11144
	ctx.r11.s64 = ctx.r11.s64 + 11144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D113CC;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d113dc
	if (cr0.eq) goto loc_82D113DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D113DC;
	sub_821B0060(ctx, base);
loc_82D113DC:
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

__attribute__((alias("__imp__sub_82D113F8"))) PPC_WEAK_FUNC(sub_82D113F8);
PPC_FUNC_IMPL(__imp__sub_82D113F8) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D11418;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11352
	ctx.r10.s64 = ctx.r10.s64 + 11352;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stb r11,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r11.u8);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D11468"))) PPC_WEAK_FUNC(sub_82D11468);
PPC_FUNC_IMPL(__imp__sub_82D11468) {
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
	// bl 0x82d76148
	ctx.lr = 0x82D11488;
	sub_82D76148(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d11498
	if (cr0.eq) goto loc_82D11498;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D11498;
	sub_821B0060(ctx, base);
loc_82D11498:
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

__attribute__((alias("__imp__sub_82D114B4"))) PPC_WEAK_FUNC(sub_82D114B4);
PPC_FUNC_IMPL(__imp__sub_82D114B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D114B8"))) PPC_WEAK_FUNC(sub_82D114B8);
PPC_FUNC_IMPL(__imp__sub_82D114B8) {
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
	// li r3,528
	ctx.r3.s64 = 528;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D114DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d114f4
	if (cr0.eq) goto loc_82D114F4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d76c48
	ctx.lr = 0x82D114F0;
	sub_82D76C48(ctx, base);
	// b 0x82d114f8
	goto loc_82D114F8;
loc_82D114F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D114F8:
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

__attribute__((alias("__imp__sub_82D11510"))) PPC_WEAK_FUNC(sub_82D11510);
PPC_FUNC_IMPL(__imp__sub_82D11510) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c9f768
	ctx.lr = 0x82D1152C;
	sub_82C9F768(ctx, base);
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0058
	ctx.lr = 0x82D11534;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11548
	if (cr0.eq) goto loc_82D11548;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82d786b0
	ctx.lr = 0x82D11544;
	sub_82D786B0(ctx, base);
	// b 0x82d1154c
	goto loc_82D1154C;
loc_82D11548:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1154C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1155C"))) PPC_WEAK_FUNC(sub_82D1155C);
PPC_FUNC_IMPL(__imp__sub_82D1155C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11560"))) PPC_WEAK_FUNC(sub_82D11560);
PPC_FUNC_IMPL(__imp__sub_82D11560) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D11580;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11592
	ctx.r10.s64 = ctx.r10.s64 + 11592;
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stb r9,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r9.u8);
	// stb r11,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r11.u8);
	// stb r11,410(r31)
	PPC_STORE_U8(ctx.r31.u32 + 410, ctx.r11.u8);
	// stb r11,411(r31)
	PPC_STORE_U8(ctx.r31.u32 + 411, ctx.r11.u8);
	// stb r11,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r11.u8);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stb r11,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D115E0"))) PPC_WEAK_FUNC(sub_82D115E0);
PPC_FUNC_IMPL(__imp__sub_82D115E0) {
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
	// li r3,432
	ctx.r3.s64 = 432;
	// bl 0x821b0058
	ctx.lr = 0x82D115F4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11604
	if (cr0.eq) goto loc_82D11604;
	// bl 0x82d11560
	ctx.lr = 0x82D11600;
	sub_82D11560(ctx, base);
	// b 0x82d11608
	goto loc_82D11608;
loc_82D11604:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D11608:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D11618"))) PPC_WEAK_FUNC(sub_82D11618);
PPC_FUNC_IMPL(__imp__sub_82D11618) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d1163c
	if (cr6.eq) goto loc_82D1163C;
	// li r3,27
	ctx.r3.s64 = 27;
	// b 0x82d11670
	goto loc_82D11670;
loc_82D1163C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82d6dc30
	ctx.lr = 0x82D11644;
	sub_82D6DC30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d11654
	if (!cr0.eq) goto loc_82D11654;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d11670
	goto loc_82D11670;
loc_82D11654:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82d6dac8
	ctx.lr = 0x82D1165C;
	sub_82D6DAC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
loc_82D11670:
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

__attribute__((alias("__imp__sub_82D11684"))) PPC_WEAK_FUNC(sub_82D11684);
PPC_FUNC_IMPL(__imp__sub_82D11684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11688"))) PPC_WEAK_FUNC(sub_82D11688);
PPC_FUNC_IMPL(__imp__sub_82D11688) {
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
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82d116bc
	if (cr6.lt) goto loc_82D116BC;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bgt cr6,0x82d116bc
	if (cr6.gt) goto loc_82D116BC;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d116b4
	if (cr6.eq) goto loc_82D116B4;
	// bl 0x82d1b1d8
	ctx.lr = 0x82D116B4;
	sub_82D1B1D8(ctx, base);
loc_82D116B4:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82d116c0
	goto loc_82D116C0;
loc_82D116BC:
	// li r3,27
	ctx.r3.s64 = 27;
loc_82D116C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D116D0"))) PPC_WEAK_FUNC(sub_82D116D0);
PPC_FUNC_IMPL(__imp__sub_82D116D0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,11592
	ctx.r11.s64 = ctx.r11.s64 + 11592;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D116FC;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1170c
	if (cr0.eq) goto loc_82D1170C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1170C;
	sub_821B0060(ctx, base);
loc_82D1170C:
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

__attribute__((alias("__imp__sub_82D11728"))) PPC_WEAK_FUNC(sub_82D11728);
PPC_FUNC_IMPL(__imp__sub_82D11728) {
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
	// bl 0x82ca9b78
	ctx.lr = 0x82D11740;
	sub_82CA9B78(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d11780
	if (!cr6.eq) goto loc_82D11780;
	// bl 0x8235b198
	ctx.lr = 0x82D11750;
	sub_8235B198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d11764
	if (!cr6.eq) goto loc_82D11764;
loc_82D1175C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d117a0
	goto loc_82D117A0;
loc_82D11764:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// beq cr6,0x82d1175c
	if (cr6.eq) goto loc_82D1175C;
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D11780:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D11794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D117A0:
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

__attribute__((alias("__imp__sub_82D117B4"))) PPC_WEAK_FUNC(sub_82D117B4);
PPC_FUNC_IMPL(__imp__sub_82D117B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D117B8"))) PPC_WEAK_FUNC(sub_82D117B8);
PPC_FUNC_IMPL(__imp__sub_82D117B8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x82d117f4
	goto loc_82D117F4;
loc_82D117D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D117F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
loc_82D117F4:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d117d8
	if (!cr6.eq) goto loc_82D117D8;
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

__attribute__((alias("__imp__sub_82D11814"))) PPC_WEAK_FUNC(sub_82D11814);
PPC_FUNC_IMPL(__imp__sub_82D11814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11818"))) PPC_WEAK_FUNC(sub_82D11818);
PPC_FUNC_IMPL(__imp__sub_82D11818) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d11850
	if (cr6.eq) goto loc_82D11850;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82d117b8
	ctx.lr = 0x82D11848;
	sub_82D117B8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D11850;
	sub_821B0060(ctx, base);
loc_82D11850:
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
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D11874"))) PPC_WEAK_FUNC(sub_82D11874);
PPC_FUNC_IMPL(__imp__sub_82D11874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11878"))) PPC_WEAK_FUNC(sub_82D11878);
PPC_FUNC_IMPL(__imp__sub_82D11878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D11880;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D1189C:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82d1189c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D1189C;
	// addi r29,r31,40
	ctx.r29.s64 = ctx.r31.s64 + 40;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D118B8;
	sub_821BABE8(ctx, base);
	// std r30,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r30.u64);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// std r30,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r30.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// sth r30,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r30.u16);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r30,34(r31)
	PPC_STORE_U16(ctx.r31.u32 + 34, ctx.r30.u16);
	// sth r30,36(r31)
	PPC_STORE_U16(ctx.r31.u32 + 36, ctx.r30.u16);
	// bl 0x821bb018
	ctx.lr = 0x82D118F4;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D11904"))) PPC_WEAK_FUNC(sub_82D11904);
PPC_FUNC_IMPL(__imp__sub_82D11904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11908"))) PPC_WEAK_FUNC(sub_82D11908);
PPC_FUNC_IMPL(__imp__sub_82D11908) {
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
	// bl 0x82d113f8
	ctx.lr = 0x82D11920;
	sub_82D113F8(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11800
	ctx.r10.s64 = ctx.r10.s64 + 11800;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D11954"))) PPC_WEAK_FUNC(sub_82D11954);
PPC_FUNC_IMPL(__imp__sub_82D11954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11958"))) PPC_WEAK_FUNC(sub_82D11958);
PPC_FUNC_IMPL(__imp__sub_82D11958) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r10,152
	ctx.r10.s64 = 152;
	// lwz r9,432(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r3,r11,r10
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D11970"))) PPC_WEAK_FUNC(sub_82D11970);
PPC_FUNC_IMPL(__imp__sub_82D11970) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D11978;
	__savegprlr_29(ctx, base);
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
	// li r29,-1
	ctx.r29.s64 = -1;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82D119AC;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// bl 0x821bb0d8
	ctx.lr = 0x82D119C0;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,68
	ctx.r4.s64 = ctx.r30.s64 + 68;
	// bl 0x821bb0d8
	ctx.lr = 0x82D119D4;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,96
	ctx.r4.s64 = ctx.r30.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x82D119E8;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,124
	ctx.r3.s64 = ctx.r31.s64 + 124;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,124
	ctx.r4.s64 = ctx.r30.s64 + 124;
	// bl 0x821bb0d8
	ctx.lr = 0x82D119FC;
	sub_821BB0D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D11A08"))) PPC_WEAK_FUNC(sub_82D11A08);
PPC_FUNC_IMPL(__imp__sub_82D11A08) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,432
	ctx.r3.s64 = ctx.r3.s64 + 432;
	// addi r11,r11,11800
	ctx.r11.s64 = ctx.r11.s64 + 11800;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d11818
	ctx.lr = 0x82D11A38;
	sub_82D11818(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d76148
	ctx.lr = 0x82D11A40;
	sub_82D76148(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d11a50
	if (cr0.eq) goto loc_82D11A50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D11A50;
	sub_821B0060(ctx, base);
loc_82D11A50:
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

__attribute__((alias("__imp__sub_82D11A6C"))) PPC_WEAK_FUNC(sub_82D11A6C);
PPC_FUNC_IMPL(__imp__sub_82D11A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D11A70"))) PPC_WEAK_FUNC(sub_82D11A70);
PPC_FUNC_IMPL(__imp__sub_82D11A70) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d1f408
	ctx.lr = 0x82D11A8C;
	sub_82D1F408(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r4.u32);
	// beq 0x82d11aa0
	if (cr0.eq) goto loc_82D11AA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11AA0;
	sub_821B1B88(ctx, base);
loc_82D11AA0:
	// bl 0x82d7baf8
	ctx.lr = 0x82D11AA4;
	sub_82D7BAF8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r4.u32);
	// beq 0x82d11ab8
	if (cr0.eq) goto loc_82D11AB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11AB8;
	sub_821B1B88(ctx, base);
loc_82D11AB8:
	// bl 0x82de12f0
	ctx.lr = 0x82D11ABC;
	sub_82DE12F0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d11acc
	if (cr0.eq) goto loc_82D11ACC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11ACC;
	sub_821B1B88(ctx, base);
loc_82D11ACC:
	// bl 0x82f0bd18
	ctx.lr = 0x82D11AD0;
	sub_82F0BD18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d11afc
	if (!cr6.eq) goto loc_82D11AFC;
	// bl 0x82278508
	ctx.lr = 0x82D11AE4;
	sub_82278508(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11afc
	if (cr0.eq) goto loc_82D11AFC;
	// lbz r11,24661(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24661);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d11afc
	if (cr0.eq) goto loc_82D11AFC;
	// stb r30,24661(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24661, ctx.r30.u8);
loc_82D11AFC:
	// li r4,28
	ctx.r4.s64 = 28;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82caf138
	ctx.lr = 0x82D11B08;
	sub_82CAF138(ctx, base);
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82d19830
	ctx.lr = 0x82D11B10;
	sub_82D19830(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d11b24
	if (!cr6.eq) goto loc_82D11B24;
	// stb r11,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r11.u8);
	// b 0x82d11b30
	goto loc_82D11B30;
loc_82D11B24:
	// li r11,27
	ctx.r11.s64 = 27;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D11B30:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82d11b64
	if (cr6.eq) goto loc_82D11B64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82D11B64;
	sub_821B14C8(ctx, base);
loc_82D11B64:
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

__attribute__((alias("__imp__sub_82D11B80"))) PPC_WEAK_FUNC(sub_82D11B80);
PPC_FUNC_IMPL(__imp__sub_82D11B80) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bgt cr6,0x82d11e04
	if (cr6.gt) goto loc_82D11E04;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,12040
	ctx.r12.s64 = ctx.r12.s64 + 12040;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32047
	ctx.r12.s64 = -2100232192;
	// nop 
	// addi r12,r12,7104
	ctx.r12.s64 = ctx.r12.s64 + 7104;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D11BC0;
	case 1:
		goto loc_82D11BD8;
	case 2:
		goto loc_82D11E04;
	case 3:
		goto loc_82D11BF0;
	case 4:
		goto loc_82D11C08;
	case 5:
		goto loc_82D11C20;
	case 6:
		goto loc_82D11C38;
	case 7:
		goto loc_82D11C54;
	case 8:
		goto loc_82D11C6C;
	case 9:
		goto loc_82D11E04;
	case 10:
		goto loc_82D11C84;
	case 11:
		goto loc_82D11CA0;
	case 12:
		goto loc_82D11CB8;
	case 13:
		goto loc_82D11CD4;
	case 14:
		goto loc_82D11CEC;
	case 15:
		goto loc_82D11D04;
	case 16:
		goto loc_82D11D20;
	case 17:
		goto loc_82D11D38;
	case 18:
		goto loc_82D11D40;
	case 19:
		goto loc_82D11D4C;
	case 20:
		goto loc_82D11D54;
	case 21:
		goto loc_82D11D6C;
	case 22:
		goto loc_82D11D7C;
	case 23:
		goto loc_82D11D98;
	case 24:
		goto loc_82D11DB4;
	case 25:
		goto loc_82D11DBC;
	case 26:
		goto loc_82D11DD4;
	case 27:
		goto loc_82D11E04;
	case 28:
		goto loc_82D11E04;
	case 29:
		goto loc_82D11DEC;
	default:
		return;
	}
loc_82D11BC0:
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0058
	ctx.lr = 0x82D11BC8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d6daf0
	ctx.lr = 0x82D11BD4;
	sub_82D6DAF0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11BD8:
	// li r3,424
	ctx.r3.s64 = 424;
	// bl 0x821b0058
	ctx.lr = 0x82D11BE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d6e150
	ctx.lr = 0x82D11BEC;
	sub_82D6E150(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11BF0:
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0058
	ctx.lr = 0x82D11BF8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d6fd88
	ctx.lr = 0x82D11C04;
	sub_82D6FD88(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C08:
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0058
	ctx.lr = 0x82D11C10;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d6ef08
	ctx.lr = 0x82D11C1C;
	sub_82D6EF08(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C20:
	// li r3,456
	ctx.r3.s64 = 456;
	// bl 0x821b0058
	ctx.lr = 0x82D11C28;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d709b0
	ctx.lr = 0x82D11C34;
	sub_82D709B0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C38:
	// li r3,456
	ctx.r3.s64 = 456;
	// bl 0x821b0058
	ctx.lr = 0x82D11C40;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d70058
	ctx.lr = 0x82D11C50;
	sub_82D70058(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C54:
	// li r3,468
	ctx.r3.s64 = 468;
	// bl 0x821b0058
	ctx.lr = 0x82D11C5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d711d0
	ctx.lr = 0x82D11C68;
	sub_82D711D0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C6C:
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0058
	ctx.lr = 0x82D11C74;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d722c0
	ctx.lr = 0x82D11C80;
	sub_82D722C0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11C84:
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0058
	ctx.lr = 0x82D11C8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D11C98:
	// bl 0x82d72f60
	ctx.lr = 0x82D11C9C;
	sub_82D72F60(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11CA0:
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0058
	ctx.lr = 0x82D11CA8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82d11c98
	goto loc_82D11C98;
loc_82D11CB8:
	// li r3,532
	ctx.r3.s64 = 532;
	// bl 0x821b0058
	ctx.lr = 0x82D11CC0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ce1a50
	ctx.lr = 0x82D11CD0;
	sub_82CE1A50(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11CD4:
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0058
	ctx.lr = 0x82D11CDC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d11350
	ctx.lr = 0x82D11CE8;
	sub_82D11350(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11CEC:
	// li r3,524
	ctx.r3.s64 = 524;
	// bl 0x821b0058
	ctx.lr = 0x82D11CF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d73ec8
	ctx.lr = 0x82D11D00;
	sub_82D73EC8(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D04:
	// li r3,412
	ctx.r3.s64 = 412;
	// bl 0x821b0058
	ctx.lr = 0x82D11D0C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d75b78
	ctx.lr = 0x82D11D1C;
	sub_82D75B78(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D20:
	// li r3,520
	ctx.r3.s64 = 520;
	// bl 0x821b0058
	ctx.lr = 0x82D11D28;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d75a18
	ctx.lr = 0x82D11D34;
	sub_82D75A18(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D38:
	// bl 0x82d7f958
	ctx.lr = 0x82D11D3C;
	sub_82D7F958(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D11D44:
	// bl 0x82d7c7c8
	ctx.lr = 0x82D11D48;
	sub_82D7C7C8(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D4C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d11d44
	goto loc_82D11D44;
loc_82D11D54:
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0058
	ctx.lr = 0x82D11D5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d11908
	ctx.lr = 0x82D11D68;
	sub_82D11908(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D6C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82d114b8
	ctx.lr = 0x82D11D78;
	sub_82D114B8(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D7C:
	// li r3,18168
	ctx.r3.s64 = 18168;
	// bl 0x821b0058
	ctx.lr = 0x82D11D84;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d77ea8
	ctx.lr = 0x82D11D94;
	sub_82D77EA8(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11D98:
	// li r3,448
	ctx.r3.s64 = 448;
	// bl 0x821b0058
	ctx.lr = 0x82D11DA0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d719b8
	ctx.lr = 0x82D11DB0;
	sub_82D719B8(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11DB4:
	// bl 0x82d11510
	ctx.lr = 0x82D11DB8;
	sub_82D11510(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11DBC:
	// li r3,9068
	ctx.r3.s64 = 9068;
	// bl 0x821b0058
	ctx.lr = 0x82D11DC4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d73bc0
	ctx.lr = 0x82D11DD0;
	sub_82D73BC0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11DD4:
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82D11DDC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d112a0
	ctx.lr = 0x82D11DE8;
	sub_82D112A0(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11DEC:
	// li r3,440
	ctx.r3.s64 = 440;
	// bl 0x821b0058
	ctx.lr = 0x82D11DF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d11e04
	if (cr0.eq) goto loc_82D11E04;
	// bl 0x82d79150
	ctx.lr = 0x82D11E00;
	sub_82D79150(ctx, base);
	// b 0x82d11e08
	goto loc_82D11E08;
loc_82D11E04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D11E08:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D11E18"))) PPC_WEAK_FUNC(sub_82D11E18);
PPC_FUNC_IMPL(__imp__sub_82D11E18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D11E20;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,27
	ctx.r28.s64 = 27;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82d11f08
	if (!cr6.eq) goto loc_82D11F08;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d11e4c
	if (cr6.eq) goto loc_82D11E4C;
	// stb r30,3666(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3666, ctx.r30.u8);
loc_82D11E4C:
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d11efc
	if (!cr6.eq) goto loc_82D11EFC;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x82d11e70
	if (cr6.lt) goto loc_82D11E70;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bgt cr6,0x82d11e70
	if (cr6.gt) goto loc_82D11E70;
	// stb r30,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r30.u8);
loc_82D11E70:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d11e88
	if (cr6.eq) goto loc_82D11E88;
	// stb r29,3352(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3352, ctx.r29.u8);
	// b 0x82d11e8c
	goto loc_82D11E8C;
loc_82D11E88:
	// stb r29,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r29.u8);
loc_82D11E8C:
	// lbz r11,409(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 409);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d11ea8
	if (cr0.eq) goto loc_82D11EA8;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82d199a8
	ctx.lr = 0x82D11EA0;
	sub_82D199A8(ctx, base);
	// stb r30,410(r31)
	PPC_STORE_U8(ctx.r31.u32 + 410, ctx.r30.u8);
	// b 0x82d12078
	goto loc_82D12078;
loc_82D11EA8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r3,313(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bl 0x82d11248
	ctx.lr = 0x82D11EB4;
	sub_82D11248(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d11edc
	if (cr6.eq) goto loc_82D11EDC;
	// lbz r11,1437(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1437);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d11edc
	if (!cr6.eq) goto loc_82D11EDC;
	// stb r30,454(r3)
	PPC_STORE_U8(ctx.r3.u32 + 454, ctx.r30.u8);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r29,1437(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1437, ctx.r29.u8);
loc_82D11EDC:
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d11ef0
	if (cr6.eq) goto loc_82D11EF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11EF0;
	sub_821B1B88(ctx, base);
loc_82D11EF0:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D11EF4:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d12074
	goto loc_82D12074;
loc_82D11EFC:
	// bl 0x82d72ab0
	ctx.lr = 0x82D11F00;
	sub_82D72AB0(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d11f3c
	goto loc_82D11F3C;
loc_82D11F08:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82d11f4c
	if (!cr6.eq) goto loc_82D11F4C;
	// bl 0x82367cd8
	ctx.lr = 0x82D11F14;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// bne 0x82d11f30
	if (!cr0.eq) goto loc_82D11F30;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r28,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r28.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d12078
	goto loc_82D12078;
loc_82D11F30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11F38;
	sub_821B1B88(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D11F3C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d12078
	goto loc_82D12078;
loc_82D11F4C:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// beq cr6,0x82d11f6c
	if (cr6.eq) goto loc_82D11F6C;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82d11f6c
	if (cr6.eq) goto loc_82D11F6C;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82d1201c
	if (!cr6.eq) goto loc_82D1201C;
loc_82D11F6C:
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d12018
	if (cr6.eq) goto loc_82D12018;
	// lwz r11,1624(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1624);
	// li r10,48
	ctx.r10.s64 = 48;
	// lwz r9,1620(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d11ff0
	if (!cr6.lt) goto loc_82D11FF0;
loc_82D11F94:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d11fd8
	if (!cr6.eq) goto loc_82D11FD8;
	// lis r11,275
	ctx.r11.s64 = 18022400;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,92
	ctx.r11.u64 = ctx.r11.u64 | 92;
	// li r6,16
	ctx.r6.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82D11FC4;
	sub_824294C8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r4.u32);
	// beq 0x82d11fd8
	if (cr0.eq) goto loc_82D11FD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D11FD8;
	sub_821B1B88(ctx, base);
loc_82D11FD8:
	// lbz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 408);
	// li r10,27
	ctx.r10.s64 = 27;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r10,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d1207c
	goto loc_82D1207C;
loc_82D11FF0:
	// bl 0x82d19460
	ctx.lr = 0x82D11FF4;
	sub_82D19460(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lwz r11,-11908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11908);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x82d12010
	if (!cr6.lt) goto loc_82D12010;
	// lbz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 408);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82d11f94
	if (!cr6.eq) goto loc_82D11F94;
loc_82D12010:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// stb r29,3666(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3666, ctx.r29.u8);
loc_82D12018:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D1201C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 408);
	// bl 0x82d11b80
	ctx.lr = 0x82D12028;
	sub_82D11B80(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
	// beq 0x82d12054
	if (cr0.eq) goto loc_82D12054;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d12054
	if (cr6.eq) goto loc_82D12054;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D12050;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r29.u32);
loc_82D12054:
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d12070
	if (cr6.eq) goto loc_82D12070;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D12068;
	sub_821B1B88(ctx, base);
	// lbz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 408);
	// b 0x82d11ef4
	goto loc_82D11EF4;
loc_82D12070:
	// stb r28,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r28.u8);
loc_82D12074:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
loc_82D12078:
	// stb r28,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r28.u8);
loc_82D1207C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D12084"))) PPC_WEAK_FUNC(sub_82D12084);
PPC_FUNC_IMPL(__imp__sub_82D12084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12088"))) PPC_WEAK_FUNC(sub_82D12088);
PPC_FUNC_IMPL(__imp__sub_82D12088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D12090;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x82d120f0
	if (cr6.eq) goto loc_82D120F0;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r28
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r28.u32, xer);
	// beq cr6,0x82d120d8
	if (cr6.eq) goto loc_82D120D8;
loc_82D120BC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d11970
	ctx.lr = 0x82D120C8;
	sub_82D11970(ctx, base);
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82d120bc
	if (!cr6.eq) goto loc_82D120BC;
loc_82D120D8:
	// addi r5,r29,12
	ctx.r5.s64 = ctx.r29.s64 + 12;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82d117b8
	ctx.lr = 0x82D120EC;
	sub_82D117B8(ctx, base);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
loc_82D120F0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D120FC"))) PPC_WEAK_FUNC(sub_82D120FC);
PPC_FUNC_IMPL(__imp__sub_82D120FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12100"))) PPC_WEAK_FUNC(sub_82D12100);
PPC_FUNC_IMPL(__imp__sub_82D12100) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D12108;
	__savegprlr_28(ctx, base);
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d12330
	if (cr6.eq) goto loc_82D12330;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1222c
	if (!cr6.eq) goto loc_82D1222C;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d12148
	if (!cr6.eq) goto loc_82D12148;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
loc_82D1213C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d11e18
	ctx.lr = 0x82D12144;
	sub_82D11E18(ctx, base);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D12148:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82d12208
	if (cr6.gt) goto loc_82D12208;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d121a4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D121A4;
	// bdzf 4*cr6+eq,0x82d12208
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D12208;
	// bdzf 4*cr6+eq,0x82d1221c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D1221C;
	// bdzf 4*cr6+eq,0x82d121c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D121C0;
	// bdzf 4*cr6+eq,0x82d121d4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D121D4;
	// bdzf 4*cr6+eq,0x82d121e4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D121E4;
	// bdzf 4*cr6+eq,0x82d121f8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D121F8;
	// bne cr6,0x82d12208
	if (!cr6.eq) goto loc_82D12208;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d11618
	ctx.lr = 0x82D12188;
	sub_82D11618(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r3,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r3.u8);
	// cmplwi cr6,r11,27
	cr6.compare<uint32_t>(ctx.r11.u32, 27, xer);
	// beq cr6,0x82d12224
	if (cr6.eq) goto loc_82D12224;
	// bl 0x82415548
	ctx.lr = 0x82D1219C;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D121A0;
	sub_824155E0(ctx, base);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D121A4:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d1221c
	if (!cr6.eq) goto loc_82D1221C;
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r9,1437(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1437, ctx.r9.u8);
	// b 0x82d12220
	goto loc_82D12220;
loc_82D121C0:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// li r11,27
	ctx.r11.s64 = 27;
	// bne cr6,0x82d12220
	if (!cr6.eq) goto loc_82D12220;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d12220
	goto loc_82D12220;
loc_82D121D4:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d1221c
	if (cr6.lt) goto loc_82D1221C;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d12214
	goto loc_82D12214;
loc_82D121E4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d11688
	ctx.lr = 0x82D121F0;
	sub_82D11688(ctx, base);
	// stb r3,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r3.u8);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D121F8:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d1221c
	if (cr6.lt) goto loc_82D1221C;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d12214
	goto loc_82D12214;
loc_82D12208:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82d1221c
	if (cr6.lt) goto loc_82D1221C;
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D12214:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// ble cr6,0x82d12220
	if (!cr6.gt) goto loc_82D12220;
loc_82D1221C:
	// li r11,27
	ctx.r11.s64 = 27;
loc_82D12220:
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
loc_82D12224:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d12334
	goto loc_82D12334;
loc_82D1222C:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d12254
	if (!cr6.eq) goto loc_82D12254;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d12224
	if (!cr6.eq) goto loc_82D12224;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
loc_82D1224C:
	// stb r10,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r10.u8);
	// b 0x82d1213c
	goto loc_82D1213C;
loc_82D12254:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d1227c
	if (!cr6.eq) goto loc_82D1227C;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d12224
	if (!cr6.eq) goto loc_82D12224;
loc_82D12268:
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D1227C:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d122a0
	if (!cr6.eq) goto loc_82D122A0;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d12224
	if (!cr6.eq) goto loc_82D12224;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// b 0x82d1224c
	goto loc_82D1224C;
loc_82D122A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r28,313(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bl 0x82ca9b78
	ctx.lr = 0x82D122AC;
	sub_82CA9B78(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d122c4
	if (!cr6.eq) goto loc_82D122C4;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// beq cr6,0x82d12224
	if (cr6.eq) goto loc_82D12224;
loc_82D122C4:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d12308
	if (!cr6.eq) goto loc_82D12308;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// beq cr6,0x82d122fc
	if (cr6.eq) goto loc_82D122FC;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// beq cr6,0x82d122f4
	if (cr6.eq) goto loc_82D122F4;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d12224
	if (!cr6.eq) goto loc_82D12224;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D122F4:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82d12300
	goto loc_82D12300;
loc_82D122FC:
	// lbz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 392);
loc_82D12300:
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
	// b 0x82d1213c
	goto loc_82D1213C;
loc_82D12308:
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d12330
	if (!cr6.eq) goto loc_82D12330;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// beq cr6,0x82d12268
	if (cr6.eq) goto loc_82D12268;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d12224
	if (!cr6.eq) goto loc_82D12224;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// b 0x82d12224
	goto loc_82D12224;
loc_82D12330:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D12334:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1233C"))) PPC_WEAK_FUNC(sub_82D1233C);
PPC_FUNC_IMPL(__imp__sub_82D1233C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12340"))) PPC_WEAK_FUNC(sub_82D12340);
PPC_FUNC_IMPL(__imp__sub_82D12340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D12348;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d12364
	if (!cr6.eq) goto loc_82D12364;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d12650
	goto loc_82D12650;
loc_82D12364:
	// lbz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 428);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d12428
	if (!cr6.eq) goto loc_82D12428;
	// lbz r10,3664(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d123d0
	if (!cr6.eq) goto loc_82D123D0;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d12428
	if (!cr6.eq) goto loc_82D12428;
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,18
	ctx.r11.u64 = ctx.r11.u64 | 18;
	// li r6,16
	ctx.r6.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82D123B4;
	sub_824294C8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r4.u32);
	// bne 0x82d12420
	if (!cr0.eq) goto loc_82D12420;
	// li r11,27
	ctx.r11.s64 = 27;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d12428
	goto loc_82D12428;
loc_82D123D0:
	// lwz r10,3608(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3608);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d123ec
	if (!cr6.eq) goto loc_82D123EC;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq 0x82d123f0
	if (cr0.eq) goto loc_82D123F0;
loc_82D123EC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D123F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82d12408
	if (!cr0.eq) goto loc_82D12408;
	// bl 0x82ca9010
	ctx.lr = 0x82D12400;
	sub_82CA9010(ctx, base);
loc_82D12400:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d12650
	goto loc_82D12650;
loc_82D12408:
	// stb r30,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r30.u8);
	// lbz r4,313(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bl 0x82d11b80
	ctx.lr = 0x82D12414;
	sub_82D11B80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// beq 0x82d12428
	if (cr0.eq) goto loc_82D12428;
loc_82D12420:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D12428;
	sub_821B1B88(ctx, base);
loc_82D12428:
	// lbz r11,409(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 409);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d125cc
	if (cr0.eq) goto loc_82D125CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D1243C;
	sub_82CA9010(ctx, base);
	// lbz r11,410(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 410);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d12480
	if (cr0.eq) goto loc_82D12480;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r11,3616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d12468
	if (!cr6.eq) goto loc_82D12468;
	// lbz r11,3664(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq 0x82d1246c
	if (cr0.eq) goto loc_82D1246C;
loc_82D12468:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D1246C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d12480
	if (cr0.eq) goto loc_82D12480;
	// bl 0x82d19b18
	ctx.lr = 0x82D12478;
	sub_82D19B18(ctx, base);
	// stb r30,410(r31)
	PPC_STORE_U8(ctx.r31.u32 + 410, ctx.r30.u8);
	// stb r29,411(r31)
	PPC_STORE_U8(ctx.r31.u32 + 411, ctx.r29.u8);
loc_82D12480:
	// lbz r11,411(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 411);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d124f4
	if (cr0.eq) goto loc_82D124F4;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r10,3624(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3624);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d124ac
	if (!cr6.eq) goto loc_82D124AC;
	// lbz r11,3664(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3664);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq 0x82d124b0
	if (cr0.eq) goto loc_82D124B0;
loc_82D124AC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D124B0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d124f4
	if (cr0.eq) goto loc_82D124F4;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lbz r11,401(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 401);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d124d8
	if (cr0.eq) goto loc_82D124D8;
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq cr6,0x82d124dc
	if (cr6.eq) goto loc_82D124DC;
loc_82D124D8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D124DC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d124f0
	if (cr0.eq) goto loc_82D124F0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d7aef8
	ctx.lr = 0x82D124EC;
	sub_82D7AEF8(ctx, base);
	// stb r29,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r29.u8);
loc_82D124F0:
	// stb r30,411(r31)
	PPC_STORE_U8(ctx.r31.u32 + 411, ctx.r30.u8);
loc_82D124F4:
	// lbz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82d1252c
	if (cr0.eq) goto loc_82D1252C;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r9,408(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d12520
	if (!cr6.eq) goto loc_82D12520;
	// lbz r11,572(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 572);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// beq 0x82d12524
	if (cr0.eq) goto loc_82D12524;
loc_82D12520:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D12524:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1254c
	if (!cr0.eq) goto loc_82D1254C;
loc_82D1252C:
	// lbz r11,410(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 410);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1258c
	if (!cr0.eq) goto loc_82D1258C;
	// lbz r11,411(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 411);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d1258c
	if (!cr0.eq) goto loc_82D1258C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d1258c
	if (!cr6.eq) goto loc_82D1258C;
loc_82D1254C:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d12584
	if (!cr6.eq) goto loc_82D12584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r3,313(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bl 0x82d11248
	ctx.lr = 0x82D12564;
	sub_82D11248(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// beq 0x82d12578
	if (cr0.eq) goto loc_82D12578;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D12578;
	sub_821B1B88(ctx, base);
loc_82D12578:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D12584:
	// stb r30,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r30.u8);
	// stb r30,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r30.u8);
loc_82D1258C:
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d125cc
	if (!cr6.eq) goto loc_82D125CC;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82d7a720
	ctx.lr = 0x82D125A0;
	sub_82D7A720(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82d125cc
	if (cr6.eq) goto loc_82D125CC;
	// lis r4,527
	ctx.r4.s64 = 34537472;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,12
	ctx.r4.u64 = ctx.r4.u64 | 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82D125C0;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d125cc
	if (cr0.eq) goto loc_82D125CC;
	// stb r30,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r30.u8);
loc_82D125CC:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,27
	cr6.compare<uint32_t>(ctx.r11.u32, 27, xer);
	// bne cr6,0x82d125f8
	if (!cr6.eq) goto loc_82D125F8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d125f8
	if (!cr6.eq) goto loc_82D125F8;
	// li r4,274
	ctx.r4.s64 = 274;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D125F8;
	sub_82CA9B30(ctx, base);
loc_82D125F8:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,27
	cr6.compare<uint32_t>(ctx.r11.u32, 27, xer);
	// bne cr6,0x82d12638
	if (!cr6.eq) goto loc_82D12638;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b78
	ctx.lr = 0x82D1260C;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d12638
	if (!cr0.eq) goto loc_82D12638;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lbz r11,1436(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1436);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d1262c
	if (!cr6.eq) goto loc_82D1262C;
	// bl 0x82d198e8
	ctx.lr = 0x82D12628;
	sub_82D198E8(ctx, base);
	// b 0x82d12400
	goto loc_82D12400;
loc_82D1262C:
	// lwz r11,3612(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3612);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d12400
	if (!cr6.eq) goto loc_82D12400;
loc_82D12638:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-27
	ctx.r11.s64 = ctx.r11.s64 + -27;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82D12650:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D12658"))) PPC_WEAK_FUNC(sub_82D12658);
PPC_FUNC_IMPL(__imp__sub_82D12658) {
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
	// addi r4,r3,432
	ctx.r4.s64 = ctx.r3.s64 + 432;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,436(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r5,432(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// bl 0x82d12088
	ctx.lr = 0x82D1267C;
	sub_82D12088(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1268C"))) PPC_WEAK_FUNC(sub_82D1268C);
PPC_FUNC_IMPL(__imp__sub_82D1268C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12690"))) PPC_WEAK_FUNC(sub_82D12690);
PPC_FUNC_IMPL(__imp__sub_82D12690) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D126B4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r11,r11,12072
	ctx.r11.s64 = ctx.r11.s64 + 12072;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D126E0;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82D126FC"))) PPC_WEAK_FUNC(sub_82D126FC);
PPC_FUNC_IMPL(__imp__sub_82D126FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12700"))) PPC_WEAK_FUNC(sub_82D12700);
PPC_FUNC_IMPL(__imp__sub_82D12700) {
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
	// bl 0x82d5e4e8
	ctx.lr = 0x82D12710;
	sub_82D5E4E8(ctx, base);
	// bl 0x828d3740
	ctx.lr = 0x82D12714;
	sub_828D3740(ctx, base);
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

__attribute__((alias("__imp__sub_82D12728"))) PPC_WEAK_FUNC(sub_82D12728);
PPC_FUNC_IMPL(__imp__sub_82D12728) {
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
	// bl 0x82d5e578
	ctx.lr = 0x82D12738;
	sub_82D5E578(ctx, base);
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

__attribute__((alias("__imp__sub_82D1274C"))) PPC_WEAK_FUNC(sub_82D1274C);
PPC_FUNC_IMPL(__imp__sub_82D1274C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12750"))) PPC_WEAK_FUNC(sub_82D12750);
PPC_FUNC_IMPL(__imp__sub_82D12750) {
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
	// bl 0x82cac388
	ctx.lr = 0x82D12768;
	sub_82CAC388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d12778
	if (cr0.eq) goto loc_82D12778;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d127a0
	goto loc_82D127A0;
loc_82D12778:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// lwz r11,6228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d12794
	if (cr6.eq) goto loc_82D12794;
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
loc_82D12794:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D1279C;
	sub_82CA9B30(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D127A0:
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

__attribute__((alias("__imp__sub_82D127B4"))) PPC_WEAK_FUNC(sub_82D127B4);
PPC_FUNC_IMPL(__imp__sub_82D127B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D127B8"))) PPC_WEAK_FUNC(sub_82D127B8);
PPC_FUNC_IMPL(__imp__sub_82D127B8) {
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
	// li r5,4385
	ctx.r5.s64 = 4385;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d12690
	ctx.lr = 0x82D127D4;
	sub_82D12690(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12280
	ctx.r11.s64 = ctx.r11.s64 + 12280;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c89d38
	ctx.lr = 0x82D127E8;
	sub_82C89D38(ctx, base);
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

__attribute__((alias("__imp__sub_82D12800"))) PPC_WEAK_FUNC(sub_82D12800);
PPC_FUNC_IMPL(__imp__sub_82D12800) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,12280
	ctx.r11.s64 = ctx.r11.s64 + 12280;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82c89bb8
	ctx.lr = 0x82D12824;
	sub_82C89BB8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,12072
	ctx.r11.s64 = ctx.r11.s64 + 12072;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D12838;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1284C"))) PPC_WEAK_FUNC(sub_82D1284C);
PPC_FUNC_IMPL(__imp__sub_82D1284C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12850"))) PPC_WEAK_FUNC(sub_82D12850);
PPC_FUNC_IMPL(__imp__sub_82D12850) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,12072
	ctx.r11.s64 = ctx.r11.s64 + 12072;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D1287C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1288c
	if (cr0.eq) goto loc_82D1288C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1288C;
	sub_821B0060(ctx, base);
loc_82D1288C:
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

__attribute__((alias("__imp__sub_82D128A8"))) PPC_WEAK_FUNC(sub_82D128A8);
PPC_FUNC_IMPL(__imp__sub_82D128A8) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d1296c
	if (cr6.lt) goto loc_82D1296C;
	// beq cr6,0x82d129dc
	if (cr6.eq) goto loc_82D129DC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d128f4
	if (cr6.lt) goto loc_82D128F4;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d128ec
	if (cr6.eq) goto loc_82D128EC;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d129dc
	if (!cr6.eq) goto loc_82D129DC;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d129e0
	goto loc_82D129E0;
loc_82D128EC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d129e0
	goto loc_82D129E0;
loc_82D128F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa090
	ctx.lr = 0x82D128FC;
	sub_82CAA090(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d129dc
	if (cr0.eq) goto loc_82D129DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9a98
	ctx.lr = 0x82D1290C;
	sub_82CA9A98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d12930
	if (!cr6.eq) goto loc_82D12930;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ae0
	ctx.lr = 0x82D12920;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d129dc
	if (!cr0.eq) goto loc_82D129DC;
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82d129d0
	goto loc_82D129D0;
loc_82D12930:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d12948
	if (cr6.eq) goto loc_82D12948;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82d1294c
	goto loc_82D1294C;
loc_82D12948:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82D1294C:
	// lwz r9,392(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d12964
	if (!cr6.eq) goto loc_82D12964;
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82d129d8
	goto loc_82D129D8;
loc_82D12964:
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// b 0x82d129dc
	goto loc_82D129DC;
loc_82D1296C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ae0
	ctx.lr = 0x82D12974;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d129cc
	if (!cr0.eq) goto loc_82D129CC;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d129a8
	if (!cr6.eq) goto loc_82D129A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82ca9a38
	ctx.lr = 0x82D12994;
	sub_82CA9A38(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r4.u32);
	// beq 0x82d129a8
	if (cr0.eq) goto loc_82D129A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D129A8;
	sub_821B1B88(ctx, base);
loc_82D129A8:
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,61
	ctx.r4.u64 = ctx.r4.u64 | 61;
	// bl 0x82416a80
	ctx.lr = 0x82D129BC;
	sub_82416A80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b48
	ctx.lr = 0x82D129C4;
	sub_82CA9B48(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d129d0
	goto loc_82D129D0;
loc_82D129CC:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D129D0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D129D8:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D129DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D129E0:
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

__attribute__((alias("__imp__sub_82D129F4"))) PPC_WEAK_FUNC(sub_82D129F4);
PPC_FUNC_IMPL(__imp__sub_82D129F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D129F8"))) PPC_WEAK_FUNC(sub_82D129F8);
PPC_FUNC_IMPL(__imp__sub_82D129F8) {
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
	// beq cr6,0x82d12a98
	if (cr6.eq) goto loc_82D12A98;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d12a98
	if (!cr6.eq) goto loc_82D12A98;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d12a64
	if (!cr6.eq) goto loc_82D12A64;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d12a50
	if (!cr6.eq) goto loc_82D12A50;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d12a90
	goto loc_82D12A90;
loc_82D12A50:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d12a64
	if (!cr6.eq) goto loc_82D12A64;
	// li r11,101
	ctx.r11.s64 = 101;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D12A64:
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,62
	ctx.r11.u64 = ctx.r11.u64 | 62;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d12a90
	if (!cr6.eq) goto loc_82D12A90;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d12a90
	if (cr6.eq) goto loc_82D12A90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D12A8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
loc_82D12A90:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d12a9c
	goto loc_82D12A9C;
loc_82D12A98:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D12A9C:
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

__attribute__((alias("__imp__sub_82D12AB4"))) PPC_WEAK_FUNC(sub_82D12AB4);
PPC_FUNC_IMPL(__imp__sub_82D12AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12AB8"))) PPC_WEAK_FUNC(sub_82D12AB8);
PPC_FUNC_IMPL(__imp__sub_82D12AB8) {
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
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0058
	ctx.lr = 0x82D12AD4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d12ae8
	if (cr0.eq) goto loc_82D12AE8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d127b8
	ctx.lr = 0x82D12AE4;
	sub_82D127B8(ctx, base);
	// b 0x82d12aec
	goto loc_82D12AEC;
loc_82D12AE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D12AEC:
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

__attribute__((alias("__imp__sub_82D12B00"))) PPC_WEAK_FUNC(sub_82D12B00);
PPC_FUNC_IMPL(__imp__sub_82D12B00) {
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
	// bl 0x82d12800
	ctx.lr = 0x82D12B20;
	sub_82D12800(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d12b30
	if (cr0.eq) goto loc_82D12B30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D12B30;
	sub_821B0060(ctx, base);
loc_82D12B30:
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

__attribute__((alias("__imp__sub_82D12B4C"))) PPC_WEAK_FUNC(sub_82D12B4C);
PPC_FUNC_IMPL(__imp__sub_82D12B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12B50"))) PPC_WEAK_FUNC(sub_82D12B50);
PPC_FUNC_IMPL(__imp__sub_82D12B50) {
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
	ctx.lr = 0x82D12B6C;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,12488
	ctx.r10.s64 = ctx.r10.s64 + 12488;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D12BA4;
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

__attribute__((alias("__imp__sub_82D12BBC"))) PPC_WEAK_FUNC(sub_82D12BBC);
PPC_FUNC_IMPL(__imp__sub_82D12BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12BC0"))) PPC_WEAK_FUNC(sub_82D12BC0);
PPC_FUNC_IMPL(__imp__sub_82D12BC0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94550
	ctx.lr = 0x82D12BE0;
	sub_82C94550(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94560
	ctx.lr = 0x82D12BEC;
	sub_82C94560(ctx, base);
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

__attribute__((alias("__imp__sub_82D12C04"))) PPC_WEAK_FUNC(sub_82D12C04);
PPC_FUNC_IMPL(__imp__sub_82D12C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12C08"))) PPC_WEAK_FUNC(sub_82D12C08);
PPC_FUNC_IMPL(__imp__sub_82D12C08) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d12c5c
	if (cr6.lt) goto loc_82D12C5C;
	// beq cr6,0x82d12c50
	if (cr6.eq) goto loc_82D12C50;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d12c48
	if (cr6.eq) goto loc_82D12C48;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d12cb4
	if (!cr6.eq) goto loc_82D12CB4;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d12cb8
	goto loc_82D12CB8;
loc_82D12C48:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d12cb8
	goto loc_82D12CB8;
loc_82D12C50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D12C58;
	sub_82CA9010(ctx, base);
	// b 0x82d12cb4
	goto loc_82D12CB4;
loc_82D12C5C:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// li r3,164
	ctx.r3.s64 = 164;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821b0058
	ctx.lr = 0x82D12C74;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d12c8c
	if (cr0.eq) goto loc_82D12C8C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82cb2108
	ctx.lr = 0x82D12C84;
	sub_82CB2108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d12c90
	goto loc_82D12C90;
loc_82D12C8C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D12C90:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d12ca4
	if (cr0.eq) goto loc_82D12CA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D12CA4;
	sub_821B1B88(ctx, base);
loc_82D12CA4:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D12CB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D12CB8:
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

__attribute__((alias("__imp__sub_82D12CD0"))) PPC_WEAK_FUNC(sub_82D12CD0);
PPC_FUNC_IMPL(__imp__sub_82D12CD0) {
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
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d12d5c
	if (!cr6.eq) goto loc_82D12D5C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d12d54
	if (!cr6.eq) goto loc_82D12D54;
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r10.u32);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// stw r10,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r10.u32);
	// stb r9,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r9.u8);
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r31,r11,6136
	ctx.r31.s64 = ctx.r11.s64 + 6136;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bne cr6,0x82d12d34
	if (!cr6.eq) goto loc_82D12D34;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D12D34:
	// bl 0x82c94550
	ctx.lr = 0x82D12D38;
	sub_82C94550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,396(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// bl 0x82c94560
	ctx.lr = 0x82D12D44;
	sub_82C94560(ctx, base);
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
loc_82D12D54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d12d60
	goto loc_82D12D60;
loc_82D12D5C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D12D60:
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

__attribute__((alias("__imp__sub_82D12D78"))) PPC_WEAK_FUNC(sub_82D12D78);
PPC_FUNC_IMPL(__imp__sub_82D12D78) {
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
	// li r3,408
	ctx.r3.s64 = 408;
	// bl 0x821b0058
	ctx.lr = 0x82D12D98;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d12dc8
	if (cr0.eq) goto loc_82D12DC8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d12b50
	ctx.lr = 0x82D12DAC;
	sub_82D12B50(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,12488
	ctx.r11.s64 = ctx.r11.s64 + 12488;
	// stw r10,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d12dcc
	goto loc_82D12DCC;
loc_82D12DC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D12DCC:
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

__attribute__((alias("__imp__sub_82D12DE4"))) PPC_WEAK_FUNC(sub_82D12DE4);
PPC_FUNC_IMPL(__imp__sub_82D12DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12DE8"))) PPC_WEAK_FUNC(sub_82D12DE8);
PPC_FUNC_IMPL(__imp__sub_82D12DE8) {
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
	// li r3,408
	ctx.r3.s64 = 408;
	// bl 0x821b0058
	ctx.lr = 0x82D12E08;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d12e38
	if (cr0.eq) goto loc_82D12E38;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d12b50
	ctx.lr = 0x82D12E1C;
	sub_82D12B50(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,12488
	ctx.r11.s64 = ctx.r11.s64 + 12488;
	// stw r10,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d12e3c
	goto loc_82D12E3C;
loc_82D12E38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D12E3C:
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

__attribute__((alias("__imp__sub_82D12E54"))) PPC_WEAK_FUNC(sub_82D12E54);
PPC_FUNC_IMPL(__imp__sub_82D12E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12E58"))) PPC_WEAK_FUNC(sub_82D12E58);
PPC_FUNC_IMPL(__imp__sub_82D12E58) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,12488
	ctx.r11.s64 = ctx.r11.s64 + 12488;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D12E84;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d12e94
	if (cr0.eq) goto loc_82D12E94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D12E94;
	sub_821B0060(ctx, base);
loc_82D12E94:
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

__attribute__((alias("__imp__sub_82D12EB0"))) PPC_WEAK_FUNC(sub_82D12EB0);
PPC_FUNC_IMPL(__imp__sub_82D12EB0) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,-31772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31772);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d12efc
	if (!cr6.eq) goto loc_82D12EFC;
	// li r3,2372
	ctx.r3.s64 = 2372;
	// bl 0x821b0058
	ctx.lr = 0x82D12EE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d12ef4
	if (cr0.eq) goto loc_82D12EF4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823c1cf8
	ctx.lr = 0x82D12EF0;
	sub_823C1CF8(ctx, base);
	// b 0x82d12ef8
	goto loc_82D12EF8;
loc_82D12EF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D12EF8:
	// stw r3,-31772(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31772, ctx.r3.u32);
loc_82D12EFC:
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

__attribute__((alias("__imp__sub_82D12F14"))) PPC_WEAK_FUNC(sub_82D12F14);
PPC_FUNC_IMPL(__imp__sub_82D12F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12F18"))) PPC_WEAK_FUNC(sub_82D12F18);
PPC_FUNC_IMPL(__imp__sub_82D12F18) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r31,-31772(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31772);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d12f6c
	if (cr6.eq) goto loc_82D12F6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c1dc8
	ctx.lr = 0x82D12F44;
	sub_823C1DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D12F4C;
	sub_821B0060(ctx, base);
	// lis r8,-31955
	ctx.r8.s64 = -2094202880;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-30212(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30212, ctx.r11.u32);
	// stw r10,-31768(r7)
	PPC_STORE_U32(ctx.r7.u32 + -31768, ctx.r10.u32);
	// stw r9,-31772(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31772, ctx.r9.u32);
loc_82D12F6C:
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

__attribute__((alias("__imp__sub_82D12F84"))) PPC_WEAK_FUNC(sub_82D12F84);
PPC_FUNC_IMPL(__imp__sub_82D12F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12F88"))) PPC_WEAK_FUNC(sub_82D12F88);
PPC_FUNC_IMPL(__imp__sub_82D12F88) {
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
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d12fb4
	if (cr6.eq) goto loc_82D12FB4;
	// bl 0x82d12f18
	ctx.lr = 0x82D12FAC;
	sub_82D12F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82D12FB4:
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

__attribute__((alias("__imp__sub_82D12FCC"))) PPC_WEAK_FUNC(sub_82D12FCC);
PPC_FUNC_IMPL(__imp__sub_82D12FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D12FD0"))) PPC_WEAK_FUNC(sub_82D12FD0);
PPC_FUNC_IMPL(__imp__sub_82D12FD0) {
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
	// lwz r3,448(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d13024
	if (cr6.eq) goto loc_82D13024;
	// bl 0x823c1e10
	ctx.lr = 0x82D12FF8;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d13028
	if (cr0.eq) goto loc_82D13028;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82d13010
	if (!cr6.lt) goto loc_82D13010;
	// stb r30,444(r31)
	PPC_STORE_U8(ctx.r31.u32 + 444, ctx.r30.u8);
loc_82D13010:
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d13024
	if (cr6.eq) goto loc_82D13024;
	// bl 0x82d12f18
	ctx.lr = 0x82D13020;
	sub_82D12F18(ctx, base);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
loc_82D13024:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D13028:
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

__attribute__((alias("__imp__sub_82D13040"))) PPC_WEAK_FUNC(sub_82D13040);
PPC_FUNC_IMPL(__imp__sub_82D13040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13080
	if (cr0.eq) goto loc_82D13080;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d13078
	if (!cr6.eq) goto loc_82D13078;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d13090
	if (!cr6.eq) goto loc_82D13090;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d13094
	goto loc_82D13094;
loc_82D13078:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82D13080:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
loc_82D13090:
	// li r11,8
	ctx.r11.s64 = 8;
loc_82D13094:
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1309C"))) PPC_WEAK_FUNC(sub_82D1309C);
PPC_FUNC_IMPL(__imp__sub_82D1309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D130A0"))) PPC_WEAK_FUNC(sub_82D130A0);
PPC_FUNC_IMPL(__imp__sub_82D130A0) {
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
	ctx.lr = 0x82D130BC;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,12696
	ctx.r11.s64 = ctx.r11.s64 + 12696;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D130D8;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// sth r11,432(r31)
	PPC_STORE_U16(ctx.r31.u32 + 432, ctx.r11.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r11.u32);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// stb r10,444(r31)
	PPC_STORE_U8(ctx.r31.u32 + 444, ctx.r10.u8);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D13114;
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

__attribute__((alias("__imp__sub_82D1312C"))) PPC_WEAK_FUNC(sub_82D1312C);
PPC_FUNC_IMPL(__imp__sub_82D1312C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13130"))) PPC_WEAK_FUNC(sub_82D13130);
PPC_FUNC_IMPL(__imp__sub_82D13130) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,392
	ctx.r3.s64 = ctx.r3.s64 + 392;
	// addi r11,r11,12696
	ctx.r11.s64 = ctx.r11.s64 + 12696;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D13160;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D13168;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1317C"))) PPC_WEAK_FUNC(sub_82D1317C);
PPC_FUNC_IMPL(__imp__sub_82D1317C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13180"))) PPC_WEAK_FUNC(sub_82D13180);
PPC_FUNC_IMPL(__imp__sub_82D13180) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D131A0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D131B0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82D131C0;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82D131D8"))) PPC_WEAK_FUNC(sub_82D131D8);
PPC_FUNC_IMPL(__imp__sub_82D131D8) {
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
	// bl 0x82d13130
	ctx.lr = 0x82D131F8;
	sub_82D13130(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13208
	if (cr0.eq) goto loc_82D13208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D13208;
	sub_821B0060(ctx, base);
loc_82D13208:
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

__attribute__((alias("__imp__sub_82D13224"))) PPC_WEAK_FUNC(sub_82D13224);
PPC_FUNC_IMPL(__imp__sub_82D13224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13228"))) PPC_WEAK_FUNC(sub_82D13228);
PPC_FUNC_IMPL(__imp__sub_82D13228) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bl 0x82c94570
	ctx.lr = 0x82D1324C;
	sub_82C94570(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d13180
	ctx.lr = 0x82D13258;
	sub_82D13180(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824371d8
	ctx.lr = 0x82D13264;
	sub_824371D8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// bne 0x82d132a4
	if (!cr0.eq) goto loc_82D132A4;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D1327C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82437180
	ctx.lr = 0x82D13288;
	sub_82437180(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82D132A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D132AC;
	sub_821B1B88(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d1327c
	goto loc_82D1327C;
}

__attribute__((alias("__imp__sub_82D132C0"))) PPC_WEAK_FUNC(sub_82D132C0);
PPC_FUNC_IMPL(__imp__sub_82D132C0) {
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
	// li r3,452
	ctx.r3.s64 = 452;
	// bl 0x821b0058
	ctx.lr = 0x82D132E0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d13308
	if (cr0.eq) goto loc_82D13308;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d130a0
	ctx.lr = 0x82D132F4;
	sub_82D130A0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,12904
	ctx.r11.s64 = ctx.r11.s64 + 12904;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d1330c
	goto loc_82D1330C;
loc_82D13308:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1330C:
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

__attribute__((alias("__imp__sub_82D13324"))) PPC_WEAK_FUNC(sub_82D13324);
PPC_FUNC_IMPL(__imp__sub_82D13324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13328"))) PPC_WEAK_FUNC(sub_82D13328);
PPC_FUNC_IMPL(__imp__sub_82D13328) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,12904
	ctx.r11.s64 = ctx.r11.s64 + 12904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d13130
	ctx.lr = 0x82D13354;
	sub_82D13130(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13364
	if (cr0.eq) goto loc_82D13364;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D13364;
	sub_821B0060(ctx, base);
loc_82D13364:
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

__attribute__((alias("__imp__sub_82D13380"))) PPC_WEAK_FUNC(sub_82D13380);
PPC_FUNC_IMPL(__imp__sub_82D13380) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lbz r31,314(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D133AC;
	sub_821BA028(ctx, base);
	// lwz r11,436(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 436);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82d133fc
	if (!cr0.eq) goto loc_82D133FC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d133ec
	if (cr6.eq) goto loc_82D133EC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// beq cr6,0x82d133dc
	if (cr6.eq) goto loc_82D133DC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,26
	ctx.r5.s64 = 26;
	// addi r4,r11,13224
	ctx.r4.s64 = ctx.r11.s64 + 13224;
	// b 0x82d13430
	goto loc_82D13430;
loc_82D133DC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,28
	ctx.r5.s64 = 28;
	// addi r4,r11,13192
	ctx.r4.s64 = ctx.r11.s64 + 13192;
	// b 0x82d13430
	goto loc_82D13430;
loc_82D133EC:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,27
	ctx.r5.s64 = 27;
	// addi r4,r11,13164
	ctx.r4.s64 = ctx.r11.s64 + 13164;
	// b 0x82d1342c
	goto loc_82D1342C;
loc_82D133FC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d13420
	if (cr6.lt) goto loc_82D13420;
	// li r5,28
	ctx.r5.s64 = 28;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// beq cr6,0x82d13414
	if (cr6.eq) goto loc_82D13414;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82D13414:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r11,13132
	ctx.r4.s64 = ctx.r11.s64 + 13132;
	// b 0x82d13430
	goto loc_82D13430;
loc_82D13420:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,17
	ctx.r5.s64 = 17;
	// addi r4,r11,13112
	ctx.r4.s64 = ctx.r11.s64 + 13112;
loc_82D1342C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82D13430:
	// bl 0x821bb018
	ctx.lr = 0x82D13434;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D13444;
	sub_82429398(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d1345c
	if (!cr6.lt) goto loc_82D1345C;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D1345C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D13470;
	sub_8241E9D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D13478;
	sub_8241E998(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D13480;
	sub_8241E9C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416720
	ctx.lr = 0x82D1348C;
	sub_82416720(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D134AC;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D134C8"))) PPC_WEAK_FUNC(sub_82D134C8);
PPC_FUNC_IMPL(__imp__sub_82D134C8) {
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
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d13528
	if (!cr6.eq) goto loc_82D13528;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d13520
	if (!cr6.eq) goto loc_82D13520;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// stw r10,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r10.u32);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,440(r3)
	PPC_STORE_U32(ctx.r3.u32 + 440, ctx.r11.u32);
	// beq cr6,0x82d13514
	if (cr6.eq) goto loc_82D13514;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d13514
	if (!cr6.eq) goto loc_82D13514;
	// bl 0x82d13228
	ctx.lr = 0x82D13510;
	sub_82D13228(ctx, base);
	// b 0x82d13520
	goto loc_82D13520;
loc_82D13514:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
loc_82D1351C:
	// bl 0x82d13380
	ctx.lr = 0x82D13520;
	sub_82D13380(ctx, base);
loc_82D13520:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d1357c
	goto loc_82D1357C;
loc_82D13528:
	// lwz r11,424(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d13550
	if (!cr6.eq) goto loc_82D13550;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d13520
	if (!cr6.eq) goto loc_82D13520;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// stw r11,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r11.u32);
	// b 0x82d1351c
	goto loc_82D1351C;
loc_82D13550:
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d13578
	if (!cr6.eq) goto loc_82D13578;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d13520
	if (!cr6.eq) goto loc_82D13520;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d13520
	goto loc_82D13520;
loc_82D13578:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D1357C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1358C"))) PPC_WEAK_FUNC(sub_82D1358C);
PPC_FUNC_IMPL(__imp__sub_82D1358C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13590"))) PPC_WEAK_FUNC(sub_82D13590);
PPC_FUNC_IMPL(__imp__sub_82D13590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D13598;
	__savegprlr_29(ctx, base);
	// stwu r1,-4096(r1)
	ea = -4096 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgt cr6,0x82d136fc
	if (cr6.gt) goto loc_82D136FC;
	// beq cr6,0x82d136c4
	if (cr6.eq) goto loc_82D136C4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d13658
	if (cr6.lt) goto loc_82D13658;
	// beq cr6,0x82d135cc
	if (cr6.eq) goto loc_82D135CC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d135d8
	if (cr6.eq) goto loc_82D135D8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82d13768
	if (!cr6.eq) goto loc_82D13768;
loc_82D135CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D135D4;
	sub_82CA9010(ctx, base);
	// b 0x82d13768
	goto loc_82D13768;
loc_82D135D8:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,392
	ctx.r30.s64 = ctx.r31.s64 + 392;
	// stw r29,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d135f8
	if (cr6.lt) goto loc_82D135F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82d135fc
	goto loc_82D135FC;
loc_82D135F8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82D135FC:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D13614;
	sub_821BB018(ctx, base);
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x821b0058
	ctx.lr = 0x82D1361C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d13634
	if (cr0.eq) goto loc_82D13634;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d81290
	ctx.lr = 0x82D1362C;
	sub_82D81290(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d13638
	goto loc_82D13638;
loc_82D13634:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D13638:
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d1364c
	if (cr0.eq) goto loc_82D1364C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D1364C;
	sub_821B1B88(ctx, base);
loc_82D1364C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82D13650:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d13764
	goto loc_82D13764;
loc_82D13658:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bl 0x82c94578
	ctx.lr = 0x82D13664;
	sub_82C94578(ctx, base);
	// sth r3,432(r31)
	PPC_STORE_U16(ctx.r31.u32 + 432, ctx.r3.u16);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r31,392
	ctx.r30.s64 = ctx.r31.s64 + 392;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D13680;
	sub_821BB018(ctx, base);
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0058
	ctx.lr = 0x82D13688;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d136a4
	if (cr0.eq) goto loc_82D136A4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d80b68
	ctx.lr = 0x82D1369C;
	sub_82D80B68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d136a8
	goto loc_82D136A8;
loc_82D136A4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D136A8:
	// stw r4,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d136bc
	if (cr0.eq) goto loc_82D136BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D136BC;
	sub_821B1B88(ctx, base);
loc_82D136BC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d13650
	goto loc_82D13650;
loc_82D136C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d12fd0
	ctx.lr = 0x82D136CC;
	sub_82D12FD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d135cc
	if (cr0.eq) goto loc_82D135CC;
	// lbz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 444);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d136e8
	if (cr0.eq) goto loc_82D136E8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d1375c
	goto loc_82D1375C;
loc_82D136E8:
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// bl 0x82d13380
	ctx.lr = 0x82D136F8;
	sub_82D13380(ctx, base);
	// b 0x82d13768
	goto loc_82D13768;
loc_82D136FC:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82d1372c
	if (cr6.eq) goto loc_82D1372C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82d13724
	if (cr6.eq) goto loc_82D13724;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// beq cr6,0x82d13724
	if (cr6.eq) goto loc_82D13724;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bne cr6,0x82d13768
	if (!cr6.eq) goto loc_82D13768;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d1376c
	goto loc_82D1376C;
loc_82D13724:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d1376c
	goto loc_82D1376C;
loc_82D1372C:
	// bl 0x82278508
	ctx.lr = 0x82D13730;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82D13744;
	sub_82A12C20(ctx, base);
	// lhz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 432);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82294a78
	ctx.lr = 0x82D13758;
	sub_82294A78(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
loc_82D1375C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D13764:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D13768:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1376C:
	// addi r1,r1,4096
	ctx.r1.s64 = ctx.r1.s64 + 4096;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D13774"))) PPC_WEAK_FUNC(sub_82D13774);
PPC_FUNC_IMPL(__imp__sub_82D13774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13778"))) PPC_WEAK_FUNC(sub_82D13778);
PPC_FUNC_IMPL(__imp__sub_82D13778) {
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
	ctx.lr = 0x82D13794;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,13256
	ctx.r11.s64 = ctx.r11.s64 + 13256;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D137B4;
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

__attribute__((alias("__imp__sub_82D137CC"))) PPC_WEAK_FUNC(sub_82D137CC);
PPC_FUNC_IMPL(__imp__sub_82D137CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D137D0"))) PPC_WEAK_FUNC(sub_82D137D0);
PPC_FUNC_IMPL(__imp__sub_82D137D0) {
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
	ctx.lr = 0x82D137EC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d13800
	if (cr0.eq) goto loc_82D13800;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d13778
	ctx.lr = 0x82D137FC;
	sub_82D13778(ctx, base);
	// b 0x82d13804
	goto loc_82D13804;
loc_82D13800:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D13804:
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

__attribute__((alias("__imp__sub_82D13818"))) PPC_WEAK_FUNC(sub_82D13818);
PPC_FUNC_IMPL(__imp__sub_82D13818) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13256
	ctx.r11.s64 = ctx.r11.s64 + 13256;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D13844;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13854
	if (cr0.eq) goto loc_82D13854;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D13854;
	sub_821B0060(ctx, base);
loc_82D13854:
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

__attribute__((alias("__imp__sub_82D13870"))) PPC_WEAK_FUNC(sub_82D13870);
PPC_FUNC_IMPL(__imp__sub_82D13870) {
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
	// bl 0x82ca9110
	ctx.lr = 0x82D13888;
	sub_82CA9110(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d13910
	if (cr6.lt) goto loc_82D13910;
	// beq cr6,0x82d138d8
	if (cr6.eq) goto loc_82D138D8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d138d0
	if (cr6.lt) goto loc_82D138D0;
	// beq cr6,0x82d138c4
	if (cr6.eq) goto loc_82D138C4;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d138bc
	if (cr6.eq) goto loc_82D138BC;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// bne cr6,0x82d13924
	if (!cr6.eq) goto loc_82D13924;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d13928
	goto loc_82D13928;
loc_82D138BC:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d13928
	goto loc_82D13928;
loc_82D138C4:
	// bl 0x82c940c8
	ctx.lr = 0x82D138C8;
	sub_82C940C8(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// b 0x82d13900
	goto loc_82D13900;
loc_82D138D0:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d13900
	goto loc_82D13900;
loc_82D138D8:
	// bl 0x8228d370
	ctx.lr = 0x82D138DC;
	sub_8228D370(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d138fc
	if (cr0.eq) goto loc_82D138FC;
	// lbz r11,9368(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9368);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d138fc
	if (!cr0.eq) goto loc_82D138FC;
	// bl 0x8228d330
	ctx.lr = 0x82D138F4;
	sub_8228D330(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13924
	if (cr0.eq) goto loc_82D13924;
loc_82D138FC:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D13900:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d13924
	goto loc_82D13924;
loc_82D13910:
	// li r6,101
	ctx.r6.s64 = 101;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4369
	ctx.r4.s64 = 4369;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82D13924;
	sub_82CAA5A0(ctx, base);
loc_82D13924:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D13928:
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

__attribute__((alias("__imp__sub_82D1393C"))) PPC_WEAK_FUNC(sub_82D1393C);
PPC_FUNC_IMPL(__imp__sub_82D1393C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13940"))) PPC_WEAK_FUNC(sub_82D13940);
PPC_FUNC_IMPL(__imp__sub_82D13940) {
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
	ctx.lr = 0x82D1395C;
	sub_82CA8B68(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,13464
	ctx.r10.s64 = ctx.r10.s64 + 13464;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D1398C;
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

__attribute__((alias("__imp__sub_82D139A4"))) PPC_WEAK_FUNC(sub_82D139A4);
PPC_FUNC_IMPL(__imp__sub_82D139A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D139A8"))) PPC_WEAK_FUNC(sub_82D139A8);
PPC_FUNC_IMPL(__imp__sub_82D139A8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D139D0;
	sub_82429398(ctx, base);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d13a24
	if (!cr6.eq) goto loc_82D13A24;
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d13a24
	if (cr6.lt) goto loc_82D13A24;
	// beq cr6,0x82d13a18
	if (cr6.eq) goto loc_82D13A18;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// blt cr6,0x82d13a0c
	if (cr6.lt) goto loc_82D13A0C;
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// ori r11,r11,113
	ctx.r11.u64 = ctx.r11.u64 | 113;
	// b 0x82d13a38
	goto loc_82D13A38;
loc_82D13A0C:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// b 0x82d13a38
	goto loc_82D13A38;
loc_82D13A18:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// b 0x82d13a2c
	goto loc_82D13A2C;
loc_82D13A24:
	// lis r11,281
	ctx.r11.s64 = 18415616;
	// ori r11,r11,22
	ctx.r11.u64 = ctx.r11.u64 | 22;
loc_82D13A2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82D13A38:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241ea10
	ctx.lr = 0x82D13A40;
	sub_8241EA10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D13A48;
	sub_8241E998(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D13A50;
	sub_8241E9C8(ctx, base);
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

__attribute__((alias("__imp__sub_82D13A6C"))) PPC_WEAK_FUNC(sub_82D13A6C);
PPC_FUNC_IMPL(__imp__sub_82D13A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13A70"))) PPC_WEAK_FUNC(sub_82D13A70);
PPC_FUNC_IMPL(__imp__sub_82D13A70) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d13ad8
	if (cr6.lt) goto loc_82D13AD8;
	// beq cr6,0x82d13acc
	if (cr6.eq) goto loc_82D13ACC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d13abc
	if (cr6.lt) goto loc_82D13ABC;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d13ab4
	if (cr6.eq) goto loc_82D13AB4;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d13b1c
	if (!cr6.eq) goto loc_82D13B1C;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d13b20
	goto loc_82D13B20;
loc_82D13AB4:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d13b20
	goto loc_82D13B20;
loc_82D13ABC:
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa270
	ctx.lr = 0x82D13AC8;
	sub_82CAA270(ctx, base);
	// b 0x82d13b1c
	goto loc_82D13B1C;
loc_82D13ACC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D13AD4;
	sub_82CA9010(ctx, base);
	// b 0x82d13b1c
	goto loc_82D13B1C;
loc_82D13AD8:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0058
	ctx.lr = 0x82D13AE0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d13af4
	if (cr0.eq) goto loc_82D13AF4;
	// bl 0x82d81650
	ctx.lr = 0x82D13AEC;
	sub_82D81650(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d13af8
	goto loc_82D13AF8;
loc_82D13AF4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D13AF8:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d13b0c
	if (cr0.eq) goto loc_82D13B0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D13B0C;
	sub_821B1B88(ctx, base);
loc_82D13B0C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D13B1C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D13B20:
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

__attribute__((alias("__imp__sub_82D13B34"))) PPC_WEAK_FUNC(sub_82D13B34);
PPC_FUNC_IMPL(__imp__sub_82D13B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13B38"))) PPC_WEAK_FUNC(sub_82D13B38);
PPC_FUNC_IMPL(__imp__sub_82D13B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d13b7c
	if (!cr6.eq) goto loc_82D13B7C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d13b74
	if (!cr6.eq) goto loc_82D13B74;
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r10.u32);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// stw r10,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r10.u32);
	// stb r9,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r9.u8);
	// stb r8,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r8.u8);
	// stb r7,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r7.u8);
loc_82D13B74:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D13B7C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D13B84"))) PPC_WEAK_FUNC(sub_82D13B84);
PPC_FUNC_IMPL(__imp__sub_82D13B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13B88"))) PPC_WEAK_FUNC(sub_82D13B88);
PPC_FUNC_IMPL(__imp__sub_82D13B88) {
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
	// li r3,404
	ctx.r3.s64 = 404;
	// bl 0x821b0058
	ctx.lr = 0x82D13BA8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d13bd0
	if (cr0.eq) goto loc_82D13BD0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d13940
	ctx.lr = 0x82D13BBC;
	sub_82D13940(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,13464
	ctx.r11.s64 = ctx.r11.s64 + 13464;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d13bd4
	goto loc_82D13BD4;
loc_82D13BD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D13BD4:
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

__attribute__((alias("__imp__sub_82D13BEC"))) PPC_WEAK_FUNC(sub_82D13BEC);
PPC_FUNC_IMPL(__imp__sub_82D13BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13BF0"))) PPC_WEAK_FUNC(sub_82D13BF0);
PPC_FUNC_IMPL(__imp__sub_82D13BF0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13464
	ctx.r11.s64 = ctx.r11.s64 + 13464;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D13C1C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d13c2c
	if (cr0.eq) goto loc_82D13C2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D13C2C;
	sub_821B0060(ctx, base);
loc_82D13C2C:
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

__attribute__((alias("__imp__sub_82D13C48"))) PPC_WEAK_FUNC(sub_82D13C48);
PPC_FUNC_IMPL(__imp__sub_82D13C48) {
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
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82D13C88;
	sub_8221EF40(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// bl 0x8221ef40
	ctx.lr = 0x82D13C94;
	sub_8221EF40(ctx, base);
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D13CC8"))) PPC_WEAK_FUNC(sub_82D13CC8);
PPC_FUNC_IMPL(__imp__sub_82D13CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D13CD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r29,r3,12
	ctx.r29.s64 = ctx.r3.s64 + 12;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// addi r28,r11,-2320
	ctx.r28.s64 = ctx.r11.s64 + -2320;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D13D04;
	sub_821BB018(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d13d1c
	if (cr6.lt) goto loc_82D13D1C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x82d13d20
	goto loc_82D13D20;
loc_82D13D1C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82D13D20:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r29,r30,40
	ctx.r29.s64 = ctx.r30.s64 + 40;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x82D13D38;
	sub_821BB018(ctx, base);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// stw r31,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d13d4c
	if (cr6.lt) goto loc_82D13D4C;
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_82D13D4C:
	// stb r31,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r31.u8);
	// stw r31,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r31.u32);
	// stw r31,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r31.u32);
	// stw r31,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D13D64"))) PPC_WEAK_FUNC(sub_82D13D64);
PPC_FUNC_IMPL(__imp__sub_82D13D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D13D68"))) PPC_WEAK_FUNC(sub_82D13D68);
PPC_FUNC_IMPL(__imp__sub_82D13D68) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,956(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 956);
	// li r10,80
	ctx.r10.s64 = 80;
	// lwz r9,936(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 936);
	// subfic r8,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r11.s64;
	// lwz r7,940(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 940);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subf r7,r9,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r9.s64;
	// addme r8,r8
	temp.u8 = (ctx.r8.u32 != 0) | (xer.ca != 0);
	ctx.r8.s64 = ctx.r8.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d13f30
	if (!cr6.lt) goto loc_82D13F30;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82d13dc0
	if (cr6.gt) goto loc_82D13DC0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D13DC0;
	sub_82A0F848(ctx, base);
loc_82D13DC0:
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82d13c48
	ctx.lr = 0x82D13DD0;
	sub_82D13C48(ctx, base);
	// lwz r11,216(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d13ec4
	if (!cr6.eq) goto loc_82D13EC4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ddb6d0
	ctx.lr = 0x82D13DE4;
	sub_82DDB6D0(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,220
	ctx.r4.s64 = ctx.r1.s64 + 220;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x821bb0d8
	ctx.lr = 0x82D13DFC;
	sub_821BB0D8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,248
	ctx.r4.s64 = ctx.r1.s64 + 248;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bb0d8
	ctx.lr = 0x82D13E10;
	sub_821BB0D8(ctx, base);
	// lis r10,15
	ctx.r10.s64 = 983040;
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// li r9,10000
	ctx.r9.s64 = 10000;
	// ori r10,r10,16960
	ctx.r10.u64 = ctx.r10.u64 | 16960;
	// divwu r8,r11,r9
	ctx.r8.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// divwu r7,r11,r10
	ctx.r7.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// li r6,100
	ctx.r6.s64 = 100;
	// mulli r9,r7,100
	ctx.r9.s64 = ctx.r7.s64 * 100;
	// stb r7,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r7.u8);
	// subf r10,r9,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divwu r6,r11,r6
	ctx.r6.u32 = PPCDivide(ctx.r11.u32, ctx.r6.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r9,r9,100
	ctx.r9.s64 = ctx.r9.s64 * 100;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// mulli r6,r9,156
	ctx.r6.s64 = ctx.r9.s64 * 156;
	// stb r9,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r9.u8);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// subf r10,r8,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r8.s64;
	// stb r5,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r5.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r11,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r11.u8);
	// bl 0x82ddb768
	ctx.lr = 0x82D13E78;
	sub_82DDB768(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82D13E8C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
loc_82D13E90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D13E9C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,248
	ctx.r3.s64 = ctx.r1.s64 + 248;
	// bl 0x821babe8
	ctx.lr = 0x82D13EAC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,220
	ctx.r3.s64 = ctx.r1.s64 + 220;
	// bl 0x821babe8
	ctx.lr = 0x82D13EBC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d13f34
	goto loc_82D13F34;
loc_82D13EC4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82dd03b0
	ctx.lr = 0x82D13ECC;
	sub_82DD03B0(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,220
	ctx.r4.s64 = ctx.r1.s64 + 220;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821bb0d8
	ctx.lr = 0x82D13EE4;
	sub_821BB0D8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,248
	ctx.r4.s64 = ctx.r1.s64 + 248;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821bb0d8
	ctx.lr = 0x82D13EF8;
	sub_821BB0D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,284(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// bl 0x82dd0428
	ctx.lr = 0x82D13F14;
	sub_82DD0428(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821babe8
	ctx.lr = 0x82D13F28;
	sub_821BABE8(ctx, base);
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// b 0x82d13e90
	goto loc_82D13E90;
loc_82D13F30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D13F34:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D13F48"))) PPC_WEAK_FUNC(sub_82D13F48);
PPC_FUNC_IMPL(__imp__sub_82D13F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D13F50;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,819
	ctx.r11.s64 = 53673984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,13107
	ctx.r11.u64 = ctx.r11.u64 | 13107;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d13f78
	if (!cr6.gt) goto loc_82D13F78;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D13F78;
	sub_82A0F810(ctx, base);
loc_82D13F78:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,80
	ctx.r25.s64 = 80;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d1401c
	if (!cr6.lt) goto loc_82D1401C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82df8488
	ctx.lr = 0x82D13FA0;
	sub_82DF8488(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d13fd0
	goto loc_82D13FD0;
loc_82D13FB4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d13fc8
	if (cr6.eq) goto loc_82D13FC8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d13c48
	ctx.lr = 0x82D13FC8;
	sub_82D13C48(ctx, base);
loc_82D13FC8:
	// addi r30,r30,80
	ctx.r30.s64 = ctx.r30.s64 + 80;
	// addi r28,r28,80
	ctx.r28.s64 = ctx.r28.s64 + 80;
loc_82D13FD0:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d13fb4
	if (!cr6.eq) goto loc_82D13FB4;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r30,r11,r25
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// beq cr6,0x82d14000
	if (cr6.eq) goto loc_82D14000;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82e8a8b8
	ctx.lr = 0x82D13FF8;
	sub_82E8A8B8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D14000;
	sub_821B0060(ctx, base);
loc_82D14000:
	// mulli r10,r26,80
	ctx.r10.s64 = ctx.r26.s64 * 80;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 * 80;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D1401C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D14024"))) PPC_WEAK_FUNC(sub_82D14024);
PPC_FUNC_IMPL(__imp__sub_82D14024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14028"))) PPC_WEAK_FUNC(sub_82D14028);
PPC_FUNC_IMPL(__imp__sub_82D14028) {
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
	ctx.lr = 0x82D14044;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,13672
	ctx.r11.s64 = ctx.r11.s64 + 13672;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc4850
	ctx.lr = 0x82D14058;
	sub_82CC4850(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 936, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 940, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 944, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 952, ctx.r11.u32);
	// stw r11,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D14084;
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

__attribute__((alias("__imp__sub_82D1409C"))) PPC_WEAK_FUNC(sub_82D1409C);
PPC_FUNC_IMPL(__imp__sub_82D1409C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D140A0"))) PPC_WEAK_FUNC(sub_82D140A0);
PPC_FUNC_IMPL(__imp__sub_82D140A0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,936
	ctx.r3.s64 = ctx.r3.s64 + 936;
	// addi r11,r11,13672
	ctx.r11.s64 = ctx.r11.s64 + 13672;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82e8aae0
	ctx.lr = 0x82D140C8;
	sub_82E8AAE0(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82cc48c0
	ctx.lr = 0x82D140D0;
	sub_82CC48C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D140D8;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D140EC"))) PPC_WEAK_FUNC(sub_82D140EC);
PPC_FUNC_IMPL(__imp__sub_82D140EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D140F0"))) PPC_WEAK_FUNC(sub_82D140F0);
PPC_FUNC_IMPL(__imp__sub_82D140F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,819
	ctx.r10.s64 = 53673984;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,80
	ctx.r9.s64 = 80;
	// ori r8,r10,13107
	ctx.r8.u64 = ctx.r10.u64 | 13107;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d14124
	if (!cr6.lt) goto loc_82D14124;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D14124:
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
	// blt cr6,0x82d14154
	if (cr6.lt) goto loc_82D14154;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82D14154:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d14160
	if (!cr6.lt) goto loc_82D14160;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82D14160:
	// b 0x82d13f48
	sub_82D13F48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D14164"))) PPC_WEAK_FUNC(sub_82D14164);
PPC_FUNC_IMPL(__imp__sub_82D14164) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D14168"))) PPC_WEAK_FUNC(sub_82D14168);
PPC_FUNC_IMPL(__imp__sub_82D14168) {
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
	// bl 0x82d140a0
	ctx.lr = 0x82D14188;
	sub_82D140A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14198
	if (cr0.eq) goto loc_82D14198;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D14198;
	sub_821B0060(ctx, base);
loc_82D14198:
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

__attribute__((alias("__imp__sub_82D141B4"))) PPC_WEAK_FUNC(sub_82D141B4);
PPC_FUNC_IMPL(__imp__sub_82D141B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D141B8"))) PPC_WEAK_FUNC(sub_82D141B8);
PPC_FUNC_IMPL(__imp__sub_82D141B8) {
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
	// li r3,960
	ctx.r3.s64 = 960;
	// bl 0x821b0058
	ctx.lr = 0x82D141D8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d14200
	if (cr0.eq) goto loc_82D14200;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d14028
	ctx.lr = 0x82D141EC;
	sub_82D14028(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,13880
	ctx.r11.s64 = ctx.r11.s64 + 13880;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d14204
	goto loc_82D14204;
loc_82D14200:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D14204:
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

__attribute__((alias("__imp__sub_82D1421C"))) PPC_WEAK_FUNC(sub_82D1421C);
PPC_FUNC_IMPL(__imp__sub_82D1421C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14220"))) PPC_WEAK_FUNC(sub_82D14220);
PPC_FUNC_IMPL(__imp__sub_82D14220) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,13880
	ctx.r11.s64 = ctx.r11.s64 + 13880;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d140a0
	ctx.lr = 0x82D1424C;
	sub_82D140A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1425c
	if (cr0.eq) goto loc_82D1425C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1425C;
	sub_821B0060(ctx, base);
loc_82D1425C:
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

__attribute__((alias("__imp__sub_82D14278"))) PPC_WEAK_FUNC(sub_82D14278);
PPC_FUNC_IMPL(__imp__sub_82D14278) {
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
	// bge cr6,0x82d142b0
	if (!cr6.lt) goto loc_82D142B0;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d142b4
	if (!cr6.gt) goto loc_82D142B4;
loc_82D142B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D142B4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d14300
	if (cr0.eq) goto loc_82D14300;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,80
	ctx.r9.s64 = 80;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82d142e4
	if (!cr6.eq) goto loc_82D142E4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d140f0
	ctx.lr = 0x82D142E4;
	sub_82D140F0(ctx, base);
loc_82D142E4:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1432c
	if (cr6.eq) goto loc_82D1432C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 * 80;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82d14328
	goto loc_82D14328;
loc_82D14300:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d14318
	if (!cr6.eq) goto loc_82D14318;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d140f0
	ctx.lr = 0x82D14318;
	sub_82D140F0(ctx, base);
loc_82D14318:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1432c
	if (cr6.eq) goto loc_82D1432C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D14328:
	// bl 0x82d13c48
	ctx.lr = 0x82D1432C;
	sub_82D13C48(ctx, base);
loc_82D1432C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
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

__attribute__((alias("__imp__sub_82D14350"))) PPC_WEAK_FUNC(sub_82D14350);
PPC_FUNC_IMPL(__imp__sub_82D14350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D14358;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,952(r3)
	PPC_STORE_U32(ctx.r3.u32 + 952, ctx.r11.u32);
	// ble cr6,0x82d14454
	if (!cr6.gt) goto loc_82D14454;
	// addi r26,r3,392
	ctx.r26.s64 = ctx.r3.s64 + 392;
	// addi r27,r3,936
	ctx.r27.s64 = ctx.r3.s64 + 936;
	// li r28,-1
	ctx.r28.s64 = -1;
loc_82D14380:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82e89878
	ctx.lr = 0x82D14388;
	sub_82E89878(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d13cc8
	ctx.lr = 0x82D14390;
	sub_82D13CC8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc41d0
	ctx.lr = 0x82D1439C;
	sub_82CC41D0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bne cr6,0x82d143d0
	if (!cr6.eq) goto loc_82D143D0;
	// addi r4,r3,244
	ctx.r4.s64 = ctx.r3.s64 + 244;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x821bb0d8
	ctx.lr = 0x82D143C4;
	sub_821BB0D8(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// b 0x82d143fc
	goto loc_82D143FC;
loc_82D143D0:
	// addi r4,r31,12
	ctx.r4.s64 = ctx.r31.s64 + 12;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82D143D8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d143d8
	if (!cr6.eq) goto loc_82D143D8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D143FC;
	sub_821BB018(ctx, base);
loc_82D143FC:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,216
	ctx.r4.s64 = ctx.r31.s64 + 216;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x821bb0d8
	ctx.lr = 0x82D14410;
	sub_821BB0D8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82d14278
	ctx.lr = 0x82D14424;
	sub_82D14278(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x821babe8
	ctx.lr = 0x82D14434;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x821babe8
	ctx.lr = 0x82D14444;
	sub_821BABE8(ctx, base);
	// lwz r11,952(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 952);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d14380
	if (cr6.lt) goto loc_82D14380;
loc_82D14454:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D1445C"))) PPC_WEAK_FUNC(sub_82D1445C);
PPC_FUNC_IMPL(__imp__sub_82D1445C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14460"))) PPC_WEAK_FUNC(sub_82D14460);
PPC_FUNC_IMPL(__imp__sub_82D14460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D14468;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d14584
	if (cr6.lt) goto loc_82D14584;
	// beq cr6,0x82d144d8
	if (cr6.eq) goto loc_82D144D8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d144b8
	if (cr6.lt) goto loc_82D144B8;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d144b0
	if (cr6.eq) goto loc_82D144B0;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d144a8
	if (cr6.eq) goto loc_82D144A8;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d14648
	if (!cr6.eq) goto loc_82D14648;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d1464c
	goto loc_82D1464C;
loc_82D144A8:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d1464c
	goto loc_82D1464C;
loc_82D144B0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d1464c
	goto loc_82D1464C;
loc_82D144B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82D144C8;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14648
	if (cr0.eq) goto loc_82D14648;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d14574
	goto loc_82D14574;
loc_82D144D8:
	// lwz r11,956(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 956);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82d14570
	if (cr6.lt) goto loc_82D14570;
	// lwz r10,952(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 952);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d14570
	if (!cr6.gt) goto loc_82D14570;
	// addi r28,r31,392
	ctx.r28.s64 = ctx.r31.s64 + 392;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r27,-31945
	ctx.r27.s64 = -2093547520;
loc_82D144FC:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,956(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 956);
	// bl 0x82cc42d8
	ctx.lr = 0x82D14510;
	sub_82CC42D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14538
	if (cr0.eq) goto loc_82D14538;
	// lwz r30,7420(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 7420);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d14538
	if (cr0.eq) goto loc_82D14538;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34a0
	ctx.lr = 0x82D14530;
	sub_82CB34A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14554
	if (cr0.eq) goto loc_82D14554;
loc_82D14538:
	// lwz r11,956(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 956);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82d144fc
	if (!cr6.lt) goto loc_82D144FC;
	// b 0x82d14648
	goto loc_82D14648;
loc_82D14554:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb34d8
	ctx.lr = 0x82D14560;
	sub_82CB34D8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d14648
	goto loc_82D14648;
loc_82D14570:
	// li r11,100
	ctx.r11.s64 = 100;
loc_82D14574:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d14648
	goto loc_82D14648;
loc_82D14584:
	// addi r27,r31,392
	ctx.r27.s64 = ctx.r31.s64 + 392;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D145A8;
	sub_82CAB220(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d14648
	if (!cr6.eq) goto loc_82D14648;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d14350
	ctx.lr = 0x82D145BC;
	sub_82D14350(ctx, base);
	// lwz r11,952(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 952);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r9,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r9.u32);
	// lwz r28,7420(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7420);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d14648
	if (cr0.eq) goto loc_82D14648;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// ble cr6,0x82d1462c
	if (!cr6.gt) goto loc_82D1462C;
loc_82D145F4:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc42d8
	ctx.lr = 0x82D14608;
	sub_82CC42D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1461c
	if (cr0.eq) goto loc_82D1461C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82D1461C;
	sub_82292170(ctx, base);
loc_82D1461C:
	// lwz r11,952(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 952);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d145f4
	if (cr6.lt) goto loc_82D145F4;
loc_82D1462C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb3c10
	ctx.lr = 0x82D14638;
	sub_82CB3C10(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d14648
	if (cr6.eq) goto loc_82D14648;
	// bl 0x821b0060
	ctx.lr = 0x82D14648;
	sub_821B0060(ctx, base);
loc_82D14648:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1464C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D14654"))) PPC_WEAK_FUNC(sub_82D14654);
PPC_FUNC_IMPL(__imp__sub_82D14654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14658"))) PPC_WEAK_FUNC(sub_82D14658);
PPC_FUNC_IMPL(__imp__sub_82D14658) {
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
	ctx.lr = 0x82D14674;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,14088
	ctx.r11.s64 = ctx.r11.s64 + 14088;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d81cb0
	ctx.lr = 0x82D14688;
	sub_82D81CB0(ctx, base);
	// addi r3,r31,820
	ctx.r3.s64 = ctx.r31.s64 + 820;
	// bl 0x82de1438
	ctx.lr = 0x82D14690;
	sub_82DE1438(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D146A4;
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

__attribute__((alias("__imp__sub_82D146BC"))) PPC_WEAK_FUNC(sub_82D146BC);
PPC_FUNC_IMPL(__imp__sub_82D146BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D146C0"))) PPC_WEAK_FUNC(sub_82D146C0);
PPC_FUNC_IMPL(__imp__sub_82D146C0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,392
	ctx.r3.s64 = ctx.r3.s64 + 392;
	// addi r11,r11,14088
	ctx.r11.s64 = ctx.r11.s64 + 14088;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d81d30
	ctx.lr = 0x82D146E8;
	sub_82D81D30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D146F0;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D14704"))) PPC_WEAK_FUNC(sub_82D14704);
PPC_FUNC_IMPL(__imp__sub_82D14704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14708"))) PPC_WEAK_FUNC(sub_82D14708);
PPC_FUNC_IMPL(__imp__sub_82D14708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,780(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 780);
	// addi r10,r3,780
	ctx.r10.s64 = ctx.r3.s64 + 780;
	// li r3,0
	ctx.r3.s64 = 0;
	// sth r9,820(r11)
	PPC_STORE_U16(ctx.r11.u32 + 820, ctx.r9.u16);
	// lwz r9,784(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 784);
	// sth r9,822(r11)
	PPC_STORE_U16(ctx.r11.u32 + 822, ctx.r9.u16);
	// lwz r9,788(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 788);
	// sth r9,824(r11)
	PPC_STORE_U16(ctx.r11.u32 + 824, ctx.r9.u16);
	// lwz r9,792(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 792);
	// sth r9,826(r11)
	PPC_STORE_U16(ctx.r11.u32 + 826, ctx.r9.u16);
	// lwz r9,796(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 796);
	// sth r9,828(r11)
	PPC_STORE_U16(ctx.r11.u32 + 828, ctx.r9.u16);
	// lwz r9,800(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 800);
	// sth r9,830(r11)
	PPC_STORE_U16(ctx.r11.u32 + 830, ctx.r9.u16);
	// lwz r9,812(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 812);
	// stw r9,840(r11)
	PPC_STORE_U32(ctx.r11.u32 + 840, ctx.r9.u32);
	// lwz r9,816(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 816);
	// stw r9,844(r11)
	PPC_STORE_U32(ctx.r11.u32 + 844, ctx.r9.u32);
	// lwz r9,804(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 804);
	// stw r9,832(r11)
	PPC_STORE_U32(ctx.r11.u32 + 832, ctx.r9.u32);
	// lwz r9,808(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 808);
	// stw r9,836(r11)
	PPC_STORE_U32(ctx.r11.u32 + 836, ctx.r9.u32);
	// lwz r11,780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 780);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D14790"))) PPC_WEAK_FUNC(sub_82D14790);
PPC_FUNC_IMPL(__imp__sub_82D14790) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,820
	ctx.r3.s64 = ctx.r3.s64 + 820;
	// b 0x82de1470
	sub_82DE1470(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D14798"))) PPC_WEAK_FUNC(sub_82D14798);
PPC_FUNC_IMPL(__imp__sub_82D14798) {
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
	// bl 0x82d146c0
	ctx.lr = 0x82D147B8;
	sub_82D146C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d147c8
	if (cr0.eq) goto loc_82D147C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D147C8;
	sub_821B0060(ctx, base);
loc_82D147C8:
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

__attribute__((alias("__imp__sub_82D147E4"))) PPC_WEAK_FUNC(sub_82D147E4);
PPC_FUNC_IMPL(__imp__sub_82D147E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D147E8"))) PPC_WEAK_FUNC(sub_82D147E8);
PPC_FUNC_IMPL(__imp__sub_82D147E8) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d14868
	if (cr6.lt) goto loc_82D14868;
	// beq cr6,0x82d1483c
	if (cr6.eq) goto loc_82D1483C;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d14834
	if (cr6.eq) goto loc_82D14834;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d1482c
	if (cr6.eq) goto loc_82D1482C;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d148cc
	if (!cr6.eq) goto loc_82D148CC;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d148d0
	goto loc_82D148D0;
loc_82D1482C:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d148d0
	goto loc_82D148D0;
loc_82D14834:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d148d0
	goto loc_82D148D0;
loc_82D1483C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82D1484C;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d148cc
	if (cr0.eq) goto loc_82D148CC;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d148cc
	goto loc_82D148CC;
loc_82D14868:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D14888;
	sub_82CAB220(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d148cc
	if (!cr6.eq) goto loc_82D148CC;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d148cc
	if (!cr6.eq) goto loc_82D148CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d14708
	ctx.lr = 0x82D148A8;
	sub_82D14708(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d148c0
	if (!cr0.eq) goto loc_82D148C0;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D148C0:
	// li r4,100
	ctx.r4.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa378
	ctx.lr = 0x82D148CC;
	sub_82CAA378(ctx, base);
loc_82D148CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D148D0:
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

__attribute__((alias("__imp__sub_82D148E4"))) PPC_WEAK_FUNC(sub_82D148E4);
PPC_FUNC_IMPL(__imp__sub_82D148E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D148E8"))) PPC_WEAK_FUNC(sub_82D148E8);
PPC_FUNC_IMPL(__imp__sub_82D148E8) {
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
	// li r3,848
	ctx.r3.s64 = 848;
	// bl 0x821b0058
	ctx.lr = 0x82D14908;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d14930
	if (cr0.eq) goto loc_82D14930;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d14658
	ctx.lr = 0x82D1491C;
	sub_82D14658(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,14296
	ctx.r11.s64 = ctx.r11.s64 + 14296;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d14934
	goto loc_82D14934;
loc_82D14930:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D14934:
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

__attribute__((alias("__imp__sub_82D1494C"))) PPC_WEAK_FUNC(sub_82D1494C);
PPC_FUNC_IMPL(__imp__sub_82D1494C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14950"))) PPC_WEAK_FUNC(sub_82D14950);
PPC_FUNC_IMPL(__imp__sub_82D14950) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14296
	ctx.r11.s64 = ctx.r11.s64 + 14296;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d146c0
	ctx.lr = 0x82D1497C;
	sub_82D146C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1498c
	if (cr0.eq) goto loc_82D1498C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1498C;
	sub_821B0060(ctx, base);
loc_82D1498C:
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

__attribute__((alias("__imp__sub_82D149A8"))) PPC_WEAK_FUNC(sub_82D149A8);
PPC_FUNC_IMPL(__imp__sub_82D149A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d14a0c
	if (cr6.lt) goto loc_82D14A0C;
	// beq cr6,0x82d14a00
	if (cr6.eq) goto loc_82D14A00;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82d149f4
	if (cr6.lt) goto loc_82D149F4;
	// beq cr6,0x82d149e8
	if (cr6.eq) goto loc_82D149E8;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// blt cr6,0x82d149dc
	if (cr6.lt) goto loc_82D149DC;
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,261
	ctx.r3.u64 = ctx.r3.u64 | 261;
	// blr 
	return;
loc_82D149DC:
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,294
	ctx.r3.u64 = ctx.r3.u64 | 294;
	// blr 
	return;
loc_82D149E8:
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,293
	ctx.r3.u64 = ctx.r3.u64 | 293;
	// blr 
	return;
loc_82D149F4:
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,292
	ctx.r3.u64 = ctx.r3.u64 | 292;
	// blr 
	return;
loc_82D14A00:
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,173
	ctx.r3.u64 = ctx.r3.u64 | 173;
	// blr 
	return;
loc_82D14A0C:
	// lis r3,503
	ctx.r3.s64 = 32964608;
	// ori r3,r3,172
	ctx.r3.u64 = ctx.r3.u64 | 172;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D14A18"))) PPC_WEAK_FUNC(sub_82D14A18);
PPC_FUNC_IMPL(__imp__sub_82D14A18) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d14b0c
	if (cr6.lt) goto loc_82D14B0C;
	// beq cr6,0x82d14a6c
	if (cr6.eq) goto loc_82D14A6C;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d14a64
	if (cr6.eq) goto loc_82D14A64;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d14a5c
	if (cr6.eq) goto loc_82D14A5C;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d14b64
	if (!cr6.eq) goto loc_82D14B64;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d14b68
	goto loc_82D14B68;
loc_82D14A5C:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d14b68
	goto loc_82D14B68;
loc_82D14A64:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d14b68
	goto loc_82D14B68;
loc_82D14A6C:
	// lwz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 820);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82d14af8
	if (cr6.lt) goto loc_82D14AF8;
	// lwz r10,816(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d14af8
	if (!cr6.gt) goto loc_82D14AF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82D14A94;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14b64
	if (cr0.eq) goto loc_82D14B64;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d14ab8
	if (cr6.eq) goto loc_82D14AB8;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d14abc
	if (cr6.eq) goto loc_82D14ABC;
loc_82D14AB8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D14ABC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d14ae8
	if (!cr0.eq) goto loc_82D14AE8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d14adc
	if (cr6.eq) goto loc_82D14ADC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d14ae0
	if (cr6.eq) goto loc_82D14AE0;
loc_82D14ADC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D14AE0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14b64
	if (cr0.eq) goto loc_82D14B64;
loc_82D14AE8:
	// lwz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 820);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r11.u32);
	// b 0x82d14b64
	goto loc_82D14B64;
loc_82D14AF8:
	// li r11,100
	ctx.r11.s64 = 100;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d14b64
	goto loc_82D14B64;
loc_82D14B0C:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D14B2C;
	sub_82CAB220(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d14b64
	if (!cr6.eq) goto loc_82D14B64;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d14b64
	if (!cr6.eq) goto loc_82D14B64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D14B58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,100
	ctx.r4.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa378
	ctx.lr = 0x82D14B64;
	sub_82CAA378(ctx, base);
loc_82D14B64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D14B68:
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

__attribute__((alias("__imp__sub_82D14B7C"))) PPC_WEAK_FUNC(sub_82D14B7C);
PPC_FUNC_IMPL(__imp__sub_82D14B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14B80"))) PPC_WEAK_FUNC(sub_82D14B80);
PPC_FUNC_IMPL(__imp__sub_82D14B80) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,820(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 820);
	// lwz r9,800(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// lwz r8,804(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 804);
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// addme r7,r10
	temp.u8 = (ctx.r10.u32 != 0) | (xer.ca != 0);
	ctx.r7.s64 = ctx.r10.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// srawi r10,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 6;
	// and r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ctx.r11.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d14c24
	if (!cr6.lt) goto loc_82D14C24;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82d14bd4
	if (cr6.gt) goto loc_82D14BD4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D14BD4;
	sub_82A0F848(ctx, base);
loc_82D14BD4:
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x82cc3fe0
	ctx.lr = 0x82D14BE4;
	sub_82CC3FE0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82dd0428
	ctx.lr = 0x82D14BF8;
	sub_82DD0428(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x82D14C0C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82D14C1C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d14c28
	goto loc_82D14C28;
loc_82D14C24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D14C28:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D14C3C"))) PPC_WEAK_FUNC(sub_82D14C3C);
PPC_FUNC_IMPL(__imp__sub_82D14C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14C40"))) PPC_WEAK_FUNC(sub_82D14C40);
PPC_FUNC_IMPL(__imp__sub_82D14C40) {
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
	ctx.lr = 0x82D14C5C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,14504
	ctx.r11.s64 = ctx.r11.s64 + 14504;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d82160
	ctx.lr = 0x82D14C70;
	sub_82D82160(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
	// stw r11,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D14C9C;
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

__attribute__((alias("__imp__sub_82D14CB4"))) PPC_WEAK_FUNC(sub_82D14CB4);
PPC_FUNC_IMPL(__imp__sub_82D14CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14CB8"))) PPC_WEAK_FUNC(sub_82D14CB8);
PPC_FUNC_IMPL(__imp__sub_82D14CB8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,800
	ctx.r3.s64 = ctx.r3.s64 + 800;
	// addi r11,r11,14504
	ctx.r11.s64 = ctx.r11.s64 + 14504;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc40f8
	ctx.lr = 0x82D14CE0;
	sub_82CC40F8(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82d821c8
	ctx.lr = 0x82D14CE8;
	sub_82D821C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D14CF0;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D14D04"))) PPC_WEAK_FUNC(sub_82D14D04);
PPC_FUNC_IMPL(__imp__sub_82D14D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14D08"))) PPC_WEAK_FUNC(sub_82D14D08);
PPC_FUNC_IMPL(__imp__sub_82D14D08) {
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
	// bl 0x82d14cb8
	ctx.lr = 0x82D14D28;
	sub_82D14CB8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d14d38
	if (cr0.eq) goto loc_82D14D38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D14D38;
	sub_821B0060(ctx, base);
loc_82D14D38:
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

__attribute__((alias("__imp__sub_82D14D54"))) PPC_WEAK_FUNC(sub_82D14D54);
PPC_FUNC_IMPL(__imp__sub_82D14D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D14D58"))) PPC_WEAK_FUNC(sub_82D14D58);
PPC_FUNC_IMPL(__imp__sub_82D14D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D14D60;
	__savegprlr_14(ctx, base);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,780(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 780);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r16,0
	ctx.r16.s64 = 0;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,816(r3)
	PPC_STORE_U32(ctx.r3.u32 + 816, ctx.r11.u32);
	// ble 0x82d151a0
	if (!cr0.gt) goto loc_82D151A0;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r15,r3,784
	ctx.r15.s64 = ctx.r3.s64 + 784;
	// li r17,0
	ctx.r17.s64 = 0;
	// addi r24,r6,15060
	ctx.r24.s64 = ctx.r6.s64 + 15060;
	// addi r23,r5,15032
	ctx.r23.s64 = ctx.r5.s64 + 15032;
	// addi r22,r7,15012
	ctx.r22.s64 = ctx.r7.s64 + 15012;
	// addi r21,r8,14988
	ctx.r21.s64 = ctx.r8.s64 + 14988;
	// addi r20,r9,14972
	ctx.r20.s64 = ctx.r9.s64 + 14972;
	// addi r19,r10,14948
	ctx.r19.s64 = ctx.r10.s64 + 14948;
	// addi r18,r11,14932
	ctx.r18.s64 = ctx.r11.s64 + 14932;
loc_82D14DBC:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dd03b0
	ctx.lr = 0x82D14DC4;
	sub_82DD03B0(ctx, base);
	// lwz r11,0(r15)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r15.u32 + 0);
	// lwz r9,4(r15)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r15.u32 + 4);
	// li r10,312
	ctx.r10.s64 = 312;
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// cmplw cr6,r10,r16
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r16.u32, xer);
	// ble cr6,0x82d151a8
	if (!cr6.gt) goto loc_82D151A8;
	// add r4,r17,r11
	ctx.r4.u64 = ctx.r17.u64 + ctx.r11.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// li r5,312
	ctx.r5.s64 = 312;
	// bl 0x82a12c20
	ctx.lr = 0x82D14DF0;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82D14E00;
	sub_821BABE8(ctx, base);
	// addi r4,r1,430
	ctx.r4.s64 = ctx.r1.s64 + 430;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82D14E0C;
	sub_821BA028(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,516(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 516);
	// lhz r28,508(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + 508);
	// bl 0x82d149a8
	ctx.lr = 0x82D14E1C;
	sub_82D149A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r4,520(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 520);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82d149a8
	ctx.lr = 0x82D14E2C;
	sub_82D149A8(ctx, base);
	// lwz r11,524(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 524);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r29,-1
	ctx.r29.s64 = -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d14e50
	if (cr6.lt) goto loc_82D14E50;
	// bne cr6,0x82d14e58
	if (!cr6.eq) goto loc_82D14E58;
	// lis r29,700
	ctx.r29.s64 = 45875200;
	// ori r29,r29,702
	ctx.r29.u64 = ctx.r29.u64 | 702;
	// b 0x82d14e58
	goto loc_82D14E58;
loc_82D14E50:
	// lis r29,700
	ctx.r29.s64 = 45875200;
	// ori r29,r29,701
	ctx.r29.u64 = ctx.r29.u64 | 701;
loc_82D14E58:
	// lhz r11,510(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 510);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d150e8
	if (cr6.lt) goto loc_82D150E8;
	// beq cr6,0x82d1507c
	if (cr6.eq) goto loc_82D1507C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d15008
	if (cr6.lt) goto loc_82D15008;
	// beq cr6,0x82d14fc0
	if (cr6.eq) goto loc_82D14FC0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82d14f6c
	if (cr6.lt) goto loc_82D14F6C;
	// beq cr6,0x82d14f08
	if (cr6.eq) goto loc_82D14F08;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82d15140
	if (!cr6.lt) goto loc_82D15140;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D14E98;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// bge cr6,0x82d14eb4
	if (!cr6.lt) goto loc_82D14EB4;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D14EB4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14EBC;
	sub_82441378(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r27,512(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// bl 0x82441378
	ctx.lr = 0x82D14ECC;
	sub_82441378(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14ED8;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,218
	ctx.r4.u64 = ctx.r4.u64 | 218;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r8,r14
	ctx.r8.u64 = ctx.r14.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x82D14F04;
	sub_82441428(ctx, base);
	// b 0x82d15140
	goto loc_82D15140;
loc_82D14F08:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,26
	ctx.r5.s64 = 26;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D14F18;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// bge cr6,0x82d14f34
	if (!cr6.lt) goto loc_82D14F34;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D14F34:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14F3C;
	sub_82441378(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14F48;
	sub_82441378(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14F54;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// ori r4,r4,218
	ctx.r4.u64 = ctx.r4.u64 | 218;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// b 0x82d15064
	goto loc_82D15064;
loc_82D14F6C:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D14F7C;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d14f90
	if (!cr6.lt) goto loc_82D14F90;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D14F90:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14F98;
	sub_82441378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r27,512(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// bl 0x82441378
	ctx.lr = 0x82D14FA8;
	sub_82441378(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14FB4;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,215
	ctx.r4.u64 = ctx.r4.u64 | 215;
	// b 0x82d15058
	goto loc_82D15058;
loc_82D14FC0:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,23
	ctx.r5.s64 = 23;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D14FD0;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d14fe4
	if (!cr6.lt) goto loc_82D14FE4;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D14FE4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r30,512(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// bl 0x82441378
	ctx.lr = 0x82D14FF0;
	sub_82441378(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D14FFC;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,214
	ctx.r4.u64 = ctx.r4.u64 | 214;
	// b 0x82d150c8
	goto loc_82D150C8;
loc_82D15008:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D15018;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d1502c
	if (!cr6.lt) goto loc_82D1502C;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D1502C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82441378
	ctx.lr = 0x82D15034;
	sub_82441378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r27,512(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// bl 0x82441378
	ctx.lr = 0x82D15044;
	sub_82441378(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D15050;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,213
	ctx.r4.u64 = ctx.r4.u64 | 213;
loc_82D15058:
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82D15064:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// bl 0x82441428
	ctx.lr = 0x82D15078;
	sub_82441428(ctx, base);
	// b 0x82d15140
	goto loc_82D15140;
loc_82D1507C:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,23
	ctx.r5.s64 = 23;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D1508C;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d150a0
	if (!cr6.lt) goto loc_82D150A0;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D150A0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82441378
	ctx.lr = 0x82D150A8;
	sub_82441378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82441378
	ctx.lr = 0x82D150B4;
	sub_82441378(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D150C0;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,212
	ctx.r4.u64 = ctx.r4.u64 | 212;
loc_82D150C8:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x82D150E4;
	sub_82441428(ctx, base);
	// b 0x82d15140
	goto loc_82D15140;
loc_82D150E8:
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821bb018
	ctx.lr = 0x82D150F8;
	sub_821BB018(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d1510c
	if (!cr6.lt) goto loc_82D1510C;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
loc_82D1510C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82441378
	ctx.lr = 0x82D15114;
	sub_82441378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82441378
	ctx.lr = 0x82D15120;
	sub_82441378(ctx, base);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,211
	ctx.r4.u64 = ctx.r4.u64 | 211;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x82D15140;
	sub_82441428(ctx, base);
loc_82D15140:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r25,800
	ctx.r3.s64 = ctx.r25.s64 + 800;
	// bl 0x82d157f8
	ctx.lr = 0x82D1514C;
	sub_82D157F8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D1515C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82D1516C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// bl 0x821babe8
	ctx.lr = 0x82D1517C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x821babe8
	ctx.lr = 0x82D1518C;
	sub_821BABE8(ctx, base);
	// lwz r11,816(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 816);
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r17,r17,312
	ctx.r17.s64 = ctx.r17.s64 + 312;
	// cmpw cr6,r16,r11
	cr6.compare<int32_t>(ctx.r16.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d14dbc
	if (cr6.lt) goto loc_82D14DBC;
loc_82D151A0:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82D151A8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D151B4;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82D151B4"))) PPC_WEAK_FUNC(sub_82D151B4);
PPC_FUNC_IMPL(__imp__sub_82D151B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D151B8"))) PPC_WEAK_FUNC(sub_82D151B8);
PPC_FUNC_IMPL(__imp__sub_82D151B8) {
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
	// li r3,824
	ctx.r3.s64 = 824;
	// bl 0x821b0058
	ctx.lr = 0x82D151D8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d15200
	if (cr0.eq) goto loc_82D15200;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d14c40
	ctx.lr = 0x82D151EC;
	sub_82D14C40(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,14720
	ctx.r11.s64 = ctx.r11.s64 + 14720;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d15204
	goto loc_82D15204;
loc_82D15200:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15204:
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

__attribute__((alias("__imp__sub_82D1521C"))) PPC_WEAK_FUNC(sub_82D1521C);
PPC_FUNC_IMPL(__imp__sub_82D1521C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15220"))) PPC_WEAK_FUNC(sub_82D15220);
PPC_FUNC_IMPL(__imp__sub_82D15220) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,14720
	ctx.r11.s64 = ctx.r11.s64 + 14720;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d14cb8
	ctx.lr = 0x82D1524C;
	sub_82D14CB8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d1525c
	if (cr0.eq) goto loc_82D1525C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D1525C;
	sub_821B0060(ctx, base);
loc_82D1525C:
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

__attribute__((alias("__imp__sub_82D15278"))) PPC_WEAK_FUNC(sub_82D15278);
PPC_FUNC_IMPL(__imp__sub_82D15278) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,36
	ctx.r3.s64 = ctx.r3.s64 + 36;
	// bl 0x821babe8
	ctx.lr = 0x82D152A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x821babe8
	ctx.lr = 0x82D152B4;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d152c4
	if (cr0.eq) goto loc_82D152C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D152C4;
	sub_821B0060(ctx, base);
loc_82D152C4:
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

__attribute__((alias("__imp__sub_82D152E0"))) PPC_WEAK_FUNC(sub_82D152E0);
PPC_FUNC_IMPL(__imp__sub_82D152E0) {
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
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// li r5,197
	ctx.r5.s64 = 197;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82D15324;
	sub_82A12C20(ctx, base);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// addi r4,r30,212
	ctx.r4.s64 = ctx.r30.s64 + 212;
	// bl 0x8221ef40
	ctx.lr = 0x82D15330;
	sub_8221EF40(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// addi r4,r30,240
	ctx.r4.s64 = ctx.r30.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82D1533C;
	sub_8221EF40(ctx, base);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// lwz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D15368"))) PPC_WEAK_FUNC(sub_82D15368);
PPC_FUNC_IMPL(__imp__sub_82D15368) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,820(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 820);
	// lwz r10,800(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 800);
	// subfic r9,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r11.s64;
	// lwz r8,804(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 804);
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addme r7,r9
	temp.u8 = (ctx.r9.u32 != 0) | (xer.ca != 0);
	ctx.r7.s64 = ctx.r9.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// srawi r9,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 6;
	// and r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ctx.r11.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d15460
	if (!cr6.lt) goto loc_82D15460;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82d153bc
	if (cr6.gt) goto loc_82D153BC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D153BC;
	sub_82A0F848(ctx, base);
loc_82D153BC:
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82cc3fe0
	ctx.lr = 0x82D153CC;
	sub_82CC3FE0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82dd03b0
	ctx.lr = 0x82D153D4;
	sub_82DD03B0(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821bb0d8
	ctx.lr = 0x82D153EC;
	sub_821BB0D8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821bb0d8
	ctx.lr = 0x82D15400;
	sub_821BB0D8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82dd0428
	ctx.lr = 0x82D15414;
	sub_82DD0428(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x82D15428;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82D15438;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821babe8
	ctx.lr = 0x82D15448;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82D15458;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82d15464
	goto loc_82D15464;
loc_82D15460:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15464:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D15478"))) PPC_WEAK_FUNC(sub_82D15478);
PPC_FUNC_IMPL(__imp__sub_82D15478) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d154b4
	if (cr6.eq) goto loc_82D154B4;
loc_82D1549C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15278
	ctx.lr = 0x82D154A8;
	sub_82D15278(ctx, base);
	// addi r31,r31,64
	ctx.r31.s64 = ctx.r31.s64 + 64;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d1549c
	if (!cr6.eq) goto loc_82D1549C;
loc_82D154B4:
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

__attribute__((alias("__imp__sub_82D154CC"))) PPC_WEAK_FUNC(sub_82D154CC);
PPC_FUNC_IMPL(__imp__sub_82D154CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D154D0"))) PPC_WEAK_FUNC(sub_82D154D0);
PPC_FUNC_IMPL(__imp__sub_82D154D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D154D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1023
	ctx.r11.s64 = 67043328;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82d15500
	if (!cr6.gt) goto loc_82D15500;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82D15500;
	sub_82A0F810(ctx, base);
loc_82D15500:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82d155a0
	if (!cr6.lt) goto loc_82D155A0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x831d3630
	ctx.lr = 0x82D15524;
	sub_831D3630(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82d15554
	goto loc_82D15554;
loc_82D15538:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d1554c
	if (cr6.eq) goto loc_82D1554C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc3fe0
	ctx.lr = 0x82D1554C;
	sub_82CC3FE0(ctx, base);
loc_82D1554C:
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
loc_82D15554:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82d15538
	if (!cr6.eq) goto loc_82D15538;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r30,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 6;
	// beq cr6,0x82d15584
	if (cr6.eq) goto loc_82D15584;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82d15478
	ctx.lr = 0x82D1557C;
	sub_82D15478(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82D15584;
	sub_821B0060(ctx, base);
loc_82D15584:
	// rlwinm r10,r26,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// rlwinm r11,r30,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82D155A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D155A8"))) PPC_WEAK_FUNC(sub_82D155A8);
PPC_FUNC_IMPL(__imp__sub_82D155A8) {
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
	ctx.lr = 0x82D155C4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,15080
	ctx.r11.s64 = ctx.r11.s64 + 15080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d83000
	ctx.lr = 0x82D155D8;
	sub_82D83000(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
	// stw r11,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r11.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D15604;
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

__attribute__((alias("__imp__sub_82D1561C"))) PPC_WEAK_FUNC(sub_82D1561C);
PPC_FUNC_IMPL(__imp__sub_82D1561C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15620"))) PPC_WEAK_FUNC(sub_82D15620);
PPC_FUNC_IMPL(__imp__sub_82D15620) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,800
	ctx.r3.s64 = ctx.r3.s64 + 800;
	// addi r11,r11,15080
	ctx.r11.s64 = ctx.r11.s64 + 15080;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc40f8
	ctx.lr = 0x82D15648;
	sub_82CC40F8(ctx, base);
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82d83068
	ctx.lr = 0x82D15650;
	sub_82D83068(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D15658;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1566C"))) PPC_WEAK_FUNC(sub_82D1566C);
PPC_FUNC_IMPL(__imp__sub_82D1566C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15670"))) PPC_WEAK_FUNC(sub_82D15670);
PPC_FUNC_IMPL(__imp__sub_82D15670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1023
	ctx.r10.s64 = 67043328;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// subf r8,r4,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82d156a0
	if (!cr6.lt) goto loc_82D156A0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82D156A0:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// blt cr6,0x82d156d0
	if (cr6.lt) goto loc_82D156D0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82D156D0:
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// bge cr6,0x82d156dc
	if (!cr6.lt) goto loc_82D156DC;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_82D156DC:
	// b 0x82d154d0
	sub_82D154D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D156E0"))) PPC_WEAK_FUNC(sub_82D156E0);
PPC_FUNC_IMPL(__imp__sub_82D156E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D156E4"))) PPC_WEAK_FUNC(sub_82D156E4);
PPC_FUNC_IMPL(__imp__sub_82D156E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D156E8"))) PPC_WEAK_FUNC(sub_82D156E8);
PPC_FUNC_IMPL(__imp__sub_82D156E8) {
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
	// bl 0x82d15620
	ctx.lr = 0x82D15708;
	sub_82D15620(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15718
	if (cr0.eq) goto loc_82D15718;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D15718;
	sub_821B0060(ctx, base);
loc_82D15718:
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

__attribute__((alias("__imp__sub_82D15734"))) PPC_WEAK_FUNC(sub_82D15734);
PPC_FUNC_IMPL(__imp__sub_82D15734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15738"))) PPC_WEAK_FUNC(sub_82D15738);
PPC_FUNC_IMPL(__imp__sub_82D15738) {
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
	// li r3,824
	ctx.r3.s64 = 824;
	// bl 0x821b0058
	ctx.lr = 0x82D15758;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d15780
	if (cr0.eq) goto loc_82D15780;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d155a8
	ctx.lr = 0x82D1576C;
	sub_82D155A8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,15288
	ctx.r11.s64 = ctx.r11.s64 + 15288;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d15784
	goto loc_82D15784;
loc_82D15780:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15784:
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

__attribute__((alias("__imp__sub_82D1579C"))) PPC_WEAK_FUNC(sub_82D1579C);
PPC_FUNC_IMPL(__imp__sub_82D1579C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D157A0"))) PPC_WEAK_FUNC(sub_82D157A0);
PPC_FUNC_IMPL(__imp__sub_82D157A0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15288
	ctx.r11.s64 = ctx.r11.s64 + 15288;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d15620
	ctx.lr = 0x82D157CC;
	sub_82D15620(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d157dc
	if (cr0.eq) goto loc_82D157DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D157DC;
	sub_821B0060(ctx, base);
loc_82D157DC:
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

__attribute__((alias("__imp__sub_82D157F8"))) PPC_WEAK_FUNC(sub_82D157F8);
PPC_FUNC_IMPL(__imp__sub_82D157F8) {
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
	// bge cr6,0x82d15830
	if (!cr6.lt) goto loc_82D15830;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82d15834
	if (!cr6.gt) goto loc_82D15834;
loc_82D15830:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D15834:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d1587c
	if (cr0.eq) goto loc_82D1587C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// srawi r30,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 6;
	// bne cr6,0x82d15860
	if (!cr6.eq) goto loc_82D15860;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15670
	ctx.lr = 0x82D15860;
	sub_82D15670(ctx, base);
loc_82D15860:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d158a8
	if (cr6.eq) goto loc_82D158A8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r30,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82d158a4
	goto loc_82D158A4;
loc_82D1587C:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d15894
	if (!cr6.eq) goto loc_82D15894;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15670
	ctx.lr = 0x82D15894;
	sub_82D15670(ctx, base);
loc_82D15894:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d158a8
	if (cr6.eq) goto loc_82D158A8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82D158A4:
	// bl 0x82cc3fe0
	ctx.lr = 0x82D158A8;
	sub_82CC3FE0(ctx, base);
loc_82D158A8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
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

__attribute__((alias("__imp__sub_82D158CC"))) PPC_WEAK_FUNC(sub_82D158CC);
PPC_FUNC_IMPL(__imp__sub_82D158CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D158D0"))) PPC_WEAK_FUNC(sub_82D158D0);
PPC_FUNC_IMPL(__imp__sub_82D158D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D158D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,796(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,816(r3)
	PPC_STORE_U32(ctx.r3.u32 + 816, ctx.r11.u32);
	// lwz r28,7520(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7520);
	// ble cr6,0x82d15a54
	if (!cr6.gt) goto loc_82D15A54;
	// addi r26,r3,392
	ctx.r26.s64 = ctx.r3.s64 + 392;
	// addi r27,r3,800
	ctx.r27.s64 = ctx.r3.s64 + 800;
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82D15908:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cacbb8
	ctx.lr = 0x82D15910;
	sub_82CACBB8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d82c60
	ctx.lr = 0x82D1591C;
	sub_82D82C60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82d152e0
	ctx.lr = 0x82D15928;
	sub_82D152E0(ctx, base);
	// lwz r9,212(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r8,216(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// addi r11,r1,220
	ctx.r11.s64 = ctx.r1.s64 + 220;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
loc_82D15940:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d15940
	if (!cr6.eq) goto loc_82D15940;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,220
	ctx.r4.s64 = ctx.r1.s64 + 220;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D15968;
	sub_821BB018(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,420
	ctx.r4.s64 = ctx.r1.s64 + 420;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821bb0d8
	ctx.lr = 0x82D1597C;
	sub_821BB0D8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d157f8
	ctx.lr = 0x82D15988;
	sub_82D157F8(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d15a04
	if (cr6.eq) goto loc_82D15A04;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cacbb8
	ctx.lr = 0x82D15998;
	sub_82CACBB8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cad1a0
	ctx.lr = 0x82D159A0;
	sub_82CAD1A0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82D159C4;
	sub_821BB0D8(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821bb0d8
	ctx.lr = 0x82D159D8;
	sub_821BB0D8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc4160
	ctx.lr = 0x82D159E4;
	sub_82CC4160(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x821babe8
	ctx.lr = 0x82D159F4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82D15A04;
	sub_821BABE8(ctx, base);
loc_82D15A04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82D15A14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,420
	ctx.r3.s64 = ctx.r1.s64 + 420;
	// bl 0x821babe8
	ctx.lr = 0x82D15A24;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x82D15A34;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82D15A44;
	sub_821BABE8(ctx, base);
	// lwz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d15908
	if (cr6.lt) goto loc_82D15908;
loc_82D15A54:
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D15A5C"))) PPC_WEAK_FUNC(sub_82D15A5C);
PPC_FUNC_IMPL(__imp__sub_82D15A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15A60"))) PPC_WEAK_FUNC(sub_82D15A60);
PPC_FUNC_IMPL(__imp__sub_82D15A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D15A68;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d15b84
	if (cr6.lt) goto loc_82D15B84;
	// beq cr6,0x82d15ad8
	if (cr6.eq) goto loc_82D15AD8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d15ab8
	if (cr6.lt) goto loc_82D15AB8;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d15ab0
	if (cr6.eq) goto loc_82D15AB0;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82d15aa8
	if (cr6.eq) goto loc_82D15AA8;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d15c48
	if (!cr6.eq) goto loc_82D15C48;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d15c4c
	goto loc_82D15C4C;
loc_82D15AA8:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d15c4c
	goto loc_82D15C4C;
loc_82D15AB0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d15c4c
	goto loc_82D15C4C;
loc_82D15AB8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82D15AC8;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15c48
	if (cr0.eq) goto loc_82D15C48;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d15b74
	goto loc_82D15B74;
loc_82D15AD8:
	// lwz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 820);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82d15b70
	if (cr6.lt) goto loc_82D15B70;
	// lwz r10,816(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d15b70
	if (!cr6.gt) goto loc_82D15B70;
	// addi r28,r31,392
	ctx.r28.s64 = ctx.r31.s64 + 392;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r27,-31945
	ctx.r27.s64 = -2093547520;
loc_82D15AFC:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,820(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 820);
	// bl 0x82d82c98
	ctx.lr = 0x82D15B10;
	sub_82D82C98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15b38
	if (cr0.eq) goto loc_82D15B38;
	// lwz r30,7420(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 7420);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82d15b38
	if (cr0.eq) goto loc_82D15B38;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb3558
	ctx.lr = 0x82D15B30;
	sub_82CB3558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15b54
	if (cr0.eq) goto loc_82D15B54;
loc_82D15B38:
	// lwz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 820);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82d15afc
	if (!cr6.lt) goto loc_82D15AFC;
	// b 0x82d15c48
	goto loc_82D15C48;
loc_82D15B54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82cb3590
	ctx.lr = 0x82D15B60;
	sub_82CB3590(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d15c48
	goto loc_82D15C48;
loc_82D15B70:
	// li r11,100
	ctx.r11.s64 = 100;
loc_82D15B74:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d15c48
	goto loc_82D15C48;
loc_82D15B84:
	// addi r27,r31,392
	ctx.r27.s64 = ctx.r31.s64 + 392;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D15BA8;
	sub_82CAB220(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d15c48
	if (!cr6.eq) goto loc_82D15C48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d158d0
	ctx.lr = 0x82D15BBC;
	sub_82D158D0(ctx, base);
	// lwz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stw r9,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r9.u32);
	// lwz r28,7420(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7420);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d15c48
	if (cr0.eq) goto loc_82D15C48;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// ble cr6,0x82d15c2c
	if (!cr6.gt) goto loc_82D15C2C;
loc_82D15BF4:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82d82c98
	ctx.lr = 0x82D15C08;
	sub_82D82C98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15c1c
	if (cr0.eq) goto loc_82D15C1C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82292170
	ctx.lr = 0x82D15C1C;
	sub_82292170(ctx, base);
loc_82D15C1C:
	// lwz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d15bf4
	if (cr6.lt) goto loc_82D15BF4;
loc_82D15C2C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb3cc0
	ctx.lr = 0x82D15C38;
	sub_82CB3CC0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d15c48
	if (cr6.eq) goto loc_82D15C48;
	// bl 0x821b0060
	ctx.lr = 0x82D15C48;
	sub_821B0060(ctx, base);
loc_82D15C48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15C4C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D15C54"))) PPC_WEAK_FUNC(sub_82D15C54);
PPC_FUNC_IMPL(__imp__sub_82D15C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15C58"))) PPC_WEAK_FUNC(sub_82D15C58);
PPC_FUNC_IMPL(__imp__sub_82D15C58) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D15C74;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,15496
	ctx.r11.s64 = ctx.r11.s64 + 15496;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc54f8
	ctx.lr = 0x82D15C88;
	sub_82CC54F8(ctx, base);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,936
	ctx.r9.s64 = ctx.r31.s64 + 936;
	// std r11,920(r31)
	PPC_STORE_U64(ctx.r31.u32 + 920, ctx.r11.u64);
	// stb r11,928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 928, ctx.r11.u8);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// stw r11,932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 932, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D15CA8:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82d15ca8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D15CA8;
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

__attribute__((alias("__imp__sub_82D15CC8"))) PPC_WEAK_FUNC(sub_82D15CC8);
PPC_FUNC_IMPL(__imp__sub_82D15CC8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,392
	ctx.r3.s64 = ctx.r3.s64 + 392;
	// addi r11,r11,15496
	ctx.r11.s64 = ctx.r11.s64 + 15496;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82cc5558
	ctx.lr = 0x82D15CF0;
	sub_82CC5558(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D15CF8;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D15D0C"))) PPC_WEAK_FUNC(sub_82D15D0C);
PPC_FUNC_IMPL(__imp__sub_82D15D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15D10"))) PPC_WEAK_FUNC(sub_82D15D10);
PPC_FUNC_IMPL(__imp__sub_82D15D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D15D18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r29,928(r3)
	PPC_STORE_U8(ctx.r3.u32 + 928, ctx.r29.u8);
	// lwz r28,7420(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7420);
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82d15d80
	if (cr0.eq) goto loc_82D15D80;
	// lwz r11,932(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 932);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d15d80
	if (!cr6.gt) goto loc_82D15D80;
	// addi r30,r3,936
	ctx.r30.s64 = ctx.r3.s64 + 936;
loc_82D15D48:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82cb34a0
	ctx.lr = 0x82D15D58;
	sub_82CB34A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15d78
	if (cr0.eq) goto loc_82D15D78;
	// lwz r11,932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d15d48
	if (cr6.lt) goto loc_82D15D48;
	// b 0x82d15d80
	goto loc_82D15D80;
loc_82D15D78:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,928(r31)
	PPC_STORE_U8(ctx.r31.u32 + 928, ctx.r11.u8);
loc_82D15D80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D15D88"))) PPC_WEAK_FUNC(sub_82D15D88);
PPC_FUNC_IMPL(__imp__sub_82D15D88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D15D90;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,30
	ctx.r11.s64 = 30;
	// addi r29,r3,936
	ctx.r29.s64 = ctx.r3.s64 + 936;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82D15DB0:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82d15db0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D15DB0;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r28,r31,392
	ctx.r28.s64 = ctx.r31.s64 + 392;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc5400
	ctx.lr = 0x82D15DCC;
	sub_82CC5400(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// ble cr6,0x82d15de0
	if (!cr6.gt) goto loc_82D15DE0;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_82D15DE0:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stw r11,932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 932, ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d15e28
	if (!cr6.gt) goto loc_82D15E28;
loc_82D15DF0:
	// sth r27,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r27.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc58b8
	ctx.lr = 0x82D15E04;
	sub_82CC58B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15e14
	if (cr0.eq) goto loc_82D15E14;
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82D15E14:
	// lwz r11,932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 932);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d15df0
	if (cr6.lt) goto loc_82D15DF0;
loc_82D15E28:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D15E30"))) PPC_WEAK_FUNC(sub_82D15E30);
PPC_FUNC_IMPL(__imp__sub_82D15E30) {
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
	// bl 0x82d15cc8
	ctx.lr = 0x82D15E50;
	sub_82D15CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d15e60
	if (cr0.eq) goto loc_82D15E60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D15E60;
	sub_821B0060(ctx, base);
loc_82D15E60:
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

__attribute__((alias("__imp__sub_82D15E7C"))) PPC_WEAK_FUNC(sub_82D15E7C);
PPC_FUNC_IMPL(__imp__sub_82D15E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15E80"))) PPC_WEAK_FUNC(sub_82D15E80);
PPC_FUNC_IMPL(__imp__sub_82D15E80) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d15f1c
	if (cr6.lt) goto loc_82D15F1C;
	// beq cr6,0x82d15eec
	if (cr6.eq) goto loc_82D15EEC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d15ebc
	if (cr6.lt) goto loc_82D15EBC;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82d15f3c
	if (!cr6.eq) goto loc_82D15F3C;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d15f40
	goto loc_82D15F40;
loc_82D15EBC:
	// bl 0x822dca78
	ctx.lr = 0x82D15EC0;
	sub_822DCA78(ctx, base);
	// ld r11,920(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 920);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r9,9
	ctx.r9.s64 = 589824;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r10,r9,10176
	ctx.r10.u64 = ctx.r9.u64 | 10176;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// ble cr6,0x82d15f3c
	if (!cr6.gt) goto loc_82D15F3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d15f3c
	goto loc_82D15F3C;
loc_82D15EEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15d88
	ctx.lr = 0x82D15EF4;
	sub_82D15D88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15d10
	ctx.lr = 0x82D15EFC;
	sub_82D15D10(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82D15F00;
	sub_822DCA78(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// std r11,920(r31)
	PPC_STORE_U64(ctx.r31.u32 + 920, ctx.r11.u64);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82d15f3c
	goto loc_82D15F3C;
loc_82D15F1C:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D15F3C;
	sub_82CAB220(ctx, base);
loc_82D15F3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15F40:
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

__attribute__((alias("__imp__sub_82D15F54"))) PPC_WEAK_FUNC(sub_82D15F54);
PPC_FUNC_IMPL(__imp__sub_82D15F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15F58"))) PPC_WEAK_FUNC(sub_82D15F58);
PPC_FUNC_IMPL(__imp__sub_82D15F58) {
	PPC_FUNC_PROLOGUE();
	// b 0x82d15d10
	sub_82D15D10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D15F5C"))) PPC_WEAK_FUNC(sub_82D15F5C);
PPC_FUNC_IMPL(__imp__sub_82D15F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15F60"))) PPC_WEAK_FUNC(sub_82D15F60);
PPC_FUNC_IMPL(__imp__sub_82D15F60) {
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
	// li r3,1056
	ctx.r3.s64 = 1056;
	// bl 0x821b0058
	ctx.lr = 0x82D15F80;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d15fa8
	if (cr0.eq) goto loc_82D15FA8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d15c58
	ctx.lr = 0x82D15F94;
	sub_82D15C58(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,15704
	ctx.r11.s64 = ctx.r11.s64 + 15704;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d15fac
	goto loc_82D15FAC;
loc_82D15FA8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D15FAC:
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

__attribute__((alias("__imp__sub_82D15FC4"))) PPC_WEAK_FUNC(sub_82D15FC4);
PPC_FUNC_IMPL(__imp__sub_82D15FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D15FC8"))) PPC_WEAK_FUNC(sub_82D15FC8);
PPC_FUNC_IMPL(__imp__sub_82D15FC8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15704
	ctx.r11.s64 = ctx.r11.s64 + 15704;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d15cc8
	ctx.lr = 0x82D15FF4;
	sub_82D15CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16004
	if (cr0.eq) goto loc_82D16004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D16004;
	sub_821B0060(ctx, base);
loc_82D16004:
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

__attribute__((alias("__imp__sub_82D16020"))) PPC_WEAK_FUNC(sub_82D16020);
PPC_FUNC_IMPL(__imp__sub_82D16020) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_82D16034:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82307580
	ctx.lr = 0x82D1603C;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16058
	if (cr0.eq) goto loc_82D16058;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82d16058
	if (cr6.eq) goto loc_82D16058;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8230cd00
	ctx.lr = 0x82D16058;
	sub_8230CD00(ctx, base);
loc_82D16058:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82d16034
	if (cr6.lt) goto loc_82D16034;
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

__attribute__((alias("__imp__sub_82D16078"))) PPC_WEAK_FUNC(sub_82D16078);
PPC_FUNC_IMPL(__imp__sub_82D16078) {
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
	ctx.lr = 0x82D16094;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,15912
	ctx.r11.s64 = ctx.r11.s64 + 15912;
	// stb r10,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D160BC;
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

__attribute__((alias("__imp__sub_82D160D4"))) PPC_WEAK_FUNC(sub_82D160D4);
PPC_FUNC_IMPL(__imp__sub_82D160D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D160D8"))) PPC_WEAK_FUNC(sub_82D160D8);
PPC_FUNC_IMPL(__imp__sub_82D160D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D160E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82ca9790
	ctx.lr = 0x82D160F0;
	sub_82CA9790(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d16104
	if (!cr6.eq) goto loc_82D16104;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d161a4
	goto loc_82D161A4;
loc_82D16104:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82D16108:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82307580
	ctx.lr = 0x82D16110;
	sub_82307580(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d16138
	if (cr0.eq) goto loc_82D16138;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82d16138
	if (cr6.eq) goto loc_82D16138;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8230cde8
	ctx.lr = 0x82D16130;
	sub_8230CDE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d16148
	if (!cr0.eq) goto loc_82D16148;
loc_82D16138:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82d16108
	if (cr6.lt) goto loc_82D16108;
	// b 0x82d16174
	goto loc_82D16174;
loc_82D16148:
	// bl 0x82d16020
	ctx.lr = 0x82D1614C;
	sub_82D16020(ctx, base);
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8230cd00
	ctx.lr = 0x82D16158;
	sub_8230CD00(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,392(r29)
	PPC_STORE_U8(ctx.r29.u32 + 392, ctx.r11.u8);
	// bl 0x82330c78
	ctx.lr = 0x82D16164;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82D16174;
	sub_82441700(ctx, base);
loc_82D16174:
	// lbz r11,392(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d161a0
	if (cr0.eq) goto loc_82D161A0;
	// lwz r3,260(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d161a0
	if (cr6.eq) goto loc_82D161A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D161A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D161A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D161A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D161AC"))) PPC_WEAK_FUNC(sub_82D161AC);
PPC_FUNC_IMPL(__imp__sub_82D161AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D161B0"))) PPC_WEAK_FUNC(sub_82D161B0);
PPC_FUNC_IMPL(__imp__sub_82D161B0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D161D0;
	sub_82429398(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d161ec
	if (cr0.eq) goto loc_82D161EC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,16120
	ctx.r4.s64 = ctx.r11.s64 + 16120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D161EC;
	sub_8241EA10(ctx, base);
loc_82D161EC:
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

__attribute__((alias("__imp__sub_82D16204"))) PPC_WEAK_FUNC(sub_82D16204);
PPC_FUNC_IMPL(__imp__sub_82D16204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16208"))) PPC_WEAK_FUNC(sub_82D16208);
PPC_FUNC_IMPL(__imp__sub_82D16208) {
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
	// li r3,292
	ctx.r3.s64 = 292;
	// bl 0x821b0058
	ctx.lr = 0x82D1621C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16238
	if (cr0.eq) goto loc_82D16238;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8236dd10
	ctx.lr = 0x82D16234;
	sub_8236DD10(ctx, base);
	// b 0x82d1623c
	goto loc_82D1623C;
loc_82D16238:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1623C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D1624C"))) PPC_WEAK_FUNC(sub_82D1624C);
PPC_FUNC_IMPL(__imp__sub_82D1624C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16250"))) PPC_WEAK_FUNC(sub_82D16250);
PPC_FUNC_IMPL(__imp__sub_82D16250) {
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
	// li r3,396
	ctx.r3.s64 = 396;
	// bl 0x821b0058
	ctx.lr = 0x82D1626C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16280
	if (cr0.eq) goto loc_82D16280;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d16078
	ctx.lr = 0x82D1627C;
	sub_82D16078(ctx, base);
	// b 0x82d16284
	goto loc_82D16284;
loc_82D16280:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D16284:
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

__attribute__((alias("__imp__sub_82D16298"))) PPC_WEAK_FUNC(sub_82D16298);
PPC_FUNC_IMPL(__imp__sub_82D16298) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,15912
	ctx.r11.s64 = ctx.r11.s64 + 15912;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D162C4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d162d4
	if (cr0.eq) goto loc_82D162D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D162D4;
	sub_821B0060(ctx, base);
loc_82D162D4:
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

__attribute__((alias("__imp__sub_82D162F0"))) PPC_WEAK_FUNC(sub_82D162F0);
PPC_FUNC_IMPL(__imp__sub_82D162F0) {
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
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d1635c
	if (cr6.lt) goto loc_82D1635C;
	// beq cr6,0x82d16348
	if (cr6.eq) goto loc_82D16348;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d1633c
	if (cr6.lt) goto loc_82D1633C;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// beq cr6,0x82d16334
	if (cr6.eq) goto loc_82D16334;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// bne cr6,0x82d16398
	if (!cr6.eq) goto loc_82D16398;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d1639c
	goto loc_82D1639C;
loc_82D16334:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d1639c
	goto loc_82D1639C;
loc_82D1633C:
	// bl 0x82c94030
	ctx.lr = 0x82D16340;
	sub_82C94030(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// b 0x82d1638c
	goto loc_82D1638C;
loc_82D16348:
	// li r5,101
	ctx.r5.s64 = 101;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa2d0
	ctx.lr = 0x82D16358;
	sub_82CAA2D0(ctx, base);
	// b 0x82d16398
	goto loc_82D16398;
loc_82D1635C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d160d8
	ctx.lr = 0x82D16364;
	sub_82D160D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16398
	if (cr0.eq) goto loc_82D16398;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d16388
	if (cr0.eq) goto loc_82D16388;
	// bl 0x82415548
	ctx.lr = 0x82D1637C;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82D16380;
	sub_824155E0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d1638c
	goto loc_82D1638C;
loc_82D16388:
	// li r11,101
	ctx.r11.s64 = 101;
loc_82D1638C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D16398:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D1639C:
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

__attribute__((alias("__imp__sub_82D163B0"))) PPC_WEAK_FUNC(sub_82D163B0);
PPC_FUNC_IMPL(__imp__sub_82D163B0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D163D4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r11,r11,16128
	ctx.r11.s64 = ctx.r11.s64 + 16128;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d83ad0
	ctx.lr = 0x82D163E8;
	sub_82D83AD0(ctx, base);
	// stw r30,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D16400;
	sub_82416C20(ctx, base);
	// lis r11,504
	ctx.r11.s64 = 33030144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,225
	ctx.r11.u64 = ctx.r11.u64 | 225;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82D16428"))) PPC_WEAK_FUNC(sub_82D16428);
PPC_FUNC_IMPL(__imp__sub_82D16428) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,392
	ctx.r3.s64 = ctx.r3.s64 + 392;
	// addi r11,r11,16128
	ctx.r11.s64 = ctx.r11.s64 + 16128;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82d83b18
	ctx.lr = 0x82D16450;
	sub_82D83B18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D16458;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1646C"))) PPC_WEAK_FUNC(sub_82D1646C);
PPC_FUNC_IMPL(__imp__sub_82D1646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16470"))) PPC_WEAK_FUNC(sub_82D16470);
PPC_FUNC_IMPL(__imp__sub_82D16470) {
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
	// bl 0x82ca9ae0
	ctx.lr = 0x82D16488;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d1649c
	if (!cr0.eq) goto loc_82D1649C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// bl 0x82ca9b30
	ctx.lr = 0x82D1649C;
	sub_82CA9B30(ctx, base);
loc_82D1649C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82caf138
	ctx.lr = 0x82D164A8;
	sub_82CAF138(ctx, base);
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

__attribute__((alias("__imp__sub_82D164C0"))) PPC_WEAK_FUNC(sub_82D164C0);
PPC_FUNC_IMPL(__imp__sub_82D164C0) {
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
	// bl 0x82d16428
	ctx.lr = 0x82D164E0;
	sub_82D16428(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d164f0
	if (cr0.eq) goto loc_82D164F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D164F0;
	sub_821B0060(ctx, base);
loc_82D164F0:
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

__attribute__((alias("__imp__sub_82D1650C"))) PPC_WEAK_FUNC(sub_82D1650C);
PPC_FUNC_IMPL(__imp__sub_82D1650C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16510"))) PPC_WEAK_FUNC(sub_82D16510);
PPC_FUNC_IMPL(__imp__sub_82D16510) {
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
	// beq 0x82d16560
	if (cr0.eq) goto loc_82D16560;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// beq cr6,0x82d16558
	if (cr6.eq) goto loc_82D16558;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// beq cr6,0x82d16550
	if (cr6.eq) goto loc_82D16550;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bne cr6,0x82d165d4
	if (!cr6.eq) goto loc_82D165D4;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d165d8
	goto loc_82D165D8;
loc_82D16550:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d165d8
	goto loc_82D165D8;
loc_82D16558:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82d165d8
	goto loc_82D165D8;
loc_82D16560:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa090
	ctx.lr = 0x82D16568;
	sub_82CAA090(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d165d4
	if (cr0.eq) goto loc_82D165D4;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1658c
	if (cr6.eq) goto loc_82D1658C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d16590
	if (cr6.eq) goto loc_82D16590;
loc_82D1658C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D16590:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d165d4
	if (cr0.eq) goto loc_82D165D4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d165a8
	if (cr6.eq) goto loc_82D165A8;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82d165ac
	goto loc_82D165AC;
loc_82D165A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D165AC:
	// lwz r4,644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d165cc
	if (!cr6.eq) goto loc_82D165CC;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d165d4
	goto loc_82D165D4;
loc_82D165CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D165D4;
	sub_82CA9B30(ctx, base);
loc_82D165D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D165D8:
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

__attribute__((alias("__imp__sub_82D165EC"))) PPC_WEAK_FUNC(sub_82D165EC);
PPC_FUNC_IMPL(__imp__sub_82D165EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D165F0"))) PPC_WEAK_FUNC(sub_82D165F0);
PPC_FUNC_IMPL(__imp__sub_82D165F0) {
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
	// li r3,648
	ctx.r3.s64 = 648;
	// bl 0x821b0058
	ctx.lr = 0x82D16610;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d1663c
	if (cr0.eq) goto loc_82D1663C;
	// li r5,2161
	ctx.r5.s64 = 2161;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d163b0
	ctx.lr = 0x82D16628;
	sub_82D163B0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,16336
	ctx.r11.s64 = ctx.r11.s64 + 16336;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d16640
	goto loc_82D16640;
loc_82D1663C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D16640:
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

__attribute__((alias("__imp__sub_82D16658"))) PPC_WEAK_FUNC(sub_82D16658);
PPC_FUNC_IMPL(__imp__sub_82D16658) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16336
	ctx.r11.s64 = ctx.r11.s64 + 16336;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d16428
	ctx.lr = 0x82D16684;
	sub_82D16428(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16694
	if (cr0.eq) goto loc_82D16694;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D16694;
	sub_821B0060(ctx, base);
loc_82D16694:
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

__attribute__((alias("__imp__sub_82D166B0"))) PPC_WEAK_FUNC(sub_82D166B0);
PPC_FUNC_IMPL(__imp__sub_82D166B0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D166D4;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r11,r11,16544
	ctx.r11.s64 = ctx.r11.s64 + 16544;
	// stb r10,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D16700;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82D1671C"))) PPC_WEAK_FUNC(sub_82D1671C);
PPC_FUNC_IMPL(__imp__sub_82D1671C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16720"))) PPC_WEAK_FUNC(sub_82D16720);
PPC_FUNC_IMPL(__imp__sub_82D16720) {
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
	// bl 0x82ca9a98
	ctx.lr = 0x82D16738;
	sub_82CA9A98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d16754
	if (!cr0.eq) goto loc_82D16754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82ca9b30
	ctx.lr = 0x82D1674C;
	sub_82CA9B30(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d16758
	goto loc_82D16758;
loc_82D16754:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D16758:
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D16774"))) PPC_WEAK_FUNC(sub_82D16774);
PPC_FUNC_IMPL(__imp__sub_82D16774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16778"))) PPC_WEAK_FUNC(sub_82D16778);
PPC_FUNC_IMPL(__imp__sub_82D16778) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,16544
	ctx.r11.s64 = ctx.r11.s64 + 16544;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D167A4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d167b4
	if (cr0.eq) goto loc_82D167B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D167B4;
	sub_821B0060(ctx, base);
loc_82D167B4:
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

__attribute__((alias("__imp__sub_82D167D0"))) PPC_WEAK_FUNC(sub_82D167D0);
PPC_FUNC_IMPL(__imp__sub_82D167D0) {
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
	// beq 0x82d16800
	if (cr0.eq) goto loc_82D16800;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bne cr6,0x82d16880
	if (!cr6.eq) goto loc_82D16880;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d16884
	goto loc_82D16884;
loc_82D16800:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa090
	ctx.lr = 0x82D16808;
	sub_82CAA090(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16880
	if (cr0.eq) goto loc_82D16880;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16830
	if (cr6.eq) goto loc_82D16830;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d16834
	if (cr6.eq) goto loc_82D16834;
loc_82D16830:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82D16834:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82d16880
	if (cr0.eq) goto loc_82D16880;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d1684c
	if (cr6.eq) goto loc_82D1684C;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// b 0x82d16850
	goto loc_82D16850;
loc_82D1684C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82D16850:
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d16874
	if (cr6.eq) goto loc_82D16874;
	// lbz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 396);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d16874
	if (cr0.eq) goto loc_82D16874;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D16870;
	sub_82CA9B30(ctx, base);
	// b 0x82d16880
	goto loc_82D16880;
loc_82D16874:
	// li r11,101
	ctx.r11.s64 = 101;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D16880:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D16884:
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

__attribute__((alias("__imp__sub_82D16898"))) PPC_WEAK_FUNC(sub_82D16898);
PPC_FUNC_IMPL(__imp__sub_82D16898) {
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
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0058
	ctx.lr = 0x82D168B8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82d168e4
	if (cr0.eq) goto loc_82D168E4;
	// li r5,2097
	ctx.r5.s64 = 2097;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d166b0
	ctx.lr = 0x82D168D0;
	sub_82D166B0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,16544
	ctx.r11.s64 = ctx.r11.s64 + 16544;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82d168e8
	goto loc_82D168E8;
loc_82D168E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D168E8:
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

__attribute__((alias("__imp__sub_82D16900"))) PPC_WEAK_FUNC(sub_82D16900);
PPC_FUNC_IMPL(__imp__sub_82D16900) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82278508
	ctx.lr = 0x82D1691C;
	sub_82278508(ctx, base);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bl 0x822955e0
	ctx.lr = 0x82D16924;
	sub_822955E0(ctx, base);
	// stb r3,788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 788, ctx.r3.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x823076a8
	ctx.lr = 0x82D16934;
	sub_823076A8(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82D1693C;
	sub_82278508(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82278388
	ctx.lr = 0x82D16944;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82D16950;
	sub_82293EF8(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,790(r31)
	PPC_STORE_U8(ctx.r31.u32 + 790, ctx.r11.u8);
	// bl 0x82293e98
	ctx.lr = 0x82D16960;
	sub_82293E98(ctx, base);
	// stb r3,791(r31)
	PPC_STORE_U8(ctx.r31.u32 + 791, ctx.r3.u8);
	// bl 0x82c93f98
	ctx.lr = 0x82D16968;
	sub_82C93F98(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82D1696C;
	sub_82278508(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82278388
	ctx.lr = 0x82D16974;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82D16980;
	sub_82293EF8(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 792, ctx.r11.u8);
	// bl 0x82293e98
	ctx.lr = 0x82D16990;
	sub_82293E98(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// stb r3,793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 793, ctx.r3.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,6072(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6072);
	// lwz r8,260(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r8,17
	cr6.compare<int32_t>(ctx.r8.s32, 17, xer);
	// bne cr6,0x82d169b4
	if (!cr6.eq) goto loc_82D169B4;
	// stb r9,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r9.u8);
	// lwz r11,6072(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6072);
loc_82D169B4:
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// bne cr6,0x82d169c4
	if (!cr6.eq) goto loc_82D169C4;
	// stb r9,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r9.u8);
loc_82D169C4:
	// bl 0x82a02608
	ctx.lr = 0x82D169C8;
	sub_82A02608(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d169f4
	if (cr0.eq) goto loc_82D169F4;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r4,28316(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28316);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d169ec
	if (cr6.eq) goto loc_82D169EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D169E8;
	sub_821B1B88(ctx, base);
	// lwz r4,28316(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28316);
loc_82D169EC:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d83c00
	ctx.lr = 0x82D169F4;
	sub_82D83C00(ctx, base);
loc_82D169F4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16a0c
	if (cr6.eq) goto loc_82D16A0C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b3238
	ctx.lr = 0x82D16A0C;
	sub_821B3238(ctx, base);
loc_82D16A0C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6172);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16a20
	if (cr0.eq) goto loc_82D16A20;
	// bl 0x82c9e798
	ctx.lr = 0x82D16A20;
	sub_82C9E798(ctx, base);
loc_82D16A20:
	// bl 0x828d3740
	ctx.lr = 0x82D16A24;
	sub_828D3740(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D16A40"))) PPC_WEAK_FUNC(sub_82D16A40);
PPC_FUNC_IMPL(__imp__sub_82D16A40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D16A48;
	__savegprlr_29(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x823076a8
	ctx.lr = 0x82D16A5C;
	sub_823076A8(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82D16A64;
	sub_82278508(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82278388
	ctx.lr = 0x82D16A6C;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,160
	ctx.r5.s64 = 160;
	// bl 0x82a12c20
	ctx.lr = 0x82D16A7C;
	sub_82A12C20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lbz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// bl 0x82293e98
	ctx.lr = 0x82D16A88;
	sub_82293E98(ctx, base);
	// lbz r10,790(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 790);
	// lbz r11,792(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 792);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d16aa8
	if (cr6.eq) goto loc_82D16AA8;
	// clrlwi r9,r29,24
	ctx.r9.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d16ac4
	if (cr6.eq) goto loc_82D16AC4;
loc_82D16AA8:
	// lbz r11,793(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 793);
	// lbz r9,791(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 791);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d16ae0
	if (cr6.eq) goto loc_82D16AE0;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d16ae0
	if (!cr6.eq) goto loc_82D16AE0;
loc_82D16AC4:
	// lbz r11,791(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 791);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// bl 0x82278508
	ctx.lr = 0x82D16AD4;
	sub_82278508(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822783d8
	ctx.lr = 0x82D16AE0;
	sub_822783D8(ctx, base);
loc_82D16AE0:
	// bl 0x82278508
	ctx.lr = 0x82D16AE4;
	sub_82278508(ctx, base);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bl 0x822955e0
	ctx.lr = 0x82D16AEC;
	sub_822955E0(ctx, base);
	// lbz r11,789(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 789);
	// lbz r10,788(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 788);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d16b30
	if (cr6.eq) goto loc_82D16B30;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d16b30
	if (!cr6.eq) goto loc_82D16B30;
	// bl 0x82278508
	ctx.lr = 0x82D16B0C;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r4,788(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 788);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82295620
	ctx.lr = 0x82D16B24;
	sub_82295620(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82D16B28;
	sub_82278508(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
loc_82D16B30:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c28
	ctx.lr = 0x82D16B3C;
	sub_82CA9C28(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16b54
	if (cr6.eq) goto loc_82D16B54;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b3238
	ctx.lr = 0x82D16B54;
	sub_821B3238(ctx, base);
loc_82D16B54:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D16B60"))) PPC_WEAK_FUNC(sub_82D16B60);
PPC_FUNC_IMPL(__imp__sub_82D16B60) {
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
	// bl 0x82cac388
	ctx.lr = 0x82D16B7C;
	sub_82CAC388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d16bf0
	if (!cr0.eq) goto loc_82D16BF0;
	// lwz r10,252(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d16bf0
	if (cr6.eq) goto loc_82D16BF0;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16bf0
	if (cr6.eq) goto loc_82D16BF0;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16bb4
	if (cr6.eq) goto loc_82D16BB4;
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82d16bb8
	goto loc_82D16BB8;
loc_82D16BB4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D16BB8:
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x82ca9a50
	ctx.lr = 0x82D16BC0;
	sub_82CA9A50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d16bf0
	if (!cr0.eq) goto loc_82D16BF0;
	// lwz r11,6228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16bdc
	if (cr6.eq) goto loc_82D16BDC;
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82d16be0
	goto loc_82D16BE0;
loc_82D16BDC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D16BE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D16BE8;
	sub_82CA9B30(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d16bf4
	goto loc_82D16BF4;
loc_82D16BF0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D16BF4:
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

__attribute__((alias("__imp__sub_82D16C0C"))) PPC_WEAK_FUNC(sub_82D16C0C);
PPC_FUNC_IMPL(__imp__sub_82D16C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16C10"))) PPC_WEAK_FUNC(sub_82D16C10);
PPC_FUNC_IMPL(__imp__sub_82D16C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82d16c24
	if (cr6.eq) goto loc_82D16C24;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D16C24:
	// b 0x82367cd8
	sub_82367CD8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D16C28"))) PPC_WEAK_FUNC(sub_82D16C28);
PPC_FUNC_IMPL(__imp__sub_82D16C28) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// blt cr6,0x82d16cbc
	if (cr6.lt) goto loc_82D16CBC;
	// beq cr6,0x82d16c60
	if (cr6.eq) goto loc_82D16C60;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82d16ca4
	if (!cr6.lt) goto loc_82D16CA4;
	// b 0x82d16cd4
	goto loc_82D16CD4;
loc_82D16C60:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d16c80
	if (cr6.eq) goto loc_82D16C80;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d16c80
	if (cr6.eq) goto loc_82D16C80;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d16ca4
	if (!cr6.eq) goto loc_82D16CA4;
loc_82D16C80:
	// bl 0x823ba888
	ctx.lr = 0x82D16C84;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16c98
	if (cr0.eq) goto loc_82D16C98;
	// bl 0x823ba888
	ctx.lr = 0x82D16C90;
	sub_823BA888(ctx, base);
	// li r4,30000
	ctx.r4.s64 = 30000;
	// bl 0x823bae90
	ctx.lr = 0x82D16C98;
	sub_823BAE90(ctx, base);
loc_82D16C98:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D16CA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D16CA8:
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
loc_82D16CBC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d16c98
	if (cr6.eq) goto loc_82D16C98;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823b86f0
	ctx.lr = 0x82D16CCC;
	sub_823B86F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d16c98
	if (!cr0.eq) goto loc_82D16C98;
loc_82D16CD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d16ca8
	goto loc_82D16CA8;
}

__attribute__((alias("__imp__sub_82D16CDC"))) PPC_WEAK_FUNC(sub_82D16CDC);
PPC_FUNC_IMPL(__imp__sub_82D16CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16CE0"))) PPC_WEAK_FUNC(sub_82D16CE0);
PPC_FUNC_IMPL(__imp__sub_82D16CE0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8241e940
	ctx.lr = 0x82D16D04;
	sub_8241E940(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82d16d3c
	if (!cr6.eq) goto loc_82D16D3C;
	// lis r11,968
	ctx.r11.s64 = 63438848;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r11,r11,34
	ctx.r11.u64 = ctx.r11.u64 | 34;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241ea10
	ctx.lr = 0x82D16D34;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82D16D3C;
	sub_8241E9A8(ctx, base);
loc_82D16D3C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d16d50
	if (cr6.eq) goto loc_82D16D50;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D16D50;
	sub_821B1B88(ctx, base);
loc_82D16D50:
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

__attribute__((alias("__imp__sub_82D16D6C"))) PPC_WEAK_FUNC(sub_82D16D6C);
PPC_FUNC_IMPL(__imp__sub_82D16D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16D70"))) PPC_WEAK_FUNC(sub_82D16D70);
PPC_FUNC_IMPL(__imp__sub_82D16D70) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bge cr6,0x82d16da0
	if (!cr6.lt) goto loc_82D16DA0;
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
loc_82D16DA0:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d16db4
	if (cr6.eq) goto loc_82D16DB4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82d16db8
	goto loc_82D16DB8;
loc_82D16DB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D16DB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d16de4
	if (!cr6.eq) goto loc_82D16DE4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d16de4
	if (cr0.eq) goto loc_82D16DE4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x823b86f0
	ctx.lr = 0x82D16DD8;
	sub_823B86F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16de4
	if (cr0.eq) goto loc_82D16DE4;
	// bl 0x823b3590
	ctx.lr = 0x82D16DE4;
	sub_823B3590(ctx, base);
loc_82D16DE4:
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d16df8
	if (!cr0.eq) goto loc_82D16DF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d16e18
	goto loc_82D16E18;
loc_82D16DF8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D16E0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D16E18:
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

__attribute__((alias("__imp__sub_82D16E2C"))) PPC_WEAK_FUNC(sub_82D16E2C);
PPC_FUNC_IMPL(__imp__sub_82D16E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D16E30"))) PPC_WEAK_FUNC(sub_82D16E30);
PPC_FUNC_IMPL(__imp__sub_82D16E30) {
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
	// bl 0x82c8ab70
	ctx.lr = 0x82D16E48;
	sub_82C8AB70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d16e78
	if (cr0.eq) goto loc_82D16E78;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82d16e78
	if (!cr6.eq) goto loc_82D16E78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d16ce0
	ctx.lr = 0x82D16E6C;
	sub_82D16CE0(ctx, base);
	// stw r3,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d16e7c
	goto loc_82D16E7C;
loc_82D16E78:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D16E7C:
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

__attribute__((alias("__imp__sub_82D16E90"))) PPC_WEAK_FUNC(sub_82D16E90);
PPC_FUNC_IMPL(__imp__sub_82D16E90) {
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
	ctx.lr = 0x82D16E98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bgt cr6,0x82d172b8
	if (cr6.gt) goto loc_82D172B8;
	// beq cr6,0x82d172b0
	if (cr6.eq) goto loc_82D172B0;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82d172c0
	if (cr6.gt) goto loc_82D172C0;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,16752
	ctx.r12.s64 = ctx.r12.s64 + 16752;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32047
	ctx.r12.s64 = -2100232192;
	// nop 
	// addi r12,r12,28384
	ctx.r12.s64 = ctx.r12.s64 + 28384;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D16EE0;
	case 1:
		goto loc_82D16F0C;
	case 2:
		goto loc_82D16F44;
	case 3:
		goto loc_82D16F5C;
	case 4:
		goto loc_82D16FF4;
	case 5:
		goto loc_82D17018;
	case 6:
		goto loc_82D170B0;
	case 7:
		goto loc_82D17144;
	case 8:
		goto loc_82D17174;
	case 9:
		goto loc_82D1718C;
	case 10:
		goto loc_82D171AC;
	case 11:
		goto loc_82D17244;
	case 12:
		goto loc_82D17258;
	case 13:
		goto loc_82D17270;
	case 14:
		goto loc_82D172A0;
	default:
		return;
	}
loc_82D16EE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d16e30
	ctx.lr = 0x82D16EE8;
	sub_82D16E30(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne 0x82d16f04
	if (!cr0.eq) goto loc_82D16F04;
	// li r11,14
	ctx.r11.s64 = 14;
loc_82D16EFC:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D16F04:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d16efc
	goto loc_82D16EFC;
loc_82D16F0C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82466d80
	ctx.lr = 0x82D16F18;
	sub_82466D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d16f30
	if (cr0.eq) goto loc_82D16F30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D16F28;
	sub_821B1B88(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D16F30:
	// li r11,102
	ctx.r11.s64 = 102;
loc_82D16F34:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D16F44:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d172c0
	if (!cr6.eq) goto loc_82D172C0;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D16F5C:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d16f70
	if (cr0.eq) goto loc_82D16F70;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D16F70:
	// li r6,101
	ctx.r6.s64 = 101;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,273
	ctx.r4.s64 = 273;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82D16F84;
	sub_82CAA5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// bl 0x82278508
	ctx.lr = 0x82D16F90;
	sub_82278508(ctx, base);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bl 0x822955e0
	ctx.lr = 0x82D16F98;
	sub_822955E0(ctx, base);
	// stb r3,789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 789, ctx.r3.u8);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307580
	ctx.lr = 0x82D16FA4;
	sub_82307580(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82278508
	ctx.lr = 0x82D16FAC;
	sub_82278508(ctx, base);
	// addis r30,r3,6
	ctx.r30.s64 = ctx.r3.s64 + 393216;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r30,r30,15492
	ctx.r30.s64 = ctx.r30.s64 + 15492;
	// beq cr6,0x82d172c0
	if (cr6.eq) goto loc_82D172C0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d172c0
	if (cr6.eq) goto loc_82D172C0;
	// bl 0x82278508
	ctx.lr = 0x82D16FC8;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r31,19193(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19193);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82296968
	ctx.lr = 0x82D16FE0;
	sub_82296968(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82296988
	ctx.lr = 0x82D16FF0;
	sub_82296988(ctx, base);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D16FF4:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,101
	ctx.r6.s64 = 101;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r31,400
	ctx.r4.s64 = ctx.r31.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82D17014;
	sub_82CAB220(ctx, base);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D17018:
	// bl 0x8239be60
	ctx.lr = 0x82D1701C;
	sub_8239BE60(ctx, base);
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r30,6
	ctx.r30.s64 = 6;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d17060
	if (!cr6.eq) goto loc_82D17060;
	// li r3,328
	ctx.r3.s64 = 328;
	// bl 0x821b0058
	ctx.lr = 0x82D17038;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d17048
	if (cr0.eq) goto loc_82D17048;
	// bl 0x82398578
	ctx.lr = 0x82D17044;
	sub_82398578(ctx, base);
	// b 0x82d1704c
	goto loc_82D1704C;
loc_82D17048:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D1704C:
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d17060
	if (!cr6.eq) goto loc_82D17060;
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
loc_82D17060:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D17070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d172c0
	if (cr6.eq) goto loc_82D172C0;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d170a4
	if (cr6.eq) goto loc_82D170A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D170A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r29.u32);
loc_82D170A4:
	// stb r30,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r30.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D170B0:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// bl 0x82ca9c18
	ctx.lr = 0x82D170C0;
	sub_82CA9C18(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d170d8
	if (cr6.eq) goto loc_82D170D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c18
	ctx.lr = 0x82D170D0;
	sub_82CA9C18(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d17100
	if (!cr6.eq) goto loc_82D17100;
loc_82D170D8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d170f0
	if (cr6.eq) goto loc_82D170F0;
	// lwz r30,88(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82d170f4
	goto loc_82D170F4;
loc_82D170F0:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82D170F4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D17100;
	sub_82CA9B30(ctx, base);
loc_82D17100:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9a98
	ctx.lr = 0x82D17108;
	sub_82CA9A98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d17128
	if (!cr0.eq) goto loc_82D17128;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// lwz r30,272(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D17128;
	sub_82CA9B30(ctx, base);
loc_82D17128:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// bne cr6,0x82d1713c
	if (!cr6.eq) goto loc_82D1713C;
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82d16efc
	goto loc_82D16EFC;
loc_82D1713C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d16efc
	goto loc_82D16EFC;
loc_82D17144:
	// bl 0x82415548
	ctx.lr = 0x82D17148;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82D1714C;
	sub_824156B0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,-30972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lfs f1,20772(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20772);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824405b0
	ctx.lr = 0x82D17168;
	sub_824405B0(ctx, base);
	// bl 0x82cab508
	ctx.lr = 0x82D1716C;
	sub_82CAB508(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D17174:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82419d98
	ctx.lr = 0x82D1717C;
	sub_82419D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d172c0
	if (!cr0.eq) goto loc_82D172C0;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D1718C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-30972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// lfs f1,20772(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20772);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824405d8
	ctx.lr = 0x82D171A4;
	sub_824405D8(ctx, base);
loc_82D171A4:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D171AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa090
	ctx.lr = 0x82D171B4;
	sub_82CAA090(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82d171d8
	if (!cr0.eq) goto loc_82D171D8;
	// bl 0x82ca9c18
	ctx.lr = 0x82D171C4;
	sub_82CA9C18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D171D4;
	sub_82CA9010(ctx, base);
	// b 0x82d172c0
	goto loc_82D172C0;
loc_82D171D8:
	// bl 0x82ca9c18
	ctx.lr = 0x82D171DC;
	sub_82CA9C18(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d171f8
	if (cr6.eq) goto loc_82D171F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c18
	ctx.lr = 0x82D171F0;
	sub_82CA9C18(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d17228
	if (!cr6.eq) goto loc_82D17228;
loc_82D171F8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d17210
	if (cr6.eq) goto loc_82D17210;
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82d17214
	goto loc_82D17214;
loc_82D17210:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82D17214:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b30
	ctx.lr = 0x82D1721C;
	sub_82CA9B30(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D17228:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ae0
	ctx.lr = 0x82D17230;
	sub_82CA9AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d172c0
	if (!cr0.eq) goto loc_82D172C0;
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d16efc
	goto loc_82D16EFC;
loc_82D17244:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d16c28
	ctx.lr = 0x82D1724C;
	sub_82D16C28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// b 0x82d171a4
	goto loc_82D171A4;
loc_82D17258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9880
	ctx.lr = 0x82D17260;
	sub_82CA9880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D17270:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d17284
	if (cr0.eq) goto loc_82D17284;
loc_82D1727C:
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82d16f34
	goto loc_82D16F34;
loc_82D17284:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,281
	ctx.r4.s64 = 281;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82D17294;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d172c0
	if (cr0.eq) goto loc_82D172C0;
	// b 0x82d1727c
	goto loc_82D1727C;
loc_82D172A0:
	// lwz r11,784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d172c0
	if (!cr6.eq) goto loc_82D172C0;
	// b 0x82d16f30
	goto loc_82D16F30;
loc_82D172B0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d172cc
	goto loc_82D172CC;
loc_82D172B8:
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// beq cr6,0x82d172c8
	if (cr6.eq) goto loc_82D172C8;
loc_82D172C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d172cc
	goto loc_82D172CC;
loc_82D172C8:
	// li r3,4
	ctx.r3.s64 = 4;
loc_82D172CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D172D4"))) PPC_WEAK_FUNC(sub_82D172D4);
PPC_FUNC_IMPL(__imp__sub_82D172D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D172D8"))) PPC_WEAK_FUNC(sub_82D172D8);
PPC_FUNC_IMPL(__imp__sub_82D172D8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,16768
	ctx.r11.s64 = ctx.r11.s64 + 16768;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D17308;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D17310;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d17320
	if (cr0.eq) goto loc_82D17320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D17320;
	sub_821B0060(ctx, base);
loc_82D17320:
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

__attribute__((alias("__imp__sub_82D1733C"))) PPC_WEAK_FUNC(sub_82D1733C);
PPC_FUNC_IMPL(__imp__sub_82D1733C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D17340"))) PPC_WEAK_FUNC(sub_82D17340);
PPC_FUNC_IMPL(__imp__sub_82D17340) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D17360;
	sub_82CA8B68(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,16792
	ctx.r11.s64 = ctx.r11.s64 + 16792;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r30,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r30.u8);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// bl 0x82d841b8
	ctx.lr = 0x82D17384;
	sub_82D841B8(ctx, base);
	// li r9,18
	ctx.r9.s64 = 18;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r9,788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 788, ctx.r9.u8);
	// stb r9,789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 789, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,790(r31)
	PPC_STORE_U8(ctx.r31.u32 + 790, ctx.r10.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r11,791(r31)
	PPC_STORE_U8(ctx.r31.u32 + 791, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 792, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 793, ctx.r11.u8);
	// bl 0x82416c20
	ctx.lr = 0x82D173C0;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82D173DC"))) PPC_WEAK_FUNC(sub_82D173DC);
PPC_FUNC_IMPL(__imp__sub_82D173DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D173E0"))) PPC_WEAK_FUNC(sub_82D173E0);
PPC_FUNC_IMPL(__imp__sub_82D173E0) {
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
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,16792
	ctx.r11.s64 = ctx.r11.s64 + 16792;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82d1742c
	if (cr6.eq) goto loc_82D1742C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D17424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
loc_82D1742C:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r31,400
	ctx.r30.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,16768
	ctx.r11.s64 = ctx.r11.s64 + 16768;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D17444;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D1744C;
	sub_82CB6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D17454;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D1746C"))) PPC_WEAK_FUNC(sub_82D1746C);
PPC_FUNC_IMPL(__imp__sub_82D1746C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D17470"))) PPC_WEAK_FUNC(sub_82D17470);
PPC_FUNC_IMPL(__imp__sub_82D17470) {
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
	// li r3,796
	ctx.r3.s64 = 796;
	// bl 0x821b0058
	ctx.lr = 0x82D1748C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d174a0
	if (cr0.eq) goto loc_82D174A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d17340
	ctx.lr = 0x82D1749C;
	sub_82D17340(ctx, base);
	// b 0x82d174a4
	goto loc_82D174A4;
loc_82D174A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D174A4:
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

__attribute__((alias("__imp__sub_82D174B8"))) PPC_WEAK_FUNC(sub_82D174B8);
PPC_FUNC_IMPL(__imp__sub_82D174B8) {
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
	// bl 0x82d173e0
	ctx.lr = 0x82D174D8;
	sub_82D173E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d174e8
	if (cr0.eq) goto loc_82D174E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D174E8;
	sub_821B0060(ctx, base);
loc_82D174E8:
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

