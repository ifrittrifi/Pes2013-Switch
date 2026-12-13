#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82E4A274"))) PPC_WEAK_FUNC(sub_82E4A274);
PPC_FUNC_IMPL(__imp__sub_82E4A274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A278"))) PPC_WEAK_FUNC(sub_82E4A278);
PPC_FUNC_IMPL(__imp__sub_82E4A278) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4A290;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-7264
	ctx.r11.s64 = ctx.r11.s64 + -7264;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4A2C4"))) PPC_WEAK_FUNC(sub_82E4A2C4);
PPC_FUNC_IMPL(__imp__sub_82E4A2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A2C8"))) PPC_WEAK_FUNC(sub_82E4A2C8);
PPC_FUNC_IMPL(__imp__sub_82E4A2C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E4A2D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4A2F4;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r26,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r26.u32);
	// addi r11,r11,-7120
	ctx.r11.s64 = ctx.r11.s64 + -7120;
	// stb r27,608(r31)
	PPC_STORE_U8(ctx.r31.u32 + 608, ctx.r27.u8);
	// addi r10,r10,-7140
	ctx.r10.s64 = ctx.r10.s64 + -7140;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r30.u32);
	// stw r30,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r30.u32);
	// stw r30,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r30.u32);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stb r30,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r30.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E4A350;
	sub_82A12C20(ctx, base);
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r30,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r30.u32);
	// addi r11,r31,444
	ctx.r11.s64 = ctx.r31.s64 + 444;
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
	// stw r30,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r30.u32);
	// stw r30,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r30.u32);
	// stw r30,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4A370:
	// stw r30,-52(r11)
	PPC_STORE_U32(ctx.r11.u32 + -52, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4a370
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4A370;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4A388"))) PPC_WEAK_FUNC(sub_82E4A388);
PPC_FUNC_IMPL(__imp__sub_82E4A388) {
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
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4a3c4
	if (cr6.eq) goto loc_82E4A3C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4A3C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4A3C4:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4a3e4
	if (cr6.eq) goto loc_82E4A3E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4A3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
loc_82E4A3E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47178
	ctx.lr = 0x82E4A3EC;
	sub_82E47178(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4A404"))) PPC_WEAK_FUNC(sub_82E4A404);
PPC_FUNC_IMPL(__imp__sub_82E4A404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A408"))) PPC_WEAK_FUNC(sub_82E4A408);
PPC_FUNC_IMPL(__imp__sub_82E4A408) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4A424;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,9
	cr6.compare<uint32_t>(ctx.r3.u32, 9, xer);
	// blt cr6,0x82e4a438
	if (cr6.lt) goto loc_82E4A438;
	// beq cr6,0x82e4a474
	if (cr6.eq) goto loc_82E4A474;
	// cmplwi cr6,r3,14
	cr6.compare<uint32_t>(ctx.r3.u32, 14, xer);
	// bge cr6,0x82e4a44c
	if (!cr6.lt) goto loc_82E4A44C;
loc_82E4A438:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4A44C;
	sub_82427B88(ctx, base);
loc_82E4A44C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
loc_82E4A454:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E4A460;
	sub_82428DC0(ctx, base);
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
loc_82E4A474:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4A488;
	sub_82427B88(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f1,7240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7240);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e4a454
	goto loc_82E4A454;
}

__attribute__((alias("__imp__sub_82E4A494"))) PPC_WEAK_FUNC(sub_82E4A494);
PPC_FUNC_IMPL(__imp__sub_82E4A494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A498"))) PPC_WEAK_FUNC(sub_82E4A498);
PPC_FUNC_IMPL(__imp__sub_82E4A498) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4A4BC;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e4a4fc
	if (cr0.lt) goto loc_82E4A4FC;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82e4a4dc
	if (!cr6.gt) goto loc_82E4A4DC;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// ble cr6,0x82e4a4fc
	if (!cr6.gt) goto loc_82E4A4FC;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// bgt cr6,0x82e4a4fc
	if (cr6.gt) goto loc_82E4A4FC;
loc_82E4A4DC:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4a4fc
	if (cr6.eq) goto loc_82E4A4FC;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bne 0x82e4a4f8
	if (!cr0.eq) goto loc_82E4A4F8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4A4F8:
	// bl 0x82428390
	ctx.lr = 0x82E4A4FC;
	sub_82428390(ctx, base);
loc_82E4A4FC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4A514"))) PPC_WEAK_FUNC(sub_82E4A514);
PPC_FUNC_IMPL(__imp__sub_82E4A514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A518"))) PPC_WEAK_FUNC(sub_82E4A518);
PPC_FUNC_IMPL(__imp__sub_82E4A518) {
	PPC_FUNC_PROLOGUE();
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r9,540(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 540);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,560(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 560);
	// lwz r8,56(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// rlwimi r9,r8,0,23,18
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFE1FF) | (ctx.r9.u64 & 0x1E00);
	// stw r9,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,520(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r8,r9,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,520(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r8,r9,0,10,13
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C0000) | (ctx.r8.u64 & 0xFFFFFFFFFFC3FFFF);
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,524(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 524);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r8,r9,0,6,9
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C00000) | (ctx.r8.u64 & 0xFFFFFFFFFC3FFFFF);
	// stw r8,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,520(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r8,r9,0,14,17
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C000) | (ctx.r8.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,516(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 516);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r8,r9,0,15,18
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1E000) | (ctx.r8.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,516(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 516);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwimi r8,r9,0,25,28
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x78) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF87);
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,520(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,552(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 552);
	// lwz r8,48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r8,r9,0,8,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00000) | (ctx.r8.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,520(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r9,r8,0,4,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFF0000000);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,524(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 524);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r8,r9,0,10,14
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3E0000) | (ctx.r8.u64 & 0xFFFFFFFFFFC1FFFF);
	// stw r8,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,552(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 552);
	// lwz r8,48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r8,r9,0,22,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFC3F);
	// stw r8,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,540(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 540);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r8,r9,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,504(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 504);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r8,r9,0,5,6
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x6000000) | (ctx.r8.u64 & 0xFFFFFFFFF9FFFFFF);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r10,504(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 504);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r9,0,20,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF0FFF) | (ctx.r10.u64 & 0xF000);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4A664"))) PPC_WEAK_FUNC(sub_82E4A664);
PPC_FUNC_IMPL(__imp__sub_82E4A664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4A668"))) PPC_WEAK_FUNC(sub_82E4A668);
PPC_FUNC_IMPL(__imp__sub_82E4A668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4A670;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82e4a8c8
	if (cr6.eq) goto loc_82E4A8C8;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82e4a768
	if (cr6.eq) goto loc_82E4A768;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82e4a8ac
	if (cr6.eq) goto loc_82E4A8AC;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x82e4a8ac
	if (cr6.eq) goto loc_82E4A8AC;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82e4a75c
	if (cr6.eq) goto loc_82E4A75C;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x82e4a740
	if (cr6.eq) goto loc_82E4A740;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// bne cr6,0x82e4a8ac
	if (!cr6.eq) goto loc_82E4A8AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4A6C4;
	sub_82E47260(ctx, base);
	// addi r11,r31,504
	ctx.r11.s64 = ctx.r31.s64 + 504;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
loc_82E4A6D4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e4a6f4
	if (!cr0.eq) goto loc_82E4A6F4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e4a6d4
	if (!cr6.eq) goto loc_82E4A6D4;
loc_82E4A6F4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e4a700
	if (cr0.eq) goto loc_82E4A700;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E4A700:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4a730
	if (!cr6.eq) goto loc_82E4A730;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4a518
	ctx.lr = 0x82E4A714;
	sub_82E4A518(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E4A728;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4a734
	goto loc_82E4A734;
loc_82E4A730:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4A734:
	// stw r11,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4a9e0
	goto loc_82E4A9E0;
loc_82E4A740:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4A74C;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r11.u32);
	// b 0x82e4a9e0
	goto loc_82E4A9E0;
loc_82E4A75C:
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e4a8ac
	goto loc_82E4A8AC;
loc_82E4A768:
	// bl 0x8241cc38
	ctx.lr = 0x82E4A76C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82e4a7ac
	if (!cr6.eq) goto loc_82E4A7AC;
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// lwz r9,552(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// rlwinm r9,r9,22,0,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0xFFC00000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// srawi r9,r9,28
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 28;
	// ori r8,r8,305
	ctx.r8.u64 = ctx.r8.u64 | 305;
	// stw r11,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r11.u32);
	// ori r10,r10,306
	ctx.r10.u64 = ctx.r10.u64 | 306;
	// stw r9,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r9.u32);
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// b 0x82e4a7e4
	goto loc_82E4A7E4;
loc_82E4A7AC:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82e4a8b4
	if (!cr6.eq) goto loc_82E4A8B4;
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// rlwinm r8,r11,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// rlwinm r11,r11,15,0,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFFFF8000;
	// srawi r8,r8,28
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 28;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// ori r9,r9,303
	ctx.r9.u64 = ctx.r9.u64 | 303;
	// stw r8,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r8.u32);
	// ori r10,r10,239
	ctx.r10.u64 = ctx.r10.u64 | 239;
	// stw r11,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r11.u32);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
loc_82E4A7E4:
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r10,r31,596
	ctx.r10.s64 = ctx.r31.s64 + 596;
	// addi r11,r31,600
	ctx.r11.s64 = ctx.r31.s64 + 600;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E4A80C;
	sub_82444780(ctx, base);
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,588(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 588);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r3,112(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// li r7,0
	ctx.r7.s64 = 0;
	// ld r4,120(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82e47aa8
	ctx.lr = 0x82E4A834;
	sub_82E47AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4a848
	if (cr0.eq) goto loc_82E4A848;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4A848;
	sub_821B1B88(ctx, base);
loc_82E4A848:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4A864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4A86C;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4A874;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4A87C;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4A888;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4a408
	ctx.lr = 0x82E4A890;
	sub_82E4A408(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E4A8A0;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E4A8AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e4a9e0
	goto loc_82E4A9E0;
loc_82E4A8B4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// b 0x82e4a9e0
	goto loc_82E4A9E0;
loc_82E4A8C8:
	// lwz r10,504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r11,63
	ctx.r11.s64 = 63;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// rlwinm r10,r10,20,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xF;
	// stw r11,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r11.u32);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r10,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r10.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// stw r30,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r30.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r11,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r11.u32);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x82444780
	ctx.lr = 0x82E4A918;
	sub_82444780(ctx, base);
	// lwz r11,588(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 588);
	// lwz r6,584(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 584);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r4,568(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 568);
	// rldicr r6,r6,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r5,576(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 576);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// sth r30,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r30.u16);
	// bl 0x82385738
	ctx.lr = 0x82E4A958;
	sub_82385738(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4a96c
	if (cr0.eq) goto loc_82E4A96C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4A96C;
	sub_821B1B88(ctx, base);
loc_82E4A96C:
	// lwz r11,604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 604);
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lwz r9,320(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// lis r7,35
	ctx.r7.s64 = 2293760;
	// li r6,9
	ctx.r6.s64 = 9;
	// addi r10,r10,-26816
	ctx.r10.s64 = ctx.r10.s64 + -26816;
	// ori r8,r8,360
	ctx.r8.u64 = ctx.r8.u64 | 360;
	// ori r7,r7,89
	ctx.r7.u64 = ctx.r7.u64 | 89;
	// stw r10,436(r9)
	PPC_STORE_U32(ctx.r9.u32 + 436, ctx.r10.u32);
	// stw r6,444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 444, ctx.r6.u32);
	// stw r8,448(r9)
	PPC_STORE_U32(ctx.r9.u32 + 448, ctx.r8.u32);
	// stw r11,452(r9)
	PPC_STORE_U32(ctx.r9.u32 + 452, ctx.r11.u32);
	// stb r30,456(r9)
	PPC_STORE_U8(ctx.r9.u32 + 456, ctx.r30.u8);
	// stw r30,460(r9)
	PPC_STORE_U32(ctx.r9.u32 + 460, ctx.r30.u32);
	// stw r30,464(r9)
	PPC_STORE_U32(ctx.r9.u32 + 464, ctx.r30.u32);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// stw r7,468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 468, ctx.r7.u32);
	// stb r30,457(r11)
	PPC_STORE_U8(ctx.r11.u32 + 457, ctx.r30.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4A9C0;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4A9C8;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4A9D0;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4A9DC;
	sub_82E47260(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E4A9E0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4A9E8"))) PPC_WEAK_FUNC(sub_82E4A9E8);
PPC_FUNC_IMPL(__imp__sub_82E4A9E8) {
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
	// bl 0x82e4c988
	ctx.lr = 0x82E4AA08;
	sub_82E4C988(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4AA14;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4a408
	ctx.lr = 0x82E4AA1C;
	sub_82E4A408(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E4AA24;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E4AA38"))) PPC_WEAK_FUNC(sub_82E4AA38);
PPC_FUNC_IMPL(__imp__sub_82E4AA38) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,592(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 592);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4AA44"))) PPC_WEAK_FUNC(sub_82E4AA44);
PPC_FUNC_IMPL(__imp__sub_82E4AA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4AA48"))) PPC_WEAK_FUNC(sub_82E4AA48);
PPC_FUNC_IMPL(__imp__sub_82E4AA48) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e4aaa4
	if (!cr6.eq) goto loc_82E4AAA4;
	// bl 0x8241cc38
	ctx.lr = 0x82E4AA6C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82e4aa9c
	if (cr6.eq) goto loc_82E4AA9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4AA7C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82e4aa9c
	if (cr6.eq) goto loc_82E4AA9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4AA8C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// bne cr6,0x82e4aaa4
	if (!cr6.eq) goto loc_82E4AAA4;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82e4aaa0
	goto loc_82E4AAA0;
loc_82E4AA9C:
	// li r11,14
	ctx.r11.s64 = 14;
loc_82E4AAA0:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E4AAA4:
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

__attribute__((alias("__imp__sub_82E4AAB8"))) PPC_WEAK_FUNC(sub_82E4AAB8);
PPC_FUNC_IMPL(__imp__sub_82E4AAB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,17
	ctx.r11.s64 = 17;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4AAD0"))) PPC_WEAK_FUNC(sub_82E4AAD0);
PPC_FUNC_IMPL(__imp__sub_82E4AAD0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4ab10
	if (cr6.eq) goto loc_82E4AB10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4a408
	ctx.lr = 0x82E4AAF8;
	sub_82E4A408(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4AB10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4AB10:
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

__attribute__((alias("__imp__sub_82E4AB24"))) PPC_WEAK_FUNC(sub_82E4AB24);
PPC_FUNC_IMPL(__imp__sub_82E4AB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4AB28"))) PPC_WEAK_FUNC(sub_82E4AB28);
PPC_FUNC_IMPL(__imp__sub_82E4AB28) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e4ab6c
	if (!cr6.eq) goto loc_82E4AB6C;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E4AB4C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82e4ab64
	if (cr6.eq) goto loc_82E4AB64;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82e4ab64
	if (cr6.eq) goto loc_82E4AB64;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// bne cr6,0x82e4ab6c
	if (!cr6.eq) goto loc_82E4AB6C;
loc_82E4AB64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4a408
	ctx.lr = 0x82E4AB6C;
	sub_82E4A408(ctx, base);
loc_82E4AB6C:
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

__attribute__((alias("__imp__sub_82E4AB80"))) PPC_WEAK_FUNC(sub_82E4AB80);
PPC_FUNC_IMPL(__imp__sub_82E4AB80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4AB88;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30820);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e4ac5c
	if (cr6.eq) goto loc_82E4AC5C;
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4ac5c
	if (cr6.eq) goto loc_82E4AC5C;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445988
	ctx.lr = 0x82E4ABC0;
	sub_82445988(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4ac5c
	if (cr0.eq) goto loc_82E4AC5C;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82e4abe8
	if (!cr0.gt) goto loc_82E4ABE8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82e4abec
	goto loc_82E4ABEC;
loc_82E4ABE8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E4ABEC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4ac5c
	if (cr6.eq) goto loc_82E4AC5C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824578e8
	ctx.lr = 0x82E4AC04;
	sub_824578E8(ctx, base);
	// lwz r7,504(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	// li r10,9
	ctx.r10.s64 = 9;
	// rlwinm r7,r7,20,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xF;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// subfc r10,r10,r7
	xer.ca = ctx.r7.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// li r9,255
	ctx.r9.s64 = 255;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,-26816
	ctx.r11.s64 = ctx.r11.s64 + -26816;
	// stb r9,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r9.u8);
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// stb r10,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r10.u8);
	// bl 0x82457708
	ctx.lr = 0x82E4AC5C;
	sub_82457708(ctx, base);
loc_82E4AC5C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4AC64"))) PPC_WEAK_FUNC(sub_82E4AC64);
PPC_FUNC_IMPL(__imp__sub_82E4AC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4AC68"))) PPC_WEAK_FUNC(sub_82E4AC68);
PPC_FUNC_IMPL(__imp__sub_82E4AC68) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x8241cc38
	ctx.lr = 0x82E4AC8C;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,13
	cr6.compare<uint32_t>(ctx.r3.u32, 13, xer);
	// bgt cr6,0x82e4ae08
	if (cr6.gt) goto loc_82E4AE08;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// addi r12,r12,-7296
	ctx.r12.s64 = ctx.r12.s64 + -7296;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,-21316
	ctx.r12.s64 = ctx.r12.s64 + -21316;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82E4ACBC;
	case 1:
		goto loc_82E4ACD4;
	case 2:
		goto loc_82E4ACEC;
	case 3:
		goto loc_82E4AD08;
	case 4:
		goto loc_82E4AD28;
	case 5:
		goto loc_82E4AD4C;
	case 6:
		goto loc_82E4AE08;
	case 7:
		goto loc_82E4AD6C;
	case 8:
		goto loc_82E4AD88;
	case 9:
		goto loc_82E4ADAC;
	case 10:
		goto loc_82E4ADCC;
	case 11:
		goto loc_82E4AE08;
	case 12:
		goto loc_82E4ADF0;
	case 13:
		goto loc_82E4AE08;
	default:
		return;
	}
loc_82E4ACBC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,540(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwimi r10,r11,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r10,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r10.u32);
	// b 0x82e4ae04
	goto loc_82E4AE04;
loc_82E4ACD4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,560(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwimi r10,r11,9,19,22
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 9) & 0x1E00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE1FF);
	// stw r10,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r10.u32);
	// b 0x82e4ae04
	goto loc_82E4AE04;
loc_82E4ACEC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// rlwimi r11,r10,0,0,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF0) | (ctx.r11.u64 & 0xFFFFFFFF0000000F);
loc_82E4AD00:
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// b 0x82e4ae08
	goto loc_82E4AE08;
loc_82E4AD08:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,18,0,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// addis r11,r11,-24
	ctx.r11.s64 = ctx.r11.s64 + -1572864;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,14,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFC3FFFF) | (ctx.r11.u64 & 0x3C0000);
	// b 0x82e4ad00
	goto loc_82E4AD00;
loc_82E4AD28:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,22,0,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0xFFC00000;
	// addis r11,r11,-384
	ctx.r11.s64 = ctx.r11.s64 + -25165824;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,10,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFC3FFFFF) | (ctx.r11.u64 & 0x3C00000);
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// b 0x82e4ae08
	goto loc_82E4AE08;
loc_82E4AD4C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// addis r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -131072;
	// addi r11,r11,32767
	ctx.r11.s64 = ctx.r11.s64 + 32767;
	// rlwimi r11,r10,0,18,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFC3FFF) | (ctx.r11.u64 & 0x3C000);
	// b 0x82e4ad00
	goto loc_82E4AD00;
loc_82E4AD6C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,-97
	ctx.r11.s64 = ctx.r11.s64 + -97;
	// rlwimi r11,r10,0,28,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF0F) | (ctx.r11.u64 & 0xF0);
	// b 0x82e4ad00
	goto loc_82E4AD00;
loc_82E4AD88:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,20,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF00000;
	// addis r11,r11,-96
	ctx.r11.s64 = ctx.r11.s64 + -6291456;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,12,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF0FFFFF) | (ctx.r11.u64 & 0xF00000);
	// stw r11,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r11.u32);
	// b 0x82e4ae08
	goto loc_82E4AE08;
loc_82E4ADAC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// addis r11,r11,-24576
	ctx.r11.s64 = ctx.r11.s64 + -1610612736;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,4,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFF0000000);
	// b 0x82e4ad00
	goto loc_82E4AD00;
loc_82E4ADCC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,17,0,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0xFFFE0000;
	// addis r11,r11,-12
	ctx.r11.s64 = ctx.r11.s64 + -786432;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,15,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFC1FFFF) | (ctx.r11.u64 & 0x3E0000);
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
	// b 0x82e4ae04
	goto loc_82E4AE04;
loc_82E4ADF0:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwimi r10,r11,25,5,6
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 25) & 0x6000000) | (ctx.r10.u64 & 0xFFFFFFFFF9FFFFFF);
	// stw r10,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r10.u32);
loc_82E4AE04:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E4AE08:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// beq 0x82e4ae24
	if (cr0.eq) goto loc_82E4AE24;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82427298
	ctx.lr = 0x82E4AE20;
	sub_82427298(ctx, base);
	// b 0x82e4ae40
	goto loc_82E4AE40;
loc_82E4AE24:
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4AE40;
	sub_82427158(ctx, base);
loc_82E4AE40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4AE58"))) PPC_WEAK_FUNC(sub_82E4AE58);
PPC_FUNC_IMPL(__imp__sub_82E4AE58) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4aea8
	if (cr6.eq) goto loc_82E4AEA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ac68
	ctx.lr = 0x82E4AE80;
	sub_82E4AC68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4AE98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4AEA8;
	sub_82E4C988(ctx, base);
loc_82E4AEA8:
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

__attribute__((alias("__imp__sub_82E4AEBC"))) PPC_WEAK_FUNC(sub_82E4AEBC);
PPC_FUNC_IMPL(__imp__sub_82E4AEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4AEC0"))) PPC_WEAK_FUNC(sub_82E4AEC0);
PPC_FUNC_IMPL(__imp__sub_82E4AEC0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4aef0
	if (cr6.eq) goto loc_82E4AEF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ac68
	ctx.lr = 0x82E4AEE8;
	sub_82E4AC68(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r11.u8);
loc_82E4AEF0:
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

__attribute__((alias("__imp__sub_82E4AF04"))) PPC_WEAK_FUNC(sub_82E4AF04);
PPC_FUNC_IMPL(__imp__sub_82E4AF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4AF08"))) PPC_WEAK_FUNC(sub_82E4AF08);
PPC_FUNC_IMPL(__imp__sub_82E4AF08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4AF10;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82e4b1b8
	if (cr6.eq) goto loc_82E4B1B8;
	// lwz r3,448(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4af3c
	if (cr6.eq) goto loc_82E4AF3C;
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwinm r4,r11,28,28,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF;
	// bl 0x824546e0
	ctx.lr = 0x82E4AF3C;
	sub_824546E0(ctx, base);
loc_82E4AF3C:
	// lwz r3,452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4af54
	if (cr6.eq) goto loc_82E4AF54;
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// rlwinm r4,r11,23,28,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xF;
	// bl 0x824546e0
	ctx.lr = 0x82E4AF54;
	sub_824546E0(ctx, base);
loc_82E4AF54:
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4af78
	if (cr6.eq) goto loc_82E4AF78;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4AF78;
	sub_824546E0(ctx, base);
loc_82E4AF78:
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4af9c
	if (cr6.eq) goto loc_82E4AF9C;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4AF9C;
	sub_824546E0(ctx, base);
loc_82E4AF9C:
	// lwz r3,464(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4afc0
	if (cr6.eq) goto loc_82E4AFC0;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4AFC0;
	sub_824546E0(ctx, base);
loc_82E4AFC0:
	// lwz r3,468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4afe4
	if (cr6.eq) goto loc_82E4AFE4;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4AFE4;
	sub_824546E0(ctx, base);
loc_82E4AFE4:
	// lwz r3,476(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b008
	if (cr6.eq) goto loc_82E4B008;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4B008;
	sub_824546E0(ctx, base);
loc_82E4B008:
	// lwz r3,480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b02c
	if (cr6.eq) goto loc_82E4B02C;
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4B02C;
	sub_824546E0(ctx, base);
loc_82E4B02C:
	// lwz r3,484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b04c
	if (cr6.eq) goto loc_82E4B04C;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4B04C;
	sub_824546E0(ctx, base);
loc_82E4B04C:
	// lwz r3,488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b070
	if (cr6.eq) goto loc_82E4B070;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// srawi r11,r11,27
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 27;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4B070;
	sub_824546E0(ctx, base);
loc_82E4B070:
	// lwz r3,496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b088
	if (cr6.eq) goto loc_82E4B088;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r4,r11,7,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x3;
	// bl 0x824546e0
	ctx.lr = 0x82E4B088;
	sub_824546E0(ctx, base);
loc_82E4B088:
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r10,540(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r9,560(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 560);
	// addi r29,r31,504
	ctx.r29.s64 = ctx.r31.s64 + 504;
	// rlwimi r10,r11,0,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r8,524(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// stw r10,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r10.u32);
	// lwz r10,56(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// rlwimi r10,r9,0,23,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFE1FF) | (ctx.r10.u64 & 0x1E00);
	// stw r10,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r10.u32);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r11,r10,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r7,r11,0,10,13
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C0000) | (ctx.r7.u64 & 0xFFFFFFFFFFC3FFFF);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// stw r7,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r7.u32);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r6,r8,0,10,5
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFC3FFFFF) | (ctx.r6.u64 & 0x3C00000);
	// stw r6,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r6.u32);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r7,r8,0,14,17
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x3C000) | (ctx.r7.u64 & 0xFFFFFFFFFFFC3FFF);
	// lwz r10,516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r7,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r7.u32);
	// lwz r7,12(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwimi r10,r7,0,15,18
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1E000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r10,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r10.u32);
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwimi r5,r10,0,29,24
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF87) | (ctx.r5.u64 & 0x78);
	// stw r5,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r5.u32);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r8,r10,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// lwz r9,552(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r8.u32);
	// lwz r8,48(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// rlwimi r9,r8,0,8,11
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xF00000) | (ctx.r9.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r9,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r8,r10,0,4,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFF0000000);
	// stw r8,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r8.u32);
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r10,r7,0,15,9
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFC1FFFF) | (ctx.r10.u64 & 0x3E0000);
	// stw r10,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r10.u32);
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwimi r11,r10,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// rlwimi r9,r11,0,22,25
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFC3F);
	// lwz r6,504(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// stw r9,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r9.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r6,r11,0,5,6
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x6000000) | (ctx.r6.u64 & 0xFFFFFFFFF9FFFFFF);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// stw r6,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r6.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r11,r10,0,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// bl 0x82e4ab80
	ctx.lr = 0x82E4B194;
	sub_82E4AB80(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4B1B8;
	sub_82427158(ctx, base);
loc_82E4B1B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4B1C0"))) PPC_WEAK_FUNC(sub_82E4B1C0);
PPC_FUNC_IMPL(__imp__sub_82E4B1C0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4b24c
	if (cr6.eq) goto loc_82E4B24C;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b24c
	if (cr6.eq) goto loc_82E4B24C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4B1F4;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4b24c
	if (cr0.eq) goto loc_82E4B24C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4B20C;
	sub_821BABE8(ctx, base);
	// lwz r11,516(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 516);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,15,0,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFFFF8000;
	// rlwinm r11,r11,25,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// srawi r6,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E4B230;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4B23C;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4B24C;
	sub_821BABE8(ctx, base);
loc_82E4B24C:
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

__attribute__((alias("__imp__sub_82E4B264"))) PPC_WEAK_FUNC(sub_82E4B264);
PPC_FUNC_IMPL(__imp__sub_82E4B264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4B268"))) PPC_WEAK_FUNC(sub_82E4B268);
PPC_FUNC_IMPL(__imp__sub_82E4B268) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4b2f8
	if (cr6.eq) goto loc_82E4B2F8;
	// lwz r3,436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b2f8
	if (cr6.eq) goto loc_82E4B2F8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4B29C;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4b2f8
	if (cr0.eq) goto loc_82E4B2F8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4B2B4;
	sub_821BABE8(ctx, base);
	// lwz r11,552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 552);
	// lwz r10,540(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 540);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r11,r11,22,0,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0xFFC00000;
	// rlwinm r10,r10,28,0,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xF0000000;
	// srawi r6,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E4B2DC;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4B2E8;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4B2F8;
	sub_821BABE8(ctx, base);
loc_82E4B2F8:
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

__attribute__((alias("__imp__sub_82E4B310"))) PPC_WEAK_FUNC(sub_82E4B310);
PPC_FUNC_IMPL(__imp__sub_82E4B310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4B318;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4b4a0
	if (!cr6.eq) goto loc_82E4B4A0;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4b394
	if (cr6.eq) goto loc_82E4B394;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82e4b83c
	if (!cr6.eq) goto loc_82E4B83C;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4B360;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4B384;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4b690
	goto loc_82E4B690;
loc_82E4B394:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b83c
	if (cr6.eq) goto loc_82E4B83C;
	// lwz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4b3fc
	if (cr6.eq) goto loc_82E4B3FC;
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4b3c0
	if (cr0.eq) goto loc_82E4B3C0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r11.u8);
loc_82E4B3C0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B3D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b460
	if (cr6.eq) goto loc_82E4B460;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B3F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// b 0x82e4b460
	goto loc_82E4B460;
loc_82E4B3FC:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4b83c
	if (cr6.eq) goto loc_82E4B83C;
	// bl 0x82e23d18
	ctx.lr = 0x82E4B40C;
	sub_82E23D18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e4b41c
	if (cr0.eq) goto loc_82E4B41C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r11.u8);
loc_82E4B41C:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b440
	if (cr6.eq) goto loc_82E4B440;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B43C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4B440:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b460
	if (cr6.eq) goto loc_82E4B460;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B45C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4B460:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4B478;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4B480;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4B488;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B49C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B4A0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4b6a0
	if (!cr6.eq) goto loc_82E4B6A0;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4b4d4
	if (cr6.eq) goto loc_82E4B4D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E4B4C4;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4B4D0;
	sub_82E47260(ctx, base);
	// b 0x82e4b684
	goto loc_82E4B684;
loc_82E4B4D4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b684
	if (cr6.eq) goto loc_82E4B684;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x82e4b5b4
	if (!cr6.eq) goto loc_82E4B5B4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4B4F8;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82e4b524
	if (!cr6.eq) goto loc_82E4B524;
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r9,600(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// lwz r8,596(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// rlwimi r9,r11,0,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// rlwimi r10,r8,6,22,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x3C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFC3F);
	// stw r9,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r9.u32);
	// stw r10,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r10.u32);
	// b 0x82e4b548
	goto loc_82E4B548;
loc_82E4B524:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82e4b5a0
	if (!cr6.eq) goto loc_82E4B5A0;
	// lwz r11,596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// lwz r10,600(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// lwz r9,516(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rlwimi r10,r11,10,18,21
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 10) & 0x3C00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFC3FF);
	// rlwimi r9,r10,3,25,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x78) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF87);
	// rlwimi r9,r10,3,15,18
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x1E000) | (ctx.r9.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r9,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r9.u32);
loc_82E4B548:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4b560
	if (cr0.eq) goto loc_82E4B560;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r11.u8);
loc_82E4B560:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq cr6,0x82e4b580
	if (cr6.eq) goto loc_82E4B580;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B57C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4B580:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b5a0
	if (cr6.eq) goto loc_82E4B5A0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B59C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
loc_82E4B5A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// bl 0x82427298
	ctx.lr = 0x82E4B5B0;
	sub_82427298(ctx, base);
	// b 0x82e4b660
	goto loc_82E4B660;
loc_82E4B5B4:
	// cmplwi cr6,r10,13
	cr6.compare<uint32_t>(ctx.r10.u32, 13, xer);
	// bne cr6,0x82e4b660
	if (!cr6.eq) goto loc_82E4B660;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// addi r29,r31,504
	ctx.r29.s64 = ctx.r31.s64 + 504;
	// lwz r10,604(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 604);
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwimi r11,r10,12,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 12) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// rlwinm r10,r11,0,16,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF000;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// cmplwi cr6,r10,36864
	cr6.compare<uint32_t>(ctx.r10.u32, 36864, xer);
	// blt cr6,0x82e4b5e8
	if (cr6.lt) goto loc_82E4B5E8;
	// rlwimi r11,r30,15,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 15) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82E4B5E8:
	// bl 0x82e23d18
	ctx.lr = 0x82E4B5EC;
	sub_82E23D18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e4b5f8
	if (cr0.eq) goto loc_82E4B5F8;
	// stb r30,609(r31)
	PPC_STORE_U8(ctx.r31.u32 + 609, ctx.r30.u8);
loc_82E4B5F8:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b61c
	if (cr6.eq) goto loc_82E4B61C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4B61C:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4b63c
	if (cr6.eq) goto loc_82E4B63C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4B63C:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4B660;
	sub_82427158(ctx, base);
loc_82E4B660:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4B668;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4B670;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B684;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4B684:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4B690:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E4B69C;
	sub_82416B50(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B6A0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4b790
	if (!cr6.eq) goto loc_82E4B790;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82e4b728
	if (!cr6.eq) goto loc_82E4B728;
	// bl 0x8241cc38
	ctx.lr = 0x82E4B6C4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82e4b6f0
	if (!cr6.eq) goto loc_82E4B6F0;
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r9,600(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// lwz r8,596(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// rlwimi r9,r11,0,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// rlwimi r10,r8,6,22,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x3C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFC3F);
	// stw r9,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r9.u32);
	// stw r10,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r10.u32);
	// b 0x82e4b714
	goto loc_82E4B714;
loc_82E4B6F0:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82e4b714
	if (!cr6.eq) goto loc_82E4B714;
	// lwz r11,596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// lwz r10,600(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// lwz r9,516(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rlwimi r10,r11,10,18,21
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 10) & 0x3C00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFC3FF);
	// rlwimi r9,r10,3,25,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x78) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF87);
	// rlwimi r9,r10,3,15,18
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x1E000) | (ctx.r9.u64 & 0xFFFFFFFFFFFE1FFF);
	// stw r9,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r9.u32);
loc_82E4B714:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// bl 0x82427298
	ctx.lr = 0x82E4B724;
	sub_82427298(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B728:
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82e4b83c
	if (!cr6.eq) goto loc_82E4B83C;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4b74c
	if (cr6.eq) goto loc_82E4B74C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// rlwimi r10,r11,12,16,19
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0xF000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r10,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r10.u32);
loc_82E4B74C:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// rlwinm r10,r11,0,16,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF000;
	// cmplwi cr6,r10,36864
	cr6.compare<uint32_t>(ctx.r10.u32, 36864, xer);
	// blt cr6,0x82e4b76c
	if (cr6.lt) goto loc_82E4B76C;
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,15,16,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 15) & 0xF000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82E4B76C:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4B78C;
	sub_82427158(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B790:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4b7f0
	if (!cr6.eq) goto loc_82E4B7F0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4B7A8;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82e4b7c0
	if (!cr6.eq) goto loc_82E4B7C0;
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4b268
	ctx.lr = 0x82E4B7BC;
	sub_82E4B268(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B7C0:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82e4b7d8
	if (!cr6.eq) goto loc_82E4B7D8;
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4b1c0
	ctx.lr = 0x82E4B7D4;
	sub_82E4B1C0(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B7D8:
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// bne cr6,0x82e4b83c
	if (!cr6.eq) goto loc_82E4B83C;
	// addi r4,r31,504
	ctx.r4.s64 = ctx.r31.s64 + 504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ab80
	ctx.lr = 0x82E4B7EC;
	sub_82E4AB80(ctx, base);
	// b 0x82e4b83c
	goto loc_82E4B83C;
loc_82E4B7F0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4b814
	if (!cr6.eq) goto loc_82E4B814;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4B80C;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e4b834
	goto loc_82E4B834;
loc_82E4B814:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4b83c
	if (!cr6.eq) goto loc_82E4B83C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4B830;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4B834:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4B83C;
	sub_82E47228(ctx, base);
loc_82E4B83C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4B848"))) PPC_WEAK_FUNC(sub_82E4B848);
PPC_FUNC_IMPL(__imp__sub_82E4B848) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E4B850;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E4B85C;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E4B864;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4b878
	if (cr0.eq) goto loc_82E4B878;
	// bl 0x82e4a278
	ctx.lr = 0x82E4B874;
	sub_82E4A278(ctx, base);
	// b 0x82e4b87c
	goto loc_82E4B87C;
loc_82E4B878:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82E4B87C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e4bc60
	if (cr6.eq) goto loc_82E4BC60;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E4B894;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E4B8A0;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E4B8AC;
	sub_8241CA98(ctx, base);
	// lwz r4,588(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 588);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E4B8B8;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// addi r28,r11,-7304
	ctx.r28.s64 = ctx.r11.s64 + -7304;
	// li r7,14
	ctx.r7.s64 = 14;
	// ori r5,r5,89
	ctx.r5.u64 = ctx.r5.u64 | 89;
	// addi r6,r28,-224
	ctx.r6.s64 = ctx.r28.s64 + -224;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E4B8DC;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4b910
	if (cr6.eq) goto loc_82E4B910;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E4B900;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4B910;
	sub_82E4C988(ctx, base);
loc_82E4B910:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82E4B914:
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E4B920;
	sub_8244CDF8(ctx, base);
	// addi r11,r29,98
	ctx.r11.s64 = ctx.r29.s64 + 98;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e4bbd0
	if (cr0.eq) goto loc_82E4BBD0;
	// cmplwi cr6,r29,13
	cr6.compare<uint32_t>(ctx.r29.u32, 13, xer);
	// bgt cr6,0x82e4bbc4
	if (cr6.gt) goto loc_82E4BBC4;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// addi r12,r12,-7280
	ctx.r12.s64 = ctx.r12.s64 + -7280;
	// lbzx r0,r12,r29
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r29.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,-18076
	ctx.r12.s64 = ctx.r12.s64 + -18076;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r29.u32) {
	case 0:
		goto loc_82E4B964;
	case 1:
		goto loc_82E4B9A4;
	case 2:
		goto loc_82E4B9D8;
	case 3:
		goto loc_82E4BA0C;
	case 4:
		goto loc_82E4BA40;
	case 5:
		goto loc_82E4BA74;
	case 6:
		goto loc_82E4BAA8;
	case 7:
		goto loc_82E4BAB0;
	case 8:
		goto loc_82E4BAE4;
	case 9:
		goto loc_82E4BB18;
	case 10:
		goto loc_82E4BB4C;
	case 11:
		goto loc_82E4BB80;
	case 12:
		goto loc_82E4BB88;
	case 13:
		goto loc_82E4BBBC;
	default:
		return;
	}
loc_82E4B964:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82445948
	ctx.lr = 0x82E4B970;
	sub_82445948(ctx, base);
	// stw r3,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B98C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,448(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
loc_82E4B994:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E4B9A0;
	sub_8241CEC8(ctx, base);
	// b 0x82e4bbd0
	goto loc_82E4BBD0;
loc_82E4B9A4:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82445948
	ctx.lr = 0x82E4B9B0;
	sub_82445948(ctx, base);
	// stw r3,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4B9CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,452(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4B9D8:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82445948
	ctx.lr = 0x82E4B9E4;
	sub_82445948(ctx, base);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BA00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,456(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BA0C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82445948
	ctx.lr = 0x82E4BA18;
	sub_82445948(ctx, base);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BA34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,460(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BA40:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82445948
	ctx.lr = 0x82E4BA4C;
	sub_82445948(ctx, base);
	// stw r3,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BA68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,464(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BA74:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x82445948
	ctx.lr = 0x82E4BA80;
	sub_82445948(ctx, base);
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BA9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,468(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// lwz r4,412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BAA8:
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// b 0x82e4bbd0
	goto loc_82E4BBD0;
loc_82E4BAB0:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82445948
	ctx.lr = 0x82E4BABC;
	sub_82445948(ctx, base);
	// stw r3,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BAD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,476(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BAE4:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82445948
	ctx.lr = 0x82E4BAF0;
	sub_82445948(ctx, base);
	// stw r3,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BB0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,480(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r4,424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BB18:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82445948
	ctx.lr = 0x82E4BB24;
	sub_82445948(ctx, base);
	// stw r3,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BB40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,484(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BB4C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82445948
	ctx.lr = 0x82E4BB58;
	sub_82445948(ctx, base);
	// stw r3,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,488(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BB80:
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// b 0x82e4bbd0
	goto loc_82E4BBD0;
loc_82E4BB88:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bl 0x82445948
	ctx.lr = 0x82E4BB94;
	sub_82445948(ctx, base);
	// stw r3,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r3.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BBB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,496(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// b 0x82e4b994
	goto loc_82E4B994;
loc_82E4BBBC:
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// b 0x82e4bbd0
	goto loc_82E4BBD0;
loc_82E4BBC4:
	// addi r11,r29,112
	ctx.r11.s64 = ctx.r29.s64 + 112;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u32);
loc_82E4BBD0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,14
	cr6.compare<uint32_t>(ctx.r29.u32, 14, xer);
	// blt cr6,0x82e4b914
	if (cr6.lt) goto loc_82E4B914;
	// lbz r11,608(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 608);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4bc2c
	if (cr0.eq) goto loc_82E4BC2C;
loc_82E4BBE8:
	// cmplwi cr6,r30,9
	cr6.compare<uint32_t>(ctx.r30.u32, 9, xer);
	// beq cr6,0x82e4bc04
	if (cr6.eq) goto loc_82E4BC04;
	// addi r11,r30,98
	ctx.r11.s64 = ctx.r30.s64 + 98;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x82e4bc0c
	goto loc_82E4BC0C;
loc_82E4BC04:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4BC0C:
	// bl 0x82443858
	ctx.lr = 0x82E4BC10;
	sub_82443858(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,14
	cr6.compare<uint32_t>(ctx.r30.u32, 14, xer);
	// blt cr6,0x82e4bbe8
	if (cr6.lt) goto loc_82E4BBE8;
	// li r5,9
	ctx.r5.s64 = 9;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x82E4BC2C;
	sub_8244D1E8(ctx, base);
loc_82E4BC2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e4af08
	ctx.lr = 0x82E4BC38;
	sub_82E4AF08(ctx, base);
	// addi r30,r31,504
	ctx.r30.s64 = ctx.r31.s64 + 504;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e4b1c0
	ctx.lr = 0x82E4BC48;
	sub_82E4B1C0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4b268
	ctx.lr = 0x82E4BC54;
	sub_82E4B268(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4BC60;
	sub_82E47260(ctx, base);
loc_82E4BC60:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4BC6C"))) PPC_WEAK_FUNC(sub_82E4BC6C);
PPC_FUNC_IMPL(__imp__sub_82E4BC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4BC70"))) PPC_WEAK_FUNC(sub_82E4BC70);
PPC_FUNC_IMPL(__imp__sub_82E4BC70) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4BC88;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-6912
	ctx.r11.s64 = ctx.r11.s64 + -6912;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4BCBC"))) PPC_WEAK_FUNC(sub_82E4BCBC);
PPC_FUNC_IMPL(__imp__sub_82E4BCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4BCC0"))) PPC_WEAK_FUNC(sub_82E4BCC0);
PPC_FUNC_IMPL(__imp__sub_82E4BCC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E4BCC8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4BCEC;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r26,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r26.u32);
	// addi r11,r11,-6768
	ctx.r11.s64 = ctx.r11.s64 + -6768;
	// stb r27,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r27.u8);
	// addi r10,r10,-6788
	ctx.r10.s64 = ctx.r10.s64 + -6788;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,404
	ctx.r3.s64 = ctx.r31.s64 + 404;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stb r30,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r30.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E4BD40;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,392
	ctx.r11.s64 = ctx.r31.s64 + 392;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4BD4C:
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4bd4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4BD4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4BD64"))) PPC_WEAK_FUNC(sub_82E4BD64);
PPC_FUNC_IMPL(__imp__sub_82E4BD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4BD68"))) PPC_WEAK_FUNC(sub_82E4BD68);
PPC_FUNC_IMPL(__imp__sub_82E4BD68) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-15504
	ctx.r11.s64 = ctx.r11.s64 + -15504;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82E4BD94;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e4bda4
	if (cr0.eq) goto loc_82E4BDA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E4BDA4;
	sub_821B0060(ctx, base);
loc_82E4BDA4:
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

__attribute__((alias("__imp__sub_82E4BDC0"))) PPC_WEAK_FUNC(sub_82E4BDC0);
PPC_FUNC_IMPL(__imp__sub_82E4BDC0) {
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
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4bdf8
	if (cr6.eq) goto loc_82E4BDF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4BDF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
loc_82E4BDF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47178
	ctx.lr = 0x82E4BE00;
	sub_82E47178(ctx, base);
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

__attribute__((alias("__imp__sub_82E4BE14"))) PPC_WEAK_FUNC(sub_82E4BE14);
PPC_FUNC_IMPL(__imp__sub_82E4BE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4BE18"))) PPC_WEAK_FUNC(sub_82E4BE18);
PPC_FUNC_IMPL(__imp__sub_82E4BE18) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4BE34;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4be5c
	if (!cr0.eq) goto loc_82E4BE5C;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// addis r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -131072;
	// addi r11,r11,32767
	ctx.r11.s64 = ctx.r11.s64 + 32767;
	// rlwimi r11,r10,0,18,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFC3FFF) | (ctx.r11.u64 & 0x3C000);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
loc_82E4BE5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// bl 0x82427298
	ctx.lr = 0x82E4BE6C;
	sub_82427298(ctx, base);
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

__attribute__((alias("__imp__sub_82E4BE80"))) PPC_WEAK_FUNC(sub_82E4BE80);
PPC_FUNC_IMPL(__imp__sub_82E4BE80) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82e4bfb0
	if (cr6.eq) goto loc_82E4BFB0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82e4c0c8
	if (cr6.eq) goto loc_82E4C0C8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82e4c0c8
	if (cr6.eq) goto loc_82E4C0C8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82e4bfa4
	if (cr6.eq) goto loc_82E4BFA4;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82e4bf88
	if (cr6.eq) goto loc_82E4BF88;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82e4c0c8
	if (!cr6.eq) goto loc_82E4C0C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4BED8;
	sub_82E47260(ctx, base);
	// lwz r9,380(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// addi r11,r31,404
	ctx.r11.s64 = ctx.r31.s64 + 404;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82E4BEEC:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e4bf0c
	if (!cr0.eq) goto loc_82E4BF0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e4beec
	if (!cr6.eq) goto loc_82E4BEEC;
loc_82E4BF0C:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82e4bf18
	if (cr0.eq) goto loc_82E4BF18;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82E4BF18:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4bf78
	if (!cr6.eq) goto loc_82E4BF78;
	// lwz r11,48(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// rlwimi r11,r10,0,14,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C000) | (ctx.r11.u64 & 0xFFFFFFFFFFFC3FFF);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r11.u32);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwimi r9,r10,0,4,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF000000) | (ctx.r9.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r9,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r9.u32);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// lwz r10,444(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// rlwimi r10,r9,0,10,5
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFC3FFFFF) | (ctx.r10.u64 & 0x3C00000);
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// bl 0x82416ac0
	ctx.lr = 0x82E4BF70;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4bf7c
	goto loc_82E4BF7C;
loc_82E4BF78:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4BF7C:
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4c0cc
	goto loc_82E4C0CC;
loc_82E4BF88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4BF94;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// b 0x82e4c0cc
	goto loc_82E4C0CC;
loc_82E4BFA4:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e4c0c8
	goto loc_82E4C0C8;
loc_82E4BFB0:
	// bl 0x8241cc38
	ctx.lr = 0x82E4BFB4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c0bc
	if (!cr6.eq) goto loc_82E4C0BC;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// srawi r10,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 28;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// addi r11,r31,480
	ctx.r11.s64 = ctx.r31.s64 + 480;
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
	// addi r10,r31,476
	ctx.r10.s64 = ctx.r31.s64 + 476;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// ori r9,r9,229
	ctx.r9.u64 = ctx.r9.u64 | 229;
	// ori r11,r8,235
	ctx.r11.u64 = ctx.r8.u64 | 235;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E4C018;
	sub_82444780(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,468(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// ld r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82e47aa8
	ctx.lr = 0x82E4C040;
	sub_82E47AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4c054
	if (cr0.eq) goto loc_82E4C054;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4C054;
	sub_821B1B88(ctx, base);
loc_82E4C054:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4C078;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4C080;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4C088;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C094;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f6c8
	ctx.lr = 0x82E4C09C;
	sub_82E4F6C8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E4C0AC;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4c0c8
	goto loc_82E4C0C8;
loc_82E4C0BC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4C0C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4C0CC:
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

__attribute__((alias("__imp__sub_82E4C0E0"))) PPC_WEAK_FUNC(sub_82E4C0E0);
PPC_FUNC_IMPL(__imp__sub_82E4C0E0) {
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
	// bl 0x82e47200
	ctx.lr = 0x82E4C0FC;
	sub_82E47200(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C108;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f6c8
	ctx.lr = 0x82E4C110;
	sub_82E4F6C8(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E4C118;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E4C12C"))) PPC_WEAK_FUNC(sub_82E4C12C);
PPC_FUNC_IMPL(__imp__sub_82E4C12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C130"))) PPC_WEAK_FUNC(sub_82E4C130);
PPC_FUNC_IMPL(__imp__sub_82E4C130) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,472(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 472);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4C13C"))) PPC_WEAK_FUNC(sub_82E4C13C);
PPC_FUNC_IMPL(__imp__sub_82E4C13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C140"))) PPC_WEAK_FUNC(sub_82E4C140);
PPC_FUNC_IMPL(__imp__sub_82E4C140) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4c174
	if (!cr6.eq) goto loc_82E4C174;
	// bl 0x8241cc38
	ctx.lr = 0x82E4C164;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c174
	if (!cr6.eq) goto loc_82E4C174;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E4C174:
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

__attribute__((alias("__imp__sub_82E4C188"))) PPC_WEAK_FUNC(sub_82E4C188);
PPC_FUNC_IMPL(__imp__sub_82E4C188) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4c1bc
	if (cr6.eq) goto loc_82E4C1BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4be18
	ctx.lr = 0x82E4C1B0;
	sub_82E4BE18(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E4C1BC;
	sub_82E47200(ctx, base);
loc_82E4C1BC:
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

__attribute__((alias("__imp__sub_82E4C1D0"))) PPC_WEAK_FUNC(sub_82E4C1D0);
PPC_FUNC_IMPL(__imp__sub_82E4C1D0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4c200
	if (cr6.eq) goto loc_82E4C200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4be18
	ctx.lr = 0x82E4C1F8;
	sub_82E4BE18(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
loc_82E4C200:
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

__attribute__((alias("__imp__sub_82E4C214"))) PPC_WEAK_FUNC(sub_82E4C214);
PPC_FUNC_IMPL(__imp__sub_82E4C214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C218"))) PPC_WEAK_FUNC(sub_82E4C218);
PPC_FUNC_IMPL(__imp__sub_82E4C218) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4c24c
	if (!cr6.eq) goto loc_82E4C24C;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E4C23C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c24c
	if (!cr6.eq) goto loc_82E4C24C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f6c8
	ctx.lr = 0x82E4C24C;
	sub_82E4F6C8(ctx, base);
loc_82E4C24C:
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

__attribute__((alias("__imp__sub_82E4C260"))) PPC_WEAK_FUNC(sub_82E4C260);
PPC_FUNC_IMPL(__imp__sub_82E4C260) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4c2fc
	if (cr6.eq) goto loc_82E4C2FC;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c2a8
	if (cr6.eq) goto loc_82E4C2A8;
	// lwz r11,48(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4C2A8;
	sub_824546E0(ctx, base);
loc_82E4C2A8:
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwimi r11,r10,0,18,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFC3FFF) | (ctx.r11.u64 & 0x3C000);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// rlwimi r10,r11,0,4,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF000000) | (ctx.r10.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// rlwimi r11,r5,0,10,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFC3FFFFF) | (ctx.r11.u64 & 0x3C00000);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4C2FC;
	sub_82427158(ctx, base);
loc_82E4C2FC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4C314"))) PPC_WEAK_FUNC(sub_82E4C314);
PPC_FUNC_IMPL(__imp__sub_82E4C314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C318"))) PPC_WEAK_FUNC(sub_82E4C318);
PPC_FUNC_IMPL(__imp__sub_82E4C318) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4c3a8
	if (cr6.eq) goto loc_82E4C3A8;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c3a8
	if (cr6.eq) goto loc_82E4C3A8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4C34C;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4c3a8
	if (cr0.eq) goto loc_82E4C3A8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4C364;
	sub_821BABE8(ctx, base);
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// lwz r10,444(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// srawi r6,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E4C38C;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4C398;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4C3A8;
	sub_821BABE8(ctx, base);
loc_82E4C3A8:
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

__attribute__((alias("__imp__sub_82E4C3C0"))) PPC_WEAK_FUNC(sub_82E4C3C0);
PPC_FUNC_IMPL(__imp__sub_82E4C3C0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4c4e4
	if (!cr6.eq) goto loc_82E4C4E4;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4c44c
	if (cr6.eq) goto loc_82E4C44C;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e4c6e4
	if (!cr6.eq) goto loc_82E4C6E4;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4C418;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4C43C;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4c5f8
	goto loc_82E4C5F8;
loc_82E4C44C:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c6e4
	if (cr6.eq) goto loc_82E4C6E4;
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4c46c
	if (cr0.eq) goto loc_82E4C46C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
loc_82E4C46C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C47C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c4a4
	if (cr6.eq) goto loc_82E4C4A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C4A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4C4A4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4C4BC;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4C4C4;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4C4CC;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C4E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e4c6e4
	goto loc_82E4C6E4;
loc_82E4C4E4:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4c608
	if (!cr6.eq) goto loc_82E4C608;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4c518
	if (cr6.eq) goto loc_82E4C518;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E4C508;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C514;
	sub_82E47260(ctx, base);
	// b 0x82e4c5ec
	goto loc_82E4C5EC;
loc_82E4C518:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4c5ec
	if (cr6.eq) goto loc_82E4C5EC;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4c570
	if (!cr6.eq) goto loc_82E4C570;
	// bl 0x8241cc38
	ctx.lr = 0x82E4C538;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c560
	if (!cr6.eq) goto loc_82E4C560;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r9,480(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r8,476(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwimi r11,r9,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// rlwimi r10,r8,24,4,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 24) & 0xF000000) | (ctx.r10.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
loc_82E4C560:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// bl 0x82427298
	ctx.lr = 0x82E4C570;
	sub_82427298(ctx, base);
loc_82E4C570:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4c588
	if (cr0.eq) goto loc_82E4C588;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
loc_82E4C588:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c5a8
	if (cr6.eq) goto loc_82E4C5A8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C5A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4C5A8:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4c5c8
	if (cr6.eq) goto loc_82E4C5C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C5C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4C5C8:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4C5D0;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4C5D8;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C5EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4C5EC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4C5F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E4C604;
	sub_82416B50(ctx, base);
	// b 0x82e4c6e4
	goto loc_82E4C6E4;
loc_82E4C608:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4c668
	if (!cr6.eq) goto loc_82E4C668;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4c6e4
	if (!cr6.eq) goto loc_82E4C6E4;
	// bl 0x8241cc38
	ctx.lr = 0x82E4C62C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c654
	if (!cr6.eq) goto loc_82E4C654;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r9,480(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r8,476(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwimi r11,r9,22,6,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 22) & 0x3C00000) | (ctx.r11.u64 & 0xFFFFFFFFFC3FFFFF);
	// rlwimi r10,r8,24,4,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 24) & 0xF000000) | (ctx.r10.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
loc_82E4C654:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// bl 0x82427298
	ctx.lr = 0x82E4C664;
	sub_82427298(ctx, base);
	// b 0x82e4c6e4
	goto loc_82E4C6E4;
loc_82E4C668:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4c698
	if (!cr6.eq) goto loc_82E4C698;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4C680;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4c6e4
	if (!cr6.eq) goto loc_82E4C6E4;
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c318
	ctx.lr = 0x82E4C694;
	sub_82E4C318(ctx, base);
	// b 0x82e4c6e4
	goto loc_82E4C6E4;
loc_82E4C698:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4c6bc
	if (!cr6.eq) goto loc_82E4C6BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C6B4;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e4c6dc
	goto loc_82E4C6DC;
loc_82E4C6BC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4c6e4
	if (!cr6.eq) goto loc_82E4C6E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C6D8;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4C6DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4C6E4;
	sub_82E47228(ctx, base);
loc_82E4C6E4:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E4C700"))) PPC_WEAK_FUNC(sub_82E4C700);
PPC_FUNC_IMPL(__imp__sub_82E4C700) {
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
	// bl 0x82e47038
	ctx.lr = 0x82E4C71C;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E4C724;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4c734
	if (cr0.eq) goto loc_82E4C734;
	// bl 0x82e4bc70
	ctx.lr = 0x82E4C730;
	sub_82E4BC70(ctx, base);
	// b 0x82e4c738
	goto loc_82E4C738;
loc_82E4C734:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4C738:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e4c874
	if (cr6.eq) goto loc_82E4C874;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E4C750;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E4C75C;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E4C768;
	sub_8241CA98(ctx, base);
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E4C774;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r11,-6948
	ctx.r6.s64 = ctx.r11.s64 + -6948;
	// ori r5,r5,204
	ctx.r5.u64 = ctx.r5.u64 | 204;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E4C794;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4c7c8
	if (cr6.eq) goto loc_82E4C7C8;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E4C7B8;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4C7C8;
	sub_82E4C988(ctx, base);
loc_82E4C7C8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E4C7CC:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E4C7D8;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,97
	ctx.r11.s64 = ctx.r30.s64 + 97;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e4c844
	if (cr0.eq) goto loc_82E4C844;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e4c808
	if (cr6.eq) goto loc_82E4C808;
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x82e4c844
	goto loc_82E4C844;
loc_82E4C808:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E4C814;
	sub_82445948(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4C830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E4C844;
	sub_8241CEC8(ctx, base);
loc_82E4C844:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82e4c7cc
	if (cr6.lt) goto loc_82E4C7CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e4c260
	ctx.lr = 0x82E4C85C;
	sub_82E4C260(ctx, base);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c318
	ctx.lr = 0x82E4C868;
	sub_82E4C318(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4C874;
	sub_82E47260(ctx, base);
loc_82E4C874:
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

__attribute__((alias("__imp__sub_82E4C890"))) PPC_WEAK_FUNC(sub_82E4C890);
PPC_FUNC_IMPL(__imp__sub_82E4C890) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4C8A8;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-6496
	ctx.r11.s64 = ctx.r11.s64 + -6496;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4C8DC"))) PPC_WEAK_FUNC(sub_82E4C8DC);
PPC_FUNC_IMPL(__imp__sub_82E4C8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C8E0"))) PPC_WEAK_FUNC(sub_82E4C8E0);
PPC_FUNC_IMPL(__imp__sub_82E4C8E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E4C8E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4C90C;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r26,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r26.u32);
	// addi r11,r11,-6352
	ctx.r11.s64 = ctx.r11.s64 + -6352;
	// stb r27,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r27.u8);
	// addi r10,r10,-6372
	ctx.r10.s64 = ctx.r10.s64 + -6372;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,436
	ctx.r3.s64 = ctx.r31.s64 + 436;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stb r30,517(r31)
	PPC_STORE_U8(ctx.r31.u32 + 517, ctx.r30.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E4C960;
	sub_82A12C20(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r31,408
	ctx.r11.s64 = ctx.r31.s64 + 408;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4C96C:
	// stw r30,-20(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4c96c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4C96C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4C984"))) PPC_WEAK_FUNC(sub_82E4C984);
PPC_FUNC_IMPL(__imp__sub_82E4C984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4C988"))) PPC_WEAK_FUNC(sub_82E4C988);
PPC_FUNC_IMPL(__imp__sub_82E4C988) {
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
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4ca2c
	if (cr6.eq) goto loc_82E4CA2C;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82e4c9fc
	if (cr0.eq) goto loc_82E4C9FC;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x82E4C9C4;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427d68
	ctx.lr = 0x82E4C9D4;
	sub_82427D68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427ef0
	ctx.lr = 0x82E4C9E4;
	sub_82427EF0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E4C9F4;
	sub_82427FC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82e4ca24
	goto loc_82E4CA24;
loc_82E4C9FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82427ef0
	ctx.lr = 0x82E4CA04;
	sub_82427EF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E4CA10;
	sub_82E47200(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82427fc0
	ctx.lr = 0x82E4CA20;
	sub_82427FC0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4CA24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4CA2C;
	sub_82E47228(ctx, base);
loc_82E4CA2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4CA44"))) PPC_WEAK_FUNC(sub_82E4CA44);
PPC_FUNC_IMPL(__imp__sub_82E4CA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4CA48"))) PPC_WEAK_FUNC(sub_82E4CA48);
PPC_FUNC_IMPL(__imp__sub_82E4CA48) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4CA64;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e4cac8
	if (cr6.lt) goto loc_82E4CAC8;
	// beq cr6,0x82e4cab0
	if (cr6.eq) goto loc_82E4CAB0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82e4ca90
	if (cr6.lt) goto loc_82E4CA90;
	// beq cr6,0x82e4cac8
	if (cr6.eq) goto loc_82E4CAC8;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// blt cr6,0x82e4cab0
	if (cr6.lt) goto loc_82E4CAB0;
loc_82E4CA84:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e4cae4
	goto loc_82E4CAE4;
loc_82E4CA90:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4CAA4;
	sub_82427B88(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lfs f1,-6184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6184);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e4cae4
	goto loc_82E4CAE4;
loc_82E4CAB0:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4CAC4;
	sub_82427B88(ctx, base);
	// b 0x82e4ca84
	goto loc_82E4CA84;
loc_82E4CAC8:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4CADC;
	sub_82427B88(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f1,7240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7240);
	ctx.f1.f64 = double(temp.f32);
loc_82E4CAE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E4CAF0;
	sub_82428DC0(ctx, base);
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

__attribute__((alias("__imp__sub_82E4CB04"))) PPC_WEAK_FUNC(sub_82E4CB04);
PPC_FUNC_IMPL(__imp__sub_82E4CB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4CB08"))) PPC_WEAK_FUNC(sub_82E4CB08);
PPC_FUNC_IMPL(__imp__sub_82E4CB08) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4CB24;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82e4cb80
	if (cr6.eq) goto loc_82E4CB80;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82e4cb60
	if (cr6.eq) goto loc_82E4CB60;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4cb9c
	if (!cr6.eq) goto loc_82E4CB9C;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,464(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,15,0,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFFFF8000;
	// addis r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -196608;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,17,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFF87FFF) | (ctx.r11.u64 & 0x78000);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// b 0x82e4cb9c
	goto loc_82E4CB9C;
loc_82E4CB60:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,18,0,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// addis r11,r11,-24
	ctx.r11.s64 = ctx.r11.s64 + -1572864;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,14,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFC3FFFF) | (ctx.r11.u64 & 0x3C0000);
	// b 0x82e4cb98
	goto loc_82E4CB98;
loc_82E4CB80:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,-97
	ctx.r11.s64 = ctx.r11.s64 + -97;
	// rlwimi r11,r10,0,28,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF0F) | (ctx.r11.u64 & 0xF0);
loc_82E4CB98:
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
loc_82E4CB9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// bl 0x82427298
	ctx.lr = 0x82E4CBAC;
	sub_82427298(ctx, base);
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

__attribute__((alias("__imp__sub_82E4CBC0"))) PPC_WEAK_FUNC(sub_82E4CBC0);
PPC_FUNC_IMPL(__imp__sub_82E4CBC0) {
	PPC_FUNC_PROLOGUE();
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r9,460(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// rlwimi r8,r9,0,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,460(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwimi r8,r9,0,6,9
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C00000) | (ctx.r8.u64 & 0xFFFFFFFFFC3FFFFF);
	// stw r8,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,456(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r8,r9,0,21,24
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x780) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF87F);
	// stw r8,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,456(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r8,r9,0,25,28
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x78) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF87);
	// stw r8,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,460(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,460(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 460);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwimi r8,r9,0,10,13
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C0000) | (ctx.r8.u64 & 0xFFFFFFFFFFC3FFFF);
	// stw r8,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,464(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r8,r9,0,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,464(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r10,464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r9,r10,0,13,16
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x78000) | (ctx.r9.u64 & 0xFFFFFFFFFFF87FFF);
	// stw r9,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4CC80"))) PPC_WEAK_FUNC(sub_82E4CC80);
PPC_FUNC_IMPL(__imp__sub_82E4CC80) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82e4cd80
	if (cr6.eq) goto loc_82E4CD80;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e4cf08
	if (cr6.eq) goto loc_82E4CF08;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82e4cf08
	if (cr6.eq) goto loc_82E4CF08;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e4cd74
	if (cr6.eq) goto loc_82E4CD74;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82e4cd58
	if (cr6.eq) goto loc_82E4CD58;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82e4cf08
	if (!cr6.eq) goto loc_82E4CF08;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4CCDC;
	sub_82E47260(ctx, base);
	// addi r11,r31,436
	ctx.r11.s64 = ctx.r31.s64 + 436;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
loc_82E4CCEC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e4cd0c
	if (!cr0.eq) goto loc_82E4CD0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e4ccec
	if (!cr6.eq) goto loc_82E4CCEC;
loc_82E4CD0C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e4cd18
	if (cr0.eq) goto loc_82E4CD18;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E4CD18:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4cd48
	if (!cr6.eq) goto loc_82E4CD48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4cbc0
	ctx.lr = 0x82E4CD2C;
	sub_82E4CBC0(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E4CD40;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4cd4c
	goto loc_82E4CD4C;
loc_82E4CD48:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4CD4C:
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4cf0c
	goto loc_82E4CF0C;
loc_82E4CD58:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4CD64;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x82e4cf0c
	goto loc_82E4CF0C;
loc_82E4CD74:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e4cf08
	goto loc_82E4CF08;
loc_82E4CD80:
	// bl 0x8241cc38
	ctx.lr = 0x82E4CD84;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4cd98
	if (!cr0.eq) goto loc_82E4CD98;
	// lwz r9,460(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// rlwinm r8,r9,6,0,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// b 0x82e4cdc4
	goto loc_82E4CDC4;
loc_82E4CD98:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4cdb4
	if (!cr6.eq) goto loc_82E4CDB4;
	// lwz r9,456(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r30,1
	ctx.r30.s64 = 1;
	// rlwinm r8,r9,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// rlwinm r9,r9,21,0,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0xFFE00000;
	// b 0x82e4cdcc
	goto loc_82E4CDCC;
loc_82E4CDB4:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4cefc
	if (!cr6.eq) goto loc_82E4CEFC;
	// lwz r9,464(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// rlwinm r8,r9,24,0,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF000000;
loc_82E4CDC4:
	// rlwinm r9,r9,20,0,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFF00000;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E4CDCC:
	// srawi r8,r8,28
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 28;
	// srawi r9,r9,28
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 28;
	// addi r11,r31,512
	ctx.r11.s64 = ctx.r31.s64 + 512;
	// stw r8,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r8.u32);
	// addi r10,r31,508
	ctx.r10.s64 = ctx.r31.s64 + 508;
	// stw r9,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bne cr6,0x82e4ce08
	if (!cr6.eq) goto loc_82E4CE08;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r11,r11,237
	ctx.r11.u64 = ctx.r11.u64 | 237;
	// ori r10,r10,309
	ctx.r10.u64 = ctx.r10.u64 | 309;
	// b 0x82e4ce3c
	goto loc_82E4CE3C;
loc_82E4CE08:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4ce24
	if (!cr6.eq) goto loc_82E4CE24;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r11,r11,229
	ctx.r11.u64 = ctx.r11.u64 | 229;
	// ori r10,r10,235
	ctx.r10.u64 = ctx.r10.u64 | 235;
	// b 0x82e4ce3c
	goto loc_82E4CE3C;
loc_82E4CE24:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4ce44
	if (!cr6.eq) goto loc_82E4CE44;
	// lis r11,35
	ctx.r11.s64 = 2293760;
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r11,r11,310
	ctx.r11.u64 = ctx.r11.u64 | 310;
	// ori r10,r10,90
	ctx.r10.u64 = ctx.r10.u64 | 90;
loc_82E4CE3C:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_82E4CE44:
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E4CE58;
	sub_82444780(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,500(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// ld r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82e47aa8
	ctx.lr = 0x82E4CE80;
	sub_82E47AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4ce94
	if (cr0.eq) goto loc_82E4CE94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4CE94;
	sub_821B1B88(ctx, base);
loc_82E4CE94:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4CEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4CEB8;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4CEC0;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4CEC8;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4CED4;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ca48
	ctx.lr = 0x82E4CEDC;
	sub_82E4CA48(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E4CEEC;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4cf08
	goto loc_82E4CF08;
loc_82E4CEFC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4CF08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4CF0C:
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

__attribute__((alias("__imp__sub_82E4CF24"))) PPC_WEAK_FUNC(sub_82E4CF24);
PPC_FUNC_IMPL(__imp__sub_82E4CF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4CF28"))) PPC_WEAK_FUNC(sub_82E4CF28);
PPC_FUNC_IMPL(__imp__sub_82E4CF28) {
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
	// bl 0x82e47200
	ctx.lr = 0x82E4CF44;
	sub_82E47200(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4CF50;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ca48
	ctx.lr = 0x82E4CF58;
	sub_82E4CA48(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E4CF60;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E4CF74"))) PPC_WEAK_FUNC(sub_82E4CF74);
PPC_FUNC_IMPL(__imp__sub_82E4CF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4CF78"))) PPC_WEAK_FUNC(sub_82E4CF78);
PPC_FUNC_IMPL(__imp__sub_82E4CF78) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,504(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4CF84"))) PPC_WEAK_FUNC(sub_82E4CF84);
PPC_FUNC_IMPL(__imp__sub_82E4CF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4CF88"))) PPC_WEAK_FUNC(sub_82E4CF88);
PPC_FUNC_IMPL(__imp__sub_82E4CF88) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e4cfc4
	if (!cr6.eq) goto loc_82E4CFC4;
	// bl 0x8241cc38
	ctx.lr = 0x82E4CFAC;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82e4cfbc
	if (cr6.lt) goto loc_82E4CFBC;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82e4cfc4
	if (!cr6.eq) goto loc_82E4CFC4;
loc_82E4CFBC:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E4CFC4:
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

__attribute__((alias("__imp__sub_82E4CFD8"))) PPC_WEAK_FUNC(sub_82E4CFD8);
PPC_FUNC_IMPL(__imp__sub_82E4CFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4CFF0"))) PPC_WEAK_FUNC(sub_82E4CFF0);
PPC_FUNC_IMPL(__imp__sub_82E4CFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e4ca48
	sub_82E4CA48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4D008"))) PPC_WEAK_FUNC(sub_82E4D008);
PPC_FUNC_IMPL(__imp__sub_82E4D008) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4D00C"))) PPC_WEAK_FUNC(sub_82E4D00C);
PPC_FUNC_IMPL(__imp__sub_82E4D00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4D010"))) PPC_WEAK_FUNC(sub_82E4D010);
PPC_FUNC_IMPL(__imp__sub_82E4D010) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4d044
	if (cr6.eq) goto loc_82E4D044;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4cb08
	ctx.lr = 0x82E4D038;
	sub_82E4CB08(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E4D044;
	sub_82E47200(ctx, base);
loc_82E4D044:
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

__attribute__((alias("__imp__sub_82E4D058"))) PPC_WEAK_FUNC(sub_82E4D058);
PPC_FUNC_IMPL(__imp__sub_82E4D058) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4d088
	if (cr6.eq) goto loc_82E4D088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4cb08
	ctx.lr = 0x82E4D080;
	sub_82E4CB08(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,517(r31)
	PPC_STORE_U8(ctx.r31.u32 + 517, ctx.r11.u8);
loc_82E4D088:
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

__attribute__((alias("__imp__sub_82E4D09C"))) PPC_WEAK_FUNC(sub_82E4D09C);
PPC_FUNC_IMPL(__imp__sub_82E4D09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4D0A0"))) PPC_WEAK_FUNC(sub_82E4D0A0);
PPC_FUNC_IMPL(__imp__sub_82E4D0A0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e4d0dc
	if (!cr6.eq) goto loc_82E4D0DC;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E4D0C4;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// blt cr6,0x82e4d0d4
	if (cr6.lt) goto loc_82E4D0D4;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82e4d0dc
	if (!cr6.eq) goto loc_82E4D0DC;
loc_82E4D0D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ca48
	ctx.lr = 0x82E4D0DC;
	sub_82E4CA48(ctx, base);
loc_82E4D0DC:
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

__attribute__((alias("__imp__sub_82E4D0F0"))) PPC_WEAK_FUNC(sub_82E4D0F0);
PPC_FUNC_IMPL(__imp__sub_82E4D0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4D0F8;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82e4d224
	if (cr6.eq) goto loc_82E4D224;
	// lwz r3,420(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d130
	if (cr6.eq) goto loc_82E4D130;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4D130;
	sub_824546E0(ctx, base);
loc_82E4D130:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d154
	if (cr6.eq) goto loc_82E4D154;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4D154;
	sub_824546E0(ctx, base);
loc_82E4D154:
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d178
	if (cr6.eq) goto loc_82E4D178;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwinm r11,r11,13,0,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFFFFE000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4D178;
	sub_824546E0(ctx, base);
loc_82E4D178:
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,456(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwimi r10,r11,0,6,9
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C00000) | (ctx.r10.u64 & 0xFFFFFFFFFC3FFFFF);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// rlwimi r29,r10,0,20,23
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF00) | (ctx.r29.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r29,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r29.u32);
	// rotlwi r10,r29,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// lwz r29,20(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r5,r29,0,21,24
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x780) | (ctx.r5.u64 & 0xFFFFFFFFFFFFF87F);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r5,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r5.u32);
	// lwz r5,20(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r29,r5,0,25,28
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x78) | (ctx.r29.u64 & 0xFFFFFFFFFFFFFF87);
	// stw r29,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r29.u32);
	// lwz r5,24(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// rlwimi r10,r5,0,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// rlwimi r5,r10,0,10,13
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C0000) | (ctx.r5.u64 & 0xFFFFFFFFFFC3FFFF);
	// stw r5,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r5.u32);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwimi r11,r10,0,20,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwimi r10,r11,0,28,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFFFFFFF0F) | (ctx.r10.u64 & 0xF0);
	// stw r10,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r10.u32);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwimi r11,r10,0,17,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFF87FFF) | (ctx.r11.u64 & 0x78000);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4D224;
	sub_82427158(ctx, base);
loc_82E4D224:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4D22C"))) PPC_WEAK_FUNC(sub_82E4D22C);
PPC_FUNC_IMPL(__imp__sub_82E4D22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4D230"))) PPC_WEAK_FUNC(sub_82E4D230);
PPC_FUNC_IMPL(__imp__sub_82E4D230) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4d2bc
	if (cr6.eq) goto loc_82E4D2BC;
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d2bc
	if (cr6.eq) goto loc_82E4D2BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4D264;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4d2bc
	if (cr0.eq) goto loc_82E4D2BC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D27C;
	sub_821BABE8(ctx, base);
	// lwz r11,460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 460);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,20,0,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// srawi r6,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E4D2A0;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4D2AC;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D2BC;
	sub_821BABE8(ctx, base);
loc_82E4D2BC:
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

__attribute__((alias("__imp__sub_82E4D2D4"))) PPC_WEAK_FUNC(sub_82E4D2D4);
PPC_FUNC_IMPL(__imp__sub_82E4D2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4D2D8"))) PPC_WEAK_FUNC(sub_82E4D2D8);
PPC_FUNC_IMPL(__imp__sub_82E4D2D8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4d368
	if (cr6.eq) goto loc_82E4D368;
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d368
	if (cr6.eq) goto loc_82E4D368;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4D30C;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4d368
	if (cr0.eq) goto loc_82E4D368;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D324;
	sub_821BABE8(ctx, base);
	// lwz r11,456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,21,0,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0xFFE00000;
	// rlwinm r11,r11,25,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// srawi r10,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 28;
	// neg r6,r10
	ctx.r6.s64 = -ctx.r10.s64;
	// bl 0x82441428
	ctx.lr = 0x82E4D34C;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4D358;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D368;
	sub_821BABE8(ctx, base);
loc_82E4D368:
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

__attribute__((alias("__imp__sub_82E4D380"))) PPC_WEAK_FUNC(sub_82E4D380);
PPC_FUNC_IMPL(__imp__sub_82E4D380) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4d40c
	if (cr6.eq) goto loc_82E4D40C;
	// lwz r3,404(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d40c
	if (cr6.eq) goto loc_82E4D40C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4D3B4;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4d40c
	if (cr0.eq) goto loc_82E4D40C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D3CC;
	sub_821BABE8(ctx, base);
	// lwz r11,464(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 464);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,20,0,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// srawi r6,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 28;
	// bl 0x82441428
	ctx.lr = 0x82E4D3F0;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4D3FC;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4D40C;
	sub_821BABE8(ctx, base);
loc_82E4D40C:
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

__attribute__((alias("__imp__sub_82E4D424"))) PPC_WEAK_FUNC(sub_82E4D424);
PPC_FUNC_IMPL(__imp__sub_82E4D424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4D428"))) PPC_WEAK_FUNC(sub_82E4D428);
PPC_FUNC_IMPL(__imp__sub_82E4D428) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4d54c
	if (!cr6.eq) goto loc_82E4D54C;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4d4b4
	if (cr6.eq) goto loc_82E4D4B4;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e4d824
	if (!cr6.eq) goto loc_82E4D824;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4D480;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4D4A4;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4d6b4
	goto loc_82E4D6B4;
loc_82E4D4B4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d824
	if (cr6.eq) goto loc_82E4D824;
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4d4d4
	if (cr0.eq) goto loc_82E4D4D4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,517(r31)
	PPC_STORE_U8(ctx.r31.u32 + 517, ctx.r11.u8);
loc_82E4D4D4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D4E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d50c
	if (cr6.eq) goto loc_82E4D50C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4D50C:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4D524;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4D52C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4D534;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D54C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4d6c4
	if (!cr6.eq) goto loc_82E4D6C4;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4d580
	if (cr6.eq) goto loc_82E4D580;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E4D570;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4D57C;
	sub_82E47260(ctx, base);
	// b 0x82e4d6a8
	goto loc_82E4D6A8;
loc_82E4D580:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4d6a8
	if (cr6.eq) goto loc_82E4D6A8;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e4d62c
	if (!cr6.eq) goto loc_82E4D62C;
	// bl 0x8241cc38
	ctx.lr = 0x82E4D5A0;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d5d8
	if (!cr0.eq) goto loc_82E4D5D8;
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r10,508(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r9,460(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// rlwinm r11,r11,14,14,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x3C000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,24,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFF0FF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,10,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFC3FFFFF;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// b 0x82e4d61c
	goto loc_82E4D61C;
loc_82E4D5D8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4d5fc
	if (!cr6.eq) goto loc_82E4D5FC;
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r9,456(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// rlwimi r10,r11,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// rlwimi r9,r10,3,21,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x7F8) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF807);
	// stw r9,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r9.u32);
	// b 0x82e4d61c
	goto loc_82E4D61C;
loc_82E4D5FC:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4d61c
	if (!cr6.eq) goto loc_82E4D61C;
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r9,464(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// rlwimi r10,r11,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// rlwimi r9,r10,4,20,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 4) & 0xFF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF00F);
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
loc_82E4D61C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// bl 0x82427298
	ctx.lr = 0x82E4D62C;
	sub_82427298(ctx, base);
loc_82E4D62C:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4d644
	if (cr0.eq) goto loc_82E4D644;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,517(r31)
	PPC_STORE_U8(ctx.r31.u32 + 517, ctx.r11.u8);
loc_82E4D644:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d664
	if (cr6.eq) goto loc_82E4D664;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D660;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4D664:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4d684
	if (cr6.eq) goto loc_82E4D684;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D680;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4D684:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4D68C;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4D694;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4D6A8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4D6B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E4D6C0;
	sub_82416B50(ctx, base);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D6C4:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4d778
	if (!cr6.eq) goto loc_82E4D778;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e4d824
	if (!cr6.eq) goto loc_82E4D824;
	// bl 0x8241cc38
	ctx.lr = 0x82E4D6E8;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d720
	if (!cr0.eq) goto loc_82E4D720;
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r10,508(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r9,460(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// rlwinm r11,r11,14,14,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x3C000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,24,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFF0FF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,10,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFC3FFFFF;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r11.u32);
	// b 0x82e4d764
	goto loc_82E4D764;
loc_82E4D720:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4d744
	if (!cr6.eq) goto loc_82E4D744;
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r9,456(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// rlwimi r10,r11,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// rlwimi r9,r10,3,21,28
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x7F8) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF807);
	// stw r9,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r9.u32);
	// b 0x82e4d764
	goto loc_82E4D764;
loc_82E4D744:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4d764
	if (!cr6.eq) goto loc_82E4D764;
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r10,512(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// lwz r9,464(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// rlwimi r10,r11,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// rlwimi r9,r10,4,20,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 4) & 0xFF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF00F);
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
loc_82E4D764:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// bl 0x82427298
	ctx.lr = 0x82E4D774;
	sub_82427298(ctx, base);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D778:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4d7d8
	if (!cr6.eq) goto loc_82E4D7D8;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4D790;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d7a8
	if (!cr0.eq) goto loc_82E4D7A8;
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4d230
	ctx.lr = 0x82E4D7A4;
	sub_82E4D230(ctx, base);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D7A8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82e4d7c0
	if (!cr6.eq) goto loc_82E4D7C0;
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4d2d8
	ctx.lr = 0x82E4D7BC;
	sub_82E4D2D8(ctx, base);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D7C0:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4d824
	if (!cr6.eq) goto loc_82E4D824;
	// addi r4,r31,436
	ctx.r4.s64 = ctx.r31.s64 + 436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4d380
	ctx.lr = 0x82E4D7D4;
	sub_82E4D380(ctx, base);
	// b 0x82e4d824
	goto loc_82E4D824;
loc_82E4D7D8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4d7fc
	if (!cr6.eq) goto loc_82E4D7FC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4D7F4;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e4d81c
	goto loc_82E4D81C;
loc_82E4D7FC:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4d824
	if (!cr6.eq) goto loc_82E4D824;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4D818;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4D81C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4D824;
	sub_82E47228(ctx, base);
loc_82E4D824:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E4D840"))) PPC_WEAK_FUNC(sub_82E4D840);
PPC_FUNC_IMPL(__imp__sub_82E4D840) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4D848;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E4D854;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E4D85C;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4d870
	if (cr0.eq) goto loc_82E4D870;
	// bl 0x82e4c890
	ctx.lr = 0x82E4D86C;
	sub_82E4C890(ctx, base);
	// b 0x82e4d874
	goto loc_82E4D874;
loc_82E4D870:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E4D874:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e4da94
	if (cr6.eq) goto loc_82E4DA94;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E4D88C;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E4D898;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E4D8A4;
	sub_8241CA98(ctx, base);
	// lwz r4,500(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 500);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E4D8B0;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,6
	ctx.r7.s64 = 6;
	// addi r6,r11,-6592
	ctx.r6.s64 = ctx.r11.s64 + -6592;
	// ori r5,r5,109
	ctx.r5.u64 = ctx.r5.u64 | 109;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E4D8D0;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4d904
	if (cr6.eq) goto loc_82E4D904;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E4D8F4;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4D904;
	sub_82E4C988(ctx, base);
loc_82E4D904:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82E4D908:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E4D914;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,97
	ctx.r11.s64 = ctx.r30.s64 + 97;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e4da04
	if (cr0.eq) goto loc_82E4DA04;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// blt cr6,0x82e4d9f8
	if (cr6.lt) goto loc_82E4D9F8;
	// beq cr6,0x82e4d9b8
	if (cr6.eq) goto loc_82E4D9B8;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82e4d984
	if (cr6.lt) goto loc_82E4D984;
	// beq cr6,0x82e4d97c
	if (cr6.eq) goto loc_82E4D97C;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// bge cr6,0x82e4d9f8
	if (!cr6.lt) goto loc_82E4D9F8;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82445948
	ctx.lr = 0x82E4D954;
	sub_82445948(ctx, base);
	// stw r3,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D970;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,432(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// b 0x82e4d9e8
	goto loc_82E4D9E8;
loc_82E4D97C:
	// stw r29,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r29.u32);
	// b 0x82e4da04
	goto loc_82E4DA04;
loc_82E4D984:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82445948
	ctx.lr = 0x82E4D990;
	sub_82445948(ctx, base);
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D9AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// b 0x82e4d9e8
	goto loc_82E4D9E8;
loc_82E4D9B8:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82445948
	ctx.lr = 0x82E4D9C4;
	sub_82445948(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4D9E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,420(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
loc_82E4D9E8:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E4D9F4;
	sub_8241CEC8(ctx, base);
	// b 0x82e4da04
	goto loc_82E4DA04;
loc_82E4D9F8:
	// addi r11,r30,103
	ctx.r11.s64 = ctx.r30.s64 + 103;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
loc_82E4DA04:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82e4d908
	if (cr6.lt) goto loc_82E4D908;
	// lbz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 516);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4da54
	if (cr0.eq) goto loc_82E4DA54;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// addi r29,r31,388
	ctx.r29.s64 = ctx.r31.s64 + 388;
loc_82E4DA24:
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e4da38
	if (cr6.lt) goto loc_82E4DA38;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// ble cr6,0x82e4da3c
	if (!cr6.gt) goto loc_82E4DA3C;
loc_82E4DA38:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4DA3C:
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443858
	ctx.lr = 0x82E4DA44;
	sub_82443858(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82e4da24
	if (cr6.lt) goto loc_82E4DA24;
loc_82E4DA54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e4d0f0
	ctx.lr = 0x82E4DA60;
	sub_82E4D0F0(ctx, base);
	// addi r30,r31,436
	ctx.r30.s64 = ctx.r31.s64 + 436;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e4d230
	ctx.lr = 0x82E4DA70;
	sub_82E4D230(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4d380
	ctx.lr = 0x82E4DA7C;
	sub_82E4D380(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4d2d8
	ctx.lr = 0x82E4DA88;
	sub_82E4D2D8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4DA94;
	sub_82E47260(ctx, base);
loc_82E4DA94:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4DAA0"))) PPC_WEAK_FUNC(sub_82E4DAA0);
PPC_FUNC_IMPL(__imp__sub_82E4DAA0) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4DAB8;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-6056
	ctx.r11.s64 = ctx.r11.s64 + -6056;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4DAEC"))) PPC_WEAK_FUNC(sub_82E4DAEC);
PPC_FUNC_IMPL(__imp__sub_82E4DAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DAF0"))) PPC_WEAK_FUNC(sub_82E4DAF0);
PPC_FUNC_IMPL(__imp__sub_82E4DAF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82E4DAF8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4DB1C;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r26,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r26.u32);
	// addi r11,r11,-5912
	ctx.r11.s64 = ctx.r11.s64 + -5912;
	// stb r27,524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 524, ctx.r27.u8);
	// addi r10,r10,-5932
	ctx.r10.s64 = ctx.r10.s64 + -5932;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,444
	ctx.r3.s64 = ctx.r31.s64 + 444;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stb r30,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r30.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82E4DB70;
	sub_82A12C20(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r31,412
	ctx.r11.s64 = ctx.r31.s64 + 412;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4DB7C:
	// stw r30,-24(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4db7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4DB7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4DB94"))) PPC_WEAK_FUNC(sub_82E4DB94);
PPC_FUNC_IMPL(__imp__sub_82E4DB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DB98"))) PPC_WEAK_FUNC(sub_82E4DB98);
PPC_FUNC_IMPL(__imp__sub_82E4DB98) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4DBB4;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82e4dbc8
	if (cr6.lt) goto loc_82E4DBC8;
	// beq cr6,0x82e4dc04
	if (cr6.eq) goto loc_82E4DC04;
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bge cr6,0x82e4dbdc
	if (!cr6.lt) goto loc_82E4DBDC;
loc_82E4DBC8:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4DBDC;
	sub_82427B88(ctx, base);
loc_82E4DBDC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
loc_82E4DBE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E4DBF0;
	sub_82428DC0(ctx, base);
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
loc_82E4DC04:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4DC18;
	sub_82427B88(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f1,7240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7240);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e4dbe4
	goto loc_82E4DBE4;
}

__attribute__((alias("__imp__sub_82E4DC24"))) PPC_WEAK_FUNC(sub_82E4DC24);
PPC_FUNC_IMPL(__imp__sub_82E4DC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DC28"))) PPC_WEAK_FUNC(sub_82E4DC28);
PPC_FUNC_IMPL(__imp__sub_82E4DC28) {
	PPC_FUNC_PROLOGUE();
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r9,484(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 484);
	// rlwimi r9,r8,0,20,16
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r9.u64 & 0x7000);
	// stw r9,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,27,30
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1E) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFE1);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,480(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 480);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r9,r8,0,4,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFF0000000);
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,472(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwimi r9,r8,0,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// stw r9,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r9.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,1,4
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x78000000) | (ctx.r8.u64 & 0xFFFFFFFF87FFFFFF);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,5,8
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x7800000) | (ctx.r8.u64 & 0xFFFFFFFFF87FFFFF);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,9,12
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x780000) | (ctx.r8.u64 & 0xFFFFFFFFFF87FFFF);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,14,17
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C000) | (ctx.r8.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r9,476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r8,r9,0,22,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3C0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFC3F);
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// lwz r11,380(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lwz r10,476(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 476);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwimi r9,r10,0,18,21
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFC3FF);
	// stw r9,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4DCFC"))) PPC_WEAK_FUNC(sub_82E4DCFC);
PPC_FUNC_IMPL(__imp__sub_82E4DCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DD00"))) PPC_WEAK_FUNC(sub_82E4DD00);
PPC_FUNC_IMPL(__imp__sub_82E4DD00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4DD08;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82e4ddf8
	if (cr6.eq) goto loc_82E4DDF8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82e4df7c
	if (cr6.eq) goto loc_82E4DF7C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82e4df7c
	if (cr6.eq) goto loc_82E4DF7C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82e4ddec
	if (cr6.eq) goto loc_82E4DDEC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82e4ddd0
	if (cr6.eq) goto loc_82E4DDD0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82e4df7c
	if (!cr6.eq) goto loc_82E4DF7C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4DD54;
	sub_82E47260(ctx, base);
	// addi r11,r31,444
	ctx.r11.s64 = ctx.r31.s64 + 444;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
loc_82E4DD64:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e4dd84
	if (!cr0.eq) goto loc_82E4DD84;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e4dd64
	if (!cr6.eq) goto loc_82E4DD64;
loc_82E4DD84:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e4dd90
	if (cr0.eq) goto loc_82E4DD90;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82E4DD90:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4ddc0
	if (!cr6.eq) goto loc_82E4DDC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4dc28
	ctx.lr = 0x82E4DDA4;
	sub_82E4DC28(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E4DDB8;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4ddc4
	goto loc_82E4DDC4;
loc_82E4DDC0:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4DDC4:
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4df80
	goto loc_82E4DF80;
loc_82E4DDD0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4DDDC;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// b 0x82e4df80
	goto loc_82E4DF80;
loc_82E4DDEC:
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// b 0x82e4df7c
	goto loc_82E4DF7C;
loc_82E4DDF8:
	// bl 0x8241cc38
	ctx.lr = 0x82E4DDFC;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e4de34
	if (!cr6.eq) goto loc_82E4DE34;
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r11,r11,18,0,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// srawi r8,r8,28
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 28;
	// ori r10,r10,227
	ctx.r10.u64 = ctx.r10.u64 | 227;
	// stw r8,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r8.u32);
	// ori r9,r9,247
	ctx.r9.u64 = ctx.r9.u64 | 247;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82e4de98
	goto loc_82E4DE98;
loc_82E4DE34:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4de64
	if (!cr6.eq) goto loc_82E4DE64;
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// lis r9,35
	ctx.r9.s64 = 2293760;
	// rlwinm r8,r11,27,0,4
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xF8000000;
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// srawi r8,r8,28
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFFFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 28;
	// ori r10,r10,314
	ctx.r10.u64 = ctx.r10.u64 | 314;
	// stw r8,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r8.u32);
	// ori r9,r9,244
	ctx.r9.u64 = ctx.r9.u64 | 244;
	// b 0x82e4de90
	goto loc_82E4DE90;
loc_82E4DE64:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4df70
	if (!cr6.eq) goto loc_82E4DF70;
	// lwz r9,480(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// srawi r9,r9,28
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 28;
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// stw r9,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r9.u32);
	// ori r10,r10,315
	ctx.r10.u64 = ctx.r10.u64 | 315;
	// ori r9,r8,245
	ctx.r9.u64 = ctx.r8.u64 | 245;
loc_82E4DE90:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E4DE98:
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r10,r31,516
	ctx.r10.s64 = ctx.r31.s64 + 516;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// addi r11,r31,520
	ctx.r11.s64 = ctx.r31.s64 + 520;
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82444780
	ctx.lr = 0x82E4DECC;
	sub_82444780(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r9,508(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ld r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// ld r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// bl 0x82e47aa8
	ctx.lr = 0x82E4DEF4;
	sub_82E47AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4df08
	if (cr0.eq) goto loc_82E4DF08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4DF08;
	sub_821B1B88(ctx, base);
loc_82E4DF08:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4DF24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4DF2C;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4DF34;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4DF3C;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4DF48;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4db98
	ctx.lr = 0x82E4DF50;
	sub_82E4DB98(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E4DF60;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4df7c
	goto loc_82E4DF7C;
loc_82E4DF70:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4DF7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4DF80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4DF88"))) PPC_WEAK_FUNC(sub_82E4DF88);
PPC_FUNC_IMPL(__imp__sub_82E4DF88) {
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
	// bl 0x82e47200
	ctx.lr = 0x82E4DFA4;
	sub_82E47200(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4DFB0;
	sub_82E47260(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4db98
	ctx.lr = 0x82E4DFB8;
	sub_82E4DB98(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E4DFC0;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E4DFD4"))) PPC_WEAK_FUNC(sub_82E4DFD4);
PPC_FUNC_IMPL(__imp__sub_82E4DFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DFD8"))) PPC_WEAK_FUNC(sub_82E4DFD8);
PPC_FUNC_IMPL(__imp__sub_82E4DFD8) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,512(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4DFE4"))) PPC_WEAK_FUNC(sub_82E4DFE4);
PPC_FUNC_IMPL(__imp__sub_82E4DFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4DFE8"))) PPC_WEAK_FUNC(sub_82E4DFE8);
PPC_FUNC_IMPL(__imp__sub_82E4DFE8) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e4e03c
	if (!cr6.eq) goto loc_82E4E03C;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E00C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82e4e034
	if (cr6.eq) goto loc_82E4E034;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E01C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82e4e034
	if (cr6.eq) goto loc_82E4E034;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E02C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4e03c
	if (!cr6.eq) goto loc_82E4E03C;
loc_82E4E034:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E4E03C:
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

__attribute__((alias("__imp__sub_82E4E050"))) PPC_WEAK_FUNC(sub_82E4E050);
PPC_FUNC_IMPL(__imp__sub_82E4E050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4E068"))) PPC_WEAK_FUNC(sub_82E4E068);
PPC_FUNC_IMPL(__imp__sub_82E4E068) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4e0a8
	if (cr6.eq) goto loc_82E4E0A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4db98
	ctx.lr = 0x82E4E090;
	sub_82E4DB98(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E0A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4E0A8:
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

__attribute__((alias("__imp__sub_82E4E0BC"))) PPC_WEAK_FUNC(sub_82E4E0BC);
PPC_FUNC_IMPL(__imp__sub_82E4E0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4E0C0"))) PPC_WEAK_FUNC(sub_82E4E0C0);
PPC_FUNC_IMPL(__imp__sub_82E4E0C0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82e4e0fc
	if (!cr6.eq) goto loc_82E4E0FC;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E4E0E4;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// blt cr6,0x82e4e0fc
	if (cr6.lt) goto loc_82E4E0FC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bgt cr6,0x82e4e0fc
	if (cr6.gt) goto loc_82E4E0FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4db98
	ctx.lr = 0x82E4E0FC;
	sub_82E4DB98(ctx, base);
loc_82E4E0FC:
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

__attribute__((alias("__imp__sub_82E4E110"))) PPC_WEAK_FUNC(sub_82E4E110);
PPC_FUNC_IMPL(__imp__sub_82E4E110) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4e27c
	if (cr6.eq) goto loc_82E4E27C;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e14c
	if (cr6.eq) goto loc_82E4E14C;
	// lwz r11,40(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// rlwinm r4,r11,20,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x7;
	// bl 0x824546e0
	ctx.lr = 0x82E4E14C;
	sub_824546E0(ctx, base);
loc_82E4E14C:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e170
	if (cr6.eq) goto loc_82E4E170;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwinm r11,r11,28,0,3
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xF0000000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4E170;
	sub_824546E0(ctx, base);
loc_82E4E170:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e194
	if (cr6.eq) goto loc_82E4E194;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4E194;
	sub_824546E0(ctx, base);
loc_82E4E194:
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e1b8
	if (cr6.eq) goto loc_82E4E1B8;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwinm r11,r11,22,0,9
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0xFFC00000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4E1B8;
	sub_824546E0(ctx, base);
loc_82E4E1B8:
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r10,484(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,476(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwimi r11,r10,0,20,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r11.u64 & 0x7000);
	// lwz r10,480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r3,472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r5,r11,0,27,30
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1E) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFFE1);
	// stw r5,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r5.u32);
	// rotlwi r11,r5,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// lwz r5,36(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwimi r5,r10,0,4,31
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF) | (ctx.r5.u64 & 0xFFFFFFFFF0000000);
	// stw r5,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r5.u32);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// rlwimi r10,r3,0,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stw r10,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r11,r10,0,1,4
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x78000000) | (ctx.r11.u64 & 0xFFFFFFFF87FFFFFF);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r10,r11,0,5,8
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x7800000) | (ctx.r10.u64 & 0xFFFFFFFFF87FFFFF);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r11,r10,0,9,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x780000) | (ctx.r11.u64 & 0xFFFFFFFFFF87FFFF);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r10,r11,0,14,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFC3FFF);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r11,r10,0,22,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3C0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFC3F);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// rlwimi r10,r11,0,18,21
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3C00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFC3FF);
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4E27C;
	sub_82427158(ctx, base);
loc_82E4E27C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4E294"))) PPC_WEAK_FUNC(sub_82E4E294);
PPC_FUNC_IMPL(__imp__sub_82E4E294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4E298"))) PPC_WEAK_FUNC(sub_82E4E298);
PPC_FUNC_IMPL(__imp__sub_82E4E298) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E2BC;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e4e334
	if (cr6.lt) goto loc_82E4E334;
	// beq cr6,0x82e4e318
	if (cr6.eq) goto loc_82E4E318;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82e4e2f4
	if (cr6.lt) goto loc_82E4E2F4;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, xer);
	// bne cr6,0x82e4e34c
	if (!cr6.eq) goto loc_82E4E34C;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r11,r11,-385
	ctx.r11.s64 = ctx.r11.s64 + -385;
	// rlwimi r11,r10,0,26,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFC3F) | (ctx.r11.u64 & 0x3C0);
	// b 0x82e4e310
	goto loc_82E4E310;
loc_82E4E2F4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,27,0,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xF8000000;
	// addis r11,r11,-12288
	ctx.r11.s64 = ctx.r11.s64 + -805306368;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,5,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFF87FFFFFF) | (ctx.r11.u64 & 0x78000000);
loc_82E4E310:
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82e4e34c
	goto loc_82E4E34C;
loc_82E4E318:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// rlwimi r11,r10,0,0,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF0) | (ctx.r11.u64 & 0xFFFFFFFF0000000F);
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// b 0x82e4e34c
	goto loc_82E4E34C;
loc_82E4E334:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,484(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 484);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwimi r10,r11,12,17,19
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0x7000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF8FFF);
	// stw r10,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r10.u32);
loc_82E4E34C:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// beq 0x82e4e368
	if (cr0.eq) goto loc_82E4E368;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82427298
	ctx.lr = 0x82E4E364;
	sub_82427298(ctx, base);
	// b 0x82e4e384
	goto loc_82E4E384;
loc_82E4E368:
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4E384;
	sub_82427158(ctx, base);
loc_82E4E384:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4E39C"))) PPC_WEAK_FUNC(sub_82E4E39C);
PPC_FUNC_IMPL(__imp__sub_82E4E39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4E3A0"))) PPC_WEAK_FUNC(sub_82E4E3A0);
PPC_FUNC_IMPL(__imp__sub_82E4E3A0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4e3ec
	if (cr6.eq) goto loc_82E4E3EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e298
	ctx.lr = 0x82E4E3C8;
	sub_82E4E298(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E4E3EC;
	sub_82E47200(ctx, base);
loc_82E4E3EC:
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

__attribute__((alias("__imp__sub_82E4E400"))) PPC_WEAK_FUNC(sub_82E4E400);
PPC_FUNC_IMPL(__imp__sub_82E4E400) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4e430
	if (cr6.eq) goto loc_82E4E430;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e298
	ctx.lr = 0x82E4E428;
	sub_82E4E298(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r11.u8);
loc_82E4E430:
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

__attribute__((alias("__imp__sub_82E4E444"))) PPC_WEAK_FUNC(sub_82E4E444);
PPC_FUNC_IMPL(__imp__sub_82E4E444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4E448"))) PPC_WEAK_FUNC(sub_82E4E448);
PPC_FUNC_IMPL(__imp__sub_82E4E448) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4e4d8
	if (cr6.eq) goto loc_82E4E4D8;
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e4d8
	if (cr6.eq) goto loc_82E4E4D8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4E47C;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4e4d8
	if (cr0.eq) goto loc_82E4E4D8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E494;
	sub_821BABE8(ctx, base);
	// lwz r11,476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 476);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,18,0,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0xFFFC0000;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r10,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// srawi r5,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 28;
	// neg r6,r10
	ctx.r6.s64 = -ctx.r10.s64;
	// bl 0x82441428
	ctx.lr = 0x82E4E4BC;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4E4C8;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E4D8;
	sub_821BABE8(ctx, base);
loc_82E4E4D8:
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

__attribute__((alias("__imp__sub_82E4E4F0"))) PPC_WEAK_FUNC(sub_82E4E4F0);
PPC_FUNC_IMPL(__imp__sub_82E4E4F0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4e580
	if (cr6.eq) goto loc_82E4E580;
	// lwz r3,404(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e580
	if (cr6.eq) goto loc_82E4E580;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4E524;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4e580
	if (cr0.eq) goto loc_82E4E580;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E53C;
	sub_821BABE8(ctx, base);
	// lwz r11,476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 476);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r10,r11,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,27,0,4
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xF8000000;
	// srawi r6,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 28;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// neg r5,r11
	ctx.r5.s64 = -ctx.r11.s64;
	// bl 0x82441428
	ctx.lr = 0x82E4E564;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4E570;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E580;
	sub_821BABE8(ctx, base);
loc_82E4E580:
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

__attribute__((alias("__imp__sub_82E4E598"))) PPC_WEAK_FUNC(sub_82E4E598);
PPC_FUNC_IMPL(__imp__sub_82E4E598) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4e628
	if (cr6.eq) goto loc_82E4E628;
	// lwz r3,408(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e628
	if (cr6.eq) goto loc_82E4E628;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4E5CC;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e4e628
	if (cr0.eq) goto loc_82E4E628;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E5E4;
	sub_821BABE8(ctx, base);
	// lwz r11,476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 476);
	// lwz r10,480(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 480);
	// lis r4,35
	ctx.r4.s64 = 2293760;
	// rlwinm r11,r11,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFFFFC000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// srawi r6,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 28;
	// srawi r11,r10,28
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 28;
	// ori r4,r4,356
	ctx.r4.u64 = ctx.r4.u64 | 356;
	// neg r5,r11
	ctx.r5.s64 = -ctx.r11.s64;
	// bl 0x82441428
	ctx.lr = 0x82E4E60C;
	sub_82441428(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824477c8
	ctx.lr = 0x82E4E618;
	sub_824477C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82E4E628;
	sub_821BABE8(ctx, base);
loc_82E4E628:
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

__attribute__((alias("__imp__sub_82E4E640"))) PPC_WEAK_FUNC(sub_82E4E640);
PPC_FUNC_IMPL(__imp__sub_82E4E640) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4e764
	if (!cr6.eq) goto loc_82E4E764;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4e6cc
	if (cr6.eq) goto loc_82E4E6CC;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82e4ea64
	if (!cr6.eq) goto loc_82E4EA64;
	// lwz r4,380(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4E698;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4E6BC;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// b 0x82e4e8e0
	goto loc_82E4E8E0;
loc_82E4E6CC:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4ea64
	if (cr6.eq) goto loc_82E4EA64;
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4e6ec
	if (cr0.eq) goto loc_82E4E6EC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r11.u8);
loc_82E4E6EC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E6FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e724
	if (cr6.eq) goto loc_82E4E724;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4E724:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4E73C;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4E744;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4E74C;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4E764:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4e8f0
	if (!cr6.eq) goto loc_82E4E8F0;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4e798
	if (cr6.eq) goto loc_82E4E798;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E4E788;
	sub_8241C448(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4E794;
	sub_82E47260(ctx, base);
	// b 0x82e4e8d4
	goto loc_82E4E8D4;
loc_82E4E798:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4e8d4
	if (cr6.eq) goto loc_82E4E8D4;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e4e858
	if (!cr6.eq) goto loc_82E4E858;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E7B8;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e4e7e8
	if (!cr6.eq) goto loc_82E4E7E8;
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r10,516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lwz r9,476(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwinm r11,r11,13,15,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1E000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,22,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFC3FF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,9,4
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFF87FFFFF;
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// b 0x82e4e814
	goto loc_82E4E814;
loc_82E4E7E8:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4e820
	if (!cr6.eq) goto loc_82E4E820;
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r9,476(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwinm r11,r11,18,10,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x3C0000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,31,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE1;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,13,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF87FFFF;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82E4E814:
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82e4e848
	goto loc_82E4E848;
loc_82E4E820:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4e848
	if (!cr6.eq) goto loc_82E4E848;
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r9,520(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r8,516(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rlwimi r11,r9,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// rlwimi r10,r8,14,14,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 14) & 0x3C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
loc_82E4E848:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// bl 0x82427298
	ctx.lr = 0x82E4E858;
	sub_82427298(ctx, base);
loc_82E4E858:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lbz r11,341(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4e870
	if (cr0.eq) goto loc_82E4E870;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 525, ctx.r11.u8);
loc_82E4E870:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e890
	if (cr6.eq) goto loc_82E4E890;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E88C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4E890:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4e8b0
	if (cr6.eq) goto loc_82E4E8B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E8AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
loc_82E4E8B0:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4E8B8;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4E8C0;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4E8D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E4E8D4:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E4E8E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E4E8EC;
	sub_82416B50(ctx, base);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4E8F0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4e9b8
	if (!cr6.eq) goto loc_82E4E9B8;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e4ea64
	if (!cr6.eq) goto loc_82E4EA64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4E914;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e4e944
	if (!cr6.eq) goto loc_82E4E944;
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r10,516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lwz r9,476(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwinm r11,r11,13,15,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1E000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,22,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFC3FF;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,9,4
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFF87FFFFF;
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// b 0x82e4e970
	goto loc_82E4E970;
loc_82E4E944:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4e97c
	if (!cr6.eq) goto loc_82E4E97C;
	// lwz r11,516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lwz r10,520(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r9,476(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// rlwinm r11,r11,18,10,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x3C0000;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r9,r9,0,31,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE1;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r9,r9,0,13,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF87FFFF;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82E4E970:
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// b 0x82e4e9a4
	goto loc_82E4E9A4;
loc_82E4E97C:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4e9a4
	if (!cr6.eq) goto loc_82E4E9A4;
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r9,520(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// lwz r8,516(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// rlwimi r11,r9,28,0,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 28) & 0xF0000000) | (ctx.r11.u64 & 0xFFFFFFFF0FFFFFFF);
	// rlwimi r10,r8,14,14,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 14) & 0x3C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFC3FFF);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
loc_82E4E9A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// bl 0x82427298
	ctx.lr = 0x82E4E9B4;
	sub_82427298(ctx, base);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4E9B8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4ea18
	if (!cr6.eq) goto loc_82E4EA18;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4E9D0;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82e4e9e8
	if (!cr6.eq) goto loc_82E4E9E8;
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e448
	ctx.lr = 0x82E4E9E4;
	sub_82E4E448(ctx, base);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4E9E8:
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82e4ea00
	if (!cr6.eq) goto loc_82E4EA00;
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e4f0
	ctx.lr = 0x82E4E9FC;
	sub_82E4E4F0(ctx, base);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4EA00:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82e4ea64
	if (!cr6.eq) goto loc_82E4EA64;
	// addi r4,r31,444
	ctx.r4.s64 = ctx.r31.s64 + 444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e598
	ctx.lr = 0x82E4EA14;
	sub_82E4E598(ctx, base);
	// b 0x82e4ea64
	goto loc_82E4EA64;
loc_82E4EA18:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4ea3c
	if (!cr6.eq) goto loc_82E4EA3C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4EA34;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e4ea5c
	goto loc_82E4EA5C;
loc_82E4EA3C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e4ea64
	if (!cr6.eq) goto loc_82E4EA64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4EA58;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4EA5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4EA64;
	sub_82E47228(ctx, base);
loc_82E4EA64:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E4EA80"))) PPC_WEAK_FUNC(sub_82E4EA80);
PPC_FUNC_IMPL(__imp__sub_82E4EA80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4EA88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E4EA94;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E4EA9C;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4eab0
	if (cr0.eq) goto loc_82E4EAB0;
	// bl 0x82e4daa0
	ctx.lr = 0x82E4EAAC;
	sub_82E4DAA0(ctx, base);
	// b 0x82e4eab4
	goto loc_82E4EAB4;
loc_82E4EAB0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E4EAB4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e4ed1c
	if (cr6.eq) goto loc_82E4ED1C;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E4EACC;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E4EAD8;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E4EAE4;
	sub_8241CA98(ctx, base);
	// lwz r4,508(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E4EAF0;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r11,-6168
	ctx.r6.s64 = ctx.r11.s64 + -6168;
	// ori r5,r5,111
	ctx.r5.u64 = ctx.r5.u64 | 111;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E4EB10;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4eb44
	if (cr6.eq) goto loc_82E4EB44;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E4EB34;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4EB44;
	sub_82E4C988(ctx, base);
loc_82E4EB44:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82E4EB48:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E4EB54;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,97
	ctx.r11.s64 = ctx.r30.s64 + 97;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e4ec70
	if (cr0.eq) goto loc_82E4EC70;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82e4ec34
	if (cr6.lt) goto loc_82E4EC34;
	// beq cr6,0x82e4ec00
	if (cr6.eq) goto loc_82E4EC00;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e4ebcc
	if (cr6.lt) goto loc_82E4EBCC;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(ctx.r30.u32, 6, xer);
	// blt cr6,0x82e4eb88
	if (cr6.lt) goto loc_82E4EB88;
	// beq cr6,0x82e4eb98
	if (cr6.eq) goto loc_82E4EB98;
loc_82E4EB88:
	// addi r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 + 104;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
	// b 0x82e4ec70
	goto loc_82E4EC70;
loc_82E4EB98:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// bl 0x82445948
	ctx.lr = 0x82E4EBA4;
	sub_82445948(ctx, base);
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4EBC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,440(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r4,412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// b 0x82e4ec64
	goto loc_82E4EC64;
loc_82E4EBCC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// bl 0x82445948
	ctx.lr = 0x82E4EBD8;
	sub_82445948(ctx, base);
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4EBF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// b 0x82e4ec64
	goto loc_82E4EC64;
loc_82E4EC00:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82445948
	ctx.lr = 0x82E4EC0C;
	sub_82445948(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4EC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,420(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// b 0x82e4ec64
	goto loc_82E4EC64;
loc_82E4EC34:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E4EC40;
	sub_82445948(ctx, base);
	// stw r3,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4EC5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,416(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
loc_82E4EC64:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E4EC70;
	sub_8241CEC8(ctx, base);
loc_82E4EC70:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x82e4eb48
	if (cr6.lt) goto loc_82E4EB48;
	// lbz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 524);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e4ecdc
	if (cr0.eq) goto loc_82E4ECDC;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// addi r29,r31,388
	ctx.r29.s64 = ctx.r31.s64 + 388;
loc_82E4EC90:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e4ecb0
	if (cr6.eq) goto loc_82E4ECB0;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// ble cr6,0x82e4eca8
	if (!cr6.gt) goto loc_82E4ECA8;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// ble cr6,0x82e4ecb0
	if (!cr6.gt) goto loc_82E4ECB0;
loc_82E4ECA8:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e4ecb4
	goto loc_82E4ECB4;
loc_82E4ECB0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E4ECB4:
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82443858
	ctx.lr = 0x82E4ECBC;
	sub_82443858(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// blt cr6,0x82e4ec90
	if (cr6.lt) goto loc_82E4EC90;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x82E4ECDC;
	sub_8244D1E8(ctx, base);
loc_82E4ECDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82e4e110
	ctx.lr = 0x82E4ECE8;
	sub_82E4E110(ctx, base);
	// addi r30,r31,444
	ctx.r30.s64 = ctx.r31.s64 + 444;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e4e448
	ctx.lr = 0x82E4ECF8;
	sub_82E4E448(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e4f0
	ctx.lr = 0x82E4ED04;
	sub_82E4E4F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4e598
	ctx.lr = 0x82E4ED10;
	sub_82E4E598(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4ED1C;
	sub_82E47260(ctx, base);
loc_82E4ED1C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4ED28"))) PPC_WEAK_FUNC(sub_82E4ED28);
PPC_FUNC_IMPL(__imp__sub_82E4ED28) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4ED40;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-5672
	ctx.r11.s64 = ctx.r11.s64 + -5672;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4ED74"))) PPC_WEAK_FUNC(sub_82E4ED74);
PPC_FUNC_IMPL(__imp__sub_82E4ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4ED78"))) PPC_WEAK_FUNC(sub_82E4ED78);
PPC_FUNC_IMPL(__imp__sub_82E4ED78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E4ED80;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4EDA0;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r29,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r29.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r27,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r27.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r28,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r28.u8);
	// addi r11,r11,-5528
	ctx.r11.s64 = ctx.r11.s64 + -5528;
	// addi r10,r10,-5548
	ctx.r10.s64 = ctx.r10.s64 + -5548;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,412
	ctx.r3.s64 = ctx.r31.s64 + 412;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r30.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82E4EDE4;
	sub_82A12C20(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,392
	ctx.r11.s64 = ctx.r31.s64 + 392;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4EDF0:
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4edf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4EDF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4EE08"))) PPC_WEAK_FUNC(sub_82E4EE08);
PPC_FUNC_IMPL(__imp__sub_82E4EE08) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4EE24;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82e4ee54
	if (cr6.lt) goto loc_82E4EE54;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bgt cr6,0x82e4ee54
	if (cr6.gt) goto loc_82E4EE54;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4EE48;
	sub_82427B88(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfs f1,7240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7240);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82e4ee70
	goto loc_82E4EE70;
loc_82E4EE54:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,14
	ctx.r5.s64 = 14;
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4EE68;
	sub_82427B88(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
loc_82E4EE70:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E4EE7C;
	sub_82428DC0(ctx, base);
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

__attribute__((alias("__imp__sub_82E4EE90"))) PPC_WEAK_FUNC(sub_82E4EE90);
PPC_FUNC_IMPL(__imp__sub_82E4EE90) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4EEAC;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82e4ef18
	if (cr6.lt) goto loc_82E4EF18;
	// beq cr6,0x82e4eef8
	if (cr6.eq) goto loc_82E4EEF8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82e4eedc
	if (cr6.lt) goto loc_82E4EEDC;
	// bne cr6,0x82e4ef38
	if (!cr6.eq) goto loc_82E4EF38;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwimi r10,r11,29,0,2
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 29) & 0xE0000000) | (ctx.r10.u64 & 0xFFFFFFFF1FFFFFFF);
	// stw r10,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r10.u32);
	// b 0x82e4ef38
	goto loc_82E4EF38;
loc_82E4EEDC:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,12,0,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFFFF000;
	// addi r11,r11,-24577
	ctx.r11.s64 = ctx.r11.s64 + -24577;
	// rlwimi r11,r10,0,20,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF0FFF) | (ctx.r11.u64 & 0xF000);
	// b 0x82e4ef34
	goto loc_82E4EF34;
loc_82E4EEF8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,19,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0xFFF80000;
	// addis r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -3145728;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,13,8
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF87FFFF) | (ctx.r11.u64 & 0x780000);
	// b 0x82e4ef34
	goto loc_82E4EF34;
loc_82E4EF18:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// rlwinm r11,r11,24,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF000000;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwimi r11,r10,0,8,3
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFF0FFFFFF) | (ctx.r11.u64 & 0xF000000);
loc_82E4EF34:
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
loc_82E4EF38:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// addi r4,r31,412
	ctx.r4.s64 = ctx.r31.s64 + 412;
	// bl 0x82427298
	ctx.lr = 0x82E4EF48;
	sub_82427298(ctx, base);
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

__attribute__((alias("__imp__sub_82E4EF5C"))) PPC_WEAK_FUNC(sub_82E4EF5C);
PPC_FUNC_IMPL(__imp__sub_82E4EF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4EF60"))) PPC_WEAK_FUNC(sub_82E4EF60);
PPC_FUNC_IMPL(__imp__sub_82E4EF60) {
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
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82e4f090
	if (cr6.lt) goto loc_82E4F090;
	// beq cr6,0x82e4f098
	if (cr6.eq) goto loc_82E4F098;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82e4f088
	if (cr6.lt) goto loc_82E4F088;
	// beq cr6,0x82e4f06c
	if (cr6.eq) goto loc_82E4F06C;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x82e4f098
	if (!cr6.lt) goto loc_82E4F098;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82e47260
	ctx.lr = 0x82E4EFA4;
	sub_82E47260(ctx, base);
	// lwz r8,376(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r10,r31,412
	ctx.r10.s64 = ctx.r31.s64 + 412;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r7,r10,64
	ctx.r7.s64 = ctx.r10.s64 + 64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_82E4EFBC:
	// lbz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// subf. r6,r4,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r4.s64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x82e4efdc
	if (!cr0.eq) goto loc_82E4EFDC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x82e4efbc
	if (!cr6.eq) goto loc_82E4EFBC;
loc_82E4EFDC:
	// cmpwi r6,0
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x82e4efe8
	if (cr0.eq) goto loc_82E4EFE8;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82E4EFE8:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4f05c
	if (!cr6.eq) goto loc_82E4F05C;
	// lwz r11,36(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// lwz r9,448(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// rlwimi r11,r9,0,4,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000000) | (ctx.r11.u64 & 0xFFFFFFFFF0FFFFFF);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, ctx.r11.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r9,448(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r8,r9,0,9,12
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x780000) | (ctx.r8.u64 & 0xFFFFFFFFFF87FFFF);
	// stw r8,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r8.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r9,448(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwimi r8,r9,0,16,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r8,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r8.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwimi r10,r9,0,3,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFE0000000);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x82416ac0
	ctx.lr = 0x82E4F054;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4f060
	goto loc_82E4F060;
loc_82E4F05C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4F060:
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4f09c
	goto loc_82E4F09C;
loc_82E4F06C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4F078;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// b 0x82e4f09c
	goto loc_82E4F09C;
loc_82E4F088:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e4f094
	goto loc_82E4F094;
loc_82E4F090:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4F094:
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E4F098:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4F09C:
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

__attribute__((alias("__imp__sub_82E4F0B0"))) PPC_WEAK_FUNC(sub_82E4F0B0);
PPC_FUNC_IMPL(__imp__sub_82E4F0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e4ee08
	sub_82E4EE08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4F0C8"))) PPC_WEAK_FUNC(sub_82E4F0C8);
PPC_FUNC_IMPL(__imp__sub_82E4F0C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4F0CC"))) PPC_WEAK_FUNC(sub_82E4F0CC);
PPC_FUNC_IMPL(__imp__sub_82E4F0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4F0D0"))) PPC_WEAK_FUNC(sub_82E4F0D0);
PPC_FUNC_IMPL(__imp__sub_82E4F0D0) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4f104
	if (cr6.eq) goto loc_82E4F104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ee90
	ctx.lr = 0x82E4F0F8;
	sub_82E4EE90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47200
	ctx.lr = 0x82E4F104;
	sub_82E47200(ctx, base);
loc_82E4F104:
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

__attribute__((alias("__imp__sub_82E4F118"))) PPC_WEAK_FUNC(sub_82E4F118);
PPC_FUNC_IMPL(__imp__sub_82E4F118) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4f148
	if (cr6.eq) goto loc_82E4F148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4ee90
	ctx.lr = 0x82E4F140;
	sub_82E4EE90(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
loc_82E4F148:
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

__attribute__((alias("__imp__sub_82E4F15C"))) PPC_WEAK_FUNC(sub_82E4F15C);
PPC_FUNC_IMPL(__imp__sub_82E4F15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4F160"))) PPC_WEAK_FUNC(sub_82E4F160);
PPC_FUNC_IMPL(__imp__sub_82E4F160) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4f268
	if (cr6.eq) goto loc_82E4F268;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f1a8
	if (cr6.eq) goto loc_82E4F1A8;
	// lwz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4F1A8;
	sub_824546E0(ctx, base);
loc_82E4F1A8:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f1cc
	if (cr6.eq) goto loc_82E4F1CC;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4F1CC;
	sub_824546E0(ctx, base);
loc_82E4F1CC:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f1f0
	if (cr6.eq) goto loc_82E4F1F0;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwinm r11,r11,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// srawi r11,r11,28
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 28;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
	// bl 0x824546e0
	ctx.lr = 0x82E4F1F0;
	sub_824546E0(ctx, base);
loc_82E4F1F0:
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f208
	if (cr6.eq) goto loc_82E4F208;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r4,r11,3,29,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7;
	// bl 0x824546e0
	ctx.lr = 0x82E4F208;
	sub_824546E0(ctx, base);
loc_82E4F208:
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// addi r4,r31,412
	ctx.r4.s64 = ctx.r31.s64 + 412;
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r5,412(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwimi r10,r11,0,4,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF000000) | (ctx.r10.u64 & 0xFFFFFFFFF0FFFFFF);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// li r6,2
	ctx.r6.s64 = 2;
	// rlwimi r11,r10,0,9,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x780000) | (ctx.r11.u64 & 0xFFFFFFFFFF87FFFF);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwimi r10,r11,0,20,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFFFFF0FFF) | (ctx.r10.u64 & 0xF000);
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwimi r5,r11,0,0,2
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xE0000000) | (ctx.r5.u64 & 0xFFFFFFFF1FFFFFFF);
	// stw r5,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r5.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4F268;
	sub_82427158(ctx, base);
loc_82E4F268:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4F280"))) PPC_WEAK_FUNC(sub_82E4F280);
PPC_FUNC_IMPL(__imp__sub_82E4F280) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4f314
	if (!cr6.eq) goto loc_82E4F314;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4f364
	if (cr6.eq) goto loc_82E4F364;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e4f364
	if (!cr6.eq) goto loc_82E4F364;
	// lwz r4,376(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4F2D4;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4F2F8;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4F310;
	sub_82416B50(ctx, base);
	// b 0x82e4f364
	goto loc_82E4F364;
loc_82E4F314:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4f364
	if (!cr6.eq) goto loc_82E4F364;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4f330
	if (cr6.eq) goto loc_82E4F330;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
loc_82E4F330:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
	// bl 0x82421970
	ctx.lr = 0x82E4F348;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E4F34C;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E4F358;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4F364;
	sub_82E47260(ctx, base);
loc_82E4F364:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E4F37C"))) PPC_WEAK_FUNC(sub_82E4F37C);
PPC_FUNC_IMPL(__imp__sub_82E4F37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4F380"))) PPC_WEAK_FUNC(sub_82E4F380);
PPC_FUNC_IMPL(__imp__sub_82E4F380) {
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
	// bl 0x82e47038
	ctx.lr = 0x82E4F39C;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E4F3A4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4f3b4
	if (cr0.eq) goto loc_82E4F3B4;
	// bl 0x82e4ed28
	ctx.lr = 0x82E4F3B0;
	sub_82E4ED28(ctx, base);
	// b 0x82e4f3b8
	goto loc_82E4F3B8;
loc_82E4F3B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4F3B8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e4f594
	if (cr6.eq) goto loc_82E4F594;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E4F3D0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E4F3DC;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E4F3E8;
	sub_8241CA98(ctx, base);
	// lwz r4,476(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E4F3F4;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r11,-5736
	ctx.r6.s64 = ctx.r11.s64 + -5736;
	// ori r5,r5,110
	ctx.r5.u64 = ctx.r5.u64 | 110;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E4F414;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e4f448
	if (cr6.eq) goto loc_82E4F448;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E4F438;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E4F448;
	sub_82E4C988(ctx, base);
loc_82E4F448:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82E4F44C:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E4F458;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,95
	ctx.r11.s64 = ctx.r30.s64 + 95;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e4f570
	if (cr0.eq) goto loc_82E4F570;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82e4f534
	if (cr6.lt) goto loc_82E4F534;
	// beq cr6,0x82e4f500
	if (cr6.eq) goto loc_82E4F500;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e4f4cc
	if (cr6.lt) goto loc_82E4F4CC;
	// beq cr6,0x82e4f498
	if (cr6.eq) goto loc_82E4F498;
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x82e4f570
	goto loc_82E4F570;
loc_82E4F498:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82445948
	ctx.lr = 0x82E4F4A4;
	sub_82445948(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F4C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// b 0x82e4f564
	goto loc_82E4F564;
loc_82E4F4CC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E4F4D8;
	sub_82445948(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F4F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,404(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// b 0x82e4f564
	goto loc_82E4F564;
loc_82E4F500:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x82445948
	ctx.lr = 0x82E4F50C;
	sub_82445948(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,400(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r4,384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// b 0x82e4f564
	goto loc_82E4F564;
loc_82E4F534:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x82445948
	ctx.lr = 0x82E4F540;
	sub_82445948(ctx, base);
	// stw r3,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r3.u32);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,-7
	ctx.r4.s64 = -7;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F55C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
loc_82E4F564:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E4F570;
	sub_8241CEC8(ctx, base);
loc_82E4F570:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82e4f44c
	if (cr6.lt) goto loc_82E4F44C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82e4f160
	ctx.lr = 0x82E4F588;
	sub_82E4F160(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4F594;
	sub_82E47260(ctx, base);
loc_82E4F594:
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

__attribute__((alias("__imp__sub_82E4F5B0"))) PPC_WEAK_FUNC(sub_82E4F5B0);
PPC_FUNC_IMPL(__imp__sub_82E4F5B0) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E4F5C8;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-5304
	ctx.r11.s64 = ctx.r11.s64 + -5304;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E4F5FC"))) PPC_WEAK_FUNC(sub_82E4F5FC);
PPC_FUNC_IMPL(__imp__sub_82E4F5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4F600"))) PPC_WEAK_FUNC(sub_82E4F600);
PPC_FUNC_IMPL(__imp__sub_82E4F600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E4F608;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E4F628;
	sub_82E46F80(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r28,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r28.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r29,500(r31)
	PPC_STORE_U8(ctx.r31.u32 + 500, ctx.r29.u8);
	// addi r11,r11,-5152
	ctx.r11.s64 = ctx.r11.s64 + -5152;
	// addi r10,r10,-5180
	ctx.r10.s64 = ctx.r10.s64 + -5180;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// ori r4,r4,1055
	ctx.r4.u64 = ctx.r4.u64 | 1055;
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// stb r30,501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 501, ctx.r30.u8);
	// bl 0x82416c18
	ctx.lr = 0x82E4F670;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// bl 0x82416c18
	ctx.lr = 0x82E4F680;
	sub_82416C18(ctx, base);
	// addi r3,r31,408
	ctx.r3.s64 = ctx.r31.s64 + 408;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82a12c20
	ctx.lr = 0x82E4F690;
	sub_82A12C20(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r30,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r30.u32);
	// addi r11,r31,392
	ctx.r11.s64 = ctx.r31.s64 + 392;
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// stw r30,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E4F6B0:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82e4f6b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E4F6B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4F6C8"))) PPC_WEAK_FUNC(sub_82E4F6C8);
PPC_FUNC_IMPL(__imp__sub_82E4F6C8) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E4F6F0;
	sub_82427B88(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82428dc0
	ctx.lr = 0x82E4F704;
	sub_82428DC0(ctx, base);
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

__attribute__((alias("__imp__sub_82E4F718"))) PPC_WEAK_FUNC(sub_82E4F718);
PPC_FUNC_IMPL(__imp__sub_82E4F718) {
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
	// lwz r3,388(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4f75c
	if (cr0.eq) goto loc_82E4F75C;
	// beq cr6,0x82e4f748
	if (cr6.eq) goto loc_82E4F748;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E4F748;
	sub_82443858(ctx, base);
loc_82E4F748:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f77c
	if (cr6.eq) goto loc_82E4F77C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e4f778
	goto loc_82E4F778;
loc_82E4F75C:
	// beq cr6,0x82e4f768
	if (cr6.eq) goto loc_82E4F768;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4F768;
	sub_82443858(ctx, base);
loc_82E4F768:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f77c
	if (cr6.eq) goto loc_82E4F77C;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E4F778:
	// bl 0x82443858
	ctx.lr = 0x82E4F77C;
	sub_82443858(ctx, base);
loc_82E4F77C:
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

__attribute__((alias("__imp__sub_82E4F790"))) PPC_WEAK_FUNC(sub_82E4F790);
PPC_FUNC_IMPL(__imp__sub_82E4F790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4F798;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4f834
	if (cr6.eq) goto loc_82E4F834;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824458c8
	ctx.lr = 0x82E4F7B4;
	sub_824458C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82e4f834
	if (cr0.eq) goto loc_82E4F834;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// rlwinm. r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e4f7ec
	if (!cr0.eq) goto loc_82E4F7EC;
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// lis r4,108
	ctx.r4.s64 = 7077888;
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// ori r4,r4,11
	ctx.r4.u64 = ctx.r4.u64 | 11;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F7E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e4f82c
	goto loc_82E4F82C;
loc_82E4F7EC:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r29,r10,30856
	ctx.r29.s64 = ctx.r10.s64 + 30856;
	// addi r4,r9,15520
	ctx.r4.s64 = ctx.r9.s64 + 15520;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82a10960
	ctx.lr = 0x82E4F810;
	sub_82A10960(ctx, base);
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r3,r30,176
	ctx.r3.s64 = ctx.r30.s64 + 176;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4F828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E4F82C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f718
	ctx.lr = 0x82E4F834;
	sub_82E4F718(ctx, base);
loc_82E4F834:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4F83C"))) PPC_WEAK_FUNC(sub_82E4F83C);
PPC_FUNC_IMPL(__imp__sub_82E4F83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4F840"))) PPC_WEAK_FUNC(sub_82E4F840);
PPC_FUNC_IMPL(__imp__sub_82E4F840) {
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
	ctx.lr = 0x82E4F848;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,372(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82e4f934
	if (cr6.gt) goto loc_82E4F934;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e4f92c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4F92C;
	// bdzf 4*cr6+eq,0x82e4f940
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4F940;
	// bdzf 4*cr6+eq,0x82e4f934
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4F934;
	// bdzf 4*cr6+eq,0x82e4f934
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4F934;
	// bdzf 4*cr6+eq,0x82e4fa68
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4FA68;
	// bdzf 4*cr6+eq,0x82e4fa70
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E4FA70;
	// bne cr6,0x82e4fa8c
	if (!cr6.eq) goto loc_82E4FA8C;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,10
	ctx.r4.s64 = 10;
	// lhz r30,422(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// bl 0x82444780
	ctx.lr = 0x82E4F8A0;
	sub_82444780(ctx, base);
	// stw r3,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// li r3,796
	ctx.r3.s64 = 796;
	// lwz r29,492(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// bl 0x821b0058
	ctx.lr = 0x82E4F8B0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4f8dc
	if (cr0.eq) goto loc_82E4F8DC;
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// lis r6,35
	ctx.r6.s64 = 2293760;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// ori r6,r6,21
	ctx.r6.u64 = ctx.r6.u64 | 21;
	// subfic r5,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r5.s64 = 3 - ctx.r11.s64;
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// bl 0x82e70ae8
	ctx.lr = 0x82E4F8D4;
	sub_82E70AE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e4f8e0
	goto loc_82E4F8E0;
loc_82E4F8DC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E4F8E0:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e4f8f4
	if (cr0.eq) goto loc_82E4F8F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4F8F4;
	sub_821B1B88(ctx, base);
loc_82E4F8F4:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4F8FC;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4F904;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4F90C;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4F918;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E4F924;
	sub_82E47228(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e4f938
	goto loc_82E4F938;
loc_82E4F92C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4F930:
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82E4F934:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E4F938:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82E4F940:
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r11,63
	ctx.r11.s64 = 63;
	// lwz r9,428(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// rlwinm r6,r10,24,26,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x3F;
	// lwz r5,420(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r7,416(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// rlwinm r4,r9,6,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// stw r6,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r6.u32);
	// rlwinm r6,r5,25,26,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x3F;
	// rlwinm r9,r9,21,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x3F;
	// stw r4,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r4.u32);
	// rlwinm r7,r7,29,26,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x3F;
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// rlwinm r10,r10,10,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x3F;
	// stw r9,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r9.u32);
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// lfs f1,17968(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// bl 0x82428dc0
	ctx.lr = 0x82E4F9A8;
	sub_82428DC0(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x82E4F9BC;
	sub_82444780(ctx, base);
	// lwz r11,492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// lwz r6,488(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 488);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// stw r3,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r10,11
	ctx.r10.s64 = 11;
	// ld r4,472(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 472);
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r5,480(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 480);
	// rldicr r6,r6,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// sth r30,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r30.u16);
	// bl 0x82385738
	ctx.lr = 0x82E4FA00;
	sub_82385738(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e4fa14
	if (cr0.eq) goto loc_82E4FA14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E4FA14;
	sub_821B1B88(ctx, base);
loc_82E4FA14:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lis r10,35
	ctx.r10.s64 = 2293760;
	// ori r10,r10,21
	ctx.r10.u64 = ctx.r10.u64 | 21;
	// stw r10,468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 468, ctx.r10.u32);
	// stb r30,457(r11)
	PPC_STORE_U8(ctx.r11.u32 + 457, ctx.r30.u8);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c438
	ctx.lr = 0x82E4FA30;
	sub_8241C438(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E4FA38;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E4FA40;
	sub_82443858(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4FA4C;
	sub_82E47260(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241d158
	ctx.lr = 0x82E4FA5C;
	sub_8241D158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4f930
	goto loc_82E4F930;
loc_82E4FA68:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e4f930
	goto loc_82E4F930;
loc_82E4FA70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4FA7C;
	sub_82E47260(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// b 0x82e4f938
	goto loc_82E4F938;
loc_82E4FA8C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4FA98;
	sub_82E47260(ctx, base);
	// lwz r9,376(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// addi r11,r31,408
	ctx.r11.s64 = ctx.r31.s64 + 408;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82E4FAAC:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82e4facc
	if (!cr0.eq) goto loc_82E4FACC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e4faac
	if (!cr6.eq) goto loc_82E4FAAC;
loc_82E4FACC:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82e4fad8
	if (cr0.eq) goto loc_82E4FAD8;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82E4FAD8:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e4fb4c
	if (!cr6.eq) goto loc_82E4FB4C;
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// rlwimi r11,r10,0,7,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFFE000000);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwimi r10,r9,0,24,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFC0FF) | (ctx.r10.u64 & 0x3F00);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r9,r10,0,0,5
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFC000000) | (ctx.r9.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwimi r9,r10,0,15,20
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1F800) | (ctx.r9.u64 & 0xFFFFFFFFFFFE07FF);
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// bl 0x82416ac0
	ctx.lr = 0x82E4FB44;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e4fb50
	goto loc_82E4FB50;
loc_82E4FB4C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82E4FB50:
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e4f938
	goto loc_82E4F938;
}

__attribute__((alias("__imp__sub_82E4FB5C"))) PPC_WEAK_FUNC(sub_82E4FB5C);
PPC_FUNC_IMPL(__imp__sub_82E4FB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4FB60"))) PPC_WEAK_FUNC(sub_82E4FB60);
PPC_FUNC_IMPL(__imp__sub_82E4FB60) {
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
	// bl 0x82e4f6c8
	ctx.lr = 0x82E4FB78;
	sub_82E4F6C8(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241c448
	ctx.lr = 0x82E4FB80;
	sub_8241C448(ctx, base);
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

__attribute__((alias("__imp__sub_82E4FB94"))) PPC_WEAK_FUNC(sub_82E4FB94);
PPC_FUNC_IMPL(__imp__sub_82E4FB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4FB98"))) PPC_WEAK_FUNC(sub_82E4FB98);
PPC_FUNC_IMPL(__imp__sub_82E4FB98) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4fbe4
	if (!cr6.eq) goto loc_82E4FBE4;
	// bl 0x8241cc38
	ctx.lr = 0x82E4FBBC;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e4fbcc
	if (!cr6.eq) goto loc_82E4FBCC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e4fbe0
	goto loc_82E4FBE0;
loc_82E4FBCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc38
	ctx.lr = 0x82E4FBD4;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4fbe4
	if (!cr0.eq) goto loc_82E4FBE4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E4FBE0:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E4FBE4:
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

__attribute__((alias("__imp__sub_82E4FBF8"))) PPC_WEAK_FUNC(sub_82E4FBF8);
PPC_FUNC_IMPL(__imp__sub_82E4FBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e4f6c8
	sub_82E4F6C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4FC10"))) PPC_WEAK_FUNC(sub_82E4FC10);
PPC_FUNC_IMPL(__imp__sub_82E4FC10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E4FC14"))) PPC_WEAK_FUNC(sub_82E4FC14);
PPC_FUNC_IMPL(__imp__sub_82E4FC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E4FC18"))) PPC_WEAK_FUNC(sub_82E4FC18);
PPC_FUNC_IMPL(__imp__sub_82E4FC18) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e4fc4c
	if (!cr6.eq) goto loc_82E4FC4C;
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8241cc38
	ctx.lr = 0x82E4FC3C;
	sub_8241CC38(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e4fc4c
	if (!cr6.eq) goto loc_82E4FC4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f6c8
	ctx.lr = 0x82E4FC4C;
	sub_82E4F6C8(ctx, base);
loc_82E4FC4C:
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

__attribute__((alias("__imp__sub_82E4FC60"))) PPC_WEAK_FUNC(sub_82E4FC60);
PPC_FUNC_IMPL(__imp__sub_82E4FC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E4FC68;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,-30820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30820);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e4fd18
	if (cr6.eq) goto loc_82E4FD18;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4fd18
	if (cr6.eq) goto loc_82E4FD18;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82445988
	ctx.lr = 0x82E4FCA0;
	sub_82445988(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e4fd18
	if (cr0.eq) goto loc_82E4FD18;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82e4fcc8
	if (!cr0.gt) goto loc_82E4FCC8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82e4fccc
	goto loc_82E4FCCC;
loc_82E4FCC8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82E4FCCC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e4fd18
	if (cr6.eq) goto loc_82E4FD18;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824578e8
	ctx.lr = 0x82E4FCE4;
	sub_824578E8(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// lwz r10,16(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r10,26,24,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0xFC;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// rlwinm r9,r11,8,24,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFC;
	// rlwinm r11,r11,23,24,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0xFC;
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// bl 0x82457708
	ctx.lr = 0x82E4FD18;
	sub_82457708(ctx, base);
loc_82E4FD18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E4FD20"))) PPC_WEAK_FUNC(sub_82E4FD20);
PPC_FUNC_IMPL(__imp__sub_82E4FD20) {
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
	// lwz r3,372(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// bl 0x8241cc38
	ctx.lr = 0x82E4FD3C;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82e4fd90
	if (!cr6.eq) goto loc_82E4FD90;
	// lwz r9,372(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// rlwinm. r10,r11,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,244(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 244);
	// subfic r9,r9,3
	xer.ca = ctx.r9.u32 <= 3;
	ctx.r9.s64 = 3 - ctx.r9.s64;
	// beq 0x82e4fd90
	if (cr0.eq) goto loc_82E4FD90;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addic. r10,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r10.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e4fd90
	if (cr0.eq) goto loc_82E4FD90;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// bl 0x82e4f718
	ctx.lr = 0x82E4FD90;
	sub_82E4F718(ctx, base);
loc_82E4FD90:
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4FDB4;
	sub_82427158(ctx, base);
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

__attribute__((alias("__imp__sub_82E4FDC8"))) PPC_WEAK_FUNC(sub_82E4FDC8);
PPC_FUNC_IMPL(__imp__sub_82E4FDC8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4fee0
	if (!cr6.eq) goto loc_82E4FEE0;
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4fe60
	if (cr6.eq) goto loc_82E4FE60;
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r10.u32);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82e5015c
	if (!cr6.eq) goto loc_82E5015C;
	// lwz r4,376(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82E4FE20;
	sub_82A12C20(ctx, base);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r9,47
	ctx.r9.s64 = 47;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4FE44;
	sub_82427158(ctx, base);
	// lwz r10,372(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E4FE5C;
	sub_82416B50(ctx, base);
	// b 0x82e5015c
	goto loc_82E5015C;
loc_82E4FE60:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5015c
	if (cr6.eq) goto loc_82E5015C;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e4fe84
	if (!cr0.eq) goto loc_82E4FE84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f790
	ctx.lr = 0x82E4FE84;
	sub_82E4F790(ctx, base);
loc_82E4FE84:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4fea8
	if (cr6.eq) goto loc_82E4FEA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4FEA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4FEA8:
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4fec8
	if (cr6.eq) goto loc_82E4FEC8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4FEC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
loc_82E4FEC8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r10,501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 501, ctx.r10.u8);
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// b 0x82e50004
	goto loc_82E50004;
loc_82E4FEE0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e5005c
	if (!cr6.eq) goto loc_82E5005C;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e4ff34
	if (cr6.eq) goto loc_82E4FF34;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// bl 0x82421970
	ctx.lr = 0x82E4FF14;
	sub_82421970(ctx, base);
	// bl 0x8241c448
	ctx.lr = 0x82E4FF18;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E4FF24;
	sub_82416B50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E4FF30;
	sub_82E47260(ctx, base);
	// b 0x82e5015c
	goto loc_82E5015C;
loc_82E4FF34:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5015c
	if (cr6.eq) goto loc_82E5015C;
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e4ffa4
	if (!cr6.eq) goto loc_82E4FFA4;
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r10,476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwimi r11,r10,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
	// lwz r4,480(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// lwz r10,472(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 472);
	// li r6,2
	ctx.r6.s64 = 2;
	// rlwinm r11,r11,0,21,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFE07FF;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwimi r5,r10,8,18,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x3F00) | (ctx.r5.u64 & 0xFFFFFFFFFFFFC0FF);
	// rlwimi r11,r4,11,15,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r4.u32, 11) & 0x1F800) | (ctx.r11.u64 & 0xFFFFFFFFFFFE07FF);
	// stw r5,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r5.u32);
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E4FFA0;
	sub_82427158(ctx, base);
	// b 0x82e4ffb4
	goto loc_82E4FFB4;
loc_82E4FFA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e4ffb4
	if (!cr6.eq) goto loc_82E4FFB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f790
	ctx.lr = 0x82E4FFB4;
	sub_82E4F790(ctx, base);
loc_82E4FFB4:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4ffd8
	if (cr6.eq) goto loc_82E4FFD8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4FFD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
loc_82E4FFD8:
	// lwz r3,380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e4fff8
	if (cr6.eq) goto loc_82E4FFF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E4FFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
loc_82E4FFF8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
loc_82E50004:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416b50
	ctx.lr = 0x82E50010;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E50018;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E50020;
	sub_82443858(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E5002C;
	sub_82E47260(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E5003C;
	sub_82E4C988(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f6c8
	ctx.lr = 0x82E50044;
	sub_82E4F6C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E50058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e5015c
	goto loc_82E5015C;
loc_82E5005C:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,82
	ctx.r10.u64 = ctx.r10.u64 | 82;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e500d0
	if (!cr6.eq) goto loc_82E500D0;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e5015c
	if (cr6.eq) goto loc_82E5015C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwimi r5,r10,8,18,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x3F00) | (ctx.r5.u64 & 0xFFFFFFFFFFFFC0FF);
	// lwz r10,360(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r5,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r5.u32);
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r3,r5,26,0,5
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r3.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwimi r3,r11,11,15,20
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r11.u32, 11) & 0x1F800) | (ctx.r3.u64 & 0xFFFFFFFFFFFE07FF);
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,368(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E500CC;
	sub_82427158(ctx, base);
	// b 0x82e5015c
	goto loc_82E5015C;
loc_82E500D0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e50110
	if (!cr6.eq) goto loc_82E50110;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// stb r11,501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 501, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4fc60
	ctx.lr = 0x82E500F4;
	sub_82E4FC60(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e5015c
	if (!cr0.eq) goto loc_82E5015C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f790
	ctx.lr = 0x82E5010C;
	sub_82E4F790(ctx, base);
	// b 0x82e5015c
	goto loc_82E5015C;
loc_82E50110:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,94
	ctx.r10.u64 = ctx.r10.u64 | 94;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e50134
	if (!cr6.eq) goto loc_82E50134;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E5012C;
	sub_82E47260(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e50154
	goto loc_82E50154;
loc_82E50134:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e5015c
	if (!cr6.eq) goto loc_82E5015C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E50150;
	sub_82E47260(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E50154:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47228
	ctx.lr = 0x82E5015C;
	sub_82E47228(ctx, base);
loc_82E5015C:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82E50178"))) PPC_WEAK_FUNC(sub_82E50178);
PPC_FUNC_IMPL(__imp__sub_82E50178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r4,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r4.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82e4fd20
	sub_82E4FD20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50190"))) PPC_WEAK_FUNC(sub_82E50190);
PPC_FUNC_IMPL(__imp__sub_82E50190) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50194"))) PPC_WEAK_FUNC(sub_82E50194);
PPC_FUNC_IMPL(__imp__sub_82E50194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50198"))) PPC_WEAK_FUNC(sub_82E50198);
PPC_FUNC_IMPL(__imp__sub_82E50198) {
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
	// lwz r31,16(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r4,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r4.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e501c8
	if (cr6.eq) goto loc_82E501C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4fd20
	ctx.lr = 0x82E501C0;
	sub_82E4FD20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 501, ctx.r11.u8);
loc_82E501C8:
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

__attribute__((alias("__imp__sub_82E501DC"))) PPC_WEAK_FUNC(sub_82E501DC);
PPC_FUNC_IMPL(__imp__sub_82E501DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E501E0"))) PPC_WEAK_FUNC(sub_82E501E0);
PPC_FUNC_IMPL(__imp__sub_82E501E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E501E8;
	__savegprlr_29(ctx, base);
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
	// beq cr6,0x82e502bc
	if (cr6.eq) goto loc_82E502BC;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm. r29,r11,7,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e50228
	if (cr0.eq) goto loc_82E50228;
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// srawi r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfic r11,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r11.s64 = 3 - ctx.r11.s64;
	// extsh r4,r11
	ctx.r4.s64 = ctx.r11.s16;
loc_82E50228:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50238
	if (cr6.eq) goto loc_82E50238;
	// bl 0x824546e0
	ctx.lr = 0x82E50238;
	sub_824546E0(ctx, base);
loc_82E50238:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4fc60
	ctx.lr = 0x82E50244;
	sub_82E4FC60(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bne cr6,0x82e50258
	if (!cr6.eq) goto loc_82E50258;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E50258:
	// bl 0x82e4f718
	ctx.lr = 0x82E5025C;
	sub_82E4F718(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r9,47
	ctx.r9.s64 = 47;
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwimi r10,r11,0,0,6
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFE000000) | (ctx.r10.u64 & 0xFFFFFFFF01FFFFFF);
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r10,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r10.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwimi r10,r5,0,24,17
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFC0FF) | (ctx.r10.u64 & 0x3F00);
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// stw r10,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r10.u32);
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r10,r11,0,6,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x3FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFC000000);
	// stw r10,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r10.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// rlwimi r11,r10,0,21,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFE07FF) | (ctx.r11.u64 & 0x1F800);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x82427158
	ctx.lr = 0x82E502BC;
	sub_82427158(ctx, base);
loc_82E502BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E502C4"))) PPC_WEAK_FUNC(sub_82E502C4);
PPC_FUNC_IMPL(__imp__sub_82E502C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E502C8"))) PPC_WEAK_FUNC(sub_82E502C8);
PPC_FUNC_IMPL(__imp__sub_82E502C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E502D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E502DC;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E502E4;
	sub_821B0058(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e502f8
	if (cr0.eq) goto loc_82E502F8;
	// bl 0x82e4f5b0
	ctx.lr = 0x82E502F4;
	sub_82E4F5B0(ctx, base);
	// b 0x82e502fc
	goto loc_82E502FC;
loc_82E502F8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E502FC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e5044c
	if (cr6.eq) goto loc_82E5044C;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E50314;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E50320;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E5032C;
	sub_8241CA98(ctx, base);
	// lwz r4,492(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 492);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241b2b0
	ctx.lr = 0x82E50338;
	sub_8241B2B0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lis r5,35
	ctx.r5.s64 = 2293760;
	// li r7,3
	ctx.r7.s64 = 3;
	// addi r6,r11,-5356
	ctx.r6.s64 = ctx.r11.s64 + -5356;
	// ori r5,r5,21
	ctx.r5.u64 = ctx.r5.u64 | 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E50358;
	sub_82E47378(ctx, base);
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e5038c
	if (cr6.eq) goto loc_82E5038C;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47648
	ctx.lr = 0x82E5037C;
	sub_82E47648(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4c988
	ctx.lr = 0x82E5038C;
	sub_82E4C988(ctx, base);
loc_82E5038C:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82E50390:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E5039C;
	sub_8244CDF8(ctx, base);
	// addi r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 + 96;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x82e50420
	if (cr0.eq) goto loc_82E50420;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82e5041c
	if (cr6.lt) goto loc_82E5041C;
	// beq cr6,0x82e503dc
	if (cr6.eq) goto loc_82E503DC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e503d4
	if (cr6.lt) goto loc_82E503D4;
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r29.u32);
	// b 0x82e50420
	goto loc_82E50420;
loc_82E503D4:
	// stw r29,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r29.u32);
	// b 0x82e50420
	goto loc_82E50420;
loc_82E503DC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x82445948
	ctx.lr = 0x82E503E8;
	sub_82445948(ctx, base);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E50404;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,400(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241cec8
	ctx.lr = 0x82E50418;
	sub_8241CEC8(ctx, base);
	// b 0x82e50420
	goto loc_82E50420;
loc_82E5041C:
	// stw r29,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r29.u32);
loc_82E50420:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82e50390
	if (cr6.lt) goto loc_82E50390;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,376(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// bl 0x82e501e0
	ctx.lr = 0x82E50438;
	sub_82E501E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e4f790
	ctx.lr = 0x82E50440;
	sub_82E4F790(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47260
	ctx.lr = 0x82E5044C;
	sub_82E47260(ctx, base);
loc_82E5044C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50458"))) PPC_WEAK_FUNC(sub_82E50458);
PPC_FUNC_IMPL(__imp__sub_82E50458) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E50460;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82e70d88
	ctx.lr = 0x82E50478;
	sub_82E70D88(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,31056
	ctx.r11.s64 = ctx.r11.s64 + 31056;
	// addi r10,r10,31032
	ctx.r10.s64 = ctx.r10.s64 + 31032;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stb r31,792(r30)
	PPC_STORE_U8(ctx.r30.u32 + 792, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// bl 0x82416c18
	ctx.lr = 0x82E504A8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82E504B8;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,81
	ctx.r4.u64 = ctx.r4.u64 | 81;
	// bl 0x82416c18
	ctx.lr = 0x82E504C8;
	sub_82416C18(ctx, base);
	// li r10,72
	ctx.r10.s64 = 72;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 320, ctx.r29.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 332, ctx.r10.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r10,328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 328, ctx.r10.u32);
	// stw r11,340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 340, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r31,336(r30)
	PPC_STORE_U8(ctx.r30.u32 + 336, ctx.r31.u8);
	// stb r9,337(r30)
	PPC_STORE_U8(ctx.r30.u32 + 337, ctx.r9.u8);
	// stb r8,338(r30)
	PPC_STORE_U8(ctx.r30.u32 + 338, ctx.r8.u8);
	// stw r28,344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 344, ctx.r28.u32);
	// stb r31,348(r30)
	PPC_STORE_U8(ctx.r30.u32 + 348, ctx.r31.u8);
	// stw r31,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r31.u32);
	// stb r11,349(r30)
	PPC_STORE_U8(ctx.r30.u32 + 349, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50510"))) PPC_WEAK_FUNC(sub_82E50510);
PPC_FUNC_IMPL(__imp__sub_82E50510) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,31056
	ctx.r11.s64 = ctx.r11.s64 + 31056;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82e70e80
	ctx.lr = 0x82E5053C;
	sub_82E70E80(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5054c
	if (cr0.eq) goto loc_82E5054C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E5054C;
	sub_821B0060(ctx, base);
loc_82E5054C:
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

__attribute__((alias("__imp__sub_82E50568"))) PPC_WEAK_FUNC(sub_82E50568);
PPC_FUNC_IMPL(__imp__sub_82E50568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// addi r11,r3,352
	ctx.r11.s64 = ctx.r3.s64 + 352;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
loc_82E50578:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e50598
	if (!cr0.eq) goto loc_82E50598;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e50578
	if (!cr6.eq) goto loc_82E50578;
loc_82E50598:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E505A8"))) PPC_WEAK_FUNC(sub_82E505A8);
PPC_FUNC_IMPL(__imp__sub_82E505A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r11,r11,-26632
	ctx.r11.s64 = ctx.r11.s64 + -26632;
	// bge cr6,0x82e505c8
	if (!cr6.lt) goto loc_82E505C8;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_82E505C8:
	// lwz r3,288(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E505D0"))) PPC_WEAK_FUNC(sub_82E505D0);
PPC_FUNC_IMPL(__imp__sub_82E505D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E505D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,72
	cr6.compare<uint32_t>(ctx.r4.u32, 72, xer);
	// bge cr6,0x82e50684
	if (!cr6.lt) goto loc_82E50684;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r11,-3816
	ctx.r29.s64 = ctx.r11.s64 + -3816;
loc_82E505F8:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(ctx.r31.u32, 7, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// cmplwi cr6,r31,9
	cr6.compare<uint32_t>(ctx.r31.u32, 9, xer);
	// beq cr6,0x82e50654
	if (cr6.eq) goto loc_82E50654;
	// mulli r11,r28,121
	ctx.r11.s64 = ctx.r28.s64 * 121;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r30,352
	ctx.r3.s64 = ctx.r30.s64 + 352;
	// lwzx r5,r11,r29
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8227b618
	ctx.lr = 0x82E50654;
	sub_8227B618(ctx, base);
loc_82E50654:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,79
	cr6.compare<uint32_t>(ctx.r31.u32, 79, xer);
	// ble cr6,0x82e505f8
	if (!cr6.gt) goto loc_82E505F8;
	// addi r31,r30,352
	ctx.r31.s64 = ctx.r30.s64 + 352;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,114
	ctx.r4.s64 = 114;
	// bl 0x8227b618
	ctx.lr = 0x82E50674;
	sub_8227B618(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,416(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 416);
	// bl 0x824270f8
	ctx.lr = 0x82E50684;
	sub_824270F8(ctx, base);
loc_82E50684:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5068C"))) PPC_WEAK_FUNC(sub_82E5068C);
PPC_FUNC_IMPL(__imp__sub_82E5068C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50690"))) PPC_WEAK_FUNC(sub_82E50690);
PPC_FUNC_IMPL(__imp__sub_82E50690) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82e50704
	if (cr0.eq) goto loc_82E50704;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x82E506BC;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82427d68
	ctx.lr = 0x82E506CC;
	sub_82427D68(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,14
	ctx.r5.s64 = 14;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lfs f1,-8040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8040);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82427b88
	ctx.lr = 0x82E506E0;
	sub_82427B88(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82428dc0
	ctx.lr = 0x82E506F4;
	sub_82428DC0(ctx, base);
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e50708
	goto loc_82E50708;
loc_82E50704:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E50708:
	// bl 0x82427ef0
	ctx.lr = 0x82E5070C;
	sub_82427EF0(ctx, base);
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

__attribute__((alias("__imp__sub_82E50720"))) PPC_WEAK_FUNC(sub_82E50720);
PPC_FUNC_IMPL(__imp__sub_82E50720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r4,r11,352
	ctx.r4.s64 = ctx.r11.s64 + 352;
	// li r5,64
	ctx.r5.s64 = 64;
	// stb r10,792(r11)
	PPC_STORE_U8(ctx.r11.u32 + 792, ctx.r10.u8);
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50744"))) PPC_WEAK_FUNC(sub_82E50744);
PPC_FUNC_IMPL(__imp__sub_82E50744) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50748"))) PPC_WEAK_FUNC(sub_82E50748);
PPC_FUNC_IMPL(__imp__sub_82E50748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r4,320(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r3,r3,352
	ctx.r3.s64 = ctx.r3.s64 + 352;
	// stb r10,792(r11)
	PPC_STORE_U8(ctx.r11.u32 + 792, ctx.r10.u8);
	// li r5,64
	ctx.r5.s64 = 64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5076C"))) PPC_WEAK_FUNC(sub_82E5076C);
PPC_FUNC_IMPL(__imp__sub_82E5076C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50770"))) PPC_WEAK_FUNC(sub_82E50770);
PPC_FUNC_IMPL(__imp__sub_82E50770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50798"))) PPC_WEAK_FUNC(sub_82E50798);
PPC_FUNC_IMPL(__imp__sub_82E50798) {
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
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82e507e4
	if (cr0.eq) goto loc_82E507E4;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82427ad0
	ctx.lr = 0x82E507C4;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// bl 0x82427d68
	ctx.lr = 0x82E507D4;
	sub_82427D68(ctx, base);
	// lwz r3,416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82e507e8
	goto loc_82E507E8;
loc_82E507E4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E507E8:
	// bl 0x82427ef0
	ctx.lr = 0x82E507EC;
	sub_82427EF0(ctx, base);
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

__attribute__((alias("__imp__sub_82E50800"))) PPC_WEAK_FUNC(sub_82E50800);
PPC_FUNC_IMPL(__imp__sub_82E50800) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,356(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r10,r9,0,12,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFFF00000);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50818"))) PPC_WEAK_FUNC(sub_82E50818);
PPC_FUNC_IMPL(__imp__sub_82E50818) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,356(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwimi r11,r10,0,12,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFFFF00000);
	// stw r11,356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 356, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50830"))) PPC_WEAK_FUNC(sub_82E50830);
PPC_FUNC_IMPL(__imp__sub_82E50830) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82e50878
	if (!cr6.lt) goto loc_82E50878;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,792(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r31,r11,30888
	ctx.r31.s64 = ctx.r11.s64 + 30888;
	// addi r4,r8,31244
	ctx.r4.s64 = ctx.r8.s64 + 31244;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r5,r10,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x82a10960
	ctx.lr = 0x82E50870;
	sub_82A10960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82e50880
	goto loc_82E50880;
loc_82E50878:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r3,-26340(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26340);
loc_82E50880:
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

__attribute__((alias("__imp__sub_82E50894"))) PPC_WEAK_FUNC(sub_82E50894);
PPC_FUNC_IMPL(__imp__sub_82E50894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50898"))) PPC_WEAK_FUNC(sub_82E50898);
PPC_FUNC_IMPL(__imp__sub_82E50898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r9,808(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 808);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 812);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r9,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82e508d4
	if (!cr0.gt) goto loc_82E508D4;
	// lwz r8,808(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 808);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E508B8:
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r4,r7
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r7.u32, xer);
	// beq cr6,0x82e508dc
	if (cr6.eq) goto loc_82E508DC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82e508b8
	if (cr6.gt) goto loc_82E508B8;
loc_82E508D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82E508DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E508E4"))) PPC_WEAK_FUNC(sub_82E508E4);
PPC_FUNC_IMPL(__imp__sub_82E508E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E508E8"))) PPC_WEAK_FUNC(sub_82E508E8);
PPC_FUNC_IMPL(__imp__sub_82E508E8) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,792(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,356(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r3,352
	ctx.r4.s64 = ctx.r3.s64 + 352;
	// lwz r3,416(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwimi r8,r10,20,0,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 20) & 0xFFF00000) | (ctx.r8.u64 & 0xFFFFFFFF000FFFFF);
	// stw r8,356(r11)
	PPC_STORE_U32(ctx.r11.u32 + 356, ctx.r8.u32);
	// b 0x824270f8
	sub_824270F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50914"))) PPC_WEAK_FUNC(sub_82E50914);
PPC_FUNC_IMPL(__imp__sub_82E50914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50918"))) PPC_WEAK_FUNC(sub_82E50918);
PPC_FUNC_IMPL(__imp__sub_82E50918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,792(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// lwz r11,796(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// lbz r10,337(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 337);
	// lbz r7,338(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 338);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r8,320(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// mullw r9,r7,r10
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82e5094c
	if (cr6.gt) goto loc_82E5094C;
	// stw r9,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r9.u32);
	// b 0x82e50964
	goto loc_82E50964;
loc_82E5094C:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twllei r10,0
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r11.u32);
loc_82E50964:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,792(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 792);
	// stw r10,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r10.u32);
	// b 0x82e50994
	goto loc_82E50994;
loc_82E50974:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r9,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFFF;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82e5098c
	if (!cr6.eq) goto loc_82E5098C;
	// stw r10,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, ctx.r10.u32);
loc_82E5098C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82E50994:
	// lwz r9,796(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e50974
	if (!cr6.eq) goto loc_82E50974;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E509A4"))) PPC_WEAK_FUNC(sub_82E509A4);
PPC_FUNC_IMPL(__imp__sub_82E509A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E509A8"))) PPC_WEAK_FUNC(sub_82E509A8);
PPC_FUNC_IMPL(__imp__sub_82E509A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82E509B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82e70d88
	ctx.lr = 0x82E509C8;
	sub_82E70D88(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,31272
	ctx.r11.s64 = ctx.r11.s64 + 31272;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r11,r10,31260
	ctx.r11.s64 = ctx.r10.s64 + 31260;
	// stw r31,792(r30)
	PPC_STORE_U32(ctx.r30.u32 + 792, ctx.r31.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r31,796(r30)
	PPC_STORE_U32(ctx.r30.u32 + 796, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,800(r30)
	PPC_STORE_U32(ctx.r30.u32 + 800, ctx.r31.u32);
	// ori r4,r4,129
	ctx.r4.u64 = ctx.r4.u64 | 129;
	// stw r31,808(r30)
	PPC_STORE_U32(ctx.r30.u32 + 808, ctx.r31.u32);
	// stw r31,812(r30)
	PPC_STORE_U32(ctx.r30.u32 + 812, ctx.r31.u32);
	// stw r31,816(r30)
	PPC_STORE_U32(ctx.r30.u32 + 816, ctx.r31.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82E50A0C;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,128
	ctx.r4.u64 = ctx.r4.u64 | 128;
	// bl 0x82416c18
	ctx.lr = 0x82E50A1C;
	sub_82416C18(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r29,320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 320, ctx.r29.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 340, ctx.r11.u32);
	// stb r31,336(r30)
	PPC_STORE_U8(ctx.r30.u32 + 336, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,337(r30)
	PPC_STORE_U8(ctx.r30.u32 + 337, ctx.r10.u8);
	// stb r9,338(r30)
	PPC_STORE_U8(ctx.r30.u32 + 338, ctx.r9.u8);
	// stw r28,344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 344, ctx.r28.u32);
	// stb r11,348(r30)
	PPC_STORE_U8(ctx.r30.u32 + 348, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50A50"))) PPC_WEAK_FUNC(sub_82E50A50);
PPC_FUNC_IMPL(__imp__sub_82E50A50) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,31272
	ctx.r11.s64 = ctx.r11.s64 + 31272;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,808(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 808);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50a84
	if (cr6.eq) goto loc_82E50A84;
	// bl 0x821b0060
	ctx.lr = 0x82E50A84;
	sub_821B0060(ctx, base);
loc_82E50A84:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r30.u32);
	// stw r30,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r30.u32);
	// stw r30,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r30.u32);
	// lwz r3,792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 792);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50aa4
	if (cr6.eq) goto loc_82E50AA4;
	// bl 0x821b0060
	ctx.lr = 0x82E50AA4;
	sub_821B0060(ctx, base);
loc_82E50AA4:
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// bl 0x82e70e80
	ctx.lr = 0x82E50AB8;
	sub_82E70E80(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50AD0"))) PPC_WEAK_FUNC(sub_82E50AD0);
PPC_FUNC_IMPL(__imp__sub_82E50AD0) {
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
	// bl 0x82e50a50
	ctx.lr = 0x82E50AF0;
	sub_82E50A50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e50b00
	if (cr0.eq) goto loc_82E50B00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E50B00;
	sub_821B0060(ctx, base);
loc_82E50B00:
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

__attribute__((alias("__imp__sub_82E50B1C"))) PPC_WEAK_FUNC(sub_82E50B1C);
PPC_FUNC_IMPL(__imp__sub_82E50B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B20"))) PPC_WEAK_FUNC(sub_82E50B20);
PPC_FUNC_IMPL(__imp__sub_82E50B20) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r3,792
	ctx.r3.s64 = ctx.r3.s64 + 792;
	// bl 0x8228d1c0
	ctx.lr = 0x82E50B3C;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50B4C"))) PPC_WEAK_FUNC(sub_82E50B4C);
PPC_FUNC_IMPL(__imp__sub_82E50B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B50"))) PPC_WEAK_FUNC(sub_82E50B50);
PPC_FUNC_IMPL(__imp__sub_82E50B50) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r3,808
	ctx.r3.s64 = ctx.r3.s64 + 808;
	// bl 0x8228d1c0
	ctx.lr = 0x82E50B6C;
	sub_8228D1C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50B7C"))) PPC_WEAK_FUNC(sub_82E50B7C);
PPC_FUNC_IMPL(__imp__sub_82E50B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50B80"))) PPC_WEAK_FUNC(sub_82E50B80);
PPC_FUNC_IMPL(__imp__sub_82E50B80) {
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
	// bl 0x8241ddc0
	ctx.lr = 0x82E50B98;
	sub_8241DDC0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,31944
	ctx.r11.s64 = ctx.r11.s64 + 31944;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82E50BCC"))) PPC_WEAK_FUNC(sub_82E50BCC);
PPC_FUNC_IMPL(__imp__sub_82E50BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50BD0"))) PPC_WEAK_FUNC(sub_82E50BD0);
PPC_FUNC_IMPL(__imp__sub_82E50BD0) {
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
	// li r3,968
	ctx.r3.s64 = 968;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E50BF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e50c0c
	if (cr0.eq) goto loc_82E50C0C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e73f48
	ctx.lr = 0x82E50C08;
	sub_82E73F48(ctx, base);
	// b 0x82e50c10
	goto loc_82E50C10;
loc_82E50C0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E50C10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50C28"))) PPC_WEAK_FUNC(sub_82E50C28);
PPC_FUNC_IMPL(__imp__sub_82E50C28) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e46f80
	ctx.lr = 0x82E50C50;
	sub_82E46F80(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// sth r30,408(r31)
	PPC_STORE_U16(ctx.r31.u32 + 408, ctx.r30.u16);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r7,r10,32088
	ctx.r7.s64 = ctx.r10.s64 + 32088;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r8,32068
	ctx.r8.s64 = ctx.r8.s64 + 32068;
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r9,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r9.u32);
	// addi r10,r31,376
	ctx.r10.s64 = ctx.r31.s64 + 376;
	// stb r9,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r9.u8);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// sth r6,410(r31)
	PPC_STORE_U16(ctx.r31.u32 + 410, ctx.r6.u16);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82E50C90:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82e50c90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E50C90;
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

__attribute__((alias("__imp__sub_82E50CB4"))) PPC_WEAK_FUNC(sub_82E50CB4);
PPC_FUNC_IMPL(__imp__sub_82E50CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50CB8"))) PPC_WEAK_FUNC(sub_82E50CB8);
PPC_FUNC_IMPL(__imp__sub_82E50CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E50CC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E50CCC;
	sub_8227C808(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E50CD4;
	sub_82284FB8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwz r29,-20664(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// bne cr6,0x82e50cec
	if (!cr6.eq) goto loc_82E50CEC;
loc_82E50CE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e50d64
	goto loc_82E50D64;
loc_82E50CEC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e50ce4
	if (cr6.eq) goto loc_82E50CE4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e50ce4
	if (cr6.eq) goto loc_82E50CE4;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x822859b0
	ctx.lr = 0x82E50D0C;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50d60
	if (!cr0.eq) goto loc_82E50D60;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227ccf0
	ctx.lr = 0x82E50D20;
	sub_8227CCF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fd48
	ctx.lr = 0x82E50D30;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x82286690
	ctx.lr = 0x82E50D3C;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e50d4c
	if (!cr6.eq) goto loc_82E50D4C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E50D4C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e50d60
	if (cr0.eq) goto loc_82E50D60;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82e50d64
	if (!cr0.eq) goto loc_82E50D64;
loc_82E50D60:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E50D64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E50D6C"))) PPC_WEAK_FUNC(sub_82E50D6C);
PPC_FUNC_IMPL(__imp__sub_82E50D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50D70"))) PPC_WEAK_FUNC(sub_82E50D70);
PPC_FUNC_IMPL(__imp__sub_82E50D70) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e50f00
	if (cr0.eq) goto loc_82E50F00;
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
	// lhz r4,408(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DAC;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DC4;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,2
	ctx.r5.s64 = 2;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DDC;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,3
	ctx.r5.s64 = 3;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50DF4;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E0C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,5
	ctx.r5.s64 = 5;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E24;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,6
	ctx.r5.s64 = 6;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E3C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,7
	ctx.r5.s64 = 7;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E54;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E6C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,9
	ctx.r5.s64 = 9;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E84;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,10
	ctx.r5.s64 = 10;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50E9C;
	sub_8227FE98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50EB4;
	sub_82280198(ctx, base);
	// lbz r11,204(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 204);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50ED0;
	sub_82280198(ctx, base);
	// lbz r11,308(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e50ef8
	if (!cr0.eq) goto loc_82E50EF8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82280198
	ctx.lr = 0x82E50EEC;
	sub_82280198(ctx, base);
	// lbz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e50f00
	if (cr0.eq) goto loc_82E50F00;
loc_82E50EF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e50f04
	goto loc_82E50F04;
loc_82E50F00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E50F04:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E50F1C"))) PPC_WEAK_FUNC(sub_82E50F1C);
PPC_FUNC_IMPL(__imp__sub_82E50F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E50F20"))) PPC_WEAK_FUNC(sub_82E50F20);
PPC_FUNC_IMPL(__imp__sub_82E50F20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E50F28;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lhz r4,408(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227fe98
	ctx.lr = 0x82E50F4C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F5C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F6C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,7
	ctx.r5.s64 = 7;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F7C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F8C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50F9C;
	sub_8227FE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50FAC;
	sub_8227FE98(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x8227fe98
	ctx.lr = 0x82E50FBC;
	sub_8227FE98(ctx, base);
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82e511e0
	if (cr6.gt) goto loc_82E511E0;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// addi r12,r12,31928
	ctx.r12.s64 = ctx.r12.s64 + 31928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,4084
	ctx.r12.s64 = ctx.r12.s64 + 4084;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E50FF4;
	case 1:
		goto loc_82E510A8;
	case 2:
		goto loc_82E510E4;
	case 3:
		goto loc_82E51104;
	case 4:
		goto loc_82E51124;
	case 5:
		goto loc_82E51144;
	case 6:
		goto loc_82E51154;
	case 7:
		goto loc_82E51164;
	case 8:
		goto loc_82E511E0;
	case 9:
		goto loc_82E51174;
	case 10:
		goto loc_82E51174;
	default:
		return;
	}
loc_82E50FF4:
	// bl 0x8227a240
	ctx.lr = 0x82E50FF8;
	sub_8227A240(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,23
	ctx.r11.s64 = 23;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// ble cr6,0x82e5100c
	if (!cr6.gt) goto loc_82E5100C;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82E5100C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82274ff8
	ctx.lr = 0x82E51018;
	sub_82274FF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82274688
	ctx.lr = 0x82E51024;
	sub_82274688(ctx, base);
	// bl 0x82274ff8
	ctx.lr = 0x82E51028;
	sub_82274FF8(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82274688
	ctx.lr = 0x82E51034;
	sub_82274688(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82E51038;
	sub_82278508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82297598
	ctx.lr = 0x82E51044;
	sub_82297598(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82297640
	ctx.lr = 0x82E5104C;
	sub_82297640(ctx, base);
	// addis r3,r30,6
	ctx.r3.s64 = ctx.r30.s64 + 393216;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r3,9464
	ctx.r3.s64 = ctx.r3.s64 + 9464;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82E51060;
	sub_82A12C20(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x826fcc78
	ctx.lr = 0x82E5107C;
	sub_826FCC78(ctx, base);
loc_82E5107C:
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
loc_82E51080:
	// stw r4,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r4.u32);
	// beq 0x82e51090
	if (cr0.eq) goto loc_82E51090;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E51090;
	sub_821B1B88(ctx, base);
loc_82E51090:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E51098;
	sub_82445B80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E510A0;
	sub_82443858(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e511e4
	goto loc_82E511E4;
loc_82E510A8:
	// li r3,464
	ctx.r3.s64 = 464;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E510B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// li r7,47
	ctx.r7.s64 = 47;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e3ace8
	ctx.lr = 0x82E510D0;
	sub_82E3ACE8(ctx, base);
loc_82E510D0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e510dc
	goto loc_82E510DC;
loc_82E510D8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E510DC:
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// b 0x82e51080
	goto loc_82E51080;
loc_82E510E4:
	// li r3,4952
	ctx.r3.s64 = 4952;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E510F0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e71950
	ctx.lr = 0x82E51100;
	sub_82E71950(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51104:
	// li r3,372
	ctx.r3.s64 = 372;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E51110;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e724f0
	ctx.lr = 0x82E51120;
	sub_82E724F0(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51124:
	// li r3,1012
	ctx.r3.s64 = 1012;
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x821b0058
	ctx.lr = 0x82E51130;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e510d8
	if (cr0.eq) goto loc_82E510D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e730e0
	ctx.lr = 0x82E51140;
	sub_82E730E0(ctx, base);
	// b 0x82e510d0
	goto loc_82E510D0;
loc_82E51144:
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e50bd0
	ctx.lr = 0x82E51150;
	sub_82E50BD0(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51154:
	// li r4,16
	ctx.r4.s64 = 16;
	// lhz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e75918
	ctx.lr = 0x82E51160;
	sub_82E75918(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51164:
	// lhz r4,410(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 410);
	// lhz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e75490
	ctx.lr = 0x82E51170;
	sub_82E75490(ctx, base);
	// b 0x82e5107c
	goto loc_82E5107C;
loc_82E51174:
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82274ff8
	ctx.lr = 0x82E5117C;
	sub_82274FF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82275830
	ctx.lr = 0x82E51184;
	sub_82275830(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-20664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fc40
	ctx.lr = 0x82E51198;
	sub_8227FC40(ctx, base);
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fc40
	ctx.lr = 0x82E511AC;
	sub_8227FC40(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r5,5
	ctx.r5.s64 = 5;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lwz r11,32512(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bne cr6,0x82e511d4
	if (!cr6.eq) goto loc_82E511D4;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E511D4:
	// bl 0x8227ff38
	ctx.lr = 0x82E511D8;
	sub_8227FF38(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82e511e4
	goto loc_82E511E4;
loc_82E511E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E511E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E511EC"))) PPC_WEAK_FUNC(sub_82E511EC);
PPC_FUNC_IMPL(__imp__sub_82E511EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E511F0"))) PPC_WEAK_FUNC(sub_82E511F0);
PPC_FUNC_IMPL(__imp__sub_82E511F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E511F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r29,32512(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r27,-20664(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20664);
	// bl 0x82274ff8
	ctx.lr = 0x82E51218;
	sub_82274FF8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51414
	if (cr6.eq) goto loc_82E51414;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e512ac
	if (!cr6.eq) goto loc_82E512AC;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51294
	if (cr6.eq) goto loc_82E51294;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5125C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82E5126C;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e51294
	if (!cr0.eq) goto loc_82E51294;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822750b0
	ctx.lr = 0x82E51280;
	sub_822750B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// lhz r5,408(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// bl 0x82280468
	ctx.lr = 0x82E51294;
	sub_82280468(ctx, base);
loc_82E51294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82E5129C;
	sub_824166A8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E512A8;
	sub_82443838(ctx, base);
	// b 0x82e5137c
	goto loc_82E5137C;
loc_82E512AC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e513b0
	if (!cr6.eq) goto loc_82E513B0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51374
	if (cr6.eq) goto loc_82E51374;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E512D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// bl 0x8241cc38
	ctx.lr = 0x82E512E0;
	sub_8241CC38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e51374
	if (cr0.eq) goto loc_82E51374;
	// addi r3,r27,8
	ctx.r3.s64 = ctx.r27.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x822804e8
	ctx.lr = 0x82E512F4;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82E51304;
	sub_82A12C20(ctx, base);
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822804e8
	ctx.lr = 0x82E51314;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82E51324;
	sub_82A12C20(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822939b0
	ctx.lr = 0x82E5132C;
	sub_822939B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e5133c
	if (cr0.eq) goto loc_82E5133C;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82e51364
	goto loc_82E51364;
loc_82E5133C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293978
	ctx.lr = 0x82E51344;
	sub_82293978(ctx, base);
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82293978
	ctx.lr = 0x82E51350;
	sub_82293978(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r6,1
	ctx.r6.s64 = 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82e51364
	if (!cr6.eq) goto loc_82E51364;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E51364:
	// li r5,8
	ctx.r5.s64 = 8;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ff38
	ctx.lr = 0x82E51374;
	sub_8227FF38(ctx, base);
loc_82E51374:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824166a8
	ctx.lr = 0x82E5137C;
	sub_824166A8(ctx, base);
loc_82E5137C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E51388;
	sub_82416B50(ctx, base);
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x82445b80
	ctx.lr = 0x82E51390;
	sub_82445B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443858
	ctx.lr = 0x82E51398;
	sub_82443858(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E513AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e51414
	goto loc_82E51414;
loc_82E513B0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,86
	ctx.r10.u64 = ctx.r10.u64 | 86;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e513d0
	if (cr6.eq) goto loc_82E513D0;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,88
	ctx.r10.u64 = ctx.r10.u64 | 88;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e513e0
	if (!cr6.eq) goto loc_82E513E0;
loc_82E513D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e47840
	ctx.lr = 0x82E513DC;
	sub_82E47840(ctx, base);
	// b 0x82e51414
	goto loc_82E51414;
loc_82E513E0:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,89
	ctx.r10.u64 = ctx.r10.u64 | 89;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e513f8
	if (!cr6.eq) goto loc_82E513F8;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82e5140c
	goto loc_82E5140C;
loc_82E513F8:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,90
	ctx.r10.u64 = ctx.r10.u64 | 90;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e51414
	if (!cr6.eq) goto loc_82E51414;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E5140C:
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E51414;
	sub_82443838(ctx, base);
loc_82E51414:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51420"))) PPC_WEAK_FUNC(sub_82E51420);
PPC_FUNC_IMPL(__imp__sub_82E51420) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51454
	if (cr0.eq) goto loc_82E51454;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// ble cr6,0x82e51460
	if (!cr6.gt) goto loc_82E51460;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82e51460
	if (cr6.gt) goto loc_82E51460;
loc_82E51454:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82443838
	ctx.lr = 0x82E51460;
	sub_82443838(ctx, base);
loc_82E51460:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E5146C;
	sub_82416B50(ctx, base);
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

__attribute__((alias("__imp__sub_82E51480"))) PPC_WEAK_FUNC(sub_82E51480);
PPC_FUNC_IMPL(__imp__sub_82E51480) {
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
	// lwz r11,372(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e514a8
	if (!cr0.eq) goto loc_82E514A8;
	// bl 0x824164b8
	ctx.lr = 0x82E514A8;
	sub_824164B8(ctx, base);
loc_82E514A8:
	// lwz r11,372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r10,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82E514C8"))) PPC_WEAK_FUNC(sub_82E514C8);
PPC_FUNC_IMPL(__imp__sub_82E514C8) {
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
	// stwu r1,-4080(r1)
	ea = -4080 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 412);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e51528
	if (!cr0.eq) goto loc_82E51528;
	// bl 0x82e50d70
	ctx.lr = 0x82E514EC;
	sub_82E50D70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51528
	if (cr0.eq) goto loc_82E51528;
	// bl 0x82278508
	ctx.lr = 0x82E514F8;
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
	ctx.lr = 0x82E5150C;
	sub_82A12C20(ctx, base);
	// lhz r11,3016(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 3016);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,3016(r1)
	PPC_STORE_U16(ctx.r1.u32 + 3016, ctx.r11.u16);
	// bl 0x82278508
	ctx.lr = 0x82E5151C;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82277438
	ctx.lr = 0x82E51528;
	sub_82277438(ctx, base);
loc_82E51528:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E51538;
	sub_82416AC0(ctx, base);
	// addi r1,r1,4080
	ctx.r1.s64 = ctx.r1.s64 + 4080;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E5154C"))) PPC_WEAK_FUNC(sub_82E5154C);
PPC_FUNC_IMPL(__imp__sub_82E5154C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E51550"))) PPC_WEAK_FUNC(sub_82E51550);
PPC_FUNC_IMPL(__imp__sub_82E51550) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E5156C;
	sub_8227C808(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e515a8
	if (cr0.eq) goto loc_82E515A8;
	// bl 0x8227c808
	ctx.lr = 0x82E51578;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E51580;
	sub_8227CD78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51588;
	sub_8227C808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82E51590;
	sub_8227CB98(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82e515a8
	if (!cr6.eq) goto loc_82E515A8;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,52
	cr6.compare<uint32_t>(ctx.r11.u32, 52, xer);
	// beq cr6,0x82e515ac
	if (cr6.eq) goto loc_82E515AC;
loc_82E515A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E515AC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E515C4"))) PPC_WEAK_FUNC(sub_82E515C4);
PPC_FUNC_IMPL(__imp__sub_82E515C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E515C8"))) PPC_WEAK_FUNC(sub_82E515C8);
PPC_FUNC_IMPL(__imp__sub_82E515C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82E515D0;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// ori r19,r10,65535
	ctx.r19.u64 = ctx.r10.u64 | 65535;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r31,32512(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r21,r19
	ctx.r21.u64 = ctx.r19.u64;
	// bl 0x82284fb8
	ctx.lr = 0x82E515F8;
	sub_82284FB8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e51550
	ctx.lr = 0x82E51608;
	sub_82E51550(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e517a0
	if (cr6.eq) goto loc_82E517A0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82e517a0
	if (cr6.eq) goto loc_82E517A0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e517a0
	if (cr0.eq) goto loc_82E517A0;
	// bl 0x8227c808
	ctx.lr = 0x82E51624;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ca60
	ctx.lr = 0x82E5162C;
	sub_8227CA60(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82E51634:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e51634
	if (!cr6.eq) goto loc_82E51634;
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r24,r11,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E51664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82e517a0
	if (cr0.eq) goto loc_82E517A0;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r25,r11,32256
	ctx.r25.s64 = ctx.r11.s64 + 32256;
loc_82E51678:
	// lhz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// cmplwi cr6,r28,65535
	cr6.compare<uint32_t>(ctx.r28.u32, 65535, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82e51550
	ctx.lr = 0x82E51690;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51778
	if (cr0.eq) goto loc_82E51778;
	// bl 0x8227c808
	ctx.lr = 0x82E5169C;
	sub_8227C808(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227ca60
	ctx.lr = 0x82E516A4;
	sub_8227CA60(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82E516AC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e516ac
	if (!cr6.eq) goto loc_82E516AC;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r8,r11,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e51778
	if (cr0.eq) goto loc_82E51778;
loc_82E516D0:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
loc_82E516D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq 0x82e516fc
	if (cr0.eq) goto loc_82E516FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e516d8
	if (cr6.eq) goto loc_82E516D8;
loc_82E516FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e51714
	if (cr0.eq) goto loc_82E51714;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// blt cr6,0x82e516d0
	if (cr6.lt) goto loc_82E516D0;
	// b 0x82e51778
	goto loc_82E51778;
loc_82E51714:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e51778
	if (cr6.eq) goto loc_82E51778;
loc_82E51728:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r31,r26
	ctx.r3.u64 = ctx.r31.u64 + ctx.r26.u64;
	// bl 0x82a10d60
	ctx.lr = 0x82E51738;
	sub_82A10D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e51750
	if (cr0.eq) goto loc_82E51750;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r24.u32, xer);
	// blt cr6,0x82e51728
	if (cr6.lt) goto loc_82E51728;
	// b 0x82e51778
	goto loc_82E51778;
loc_82E51750:
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r21,r28
	ctx.r21.u64 = ctx.r28.u64;
	// addi r10,r27,4
	ctx.r10.s64 = ctx.r27.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E51760:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51770
	if (cr6.eq) goto loc_82E51770;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
loc_82E51770:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e51760
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51760;
loc_82E51778:
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e51794
	if (!cr6.eq) goto loc_82E51794;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r27,r27,164
	ctx.r27.s64 = ctx.r27.s64 + 164;
	// cmplwi cr6,r23,480
	cr6.compare<uint32_t>(ctx.r23.u32, 480, xer);
	// blt cr6,0x82e51678
	if (cr6.lt) goto loc_82E51678;
loc_82E51794:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bne cr6,0x82e517a4
	if (!cr6.eq) goto loc_82E517A4;
loc_82E517A0:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
loc_82E517A4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E517AC"))) PPC_WEAK_FUNC(sub_82E517AC);
PPC_FUNC_IMPL(__imp__sub_82E517AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E517B0"))) PPC_WEAK_FUNC(sub_82E517B0);
PPC_FUNC_IMPL(__imp__sub_82E517B0) {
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
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82e51840
	if (!cr6.eq) goto loc_82E51840;
	// bl 0x8241cc38
	ctx.lr = 0x82E517D4;
	sub_8241CC38(ctx, base);
	// cmplwi cr6,r3,7
	cr6.compare<uint32_t>(ctx.r3.u32, 7, xer);
	// bgt cr6,0x82e51840
	if (cr6.gt) goto loc_82E51840;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82e51808
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51808;
	// bdzf 4*cr6+eq,0x82e51810
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51810;
	// bdzf 4*cr6+eq,0x82e51818
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51818;
	// bdzf 4*cr6+eq,0x82e51820
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51820;
	// bdzf 4*cr6+eq,0x82e51828
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51828;
	// bdzf 4*cr6+eq,0x82e51830
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82E51830;
	// bne cr6,0x82e51838
	if (!cr6.eq) goto loc_82E51838;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51808:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51810:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51818:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51820:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51828:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51830:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82e5183c
	goto loc_82E5183C;
loc_82E51838:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82E5183C:
	// stb r11,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r11.u8);
loc_82E51840:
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

__attribute__((alias("__imp__sub_82E51854"))) PPC_WEAK_FUNC(sub_82E51854);
PPC_FUNC_IMPL(__imp__sub_82E51854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E51858"))) PPC_WEAK_FUNC(sub_82E51858);
PPC_FUNC_IMPL(__imp__sub_82E51858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E51860;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82e47038
	ctx.lr = 0x82E5186C;
	sub_82E47038(ctx, base);
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0058
	ctx.lr = 0x82E51874;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51884
	if (cr0.eq) goto loc_82E51884;
	// bl 0x82e50b80
	ctx.lr = 0x82E51880;
	sub_82E50B80(ctx, base);
	// b 0x82e51888
	goto loc_82E51888;
loc_82E51884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E51888:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// beq cr6,0x82e5195c
	if (cr6.eq) goto loc_82E5195C;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,332(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8241a9c0
	ctx.lr = 0x82E518A0;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82421890
	ctx.lr = 0x82E518AC;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x8241ca98
	ctx.lr = 0x82E518B8;
	sub_8241CA98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// li r30,7
	ctx.r30.s64 = 7;
	// bl 0x82e51550
	ctx.lr = 0x82E518C8;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e518f0
	if (cr0.eq) goto loc_82E518F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e515c8
	ctx.lr = 0x82E518DC;
	sub_82E515C8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// sth r3,410(r31)
	PPC_STORE_U16(ctx.r31.u32 + 410, ctx.r3.u16);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82e518f0
	if (!cr6.eq) goto loc_82E518F0;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82E518F0:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lwz r4,372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r6,r11,31800
	ctx.r6.s64 = ctx.r11.s64 + 31800;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e47378
	ctx.lr = 0x82E5190C;
	sub_82E47378(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,372
	ctx.r29.s64 = ctx.r31.s64 + 372;
loc_82E51914:
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// bl 0x8244cdf8
	ctx.lr = 0x82E51920;
	sub_8244CDF8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x82e51914
	if (cr6.lt) goto loc_82E51914;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e47840
	ctx.lr = 0x82E5193C;
	sub_82E47840(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E51950;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e50d70
	ctx.lr = 0x82E51958;
	sub_82E50D70(ctx, base);
	// stb r3,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r3.u8);
loc_82E5195C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51968"))) PPC_WEAK_FUNC(sub_82E51968);
PPC_FUNC_IMPL(__imp__sub_82E51968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E51970;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,408(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51980;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x82E51988;
	sub_8227CCF0(ctx, base);
	// lhz r30,408(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227c808
	ctx.lr = 0x82E51994;
	sub_8227C808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x82E5199C;
	sub_8227CD78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// bl 0x82e51550
	ctx.lr = 0x82E519AC;
	sub_82E51550(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bne 0x82e519c0
	if (!cr0.eq) goto loc_82E519C0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82e519e8
	if (!cr6.eq) goto loc_82E519E8;
loc_82E519C0:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e519d4
	if (cr6.eq) goto loc_82E519D4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E519D4;
	sub_82443858(ctx, base);
loc_82E519D4:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e519e8
	if (cr6.eq) goto loc_82E519E8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E519E8;
	sub_82443858(ctx, base);
loc_82E519E8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51a64
	if (cr0.eq) goto loc_82E51A64;
	// lwz r3,376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a04
	if (cr6.eq) goto loc_82E51A04;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A04;
	sub_82443858(ctx, base);
loc_82E51A04:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a18
	if (cr6.eq) goto loc_82E51A18;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A18;
	sub_82443858(ctx, base);
loc_82E51A18:
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a2c
	if (cr6.eq) goto loc_82E51A2C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A2C;
	sub_82443858(ctx, base);
loc_82E51A2C:
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a40
	if (cr6.eq) goto loc_82E51A40;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A40;
	sub_82443858(ctx, base);
loc_82E51A40:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51a54
	if (cr6.eq) goto loc_82E51A54;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51A54;
	sub_82443858(ctx, base);
loc_82E51A54:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244d1e8
	ctx.lr = 0x82E51A64;
	sub_8244D1E8(ctx, base);
loc_82E51A64:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51ac8
	if (cr0.eq) goto loc_82E51AC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 408);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82280198
	ctx.lr = 0x82E51A84;
	sub_82280198(ctx, base);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bge cr6,0x82e51aa4
	if (!cr6.lt) goto loc_82E51AA4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51aa4
	if (cr6.eq) goto loc_82E51AA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51AA4;
	sub_82443858(ctx, base);
loc_82E51AA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e50cb8
	ctx.lr = 0x82E51AAC;
	sub_82E50CB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e51ac8
	if (!cr0.eq) goto loc_82E51AC8;
	// lwz r3,396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e51ac8
	if (cr6.eq) goto loc_82E51AC8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82443858
	ctx.lr = 0x82E51AC8;
	sub_82443858(ctx, base);
loc_82E51AC8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51AD0"))) PPC_WEAK_FUNC(sub_82E51AD0);
PPC_FUNC_IMPL(__imp__sub_82E51AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,1373(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1373);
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

__attribute__((alias("__imp__sub_82E51AE8"))) PPC_WEAK_FUNC(sub_82E51AE8);
PPC_FUNC_IMPL(__imp__sub_82E51AE8) {
	PPC_FUNC_PROLOGUE();
	// stb r4,1372(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1372, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E51AF0"))) PPC_WEAK_FUNC(sub_82E51AF0);
PPC_FUNC_IMPL(__imp__sub_82E51AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82E51AF8;
	__savegprlr_23(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// bl 0x82309bd0
	ctx.lr = 0x82E51B04;
	sub_82309BD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// bl 0x82309bd0
	ctx.lr = 0x82E51B10;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51b30
	if (cr0.eq) goto loc_82E51B30;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e51b34
	if (!cr0.eq) goto loc_82E51B34;
loc_82E51B30:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82E51B34:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// lwz r31,32512(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// bl 0x82284fb8
	ctx.lr = 0x82E51B54;
	sub_82284FB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51c20
	if (cr0.eq) goto loc_82E51C20;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// bl 0x82284fb8
	ctx.lr = 0x82E51B68;
	sub_82284FB8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,31
	ctx.r5.s64 = 31;
	// bl 0x82285af0
	ctx.lr = 0x82E51B74;
	sub_82285AF0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51c20
	if (cr6.eq) goto loc_82E51C20;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r27,r31,8
	ctx.r27.s64 = ctx.r31.s64 + 8;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_82E51B94:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// lhzx r30,r29,r11
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r11.u32);
loc_82E51BA0:
	// clrlwi r5,r31,24
	ctx.r5.u64 = ctx.r31.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51BB0;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e51bc8
	if (!cr0.eq) goto loc_82E51BC8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51ba0
	if (cr6.lt) goto loc_82E51BA0;
	// b 0x82e51bd0
	goto loc_82E51BD0;
loc_82E51BC8:
	// sthu r30,2(r28)
	ea = 2 + ctx.r28.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r28.u32 = ea;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_82E51BD0:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e51b94
	if (cr6.lt) goto loc_82E51B94;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82e51c20
	if (cr6.eq) goto loc_82E51C20;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r8,102
	ctx.r8.s64 = 6684672;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,147
	ctx.r8.u64 = ctx.r8.u64 | 147;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// clrlwi r7,r26,16
	ctx.r7.u64 = ctx.r26.u32 & 0xFFFF;
	// lwz r10,-26328(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26328);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823546d0
	ctx.lr = 0x82E51C20;
	sub_823546D0(ctx, base);
loc_82E51C20:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E51C28"))) PPC_WEAK_FUNC(sub_82E51C28);
PPC_FUNC_IMPL(__imp__sub_82E51C28) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E51C40;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82441700
	ctx.lr = 0x82E51C50;
	sub_82441700(ctx, base);
	// li r4,253
	ctx.r4.s64 = 253;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc28
	ctx.lr = 0x82E51C5C;
	sub_8241CC28(ctx, base);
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

__attribute__((alias("__imp__sub_82E51C70"))) PPC_WEAK_FUNC(sub_82E51C70);
PPC_FUNC_IMPL(__imp__sub_82E51C70) {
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
	// bl 0x82330c78
	ctx.lr = 0x82E51C88;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82441700
	ctx.lr = 0x82E51C98;
	sub_82441700(ctx, base);
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241cc28
	ctx.lr = 0x82E51CA4;
	sub_8241CC28(ctx, base);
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

__attribute__((alias("__imp__sub_82E51CB8"))) PPC_WEAK_FUNC(sub_82E51CB8);
PPC_FUNC_IMPL(__imp__sub_82E51CB8) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82305980
	ctx.lr = 0x82E51CD8;
	sub_82305980(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e51ce4
	if (!cr6.eq) goto loc_82E51CE4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82E51CE4:
	// bl 0x82309bd0
	ctx.lr = 0x82E51CE8;
	sub_82309BD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e51d20
	if (cr0.eq) goto loc_82E51D20;
	// bl 0x82309bd0
	ctx.lr = 0x82E51CF4;
	sub_82309BD0(ctx, base);
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51d10
	if (cr0.eq) goto loc_82E51D10;
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e51d14
	if (!cr0.eq) goto loc_82E51D14;
loc_82E51D10:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E51D14:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51d20
	if (cr0.eq) goto loc_82E51D20;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E51D20:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51d38
	if (cr0.eq) goto loc_82E51D38;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e51d38
	if (cr0.eq) goto loc_82E51D38;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e51d68
	goto loc_82E51D68;
loc_82E51D38:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51d58
	if (cr6.eq) goto loc_82E51D58;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e51d50
	if (!cr0.eq) goto loc_82E51D50;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e51d68
	goto loc_82E51D68;
loc_82E51D50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82e51d64
	if (!cr6.eq) goto loc_82E51D64;
loc_82E51D58:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// bne 0x82e51d68
	if (!cr0.eq) goto loc_82E51D68;
loc_82E51D64:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82E51D68:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E51D80"))) PPC_WEAK_FUNC(sub_82E51D80);
PPC_FUNC_IMPL(__imp__sub_82E51D80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82E51D88;
	__savegprlr_20(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4256(r1)
	ea = -4256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r20,102
	ctx.r20.s64 = 6684672;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// ori r20,r20,147
	ctx.r20.u64 = ctx.r20.u64 | 147;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r21,r3,1373
	ctx.r21.s64 = ctx.r3.s64 + 1373;
loc_82E51DB0:
	// stbx r30,r21,r11
	PPC_STORE_U8(ctx.r21.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82e51db0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51DB0;
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r1,110
	ctx.r10.s64 = ctx.r1.s64 + 110;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82E51DCC:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82e51dcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E51DCC;
	// lbz r11,1372(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1372);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51e28
	if (cr0.eq) goto loc_82E51E28;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82e51e28
	if (cr6.eq) goto loc_82E51E28;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51ff4
	if (!cr6.eq) goto loc_82E51FF4;
	// li r22,1
	ctx.r22.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r22,1374(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1374, ctx.r22.u8);
	// bl 0x82e51cb8
	ctx.lr = 0x82E51E00;
	sub_82E51CB8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// rlwinm r10,r3,4,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0x30;
	// addi r11,r11,32272
	ctx.r11.s64 = ctx.r11.s64 + 32272;
	// lis r20,32
	ctx.r20.s64 = 2097152;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// ori r20,r20,5
	ctx.r20.u64 = ctx.r20.u64 | 5;
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// b 0x82e51ff4
	goto loc_82E51FF4;
loc_82E51E28:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r26,32512(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82305980
	ctx.lr = 0x82E51E34;
	sub_82305980(ctx, base);
	// li r22,1
	ctx.r22.s64 = 1;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82e51e8c
	if (!cr6.eq) goto loc_82E51E8C;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r26,8
	ctx.r29.s64 = ctx.r26.s64 + 8;
loc_82E51E4C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,58
	ctx.r4.s64 = 58;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51E5C;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82e51e7c
	if (!cr0.eq) goto loc_82E51E7C;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51e4c
	if (cr6.lt) goto loc_82E51E4C;
	// b 0x82e51e80
	goto loc_82E51E80;
loc_82E51E7C:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
loc_82E51E80:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51e8c
	if (cr0.eq) goto loc_82E51E8C;
	// stb r22,0(r21)
	PPC_STORE_U8(ctx.r21.u32 + 0, ctx.r22.u8);
loc_82E51E8C:
	// stb r22,1374(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1374, ctx.r22.u8);
	// bl 0x82278508
	ctx.lr = 0x82E51E94;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// bl 0x82a12c20
	ctx.lr = 0x82E51EA8;
	sub_82A12C20(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// bl 0x82284fb8
	ctx.lr = 0x82E51EB4;
	sub_82284FB8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,19
	ctx.r5.s64 = 19;
	// bl 0x82285af0
	ctx.lr = 0x82E51EC0;
	sub_82285AF0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e51f5c
	if (cr6.eq) goto loc_82E51F5C;
	// addi r23,r26,8
	ctx.r23.s64 = ctx.r26.s64 + 8;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r24,r27,1375
	ctx.r24.s64 = ctx.r27.s64 + 1375;
loc_82E51EDC:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// lhzx r26,r28,r11
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
loc_82E51EE8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82281d68
	ctx.lr = 0x82E51EF8;
	sub_82281D68(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82294698
	ctx.lr = 0x82E51F08;
	sub_82294698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51f34
	if (!cr6.eq) goto loc_82E51F34;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x823f9998
	ctx.lr = 0x82E51F20;
	sub_823F9998(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e51f34
	if (!cr6.eq) goto loc_82E51F34;
	// li r31,32
	ctx.r31.s64 = 32;
	// stbx r22,r24,r25
	PPC_STORE_U8(ctx.r24.u32 + ctx.r25.u32, ctx.r22.u8);
loc_82E51F34:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82e51ee8
	if (cr6.lt) goto loc_82E51EE8;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82e51edc
	if (cr6.lt) goto loc_82E51EDC;
loc_82E51F5C:
	// lbz r11,1372(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1372);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82e51f8c
	if (cr6.eq) goto loc_82E51F8C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stb r22,1377(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1377, ctx.r22.u8);
	// stb r22,1378(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1378, ctx.r22.u8);
	// lwz r11,32452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32452);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e51f88
	if (cr0.eq) goto loc_82E51F88;
	// stb r22,1379(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1379, ctx.r22.u8);
	// b 0x82e51f8c
	goto loc_82E51F8C;
loc_82E51F88:
	// stb r30,1379(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1379, ctx.r30.u8);
loc_82E51F8C:
	// bl 0x82e22c10
	ctx.lr = 0x82E51F90;
	sub_82E22C10(ctx, base);
	// bl 0x82e22c20
	ctx.lr = 0x82E51F94;
	sub_82E22C20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82e51fa4
	if (!cr0.gt) goto loc_82E51FA4;
	// stb r22,1380(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1380, ctx.r22.u8);
	// b 0x82e51fa8
	goto loc_82E51FA8;
loc_82E51FA4:
	// stb r30,1380(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1380, ctx.r30.u8);
loc_82E51FA8:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r29,r11,-2
	ctx.r29.s64 = ctx.r11.s64 + -2;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r28,r11,32272
	ctx.r28.s64 = ctx.r11.s64 + 32272;
loc_82E51FBC:
	// lbzx r11,r21,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e51fe8
	if (cr0.eq) goto loc_82E51FE8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82e51cb8
	ctx.lr = 0x82E51FD0;
	sub_82E51CB8(ctx, base);
	// rlwinm r11,r3,3,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0x18;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r28.u32);
	// sthu r11,2(r29)
	ea = 2 + ctx.r29.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r29.u32 = ea;
loc_82E51FE8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// blt cr6,0x82e51fbc
	if (cr6.lt) goto loc_82E51FBC;
loc_82E51FF4:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// clrlwi r7,r30,16
	ctx.r7.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r10,-26328(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26328);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823546d0
	ctx.lr = 0x82E52024;
	sub_823546D0(ctx, base);
	// addi r1,r1,4256
	ctx.r1.s64 = ctx.r1.s64 + 4256;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5202C"))) PPC_WEAK_FUNC(sub_82E5202C);
PPC_FUNC_IMPL(__imp__sub_82E5202C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52030"))) PPC_WEAK_FUNC(sub_82E52030);
PPC_FUNC_IMPL(__imp__sub_82E52030) {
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
	// bl 0x823534a8
	ctx.lr = 0x82E52048;
	sub_823534A8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,32336
	ctx.r11.s64 = ctx.r11.s64 + 32336;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,1372(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1372, ctx.r9.u8);
	// addi r9,r31,1373
	ctx.r9.s64 = ctx.r31.s64 + 1373;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E5206C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82e5206c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E5206C;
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

__attribute__((alias("__imp__sub_82E52094"))) PPC_WEAK_FUNC(sub_82E52094);
PPC_FUNC_IMPL(__imp__sub_82E52094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52098"))) PPC_WEAK_FUNC(sub_82E52098);
PPC_FUNC_IMPL(__imp__sub_82E52098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E520A0;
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
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82e520c4
	if (!cr6.eq) goto loc_82E520C4;
	// bl 0x82353438
	ctx.lr = 0x82E520BC;
	sub_82353438(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e520c8
	goto loc_82E520C8;
loc_82E520C4:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
loc_82E520C8:
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x82E520D4;
	sub_82A12C20(ctx, base);
	// li r3,1384
	ctx.r3.s64 = 1384;
	// bl 0x821b0058
	ctx.lr = 0x82E520DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e520fc
	if (cr0.eq) goto loc_82E520FC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82e52030
	ctx.lr = 0x82E520F8;
	sub_82E52030(ctx, base);
	// b 0x82e52100
	goto loc_82E52100;
loc_82E520FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E52100:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52108"))) PPC_WEAK_FUNC(sub_82E52108);
PPC_FUNC_IMPL(__imp__sub_82E52108) {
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
	// bl 0x82352298
	ctx.lr = 0x82E52128;
	sub_82352298(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52138
	if (cr0.eq) goto loc_82E52138;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E52138;
	sub_821B0060(ctx, base);
loc_82E52138:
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

__attribute__((alias("__imp__sub_82E52154"))) PPC_WEAK_FUNC(sub_82E52154);
PPC_FUNC_IMPL(__imp__sub_82E52154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52158"))) PPC_WEAK_FUNC(sub_82E52158);
PPC_FUNC_IMPL(__imp__sub_82E52158) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32520
	ctx.r11.s64 = ctx.r11.s64 + 32520;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82E52184;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52194
	if (cr0.eq) goto loc_82E52194;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82E52194;
	sub_821B0060(ctx, base);
loc_82E52194:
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

__attribute__((alias("__imp__sub_82E521B0"))) PPC_WEAK_FUNC(sub_82E521B0);
PPC_FUNC_IMPL(__imp__sub_82E521B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E521B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e522a4
	if (cr0.eq) goto loc_82E522A4;
	// bl 0x824166a8
	ctx.lr = 0x82E521D0;
	sub_824166A8(ctx, base);
	// lbz r10,388(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82e52230
	if (!cr6.eq) goto loc_82E52230;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e52230
	if (cr6.eq) goto loc_82E52230;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e52230
	if (cr6.eq) goto loc_82E52230;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,15
	ctx.r4.s64 = 15;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52204;
	sub_824165D0(ctx, base);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r5,r5,48
	ctx.r5.u64 = ctx.r5.u64 | 48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52218;
	sub_824165D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241cea8
	ctx.lr = 0x82E52228;
	sub_8241CEA8(ctx, base);
loc_82E52228:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82e522ac
	goto loc_82E522AC;
loc_82E52230:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r30,r11,21456
	ctx.r30.s64 = ctx.r11.s64 + 21456;
	// bne cr6,0x82e52278
	if (!cr6.eq) goto loc_82E52278;
	// lbzx r3,r29,r30
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52278
	if (cr6.lt) goto loc_82E52278;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52278
	if (!cr6.lt) goto loc_82E52278;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52258;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52278
	if (cr0.eq) goto loc_82E52278;
	// lis r5,40
	ctx.r5.s64 = 2621440;
	// ori r5,r5,54
	ctx.r5.u64 = ctx.r5.u64 | 54;
loc_82E52268:
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52274;
	sub_824165D0(ctx, base);
	// b 0x82e52228
	goto loc_82E52228;
loc_82E52278:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e522a8
	if (!cr0.eq) goto loc_82E522A8;
	// lbzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,217
	cr6.compare<uint32_t>(ctx.r11.u32, 217, xer);
	// blt cr6,0x82e52298
	if (cr6.lt) goto loc_82E52298;
	// cmplwi cr6,r11,237
	cr6.compare<uint32_t>(ctx.r11.u32, 237, xer);
	// blt cr6,0x82e522a8
	if (cr6.lt) goto loc_82E522A8;
loc_82E52298:
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// ori r5,r5,56
	ctx.r5.u64 = ctx.r5.u64 | 56;
	// b 0x82e52268
	goto loc_82E52268;
loc_82E522A4:
	// bl 0x824166a8
	ctx.lr = 0x82E522A8;
	sub_824166A8(ctx, base);
loc_82E522A8:
	// li r5,3
	ctx.r5.s64 = 3;
loc_82E522AC:
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241cea8
	ctx.lr = 0x82E522B8;
	sub_8241CEA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E522C0"))) PPC_WEAK_FUNC(sub_82E522C0);
PPC_FUNC_IMPL(__imp__sub_82E522C0) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r3,r4,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r11.u32);
	// bl 0x82286690
	ctx.lr = 0x82E522E4;
	sub_82286690(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e52300
	if (!cr6.eq) goto loc_82E52300;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r11.u8);
	// stb r10,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r10.u8);
	// b 0x82e52328
	goto loc_82E52328;
loc_82E52300:
	// lbz r10,432(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r11.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e52324
	if (cr0.eq) goto loc_82E52324;
	// lbz r10,433(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 433);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e52324
	if (cr0.eq) goto loc_82E52324;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82E52324:
	// stb r11,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r11.u8);
loc_82E52328:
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

__attribute__((alias("__imp__sub_82E5233C"))) PPC_WEAK_FUNC(sub_82E5233C);
PPC_FUNC_IMPL(__imp__sub_82E5233C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52340"))) PPC_WEAK_FUNC(sub_82E52340);
PPC_FUNC_IMPL(__imp__sub_82E52340) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,390(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 390);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fd48
	ctx.lr = 0x82E52368;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E52370;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r4,4096
	cr6.compare<uint32_t>(ctx.r4.u32, 4096, xer);
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// beq cr6,0x82e523b4
	if (cr6.eq) goto loc_82E523B4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20664);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x8227fd48
	ctx.lr = 0x82E5239C;
	sub_8227FD48(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E523A4;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
loc_82E523B4:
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

__attribute__((alias("__imp__sub_82E523C8"))) PPC_WEAK_FUNC(sub_82E523C8);
PPC_FUNC_IMPL(__imp__sub_82E523C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E523D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,417(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 417);
	// lbz r9,416(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r4,390(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 390);
	// li r5,7
	ctx.r5.s64 = 7;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82e52408
	if (!cr6.eq) goto loc_82E52408;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E52408:
	// bl 0x8227ff38
	ctx.lr = 0x82E5240C;
	sub_8227FF38(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// lbzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8227fdd0
	ctx.lr = 0x82E52428;
	sub_8227FDD0(ctx, base);
	// lbz r11,429(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 429);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52470
	if (!cr0.eq) goto loc_82E52470;
	// lbz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// addi r5,r31,432
	ctx.r5.s64 = ctx.r31.s64 + 432;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e52454
	if (cr0.eq) goto loc_82E52454;
	// lbz r11,433(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 433);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82e52458
	if (!cr0.eq) goto loc_82E52458;
loc_82E52454:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E52458:
	// stb r11,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// bl 0x82281be8
	ctx.lr = 0x82E52468;
	sub_82281BE8(ctx, base);
	// lbz r6,430(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 430);
	// b 0x82e52498
	goto loc_82E52498;
loc_82E52470:
	// addi r29,r31,432
	ctx.r29.s64 = ctx.r31.s64 + 432;
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52484;
	sub_82A0FBE0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// bl 0x82281be8
	ctx.lr = 0x82E52494;
	sub_82281BE8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82E52498:
	// li r5,10
	ctx.r5.s64 = 10;
	// lhz r4,390(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ff38
	ctx.lr = 0x82E524A8;
	sub_8227FF38(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E524B0"))) PPC_WEAK_FUNC(sub_82E524B0);
PPC_FUNC_IMPL(__imp__sub_82E524B0) {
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
	// lbz r11,388(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 388);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82e524f4
	if (cr6.eq) goto loc_82E524F4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82e524f4
	if (cr6.eq) goto loc_82E524F4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,396(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// bl 0x82443838
	ctx.lr = 0x82E524E4;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E524F0;
	sub_82416B50(ctx, base);
	// b 0x82e52524
	goto loc_82E52524;
loc_82E524F4:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82E52510;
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
	ctx.lr = 0x82E52524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52524:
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

__attribute__((alias("__imp__sub_82E52538"))) PPC_WEAK_FUNC(sub_82E52538);
PPC_FUNC_IMPL(__imp__sub_82E52538) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52578
	if (cr6.eq) goto loc_82E52578;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82e52570
	if (cr6.eq) goto loc_82E52570;
	// bl 0x82330c78
	ctx.lr = 0x82E5255C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E5256C;
	sub_82441700(ctx, base);
	// b 0x82e52590
	goto loc_82E52590;
loc_82E52570:
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bne cr6,0x82e52588
	if (!cr6.eq) goto loc_82E52588;
loc_82E52578:
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// beq cr6,0x82e5258c
	if (cr6.eq) goto loc_82E5258C;
loc_82E52588:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82E5258C:
	// stb r11,241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 241, ctx.r11.u8);
loc_82E52590:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E525A0"))) PPC_WEAK_FUNC(sub_82E525A0);
PPC_FUNC_IMPL(__imp__sub_82E525A0) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e525d8
	if (cr6.eq) goto loc_82E525D8;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82e525d8
	if (cr6.eq) goto loc_82E525D8;
	// bl 0x82330c78
	ctx.lr = 0x82E525C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E525D4;
	sub_82441700(ctx, base);
	// b 0x82e525e0
	goto loc_82E525E0;
loc_82E525D8:
	// li r11,21
	ctx.r11.s64 = 21;
	// stb r11,241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 241, ctx.r11.u8);
loc_82E525E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82E525F0"))) PPC_WEAK_FUNC(sub_82E525F0);
PPC_FUNC_IMPL(__imp__sub_82E525F0) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52628
	if (cr6.eq) goto loc_82E52628;
loc_82E52610:
	// bl 0x82330c78
	ctx.lr = 0x82E52614;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52624;
	sub_82441700(ctx, base);
	// b 0x82e52698
	goto loc_82E52698;
loc_82E52628:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e52640
	if (cr6.eq) goto loc_82E52640;
	// lbz r11,431(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52610
	if (!cr0.eq) goto loc_82E52610;
loc_82E52640:
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82e526ac
	if (cr6.lt) goto loc_82E526AC;
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// twllei r11,0
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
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
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// twlgei r11,-1
loc_82E5267C:
	// bl 0x82330c78
	ctx.lr = 0x82E52680;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52690;
	sub_82441700(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
loc_82E52698:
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
loc_82E526AC:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// bge 0x82e5267c
	if (!cr0.lt) goto loc_82E5267C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82e52610
	goto loc_82E52610;
}

__attribute__((alias("__imp__sub_82E526C8"))) PPC_WEAK_FUNC(sub_82E526C8);
PPC_FUNC_IMPL(__imp__sub_82E526C8) {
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
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82e52700
	if (cr6.eq) goto loc_82E52700;
loc_82E526E8:
	// bl 0x82330c78
	ctx.lr = 0x82E526EC;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E526FC;
	sub_82441700(ctx, base);
	// b 0x82e5276c
	goto loc_82E5276C;
loc_82E52700:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82e52718
	if (cr6.eq) goto loc_82E52718;
	// lbz r11,431(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e526e8
	if (!cr0.eq) goto loc_82E526E8;
loc_82E52718:
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82e52780
	if (cr6.lt) goto loc_82E52780;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// twllei r11,0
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
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// twlgei r11,-1
loc_82E52750:
	// bl 0x82330c78
	ctx.lr = 0x82E52754;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E52764;
	sub_82441700(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
loc_82E5276C:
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
loc_82E52780:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52750
	if (cr6.lt) goto loc_82E52750;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82e526e8
	goto loc_82E526E8;
}

__attribute__((alias("__imp__sub_82E5279C"))) PPC_WEAK_FUNC(sub_82E5279C);
PPC_FUNC_IMPL(__imp__sub_82E5279C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E527A0"))) PPC_WEAK_FUNC(sub_82E527A0);
PPC_FUNC_IMPL(__imp__sub_82E527A0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-760
	ctx.r11.s64 = ctx.r11.s64 + -760;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// clrlwi. r9,r4,31
	ctx.r9.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// beq 0x82e527d8
	if (cr0.eq) goto loc_82E527D8;
	// bl 0x821b0060
	ctx.lr = 0x82E527D8;
	sub_821B0060(ctx, base);
loc_82E527D8:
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

__attribute__((alias("__imp__sub_82E527F0"))) PPC_WEAK_FUNC(sub_82E527F0);
PPC_FUNC_IMPL(__imp__sub_82E527F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E527F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,252
	ctx.r3.s64 = 252;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82E5280C;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e5284c
	if (cr0.eq) goto loc_82E5284C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x82E5281C;
	sub_8241DDC0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r30,240(r31)
	PPC_STORE_U8(ctx.r31.u32 + 240, ctx.r30.u8);
	// addi r10,r10,32520
	ctx.r10.s64 = ctx.r10.s64 + 32520;
	// stw r29,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,241(r31)
	PPC_STORE_U8(ctx.r31.u32 + 241, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,242(r31)
	PPC_STORE_U8(ctx.r31.u32 + 242, ctx.r11.u8);
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// b 0x82e52850
	goto loc_82E52850;
loc_82E5284C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E52850:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52858"))) PPC_WEAK_FUNC(sub_82E52858);
PPC_FUNC_IMPL(__imp__sub_82E52858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82E52860;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x82421468
	ctx.lr = 0x82E52874;
	sub_82421468(ctx, base);
	// addi r29,r31,320
	ctx.r29.s64 = ctx.r31.s64 + 320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82359d00
	ctx.lr = 0x82E52880;
	sub_82359D00(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,32644
	ctx.r11.s64 = ctx.r11.s64 + 32644;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// addi r11,r9,-32716
	ctx.r11.s64 = ctx.r9.s64 + -32716;
	// stb r28,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r28.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// sth r27,390(r31)
	PPC_STORE_U16(ctx.r31.u32 + 390, ctx.r27.u16);
	// addi r10,r10,32648
	ctx.r10.s64 = ctx.r10.s64 + 32648;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// addi r9,r8,-32732
	ctx.r9.s64 = ctx.r8.s64 + -32732;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stb r30,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r30.u8);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stb r30,428(r31)
	PPC_STORE_U8(ctx.r31.u32 + 428, ctx.r30.u8);
	// stb r30,429(r31)
	PPC_STORE_U8(ctx.r31.u32 + 429, ctx.r30.u8);
	// stb r30,430(r31)
	PPC_STORE_U8(ctx.r31.u32 + 430, ctx.r30.u8);
	// stb r30,431(r31)
	PPC_STORE_U8(ctx.r31.u32 + 431, ctx.r30.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// bl 0x8235a8b0
	ctx.lr = 0x82E52900;
	sub_8235A8B0(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,177
	ctx.r4.u64 = ctx.r4.u64 | 177;
	// bl 0x82416c18
	ctx.lr = 0x82E52910;
	sub_82416C18(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// bl 0x82e78928
	ctx.lr = 0x82E5291C;
	sub_82E78928(ctx, base);
	// li r10,109
	ctx.r10.s64 = 109;
	// addi r11,r31,532
	ctx.r11.s64 = ctx.r31.s64 + 532;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E52930:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82e52930
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E52930;
	// lis r28,-31936
	ctx.r28.s64 = -2092957696;
	// lwz r10,21448(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21448);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82e52970
	if (!cr6.gt) goto loc_82E52970;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r27,r11,21456
	ctx.r27.s64 = ctx.r11.s64 + 21456;
loc_82E52954:
	// lbzx r3,r30,r27
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r27.u32);
	// bl 0x82286498
	ctx.lr = 0x82E5295C;
	sub_82286498(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// lwz r11,21448(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21448);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52954
	if (cr6.lt) goto loc_82E52954;
loc_82E52970:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52980;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5298C"))) PPC_WEAK_FUNC(sub_82E5298C);
PPC_FUNC_IMPL(__imp__sub_82E5298C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52990"))) PPC_WEAK_FUNC(sub_82E52990);
PPC_FUNC_IMPL(__imp__sub_82E52990) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-320
	ctx.r3.s64 = ctx.r3.s64 + -320;
	// b 0x82e53920
	sub_82E53920(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52998"))) PPC_WEAK_FUNC(sub_82E52998);
PPC_FUNC_IMPL(__imp__sub_82E52998) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82E529A0;
	__savegprlr_15(ctx, base);
	// stwu r1,-848(r1)
	ea = -848 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e529e8
	if (cr0.eq) goto loc_82E529E8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-32696
	ctx.r3.s64 = ctx.r11.s64 + -32696;
	// bl 0x82443b68
	ctx.lr = 0x82E529BC;
	sub_82443B68(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e529e8
	if (cr0.eq) goto loc_82E529E8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-32712
	ctx.r3.s64 = ctx.r11.s64 + -32712;
	// bl 0x82445ee8
	ctx.lr = 0x82E529D0;
	sub_82445EE8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443b78
	ctx.lr = 0x82E529E0;
	sub_82443B78(ctx, base);
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// bl 0x8235a060
	ctx.lr = 0x82E529E8;
	sub_8235A060(ctx, base);
loc_82E529E8:
	// lwz r3,404(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52e74
	if (cr6.eq) goto loc_82E52E74;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244cdf8
	ctx.lr = 0x82E529FC;
	sub_8244CDF8(ctx, base);
	// mr. r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r16.s32, 0, xer);
	// beq 0x82e52e74
	if (cr0.eq) goto loc_82E52E74;
	// lwz r11,384(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 384);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r21,r1,208
	ctx.r21.s64 = ctx.r1.s64 + 208;
	// lis r20,-31936
	ctx.r20.s64 = -2092957696;
	// lwz r15,244(r11)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r17,1
	ctx.r17.s64 = 1;
	// addi r18,r11,-26324
	ctx.r18.s64 = ctx.r11.s64 + -26324;
	// addi r23,r10,21456
	ctx.r23.s64 = ctx.r10.s64 + 21456;
loc_82E52A30:
	// lbzx r11,r19,r18
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + ctx.r18.u32);
	// lwz r10,21448(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// add r25,r11,r15
	ctx.r25.u64 = ctx.r11.u64 + ctx.r15.u64;
	// blt cr6,0x82e52a6c
	if (cr6.lt) goto loc_82E52A6C;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bge cr6,0x82e52a5c
	if (!cr6.lt) goto loc_82E52A5C;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// b 0x82e52a6c
	goto loc_82E52A6C;
loc_82E52A5C:
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// blt cr6,0x82e52a6c
	if (cr6.lt) goto loc_82E52A6C;
	// lwz r11,21448(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// subf r25,r11,r25
	ctx.r25.s64 = ctx.r25.s64 - ctx.r11.s64;
loc_82E52A6C:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// blt cr6,0x82e52d44
	if (cr6.lt) goto loc_82E52D44;
	// lwz r11,21448(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bge cr6,0x82e52d44
	if (!cr6.lt) goto loc_82E52D44;
	// lwz r11,400(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 400);
	// lbzx r27,r25,r23
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// lwzx r24,r22,r11
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52AA0;
	sub_82443838(ctx, base);
	// lwz r11,400(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82445988
	ctx.lr = 0x82E52AC8;
	sub_82445988(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// lwz r11,232(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82e52af0
	if (!cr0.gt) goto loc_82E52AF0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82e52af4
	goto loc_82E52AF4;
loc_82E52AF0:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82E52AF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82445bc0
	ctx.lr = 0x82E52B08;
	sub_82445BC0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B1C;
	sub_82443838(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B28;
	sub_82443838(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52B50;
	sub_82443838(ctx, base);
	// cmpwi cr6,r27,217
	cr6.compare<int32_t>(ctx.r27.s32, 217, xer);
	// blt cr6,0x82e52bb4
	if (cr6.lt) goto loc_82E52BB4;
	// cmpwi cr6,r27,237
	cr6.compare<int32_t>(ctx.r27.s32, 237, xer);
	// bge cr6,0x82e52bb4
	if (!cr6.lt) goto loc_82E52BB4;
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bne cr6,0x82e52c3c
	if (!cr6.eq) goto loc_82E52C3C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52B74;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52bac
	if (cr0.eq) goto loc_82E52BAC;
	// addi r29,r26,320
	ctx.r29.s64 = ctx.r26.s64 + 320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235a068
	ctx.lr = 0x82E52B8C;
	sub_8235A068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e52bac
	if (!cr0.eq) goto loc_82E52BAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82E52B98:
	// bl 0x82359f28
	ctx.lr = 0x82E52B9C;
	sub_82359F28(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82E52BA0;
	sub_822DCA78(ctx, base);
	// stw r3,328(r26)
	PPC_STORE_U32(ctx.r26.u32 + 328, ctx.r3.u32);
	// stb r17,340(r26)
	PPC_STORE_U8(ctx.r26.u32 + 340, ctx.r17.u8);
	// b 0x82e52c80
	goto loc_82E52C80;
loc_82E52BAC:
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// b 0x82e52bdc
	goto loc_82E52BDC;
loc_82E52BB4:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// bne cr6,0x82e52c3c
	if (!cr6.eq) goto loc_82E52C3C;
	// addi r29,r26,320
	ctx.r29.s64 = ctx.r26.s64 + 320;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8235a068
	ctx.lr = 0x82E52BD0;
	sub_8235A068(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq 0x82e52b98
	if (cr0.eq) goto loc_82E52B98;
loc_82E52BDC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8235a230
	ctx.lr = 0x82E52BE4;
	sub_8235A230(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824578c0
	ctx.lr = 0x82E52BF4;
	sub_824578C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52C00;
	sub_82443838(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e52c80
	goto loc_82E52C80;
loc_82E52C3C:
	// addi r3,r26,320
	ctx.r3.s64 = ctx.r26.s64 + 320;
	// lbz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// bl 0x8235a230
	ctx.lr = 0x82E52C48;
	sub_8235A230(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824578c0
	ctx.lr = 0x82E52C58;
	sub_824578C0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52C74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52C80;
	sub_82443838(ctx, base);
loc_82E52C80:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// beq cr6,0x82e52ca4
	if (cr6.eq) goto loc_82E52CA4;
	// lbz r11,431(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82e52ca4
	if (cr0.eq) goto loc_82E52CA4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82443838
	ctx.lr = 0x82E52CA4;
	sub_82443838(ctx, base);
loc_82E52CA4:
	// lwz r11,400(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x82E52CBC;
	sub_824458C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82e52d5c
	if (cr0.eq) goto loc_82E52D5C;
	// lbzx r3,r25,r23
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52cf8
	if (cr6.lt) goto loc_82E52CF8;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52cf8
	if (!cr6.lt) goto loc_82E52CF8;
	// bl 0x821ec5b8
	ctx.lr = 0x82E52CDC;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e52cf8
	if (!cr0.eq) goto loc_82E52CF8;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lis r4,40
	ctx.r4.s64 = 2621440;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82e52d34
	goto loc_82E52D34;
loc_82E52CF8:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E52D08;
	sub_82A0FBE0(ctx, base);
	// lbzx r3,r25,r23
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r23.u32);
	// bl 0x82286498
	ctx.lr = 0x82E52D10;
	sub_82286498(ctx, base);
	// subf r11,r3,r21
	ctx.r11.s64 = ctx.r21.s64 - ctx.r3.s64;
loc_82E52D14:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stbx r10,r3,r11
	PPC_STORE_U8(ctx.r3.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bne 0x82e52d14
	if (!cr0.eq) goto loc_82E52D14;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82E52D34:
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52D40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e52d5c
	goto loc_82E52D5C;
loc_82E52D44:
	// lwz r11,400(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 400);
	// lwzx r3,r22,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e52d5c
	if (cr6.eq) goto loc_82E52D5C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82443838
	ctx.lr = 0x82E52D5C;
	sub_82443838(ctx, base);
loc_82E52D5C:
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r21,r21,97
	ctx.r21.s64 = ctx.r21.s64 + 97;
	// cmplwi cr6,r22,20
	cr6.compare<uint32_t>(ctx.r22.u32, 20, xer);
	// blt cr6,0x82e52a30
	if (cr6.lt) goto loc_82E52A30;
	// lbz r11,388(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e52df8
	if (!cr6.eq) goto loc_82E52DF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,400(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// bl 0x824458c8
	ctx.lr = 0x82E52D88;
	sub_824458C8(ctx, base);
	// lbz r11,429(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 429);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// beq 0x82e52db4
	if (cr0.eq) goto loc_82E52DB4;
	// li r5,-1
	ctx.r5.s64 = -1;
	// bl 0x824165d0
	ctx.lr = 0x82E52DA8;
	sub_824165D0(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// b 0x82e52de4
	goto loc_82E52DE4;
loc_82E52DB4:
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// ori r5,r5,36
	ctx.r5.u64 = ctx.r5.u64 | 36;
	// bl 0x824165d0
	ctx.lr = 0x82E52DC0;
	sub_824165D0(ctx, base);
	// lbz r11,430(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 430);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52de0
	if (!cr0.eq) goto loc_82E52DE0;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lis r4,242
	ctx.r4.s64 = 15859712;
	// ori r4,r4,17
	ctx.r4.u64 = ctx.r4.u64 | 17;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82e52dec
	goto loc_82E52DEC;
loc_82E52DE0:
	// addi r4,r26,432
	ctx.r4.s64 = ctx.r26.s64 + 432;
loc_82E52DE4:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82E52DEC:
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52DF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52DF8:
	// lbz r11,416(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 416);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,21448(r20)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r20.u32 + 21448);
	// addi r4,r10,7424
	ctx.r4.s64 = ctx.r10.s64 + 7424;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82a10960
	ctx.lr = 0x82E52E14;
	sub_82A10960(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,400(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 400);
	// bl 0x824458c8
	ctx.lr = 0x82E52E20;
	sub_824458C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,431(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 431);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52e54
	if (!cr0.eq) goto loc_82E52E54;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E52E54:
	// bl 0x82443838
	ctx.lr = 0x82E52E58;
	sub_82443838(ctx, base);
	// lbz r11,388(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 388);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e52e74
	if (!cr0.eq) goto loc_82E52E74;
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E52E74;
	sub_82E521B0(ctx, base);
loc_82E52E74:
	// addi r1,r1,848
	ctx.r1.s64 = ctx.r1.s64 + 848;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E52E7C"))) PPC_WEAK_FUNC(sub_82E52E7C);
PPC_FUNC_IMPL(__imp__sub_82E52E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82E52E80"))) PPC_WEAK_FUNC(sub_82E52E80);
PPC_FUNC_IMPL(__imp__sub_82E52E80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E52E88;
	__savegprlr_29(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,384(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,241(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 241);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82e534b4
	if (cr6.gt) goto loc_82E534B4;
	// lis r12,-32246
	ctx.r12.s64 = -2113273856;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,32472
	ctx.r12.s64 = ctx.r12.s64 + 32472;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32027
	ctx.r12.s64 = -2098921472;
	// addi r12,r12,11976
	ctx.r12.s64 = ctx.r12.s64 + 11976;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82E53270;
	case 1:
		goto loc_82E534B4;
	case 2:
		goto loc_82E534B4;
	case 3:
		goto loc_82E533D4;
	case 4:
		goto loc_82E534B4;
	case 5:
		goto loc_82E530FC;
	case 6:
		goto loc_82E53124;
	case 7:
		goto loc_82E534B4;
	case 8:
		goto loc_82E53164;
	case 9:
		goto loc_82E52F98;
	case 10:
		goto loc_82E52FEC;
	case 11:
		goto loc_82E534B4;
	case 12:
		goto loc_82E53020;
	case 13:
		goto loc_82E53088;
	case 14:
		goto loc_82E53200;
	case 15:
		goto loc_82E534B4;
	case 16:
		goto loc_82E534B4;
	case 17:
		goto loc_82E5345C;
	case 18:
		goto loc_82E534B4;
	case 19:
		goto loc_82E52EC8;
	case 20:
		goto loc_82E52F4C;
	case 21:
		goto loc_82E53440;
	default:
		return;
	}
loc_82E52EC8:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lbz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// addi r10,r10,21456
	ctx.r10.s64 = ctx.r10.s64 + 21456;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbzx r29,r9,r10
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// blt cr6,0x82e534b4
	if (cr6.lt) goto loc_82E534B4;
	// beq cr6,0x82e52f1c
	if (cr6.eq) goto loc_82E52F1C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82e534b4
	if (!cr6.lt) goto loc_82E534B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x8235a110
	ctx.lr = 0x82E52EFC;
	sub_8235A110(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e534b4
	if (cr0.lt) goto loc_82E534B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E52F14;
	sub_82E52998(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e52f44
	goto loc_82E52F44;
loc_82E52F1C:
	// addi r30,r31,320
	ctx.r30.s64 = ctx.r31.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359d68
	ctx.lr = 0x82E52F2C;
	sub_82359D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e534b4
	if (cr0.eq) goto loc_82E534B4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82359e00
	ctx.lr = 0x82E52F40;
	sub_82359E00(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82E52F44:
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52F4C:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e534b4
	if (!cr6.eq) goto loc_82E534B4;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,4
	ctx.r4.s64 = 4;
	// ori r5,r5,35
	ctx.r5.u64 = ctx.r5.u64 | 35;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82E52F6C;
	sub_824165D0(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lha r10,440(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 440));
	// lha r9,438(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 438));
	// lha r11,442(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 442));
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e534b4
	if (!cr0.eq) goto loc_82E534B4;
loc_82E52F88:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,19
	ctx.r10.s64 = 19;
loc_82E52F90:
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52F98:
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E52FAC;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E52FBC;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E52FC4;
	sub_8241B370(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
loc_82E52FC8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E52FDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E52FDC:
	// li r11,19
	ctx.r11.s64 = 19;
loc_82E52FE0:
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
loc_82E52FE4:
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E52FEC:
	// lwz r11,244(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E53000;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53010;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241b370
	ctx.lr = 0x82E53018;
	sub_8241B370(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82e52fc8
	goto loc_82E52FC8;
loc_82E53020:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r9,416(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,217
	cr6.compare<uint32_t>(ctx.r11.u32, 217, xer);
	// blt cr6,0x82e53048
	if (cr6.lt) goto loc_82E53048;
	// cmplwi cr6,r11,237
	cr6.compare<uint32_t>(ctx.r11.u32, 237, xer);
	// bge cr6,0x82e53048
	if (!cr6.lt) goto loc_82E53048;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82e52fe4
	goto loc_82E52FE4;
loc_82E53048:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,-32684
	ctx.r3.s64 = ctx.r11.s64 + -32684;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82E5305C;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e53070
	if (cr0.eq) goto loc_82E53070;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53070;
	sub_821B1B88(ctx, base);
loc_82E53070:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E5307C;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E53080;
	sub_8241C438(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53088:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e530e4
	if (!cr6.eq) goto loc_82E530E4;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e530e4
	if (cr6.eq) goto loc_82E530E4;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e530e4
	if (cr6.eq) goto loc_82E530E4;
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e530d0
	if (!cr6.eq) goto loc_82E530D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// bl 0x82e522c0
	ctx.lr = 0x82E530D0;
	sub_82E522C0(ctx, base);
loc_82E530D0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E530E0;
	sub_82E52998(ctx, base);
	// b 0x82e52f88
	goto loc_82E52F88;
loc_82E530E4:
	// bl 0x82330c78
	ctx.lr = 0x82E530E8;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E530F8;
	sub_82441700(ctx, base);
	// b 0x82e52f88
	goto loc_82E52F88;
loc_82E530FC:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E5310C;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E5311C;
	sub_82E52998(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53124:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,-32684
	ctx.r3.s64 = ctx.r11.s64 + -32684;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8241a158
	ctx.lr = 0x82E53138;
	sub_8241A158(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e5314c
	if (cr0.eq) goto loc_82E5314C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5314C;
	sub_821B1B88(ctx, base);
loc_82E5314C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421970
	ctx.lr = 0x82E53158;
	sub_82421970(ctx, base);
	// bl 0x8241c438
	ctx.lr = 0x82E5315C;
	sub_8241C438(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53164:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e531c0
	if (!cr6.eq) goto loc_82E531C0;
	// lhz r11,390(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 390);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// beq cr6,0x82e531c0
	if (cr6.eq) goto loc_82E531C0;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82e531c0
	if (cr6.eq) goto loc_82E531C0;
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e531ac
	if (!cr6.eq) goto loc_82E531AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// bl 0x82e522c0
	ctx.lr = 0x82E531AC;
	sub_82E522C0(ctx, base);
loc_82E531AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E531BC;
	sub_82E52998(ctx, base);
	// b 0x82e531d4
	goto loc_82E531D4;
loc_82E531C0:
	// bl 0x82330c78
	ctx.lr = 0x82E531C4;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E531D4;
	sub_82441700(ctx, base);
loc_82E531D4:
	// li r5,97
	ctx.r5.s64 = 97;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,432
	ctx.r3.s64 = ctx.r31.s64 + 432;
	// bl 0x82a0fbe0
	ctx.lr = 0x82E531E4;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E531F4;
	sub_82E52998(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// b 0x82e52f90
	goto loc_82E52F90;
loc_82E53200:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,217
	cr6.compare<uint32_t>(ctx.r3.u32, 217, xer);
	// blt cr6,0x82e52f88
	if (cr6.lt) goto loc_82E52F88;
	// cmplwi cr6,r3,237
	cr6.compare<uint32_t>(ctx.r3.u32, 237, xer);
	// bge cr6,0x82e52f88
	if (!cr6.lt) goto loc_82E52F88;
	// bl 0x821ec5b8
	ctx.lr = 0x82E53224;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82e52f88
	if (cr0.eq) goto loc_82E52F88;
	// lis r3,244
	ctx.r3.s64 = 15990784;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// bl 0x82441378
	ctx.lr = 0x82E53238;
	sub_82441378(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8241a0a0
	ctx.lr = 0x82E5324C;
	sub_8241A0A0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r4.u32);
	// beq 0x82e53260
	if (cr0.eq) goto loc_82E53260;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53260;
	sub_821B1B88(ctx, base);
loc_82E53260:
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E53268;
	sub_8241C438(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82e52fe0
	goto loc_82E52FE0;
loc_82E53270:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82e532c4
	if (cr6.lt) goto loc_82E532C4;
	// beq cr6,0x82e532ac
	if (cr6.eq) goto loc_82E532AC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82e532c4
	if (cr6.lt) goto loc_82E532C4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82e534b4
	if (!cr6.lt) goto loc_82E534B4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82E53294:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E532A4;
	sub_82E521B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82e534b8
	goto loc_82E534B8;
loc_82E532AC:
	// bl 0x82330c78
	ctx.lr = 0x82E532B0;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x82E532C0;
	sub_82441700(ctx, base);
	// b 0x82e52fdc
	goto loc_82E52FDC;
loc_82E532C4:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r30,r11,21456
	ctx.r30.s64 = ctx.r11.s64 + 21456;
	// lbzx r29,r10,r30
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r29,217
	cr6.compare<uint32_t>(ctx.r29.u32, 217, xer);
	// blt cr6,0x82e53378
	if (cr6.lt) goto loc_82E53378;
	// cmplwi cr6,r29,237
	cr6.compare<uint32_t>(ctx.r29.u32, 237, xer);
	// bge cr6,0x82e53378
	if (!cr6.lt) goto loc_82E53378;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821ec5b8
	ctx.lr = 0x82E532EC;
	sub_821EC5B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82e5331c
	if (!cr0.eq) goto loc_82E5331C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82282938
	ctx.lr = 0x82E532FC;
	sub_82282938(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x822810b0
	ctx.lr = 0x82E5331C;
	sub_822810B0(ctx, base);
loc_82E5331C:
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r3,772
	ctx.r3.s64 = 772;
	// lbzx r30,r11,r30
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82E5332C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53344
	if (cr0.eq) goto loc_82E53344;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e773c0
	ctx.lr = 0x82E5333C;
	sub_82E773C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e53348
	goto loc_82E53348;
loc_82E53344:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E53348:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e5335c
	if (cr0.eq) goto loc_82E5335C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E5335C;
	sub_821B1B88(ctx, base);
loc_82E5335C:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E53370;
	sub_8241C438(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e534b8
	goto loc_82E534B8;
loc_82E53378:
	// li r3,756
	ctx.r3.s64 = 756;
	// bl 0x821b0058
	ctx.lr = 0x82E53380;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e533a0
	if (cr0.eq) goto loc_82E533A0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82e763a8
	ctx.lr = 0x82E53398;
	sub_82E763A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e533a4
	goto loc_82E533A4;
loc_82E533A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E533A4:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e533b8
	if (cr0.eq) goto loc_82E533B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E533B8;
	sub_821B1B88(ctx, base);
loc_82E533B8:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82E533BC:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E533D0;
	sub_82416B50(ctx, base);
	// b 0x82e534b4
	goto loc_82E534B4;
loc_82E533D4:
	// lbz r11,429(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 429);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82e53438
	if (!cr0.eq) goto loc_82E53438;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// li r3,756
	ctx.r3.s64 = 756;
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82E533F8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e53418
	if (cr0.eq) goto loc_82E53418;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,432
	ctx.r5.s64 = ctx.r31.s64 + 432;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82e763a8
	ctx.lr = 0x82E53410;
	sub_82E763A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e5341c
	goto loc_82E5341C;
loc_82E53418:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E5341C:
	// stw r4,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82e53430
	if (cr0.eq) goto loc_82E53430;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53430;
	sub_821B1B88(ctx, base);
loc_82E53430:
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x82e533bc
	goto loc_82E533BC;
loc_82E53438:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82e52fe4
	goto loc_82E52FE4;
loc_82E53440:
	// lbz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e53454
	if (!cr6.eq) goto loc_82E53454;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e523c8
	ctx.lr = 0x82E53454;
	sub_82E523C8(ctx, base);
loc_82E53454:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82e53294
	goto loc_82E53294;
loc_82E5345C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,139
	ctx.r3.s64 = 139;
	// bl 0x82422348
	ctx.lr = 0x82E53470;
	sub_82422348(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r4.u32);
	// beq 0x82e53484
	if (cr0.eq) goto loc_82E53484;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82E53484;
	sub_821B1B88(ctx, base);
loc_82E53484:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e521b0
	ctx.lr = 0x82E53494;
	sub_82E521B0(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// bl 0x82416b50
	ctx.lr = 0x82E534AC;
	sub_82416B50(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c438
	ctx.lr = 0x82E534B4;
	sub_8241C438(ctx, base);
loc_82E534B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E534B8:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E534C0"))) PPC_WEAK_FUNC(sub_82E534C0);
PPC_FUNC_IMPL(__imp__sub_82E534C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82E534C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82e53768
	if (!cr6.eq) goto loc_82E53768;
	// lwz r3,384(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e53534
	if (!cr6.eq) goto loc_82E53534;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53510
	if (cr6.eq) goto loc_82E53510;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53510:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,244(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x82e522c0
	ctx.lr = 0x82E53520;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53530;
	sub_82E52998(ctx, base);
	// b 0x82e537a4
	goto loc_82E537A4;
loc_82E53534:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e5358c
	if (!cr6.eq) goto loc_82E5358C;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53560
	if (cr6.eq) goto loc_82E53560;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53558;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53560:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E53578;
	sub_82E522C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e52998
	ctx.lr = 0x82E53588;
	sub_82E52998(ctx, base);
	// b 0x82e537e0
	goto loc_82E537E0;
loc_82E5358C:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e53628
	if (!cr6.eq) goto loc_82E53628;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e535b8
	if (cr6.eq) goto loc_82E535B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E535B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E535B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// addi r11,r11,21456
	ctx.r11.s64 = ctx.r11.s64 + 21456;
	// lbzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82e78928
	ctx.lr = 0x82E535D4;
	sub_82E78928(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// lwz r11,21448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 248, ctx.r11.u32);
	// blt cr6,0x82e535f8
	if (cr6.lt) goto loc_82E535F8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
loc_82E535F8:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x8235a488
	ctx.lr = 0x82E53600;
	sub_8235A488(ctx, base);
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// lwz r9,384(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stw r11,244(r9)
	PPC_STORE_U32(ctx.r9.u32 + 244, ctx.r11.u32);
	// b 0x82e53824
	goto loc_82E53824;
loc_82E53628:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82e536b4
	if (!cr6.eq) goto loc_82E536B4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r29,r11,21456
	ctx.r29.s64 = ctx.r11.s64 + 21456;
	// lwz r30,32512(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// lbzx r3,r10,r29
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// bl 0x82286610
	ctx.lr = 0x82E5364C;
	sub_82286610(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82280640
	ctx.lr = 0x82E53664;
	sub_82280640(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82286610
	ctx.lr = 0x82E53670;
	sub_82286610(ctx, base);
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x82280660
	ctx.lr = 0x82E53684;
	sub_82280660(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r4,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r4.u8);
	// bl 0x82e522c0
	ctx.lr = 0x82E5369C;
	sub_82E522C0(ctx, base);
loc_82E5369C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82e52998
	ctx.lr = 0x82E536AC;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// b 0x82e5386c
	goto loc_82E5386C;
loc_82E536B4:
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e53744
	if (!cr6.eq) goto loc_82E53744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82282938
	ctx.lr = 0x82E536C4;
	sub_82282938(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,21456
	ctx.r29.s64 = ctx.r11.s64 + 21456;
	// lwz r11,32512(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32512);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r11,-217
	ctx.r4.s64 = ctx.r11.s64 + -217;
	// bl 0x822810b0
	ctx.lr = 0x82E536EC;
	sub_822810B0(ctx, base);
	// lwz r11,32512(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32512);
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// lbzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8227fe50
	ctx.lr = 0x82E53704;
	sub_8227FE50(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// lbz r4,388(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 388);
	// bl 0x82e78928
	ctx.lr = 0x82E53710;
	sub_82E78928(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 244);
	// lwz r11,21448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21448);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 248, ctx.r11.u32);
	// blt cr6,0x82e53734
	if (cr6.lt) goto loc_82E53734;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 244, ctx.r11.u32);
loc_82E53734:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// b 0x82e5369c
	goto loc_82E5369C;
loc_82E53744:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82e53890
	if (cr6.eq) goto loc_82E53890;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53760;
	sub_8241C448(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82e5387c
	goto loc_82E5387C;
loc_82E53768:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r11,241(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 241);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82e537b4
	if (!cr6.eq) goto loc_82E537B4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e537a4
	if (cr6.eq) goto loc_82E537A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E5379C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E537A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E537B0;
	sub_82416B50(ctx, base);
	// b 0x82e53878
	goto loc_82E53878;
loc_82E537B4:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82e537f4
	if (!cr6.eq) goto loc_82E537F4;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e537e0
	if (cr6.eq) goto loc_82E537E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E537D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E537E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E537EC;
	sub_82416B50(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82e5387c
	goto loc_82E5387C;
loc_82E537F4:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82e5385c
	if (!cr6.eq) goto loc_82E5385C;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e53820
	if (cr6.eq) goto loc_82E53820;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82E53820:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82E53824:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e52998
	ctx.lr = 0x82E53830;
	sub_82E52998(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c448
	ctx.lr = 0x82E53838;
	sub_8241C448(ctx, base);
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r11,19
	ctx.r11.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E53858;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E5385C:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82e5386c
	if (cr6.eq) goto loc_82E5386C;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x82e53888
	if (!cr6.eq) goto loc_82E53888;
loc_82E5386C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53878;
	sub_8241C448(ctx, base);
loc_82E53878:
	// li r11,19
	ctx.r11.s64 = 19;
loc_82E5387C:
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// stb r11,241(r10)
	PPC_STORE_U8(ctx.r10.u32 + 241, ctx.r11.u8);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E53888:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82e538f0
	if (!cr6.eq) goto loc_82E538F0;
loc_82E53890:
	// lwz r3,412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e538b4
	if (cr6.eq) goto loc_82E538B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82E538AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
loc_82E538B4:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
	// bl 0x82e521b0
	ctx.lr = 0x82E538D0;
	sub_82E521B0(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241c448
	ctx.lr = 0x82E538D8;
	sub_8241C448(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82E538E4;
	sub_82416B50(ctx, base);
	// lwz r3,384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// bl 0x8241dae0
	ctx.lr = 0x82E538EC;
	sub_8241DAE0(ctx, base);
	// b 0x82e53910
	goto loc_82E53910;
loc_82E538F0:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82e53910
	if (!cr6.eq) goto loc_82E53910;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// bl 0x8241c448
	ctx.lr = 0x82E53904;
	sub_8241C448(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lbz r10,242(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 242);
	// stb r10,241(r11)
	PPC_STORE_U8(ctx.r11.u32 + 241, ctx.r10.u8);
loc_82E53910:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82E5391C"))) PPC_WEAK_FUNC(sub_82E5391C);
PPC_FUNC_IMPL(__imp__sub_82E5391C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

