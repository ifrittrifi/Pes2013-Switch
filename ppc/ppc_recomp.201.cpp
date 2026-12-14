#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82DB079C"))) PPC_WEAK_FUNC(sub_82DB079C);
PPC_FUNC_IMPL(__imp__sub_82DB079C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB07A0"))) PPC_WEAK_FUNC(sub_82DB07A0);
PPC_FUNC_IMPL(__imp__sub_82DB07A0) {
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
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db080c
	if (cr6.eq) goto loc_82DB080C;
	// bl 0x82ca9010
	ctx.lr = 0x82DB07CC;
	sub_82CA9010(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb6208
	ctx.lr = 0x82DB07D4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db080c
	if (cr0.eq) goto loc_82DB080C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82daff00
	ctx.lr = 0x82DB07E8;
	sub_82DAFF00(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db080c
	if (cr6.eq) goto loc_82DB080C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0808;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82DB080C:
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db0848
	if (cr0.eq) goto loc_82DB0848;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82DB082C;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db0848
	if (cr0.eq) goto loc_82DB0848;
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB0848;
	sub_82416AC0(ctx, base);
loc_82DB0848:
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

__attribute__((alias("__imp__sub_82DB0864"))) PPC_WEAK_FUNC(sub_82DB0864);
PPC_FUNC_IMPL(__imp__sub_82DB0864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0868"))) PPC_WEAK_FUNC(sub_82DB0868);
PPC_FUNC_IMPL(__imp__sub_82DB0868) {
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
	// bl 0x82291418
	ctx.lr = 0x82DB0880;
	sub_82291418(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0894;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r3,r11,12,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB08B0"))) PPC_WEAK_FUNC(sub_82DB08B0);
PPC_FUNC_IMPL(__imp__sub_82DB08B0) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB08D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// li r5,44
	ctx.r5.s64 = 44;
	// bl 0x82a12c20
	ctx.lr = 0x82DB08EC;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82DB0904"))) PPC_WEAK_FUNC(sub_82DB0904);
PPC_FUNC_IMPL(__imp__sub_82DB0904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0908"))) PPC_WEAK_FUNC(sub_82DB0908);
PPC_FUNC_IMPL(__imp__sub_82DB0908) {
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
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// addi r3,r11,148
	ctx.r3.s64 = ctx.r11.s64 + 148;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0940"))) PPC_WEAK_FUNC(sub_82DB0940);
PPC_FUNC_IMPL(__imp__sub_82DB0940) {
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
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB095C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// addi r3,r11,15
	ctx.r3.s64 = ctx.r11.s64 + 15;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0978"))) PPC_WEAK_FUNC(sub_82DB0978);
PPC_FUNC_IMPL(__imp__sub_82DB0978) {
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
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0994;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// rlwinm r3,r11,13,19,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB09AC"))) PPC_WEAK_FUNC(sub_82DB09AC);
PPC_FUNC_IMPL(__imp__sub_82DB09AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB09B0"))) PPC_WEAK_FUNC(sub_82DB09B0);
PPC_FUNC_IMPL(__imp__sub_82DB09B0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB09D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x828d4098
	ctx.lr = 0x82DB09E0;
	sub_828D4098(ctx, base);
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB09FC"))) PPC_WEAK_FUNC(sub_82DB09FC);
PPC_FUNC_IMPL(__imp__sub_82DB09FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0A00"))) PPC_WEAK_FUNC(sub_82DB0A00);
PPC_FUNC_IMPL(__imp__sub_82DB0A00) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r11,120
	ctx.r3.s64 = ctx.r11.s64 + 120;
	// bl 0x828d4300
	ctx.lr = 0x82DB0A18;
	sub_828D4300(ctx, base);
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

__attribute__((alias("__imp__sub_82DB0A30"))) PPC_WEAK_FUNC(sub_82DB0A30);
PPC_FUNC_IMPL(__imp__sub_82DB0A30) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0A58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r3,120
	ctx.r30.s64 = ctx.r3.s64 + 120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d44d8
	ctx.lr = 0x82DB0A64;
	sub_828D44D8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x828d4538
	ctx.lr = 0x82DB0A78;
	sub_828D4538(ctx, base);
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r11,28
	ctx.r4.u64 = ctx.r11.u32 & 0xF;
	// bl 0x8291b2c8
	ctx.lr = 0x82DB0A98;
	sub_8291B2C8(ctx, base);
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

__attribute__((alias("__imp__sub_82DB0AB0"))) PPC_WEAK_FUNC(sub_82DB0AB0);
PPC_FUNC_IMPL(__imp__sub_82DB0AB0) {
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
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB0ACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x828df080
	ctx.lr = 0x82DB0AD4;
	sub_828DF080(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0AE4"))) PPC_WEAK_FUNC(sub_82DB0AE4);
PPC_FUNC_IMPL(__imp__sub_82DB0AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0AE8"))) PPC_WEAK_FUNC(sub_82DB0AE8);
PPC_FUNC_IMPL(__imp__sub_82DB0AE8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,5416
	ctx.r11.s64 = ctx.r11.s64 + 5416;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82db0b14
	if (cr0.eq) goto loc_82DB0B14;
	// bl 0x821b0060
	ctx.lr = 0x82DB0B14;
	sub_821B0060(ctx, base);
loc_82DB0B14:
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

__attribute__((alias("__imp__sub_82DB0B2C"))) PPC_WEAK_FUNC(sub_82DB0B2C);
PPC_FUNC_IMPL(__imp__sub_82DB0B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0B30"))) PPC_WEAK_FUNC(sub_82DB0B30);
PPC_FUNC_IMPL(__imp__sub_82DB0B30) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,33(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 33);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0B38"))) PPC_WEAK_FUNC(sub_82DB0B38);
PPC_FUNC_IMPL(__imp__sub_82DB0B38) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrldi r3,r11,32
	ctx.r3.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0B4C"))) PPC_WEAK_FUNC(sub_82DB0B4C);
PPC_FUNC_IMPL(__imp__sub_82DB0B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0B50"))) PPC_WEAK_FUNC(sub_82DB0B50);
PPC_FUNC_IMPL(__imp__sub_82DB0B50) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 28);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB0B58"))) PPC_WEAK_FUNC(sub_82DB0B58);
PPC_FUNC_IMPL(__imp__sub_82DB0B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB0B60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// b 0x82db0bd0
	goto loc_82DB0BD0;
loc_82DB0B7C:
	// mulli r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 * 40;
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_82DB0B8C:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// beq 0x82db0bb0
	if (cr0.eq) goto loc_82DB0BB0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82db0b8c
	if (cr6.eq) goto loc_82DB0B8C;
loc_82DB0BB0:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bge 0x82db0be0
	if (!cr0.lt) goto loc_82DB0BE0;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0BC8;
	sub_82A12C20(ctx, base);
	// addi r10,r31,-1
	ctx.r10.s64 = ctx.r31.s64 + -1;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82DB0BD0:
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// addze r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r31.s64 = temp.s64;
	// blt cr6,0x82db0b7c
	if (cr6.lt) goto loc_82DB0B7C;
loc_82DB0BE0:
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0BF4;
	sub_82A12C20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB0BFC"))) PPC_WEAK_FUNC(sub_82DB0BFC);
PPC_FUNC_IMPL(__imp__sub_82DB0BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0C00"))) PPC_WEAK_FUNC(sub_82DB0C00);
PPC_FUNC_IMPL(__imp__sub_82DB0C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB0C08;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// b 0x82db0c84
	goto loc_82DB0C84;
loc_82DB0C24:
	// mulli r11,r31,40
	ctx.r11.s64 = ctx.r31.s64 * 40;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,-36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -36);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82DB0C34:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0c58
	if (cr0.eq) goto loc_82DB0C58;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0c34
	if (cr6.eq) goto loc_82DB0C34;
loc_82DB0C58:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82db0c64
	if (!cr0.lt) goto loc_82DB0C64;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_82DB0C64:
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// mulli r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 * 40;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0C7C;
	sub_82A12C20(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82DB0C84:
	// rlwinm r31,r11,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82db0c24
	if (cr6.lt) goto loc_82DB0C24;
	// bne cr6,0x82db0cb4
	if (!cr6.eq) goto loc_82DB0CB4;
	// mulli r11,r29,40
	ctx.r11.s64 = ctx.r29.s64 * 40;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// addi r4,r10,-40
	ctx.r4.s64 = ctx.r10.s64 + -40;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0CB0;
	sub_82A12C20(ctx, base);
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
loc_82DB0CB4:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82db0b58
	ctx.lr = 0x82DB0CC4;
	sub_82DB0B58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB0CCC"))) PPC_WEAK_FUNC(sub_82DB0CCC);
PPC_FUNC_IMPL(__imp__sub_82DB0CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0CD0"))) PPC_WEAK_FUNC(sub_82DB0CD0);
PPC_FUNC_IMPL(__imp__sub_82DB0CD0) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82DB0CF8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db0d48
	if (cr0.eq) goto loc_82DB0D48;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r11.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,21(r10)
	PPC_STORE_U8(ctx.r10.u32 + 21, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82DB0D48:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82DB0D60;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82DB0D60"))) PPC_WEAK_FUNC(sub_82DB0D60);
PPC_FUNC_IMPL(__imp__sub_82DB0D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB0D68;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// li r10,40
	ctx.r10.s64 = 40;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// divw r28,r11,r10
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// addze. r31,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r31.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x82db0dc4
	if (!cr0.gt) goto loc_82DB0DC4;
	// mulli r11,r31,40
	ctx.r11.s64 = ctx.r31.s64 * 40;
	// add r30,r11,r3
	ctx.r30.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82DB0D90:
	// addi r30,r30,-40
	ctx.r30.s64 = ctx.r30.s64 + -40;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0DA8;
	sub_82A12C20(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db0c00
	ctx.lr = 0x82DB0DBC;
	sub_82DB0C00(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bgt cr6,0x82db0d90
	if (cr6.gt) goto loc_82DB0D90;
loc_82DB0DC4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB0DCC"))) PPC_WEAK_FUNC(sub_82DB0DCC);
PPC_FUNC_IMPL(__imp__sub_82DB0DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB0DD0"))) PPC_WEAK_FUNC(sub_82DB0DD0);
PPC_FUNC_IMPL(__imp__sub_82DB0DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82DB0DD8;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82db0f08
	if (cr6.eq) goto loc_82DB0F08;
	// addi r30,r3,40
	ctx.r30.s64 = ctx.r3.s64 + 40;
	// b 0x82db0f00
	goto loc_82DB0F00;
loc_82DB0DF4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0E08;
	sub_82A12C20(ctx, base);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82DB0E14:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0e38
	if (cr0.eq) goto loc_82DB0E38;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0e14
	if (cr6.eq) goto loc_82DB0E14;
loc_82DB0E38:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82db0e70
	if (!cr0.lt) goto loc_82DB0E70;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r30.u32, xer);
	// beq cr6,0x82db0e68
	if (cr6.eq) goto loc_82DB0E68;
loc_82DB0E4C:
	// addi r31,r31,-40
	ctx.r31.s64 = ctx.r31.s64 + -40;
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0E60;
	sub_82A12C20(ctx, base);
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r27.u32, xer);
	// bne cr6,0x82db0e4c
	if (!cr6.eq) goto loc_82DB0E4C;
loc_82DB0E68:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82db0ef0
	goto loc_82DB0EF0;
loc_82DB0E70:
	// lwz r10,-36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -36);
	// addi r31,r30,-40
	ctx.r31.s64 = ctx.r30.s64 + -40;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82DB0E7C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0ee4
	if (cr0.eq) goto loc_82DB0EE4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0e7c
	if (cr6.eq) goto loc_82DB0E7C;
	// b 0x82db0ee4
	goto loc_82DB0EE4;
loc_82DB0EA4:
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0EB0;
	sub_82A12C20(ctx, base);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// addi r31,r31,-40
	ctx.r31.s64 = ctx.r31.s64 + -40;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_82DB0EC0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0ee4
	if (cr0.eq) goto loc_82DB0EE4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0ec0
	if (cr6.eq) goto loc_82DB0EC0;
loc_82DB0EE4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// blt 0x82db0ea4
	if (cr0.lt) goto loc_82DB0EA4;
loc_82DB0EF0:
	// li r5,40
	ctx.r5.s64 = 40;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0EFC;
	sub_82A12C20(ctx, base);
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
loc_82DB0F00:
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db0df4
	if (!cr6.eq) goto loc_82DB0DF4;
loc_82DB0F08:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB0F10"))) PPC_WEAK_FUNC(sub_82DB0F10);
PPC_FUNC_IMPL(__imp__sub_82DB0F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB0F18;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
loc_82DB0F30:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0f54
	if (cr0.eq) goto loc_82DB0F54;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0f30
	if (cr6.eq) goto loc_82DB0F30;
loc_82DB0F54:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82db0f8c
	if (!cr0.lt) goto loc_82DB0F8C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0F6C;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0F7C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0F8C;
	sub_82A12C20(ctx, base);
loc_82DB0F8C:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_82DB0F94:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db0fb8
	if (cr0.eq) goto loc_82DB0FB8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0f94
	if (cr6.eq) goto loc_82DB0F94;
loc_82DB0FB8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82db0ff0
	if (!cr0.lt) goto loc_82DB0FF0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0FD0;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0FE0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB0FF0;
	sub_82A12C20(ctx, base);
loc_82DB0FF0:
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_82DB0FF8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db101c
	if (cr0.eq) goto loc_82DB101C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db0ff8
	if (cr6.eq) goto loc_82DB0FF8;
loc_82DB101C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82db1054
	if (!cr0.lt) goto loc_82DB1054;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1034;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1044;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1054;
	sub_82A12C20(ctx, base);
loc_82DB1054:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB105C"))) PPC_WEAK_FUNC(sub_82DB105C);
PPC_FUNC_IMPL(__imp__sub_82DB105C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1060"))) PPC_WEAK_FUNC(sub_82DB1060);
PPC_FUNC_IMPL(__imp__sub_82DB1060) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB1068;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r4,-40
	ctx.r31.s64 = ctx.r4.s64 + -40;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1088;
	sub_82A12C20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1098;
	sub_82A12C20(ctx, base);
	// subf r11,r29,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r29.s64;
	// li r10,40
	ctx.r10.s64 = 40;
	// addi r11,r11,-40
	ctx.r11.s64 = ctx.r11.s64 + -40;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db0c00
	ctx.lr = 0x82DB10B8;
	sub_82DB0C00(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB10C0"))) PPC_WEAK_FUNC(sub_82DB10C0);
PPC_FUNC_IMPL(__imp__sub_82DB10C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82DB10C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,21(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 21);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r5,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db10f0
	if (cr0.eq) goto loc_82DB10F0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// bl 0x82a0f848
	ctx.lr = 0x82DB10F0;
	sub_82A0F848(ctx, base);
loc_82DB10F0:
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x82ff3258
	ctx.lr = 0x82DB10FC;
	sub_82FF3258(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,196(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// beq 0x82db1118
	if (cr0.eq) goto loc_82DB1118;
	// lwz r28,8(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// b 0x82db113c
	goto loc_82DB113C;
loc_82DB1118:
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// lbz r10,21(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82db1130
	if (cr0.eq) goto loc_82DB1130;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x82db113c
	goto loc_82DB113C;
loc_82DB1130:
	// lwz r28,8(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db1214
	if (!cr6.eq) goto loc_82DB1214;
loc_82DB113C:
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// lwz r31,4(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db1150
	if (!cr0.eq) goto loc_82DB1150;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82DB1150:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db1168
	if (!cr6.eq) goto loc_82DB1168;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// b 0x82db1180
	goto loc_82DB1180;
loc_82DB1168:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db117c
	if (!cr6.eq) goto loc_82DB117C;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x82db1180
	goto loc_82DB1180;
loc_82DB117C:
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
loc_82DB1180:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db11c8
	if (!cr6.eq) goto loc_82DB11C8;
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db11a4
	if (cr0.eq) goto loc_82DB11A4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82db11c4
	goto loc_82DB11C4;
loc_82DB11A4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82db11b8
	goto loc_82DB11B8;
loc_82DB11B0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82DB11B8:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82db11b0
	if (cr0.eq) goto loc_82DB11B0;
loc_82DB11C4:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_82DB11C8:
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db12a8
	if (!cr6.eq) goto loc_82DB12A8;
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db11ec
	if (cr0.eq) goto loc_82DB11EC;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82db120c
	goto loc_82DB120C;
loc_82DB11EC:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// b 0x82db1200
	goto loc_82DB1200;
loc_82DB11F8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82DB1200:
	// lbz r8,21(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82db11f8
	if (cr0.eq) goto loc_82DB11F8;
loc_82DB120C:
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x82db12a8
	goto loc_82DB12A8;
loc_82DB1214:
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db1234
	if (!cr6.eq) goto loc_82DB1234;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x82db125c
	goto loc_82DB125C;
loc_82DB1234:
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// lwz r31,4(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db1248
	if (!cr0.eq) goto loc_82DB1248;
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82DB1248:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
loc_82DB125C:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db1274
	if (!cr6.eq) goto loc_82DB1274;
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// b 0x82db1290
	goto loc_82DB1290;
loc_82DB1274:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x82db128c
	if (!cr6.eq) goto loc_82DB128C;
	// stw r25,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// b 0x82db1290
	goto loc_82DB1290;
loc_82DB128C:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
loc_82DB1290:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// stw r11,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r11.u32);
	// lbz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 20);
	// lbz r10,20(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 20);
	// stb r10,20(r25)
	PPC_STORE_U8(ctx.r25.u32 + 20, ctx.r10.u8);
	// stb r11,20(r26)
	PPC_STORE_U8(ctx.r26.u32 + 20, ctx.r11.u8);
loc_82DB12A8:
	// lbz r11,20(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db1440
	if (!cr6.eq) goto loc_82DB1440;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db143c
	if (cr6.eq) goto loc_82DB143C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82DB12CC:
	// lbz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db143c
	if (!cr6.eq) goto loc_82DB143C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db1384
	if (!cr6.eq) goto loc_82DB1384;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82db130c
	if (!cr0.eq) goto loc_82DB130C;
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829f4760
	ctx.lr = 0x82DB1308;
	sub_829F4760(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82DB130C:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82db13d8
	if (!cr0.eq) goto loc_82DB13D8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db1338
	if (!cr6.eq) goto loc_82DB1338;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82db13d4
	if (cr6.eq) goto loc_82DB13D4;
loc_82DB1338:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db1360
	if (!cr6.eq) goto loc_82DB1360;
	// stb r30,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82210280
	ctx.lr = 0x82DB135C;
	sub_82210280(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_82DB1360:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// bl 0x829f4760
	ctx.lr = 0x82DB1380;
	sub_829F4760(ctx, base);
	// b 0x82db143c
	goto loc_82DB143C;
loc_82DB1384:
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82db13a8
	if (!cr0.eq) goto loc_82DB13A8;
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82210280
	ctx.lr = 0x82DB13A4;
	sub_82210280(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82DB13A8:
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82db13d8
	if (!cr0.eq) goto loc_82DB13D8;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,20(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db13f4
	if (!cr6.eq) goto loc_82DB13F4;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db13f4
	if (!cr6.eq) goto loc_82DB13F4;
loc_82DB13D4:
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_82DB13D8:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db12cc
	if (!cr6.eq) goto loc_82DB12CC;
	// b 0x82db143c
	goto loc_82DB143C;
loc_82DB13F4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db141c
	if (!cr6.eq) goto loc_82DB141C;
	// stb r30,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r30.u8);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829f4760
	ctx.lr = 0x82DB1418;
	sub_829F4760(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82DB141C:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r30,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r30.u8);
	// bl 0x82210280
	ctx.lr = 0x82DB143C;
	sub_82210280(ctx, base);
loc_82DB143C:
	// stb r30,20(r28)
	PPC_STORE_U8(ctx.r28.u32 + 20, ctx.r30.u8);
loc_82DB1440:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB1448;
	sub_821B0060(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db145c
	if (cr6.eq) goto loc_82DB145C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_82DB145C:
	// stw r25,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r25.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB146C"))) PPC_WEAK_FUNC(sub_82DB146C);
PPC_FUNC_IMPL(__imp__sub_82DB146C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1470"))) PPC_WEAK_FUNC(sub_82DB1470);
PPC_FUNC_IMPL(__imp__sub_82DB1470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB1478;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r3,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r3.s64;
	// li r10,40
	ctx.r10.s64 = 40;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// ble cr6,0x82db14ec
	if (!cr6.gt) goto loc_82DB14EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mulli r31,r11,40
	ctx.r31.s64 = ctx.r11.s64 * 40;
	// mulli r27,r11,80
	ctx.r27.s64 = ctx.r11.s64 * 80;
	// add r28,r31,r3
	ctx.r28.u64 = ctx.r31.u64 + ctx.r3.u64;
	// add r5,r27,r3
	ctx.r5.u64 = ctx.r27.u64 + ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82db0f10
	ctx.lr = 0x82DB14BC;
	sub_82DB0F10(ctx, base);
	// add r5,r31,r30
	ctx.r5.u64 = ctx.r31.u64 + ctx.r30.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r3,r31,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r31.s64;
	// bl 0x82db0f10
	ctx.lr = 0x82DB14CC;
	sub_82DB0F10(ctx, base);
	// subf r31,r31,r29
	ctx.r31.s64 = ctx.r29.s64 - ctx.r31.s64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r3,r27,r29
	ctx.r3.s64 = ctx.r29.s64 - ctx.r27.s64;
	// bl 0x82db0f10
	ctx.lr = 0x82DB14E0;
	sub_82DB0F10(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82db14f0
	goto loc_82DB14F0;
loc_82DB14EC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82DB14F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82db0f10
	ctx.lr = 0x82DB14F8;
	sub_82DB0F10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB1500"))) PPC_WEAK_FUNC(sub_82DB1500);
PPC_FUNC_IMPL(__imp__sub_82DB1500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82DB1508;
	__savegprlr_23(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r4,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r4.s64;
	// li r10,40
	ctx.r10.s64 = 40;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r31,r11,r4
	ctx.r31.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r5,r5,-40
	ctx.r5.s64 = ctx.r5.s64 + -40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82db1470
	ctx.lr = 0x82DB1544;
	sub_82DB1470(ctx, base);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r27,r31,40
	ctx.r27.s64 = ctx.r31.s64 + 40;
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r31.u32, xer);
	// bge cr6,0x82db15d0
	if (!cr6.lt) goto loc_82DB15D0;
loc_82DB1554:
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r7,-36(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + -36);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82DB1564:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// beq 0x82db1588
	if (cr0.eq) goto loc_82DB1588;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db1564
	if (cr6.eq) goto loc_82DB1564;
loc_82DB1588:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db15d0
	if (cr0.lt) goto loc_82DB15D0;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82DB1598:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db15bc
	if (cr0.eq) goto loc_82DB15BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db1598
	if (cr6.eq) goto loc_82DB1598;
loc_82DB15BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db15d0
	if (cr0.lt) goto loc_82DB15D0;
	// addi r29,r29,-40
	ctx.r29.s64 = ctx.r29.s64 + -40;
	// cmplw cr6,r26,r29
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r29.u32, xer);
	// blt cr6,0x82db1554
	if (cr6.lt) goto loc_82DB1554;
loc_82DB15D0:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// bge cr6,0x82db1654
	if (!cr6.lt) goto loc_82DB1654;
	// lwz r7,4(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
loc_82DB15DC:
	// lwz r8,4(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82DB15E8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// beq 0x82db160c
	if (cr0.eq) goto loc_82DB160C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db15e8
	if (cr6.eq) goto loc_82DB15E8;
loc_82DB160C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db1654
	if (cr0.lt) goto loc_82DB1654;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82DB161C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db1640
	if (cr0.eq) goto loc_82DB1640;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db161c
	if (cr6.eq) goto loc_82DB161C;
loc_82DB1640:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db1654
	if (cr0.lt) goto loc_82DB1654;
	// addi r27,r27,40
	ctx.r27.s64 = ctx.r27.s64 + 40;
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// blt cr6,0x82db15dc
	if (cr6.lt) goto loc_82DB15DC;
loc_82DB1654:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// b 0x82db170c
	goto loc_82DB170C;
loc_82DB1660:
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82DB1670:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// beq 0x82db1694
	if (cr0.eq) goto loc_82DB1694;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82db1670
	if (cr6.eq) goto loc_82DB1670;
loc_82DB1694:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt 0x82db1708
	if (cr0.lt) goto loc_82DB1708;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82DB16A4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db16c8
	if (cr0.eq) goto loc_82DB16C8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db16a4
	if (cr6.eq) goto loc_82DB16A4;
loc_82DB16C8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db1714
	if (cr0.lt) goto loc_82DB1714;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// addi r27,r27,40
	ctx.r27.s64 = ctx.r27.s64 + 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB16E8;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB16F8;
	sub_82A12C20(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82DB1700:
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1708;
	sub_82A12C20(ctx, base);
loc_82DB1708:
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
loc_82DB170C:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// blt cr6,0x82db1660
	if (cr6.lt) goto loc_82DB1660;
loc_82DB1714:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// ble cr6,0x82db17dc
	if (!cr6.gt) goto loc_82DB17DC;
	// addi r31,r28,-40
	ctx.r31.s64 = ctx.r28.s64 + -40;
loc_82DB1720:
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82DB1730:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// beq 0x82db1754
	if (cr0.eq) goto loc_82DB1754;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82db1730
	if (cr6.eq) goto loc_82DB1730;
loc_82DB1754:
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt 0x82db17c4
	if (cr0.lt) goto loc_82DB17C4;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82DB1764:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82db1788
	if (cr0.eq) goto loc_82DB1788;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82db1764
	if (cr6.eq) goto loc_82DB1764;
loc_82DB1788:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82db17d8
	if (cr0.lt) goto loc_82DB17D8;
	// addi r29,r29,-40
	ctx.r29.s64 = ctx.r29.s64 + -40;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB17A4;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB17B4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB17C4;
	sub_82A12C20(ctx, base);
loc_82DB17C4:
	// addi r11,r28,-40
	ctx.r11.s64 = ctx.r28.s64 + -40;
	// addi r31,r31,-40
	ctx.r31.s64 = ctx.r31.s64 + -40;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x82db1720
	if (cr6.lt) goto loc_82DB1720;
loc_82DB17D8:
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
loc_82DB17DC:
	// bne cr6,0x82db1860
	if (!cr6.eq) goto loc_82DB1860;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// beq cr6,0x82db1918
	if (cr6.eq) goto loc_82DB1918;
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r30.u32, xer);
	// beq cr6,0x82db1820
	if (cr6.eq) goto loc_82DB1820;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1800;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1810;
	sub_82A12C20(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1820;
	sub_82A12C20(ctx, base);
loc_82DB1820:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// addi r27,r27,40
	ctx.r27.s64 = ctx.r27.s64 + 40;
	// addi r29,r29,40
	ctx.r29.s64 = ctx.r29.s64 + 40;
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1844;
	sub_82A12C20(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB1854;
	sub_82A12C20(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x82db18d8
	goto loc_82DB18D8;
loc_82DB1860:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x82db18e4
	if (!cr6.eq) goto loc_82DB18E4;
	// addi r11,r28,-40
	ctx.r11.s64 = ctx.r28.s64 + -40;
	// addi r29,r29,-40
	ctx.r29.s64 = ctx.r29.s64 + -40;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x82db18ac
	if (cr6.eq) goto loc_82DB18AC;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB188C;
	sub_82A12C20(ctx, base);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB189C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB18AC;
	sub_82A12C20(ctx, base);
loc_82DB18AC:
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r27,r27,-40
	ctx.r27.s64 = ctx.r27.s64 + -40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB18C0;
	sub_82A12C20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB18D0;
	sub_82A12C20(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82DB18D8:
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82DB18E0;
	sub_82A12C20(ctx, base);
	// b 0x82db170c
	goto loc_82DB170C;
loc_82DB18E4:
	// addi r31,r28,-40
	ctx.r31.s64 = ctx.r28.s64 + -40;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB18FC;
	sub_82A12C20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB190C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82db1700
	goto loc_82DB1700;
loc_82DB1918:
	// stw r29,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r29.u32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r27,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r27.u32);
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB192C"))) PPC_WEAK_FUNC(sub_82DB192C);
PPC_FUNC_IMPL(__imp__sub_82DB192C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1930"))) PPC_WEAK_FUNC(sub_82DB1930);
PPC_FUNC_IMPL(__imp__sub_82DB1930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB1938;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db199c
	if (!cr6.eq) goto loc_82DB199C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db199c
	if (!cr6.eq) goto loc_82DB199C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82d09290
	ctx.lr = 0x82DB196C;
	sub_82D09290(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82db19a8
	goto loc_82DB19A8;
loc_82DB197C:
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82ff3258
	ctx.lr = 0x82DB1988;
	sub_82FF3258(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82db10c0
	ctx.lr = 0x82DB1998;
	sub_82DB10C0(ctx, base);
	// lwz r5,164(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
loc_82DB199C:
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r30.u32, xer);
	// bne cr6,0x82db197c
	if (!cr6.eq) goto loc_82DB197C;
	// stw r5,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
loc_82DB19A8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB19B4"))) PPC_WEAK_FUNC(sub_82DB19B4);
PPC_FUNC_IMPL(__imp__sub_82DB19B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB19B8"))) PPC_WEAK_FUNC(sub_82DB19B8);
PPC_FUNC_IMPL(__imp__sub_82DB19B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB19C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x828d2210
	ctx.lr = 0x82DB19D8;
	sub_828D2210(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db19f4
	if (cr0.eq) goto loc_82DB19F4;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lhz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4);
	// sth r10,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r10.u16);
loc_82DB19F4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822937a8
	ctx.lr = 0x82DB1A04;
	sub_822937A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB1A10"))) PPC_WEAK_FUNC(sub_82DB1A10);
PPC_FUNC_IMPL(__imp__sub_82DB1A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82DB1A18;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x823ee9f0
	ctx.lr = 0x82DB1A24;
	sub_823EE9F0(ctx, base);
	// lwz r28,2108(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2108);
	// lwz r31,2104(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2104);
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// beq cr6,0x82db1ad8
	if (cr6.eq) goto loc_82DB1AD8;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r29,r11,5504
	ctx.r29.s64 = ctx.r11.s64 + 5504;
loc_82DB1A3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db1acc
	if (cr6.eq) goto loc_82DB1ACC;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0058
	ctx.lr = 0x82DB1A54;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db1ab8
	if (cr0.eq) goto loc_82DB1AB8;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lbz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lhz r8,34(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 34);
	// lbz r7,37(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 37);
	// lwz r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhz r27,32(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 32);
	// lwz r26,0(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// stw r5,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r5.u32);
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// stw r6,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r6.u32);
	// stw r26,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r26.u32);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// sth r27,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r27.u16);
	// sth r8,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r8.u16);
	// stb r10,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r10.u8);
	// stb r7,33(r3)
	PPC_STORE_U8(ctx.r3.u32 + 33, ctx.r7.u8);
	// b 0x82db1ac0
	goto loc_82DB1AC0;
loc_82DB1AB8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82DB1AC0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,2072
	ctx.r3.s64 = ctx.r30.s64 + 2072;
	// bl 0x831637e0
	ctx.lr = 0x82DB1ACC;
	sub_831637E0(ctx, base);
loc_82DB1ACC:
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// bne cr6,0x82db1a3c
	if (!cr6.eq) goto loc_82DB1A3C;
loc_82DB1AD8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB1AE0"))) PPC_WEAK_FUNC(sub_82DB1AE0);
PPC_FUNC_IMPL(__imp__sub_82DB1AE0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1b24
	if (cr6.eq) goto loc_82DB1B24;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82db1b20
	if (cr6.eq) goto loc_82DB1B20;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82DB1B14:
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db1b14
	if (!cr6.eq) goto loc_82DB1B14;
loc_82DB1B20:
	// bl 0x821b0060
	ctx.lr = 0x82DB1B24;
	sub_821B0060(ctx, base);
loc_82DB1B24:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82DB1B48"))) PPC_WEAK_FUNC(sub_82DB1B48);
PPC_FUNC_IMPL(__imp__sub_82DB1B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82DB1B50;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,40
	ctx.r26.s64 = 40;
	// subf r27,r3,r4
	ctx.r27.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// divw r30,r27,r26
	ctx.r30.s32 = PPCDivide(ctx.r27.s32, ctx.r26.s32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// ble cr6,0x82db1c54
	if (!cr6.gt) goto loc_82DB1C54;
loc_82DB1B78:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82db1c00
	if (!cr6.gt) goto loc_82DB1C00;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82db1500
	ctx.lr = 0x82DB1B90;
	sub_82DB1500(ctx, base);
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// subf r10,r29,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r29.s64;
	// divw r11,r11,r26
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82db1bdc
	if (!cr6.lt) goto loc_82DB1BDC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db1b48
	ctx.lr = 0x82DB1BD4;
	sub_82DB1B48(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// b 0x82db1bec
	goto loc_82DB1BEC;
loc_82DB1BDC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82db1b48
	ctx.lr = 0x82DB1BE8;
	sub_82DB1B48(ctx, base);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82DB1BEC:
	// subf r27,r29,r31
	ctx.r27.s64 = ctx.r31.s64 - ctx.r29.s64;
	// divw r30,r27,r26
	ctx.r30.s32 = PPCDivide(ctx.r27.s32, ctx.r26.s32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// bgt cr6,0x82db1b78
	if (cr6.gt) goto loc_82DB1B78;
loc_82DB1C00:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82db1c54
	if (!cr6.gt) goto loc_82DB1C54;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82db1c6c
	if (!cr6.gt) goto loc_82DB1C6C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db0d60
	ctx.lr = 0x82DB1C24;
	sub_82DB0D60(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// ble cr6,0x82db1c6c
	if (!cr6.gt) goto loc_82DB1C6C;
loc_82DB1C2C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db1060
	ctx.lr = 0x82DB1C3C;
	sub_82DB1060(ctx, base);
	// addi r27,r27,-40
	ctx.r27.s64 = ctx.r27.s64 + -40;
	// addi r31,r31,-40
	ctx.r31.s64 = ctx.r31.s64 + -40;
	// divw r11,r27,r26
	ctx.r11.s32 = PPCDivide(ctx.r27.s32, ctx.r26.s32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x82db1c2c
	if (cr6.gt) goto loc_82DB1C2C;
	// b 0x82db1c6c
	goto loc_82DB1C6C;
loc_82DB1C54:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82db1c6c
	if (!cr6.gt) goto loc_82DB1C6C;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db0dd0
	ctx.lr = 0x82DB1C6C;
	sub_82DB0DD0(ctx, base);
loc_82DB1C6C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB1C74"))) PPC_WEAK_FUNC(sub_82DB1C74);
PPC_FUNC_IMPL(__imp__sub_82DB1C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1C78"))) PPC_WEAK_FUNC(sub_82DB1C78);
PPC_FUNC_IMPL(__imp__sub_82DB1C78) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB1CA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82DB1CB0;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82DB1CBC;
	sub_821BA028(ctx, base);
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

__attribute__((alias("__imp__sub_82DB1CD4"))) PPC_WEAK_FUNC(sub_82DB1CD4);
PPC_FUNC_IMPL(__imp__sub_82DB1CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1CD8"))) PPC_WEAK_FUNC(sub_82DB1CD8);
PPC_FUNC_IMPL(__imp__sub_82DB1CD8) {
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
	// bl 0x823885a8
	ctx.lr = 0x82DB1CF0;
	sub_823885A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r9,1525
	ctx.r9.s64 = 99942400;
	// addi r8,r11,5588
	ctx.r8.s64 = ctx.r11.s64 + 5588;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r9,56600
	ctx.r11.u64 = ctx.r9.u64 | 56600;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r10,2104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2104, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r10.u32);
	// stw r10,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r10.u32);
	// stw r10,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r10.u32);
	// std r11,456(r31)
	PPC_STORE_U64(ctx.r31.u32 + 456, ctx.r11.u64);
	// std r11,440(r31)
	PPC_STORE_U64(ctx.r31.u32 + 440, ctx.r11.u64);
	// std r11,472(r31)
	PPC_STORE_U64(ctx.r31.u32 + 472, ctx.r11.u64);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB1D3C"))) PPC_WEAK_FUNC(sub_82DB1D3C);
PPC_FUNC_IMPL(__imp__sub_82DB1D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1D40"))) PPC_WEAK_FUNC(sub_82DB1D40);
PPC_FUNC_IMPL(__imp__sub_82DB1D40) {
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
	// lwz r3,2120(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2120);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,5588
	ctx.r11.s64 = ctx.r11.s64 + 5588;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82db1d78
	if (cr6.eq) goto loc_82DB1D78;
	// bl 0x821b3f18
	ctx.lr = 0x82DB1D70;
	sub_821B3F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r11.u32);
loc_82DB1D78:
	// addi r3,r31,2104
	ctx.r3.s64 = ctx.r31.s64 + 2104;
	// bl 0x82db1ae0
	ctx.lr = 0x82DB1D80;
	sub_82DB1AE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ee950
	ctx.lr = 0x82DB1D88;
	sub_823EE950(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB1D9C"))) PPC_WEAK_FUNC(sub_82DB1D9C);
PPC_FUNC_IMPL(__imp__sub_82DB1D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1DA0"))) PPC_WEAK_FUNC(sub_82DB1DA0);
PPC_FUNC_IMPL(__imp__sub_82DB1DA0) {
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
	// bl 0x82db1d40
	ctx.lr = 0x82DB1DC0;
	sub_82DB1D40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db1dd0
	if (cr0.eq) goto loc_82DB1DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB1DD0;
	sub_821B0060(ctx, base);
loc_82DB1DD0:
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

__attribute__((alias("__imp__sub_82DB1DEC"))) PPC_WEAK_FUNC(sub_82DB1DEC);
PPC_FUNC_IMPL(__imp__sub_82DB1DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB1DF0"))) PPC_WEAK_FUNC(sub_82DB1DF0);
PPC_FUNC_IMPL(__imp__sub_82DB1DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82DB1DF8;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82db0cd0
	ctx.lr = 0x82DB1E10;
	sub_82DB0CD0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r25,32512(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82284fb8
	ctx.lr = 0x82DB1E1C;
	sub_82284FB8(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r5,34
	ctx.r5.s64 = 34;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// bl 0x82285af0
	ctx.lr = 0x82DB1E34;
	sub_82285AF0(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db1eb0
	if (cr6.eq) goto loc_82DB1EB0;
	// addi r27,r25,8
	ctx.r27.s64 = ctx.r25.s64 + 8;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82DB1E4C:
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lhzx r31,r30,r11
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r11.u32);
loc_82DB1E5C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82281d68
	ctx.lr = 0x82DB1E68;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db1e88
	if (cr0.eq) goto loc_82DB1E88;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// sth r31,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r31.u16);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82db19b8
	ctx.lr = 0x82DB1E88;
	sub_82DB19B8(ctx, base);
loc_82DB1E88:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// blt cr6,0x82db1e5c
	if (cr6.lt) goto loc_82DB1E5C;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// blt cr6,0x82db1e4c
	if (cr6.lt) goto loc_82DB1E4C;
loc_82DB1EB0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r30,r25,8
	ctx.r30.s64 = ctx.r25.s64 + 8;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82DB1EBC:
	// li r4,140
	ctx.r4.s64 = 140;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82281d68
	ctx.lr = 0x82DB1EC8;
	sub_82281D68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db1eec
	if (cr0.eq) goto loc_82DB1EEC;
	// li r11,140
	ctx.r11.s64 = 140;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// sth r11,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r11.u16);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82db19b8
	ctx.lr = 0x82DB1EEC;
	sub_82DB19B8(ctx, base);
loc_82DB1EEC:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// blt cr6,0x82db1ebc
	if (cr6.lt) goto loc_82DB1EBC;
	// lwz r28,44(r24)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r24.u32 + 44);
	// lwz r31,40(r24)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + 40);
	// lwz r27,116(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// b 0x82db1fb4
	goto loc_82DB1FB4;
loc_82DB1F10:
	// lwz r29,28(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// bl 0x822839d8
	ctx.lr = 0x82DB1F24;
	sub_822839D8(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d09210
	ctx.lr = 0x82DB1F3C;
	sub_82D09210(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x82db1f50
	if (cr6.eq) goto loc_82DB1F50;
	// lhz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// sth r11,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r11.u16);
loc_82DB1F50:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82DB1F60;
	sub_822766B0(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// addi r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 + 120;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x828d4538
	ctx.lr = 0x82DB1F78;
	sub_828D4538(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82278cb8
	ctx.lr = 0x82DB1F84;
	sub_82278CB8(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x8291b2c8
	ctx.lr = 0x82DB1FA0;
	sub_8291B2C8(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823f98e0
	ctx.lr = 0x82DB1FAC;
	sub_823F98E0(ctx, base);
	// stb r3,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r3.u8);
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
loc_82DB1FB4:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, xer);
	// bne cr6,0x82db1f10
	if (!cr6.eq) goto loc_82DB1F10;
	// lwz r4,44(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 44);
	// li r11,40
	ctx.r11.s64 = 40;
	// lwz r3,40(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 40);
	// subf r10,r3,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r5,r10,r11
	ctx.r5.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bl 0x82db1b48
	ctx.lr = 0x82DB1FD4;
	sub_82DB1B48(ctx, base);
	// lwz r6,116(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82db1930
	ctx.lr = 0x82DB1FE8;
	sub_82DB1930(ctx, base);
	// lwz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x821b0060
	ctx.lr = 0x82DB1FF0;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB1FFC"))) PPC_WEAK_FUNC(sub_82DB1FFC);
PPC_FUNC_IMPL(__imp__sub_82DB1FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2000"))) PPC_WEAK_FUNC(sub_82DB2000);
PPC_FUNC_IMPL(__imp__sub_82DB2000) {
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
	// bl 0x821b3da0
	ctx.lr = 0x82DB2020;
	sub_821B3DA0(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 + 40;
	// addi r10,r10,5608
	ctx.r10.s64 = ctx.r10.s64 + 5608;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// stw r8,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r8.u32);
	// stw r8,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r8.u32);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// stw r8,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r8.u32);
	// beq cr6,0x82db2080
	if (cr6.eq) goto loc_82DB2080;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82DB2080:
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

__attribute__((alias("__imp__sub_82DB209C"))) PPC_WEAK_FUNC(sub_82DB209C);
PPC_FUNC_IMPL(__imp__sub_82DB209C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB20A0"))) PPC_WEAK_FUNC(sub_82DB20A0);
PPC_FUNC_IMPL(__imp__sub_82DB20A0) {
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
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82db1ae0
	ctx.lr = 0x82DB20C4;
	sub_82DB1AE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3e30
	ctx.lr = 0x82DB20CC;
	sub_821B3E30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db20dc
	if (cr0.eq) goto loc_82DB20DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB20DC;
	sub_821B0060(ctx, base);
loc_82DB20DC:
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

__attribute__((alias("__imp__sub_82DB20F8"))) PPC_WEAK_FUNC(sub_82DB20F8);
PPC_FUNC_IMPL(__imp__sub_82DB20F8) {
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
	// lwz r10,2120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2120);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82db2184
	if (cr6.eq) goto loc_82DB2184;
	// lbz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 36);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db21b8
	if (!cr0.eq) goto loc_82DB21B8;
	// addi r11,r3,2104
	ctx.r11.s64 = ctx.r3.s64 + 2104;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db2164
	if (cr6.eq) goto loc_82DB2164;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r8,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
loc_82DB2164:
	// lwz r3,2120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db217c
	if (cr6.eq) goto loc_82DB217C;
	// bl 0x821b3f18
	ctx.lr = 0x82DB2174;
	sub_821B3F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r11.u32);
loc_82DB217C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db21bc
	goto loc_82DB21BC;
loc_82DB2184:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0058
	ctx.lr = 0x82DB218C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db21a0
	if (cr0.eq) goto loc_82DB21A0;
	// addi r4,r31,2104
	ctx.r4.s64 = ctx.r31.s64 + 2104;
	// bl 0x82db2000
	ctx.lr = 0x82DB219C;
	sub_82DB2000(ctx, base);
	// b 0x82db21a4
	goto loc_82DB21A4;
loc_82DB21A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB21A4:
	// stw r3,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r3.u32);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,5628
	ctx.r4.s64 = ctx.r11.s64 + 5628;
	// bl 0x821b3ea0
	ctx.lr = 0x82DB21B8;
	sub_821B3EA0(ctx, base);
loc_82DB21B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB21BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB21D0"))) PPC_WEAK_FUNC(sub_82DB21D0);
PPC_FUNC_IMPL(__imp__sub_82DB21D0) {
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
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB21F0;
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

__attribute__((alias("__imp__sub_82DB2204"))) PPC_WEAK_FUNC(sub_82DB2204);
PPC_FUNC_IMPL(__imp__sub_82DB2204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2208"))) PPC_WEAK_FUNC(sub_82DB2208);
PPC_FUNC_IMPL(__imp__sub_82DB2208) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db2298
	if (cr6.eq) goto loc_82DB2298;
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db2298
	if (cr6.eq) goto loc_82DB2298;
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// addi r30,r3,128
	ctx.r30.s64 = ctx.r3.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB2250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,124(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 + 84;
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82db226c
	if (cr6.lt) goto loc_82DB226C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82DB226C:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,120(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,116(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB2294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82db229c
	goto loc_82DB229C;
loc_82DB2298:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB229C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB22B4"))) PPC_WEAK_FUNC(sub_82DB22B4);
PPC_FUNC_IMPL(__imp__sub_82DB22B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB22B8"))) PPC_WEAK_FUNC(sub_82DB22B8);
PPC_FUNC_IMPL(__imp__sub_82DB22B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB22C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db22e4
	if (!cr0.eq) goto loc_82DB22E4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r11.u8);
	// bl 0x82db2208
	ctx.lr = 0x82DB22E0;
	sub_82DB2208(ctx, base);
	// b 0x82db2344
	goto loc_82DB2344;
loc_82DB22E4:
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// addi r30,r31,128
	ctx.r30.s64 = ctx.r31.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB22FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82db2340
	if (cr0.eq) goto loc_82DB2340;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB2318;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// ld r8,192(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 192);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// stb r9,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r9.u8);
	// ori r11,r11,5168
	ctx.r11.u64 = ctx.r11.u64 | 5168;
	// ori r10,r10,5176
	ctx.r10.u64 = ctx.r10.u64 | 5176;
	// stdx r8,r31,r10
	PPC_STORE_U64(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u64);
	// ld r9,184(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 184);
	// stdx r9,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u64);
loc_82DB2340:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82DB2344:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB234C"))) PPC_WEAK_FUNC(sub_82DB234C);
PPC_FUNC_IMPL(__imp__sub_82DB234C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2350"))) PPC_WEAK_FUNC(sub_82DB2350);
PPC_FUNC_IMPL(__imp__sub_82DB2350) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,5656
	ctx.r11.s64 = ctx.r11.s64 + 5656;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823f99a8
	ctx.lr = 0x82DB2374;
	sub_823F99A8(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x82391e40
	ctx.lr = 0x82DB237C;
	sub_82391E40(ctx, base);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82DB238C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82DB2394;
	sub_821B1D18(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB23A8"))) PPC_WEAK_FUNC(sub_82DB23A8);
PPC_FUNC_IMPL(__imp__sub_82DB23A8) {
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
	// bl 0x82db2350
	ctx.lr = 0x82DB23C8;
	sub_82DB2350(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db23d8
	if (cr0.eq) goto loc_82DB23D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB23D8;
	sub_821B0060(ctx, base);
loc_82DB23D8:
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

__attribute__((alias("__imp__sub_82DB23F4"))) PPC_WEAK_FUNC(sub_82DB23F4);
PPC_FUNC_IMPL(__imp__sub_82DB23F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB23F8"))) PPC_WEAK_FUNC(sub_82DB23F8);
PPC_FUNC_IMPL(__imp__sub_82DB23F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB2400;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82DB2424;
	sub_821B1C50(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r11,r11,5656
	ctx.r11.s64 = ctx.r11.s64 + 5656;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821ba028
	ctx.lr = 0x82DB243C;
	sub_821BA028(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// stb r30,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r30.u8);
	// stb r30,114(r31)
	PPC_STORE_U8(ctx.r31.u32 + 114, ctx.r30.u8);
	// stw r28,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r28.u32);
	// stw r27,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r27.u32);
	// bl 0x82391c70
	ctx.lr = 0x82DB2460;
	sub_82391C70(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,5160
	ctx.r11.s64 = ctx.r11.s64 + 5160;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// std r30,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r30.u64);
	// bl 0x823f99a8
	ctx.lr = 0x82DB2478;
	sub_823F99A8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,5680
	ctx.r11.s64 = ctx.r11.s64 + 5680;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB2490"))) PPC_WEAK_FUNC(sub_82DB2490);
PPC_FUNC_IMPL(__imp__sub_82DB2490) {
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
	// lbz r11,114(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 114);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db24c8
	if (cr0.eq) goto loc_82DB24C8;
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB24C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82db250c
	goto loc_82DB250C;
loc_82DB24C8:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db2520
	if (!cr0.eq) goto loc_82DB2520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db22b8
	ctx.lr = 0x82DB24DC;
	sub_82DB22B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db2520
	if (cr0.eq) goto loc_82DB2520;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// ori r10,r10,5160
	ctx.r10.u64 = ctx.r10.u64 | 5160;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r9,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stbx r11,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u8);
	// bl 0x82c9f2d8
	ctx.lr = 0x82DB250C;
	sub_82C9F2D8(ctx, base);
loc_82DB250C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB2520;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB2520:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB2534"))) PPC_WEAK_FUNC(sub_82DB2534);
PPC_FUNC_IMPL(__imp__sub_82DB2534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2538"))) PPC_WEAK_FUNC(sub_82DB2538);
PPC_FUNC_IMPL(__imp__sub_82DB2538) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82DB2558;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,5696
	ctx.r11.s64 = ctx.r11.s64 + 5696;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82DB2578;
	sub_82416C20(ctx, base);
	// li r8,16
	ctx.r8.s64 = 16;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r10.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// addi r10,r31,452
	ctx.r10.s64 = ctx.r31.s64 + 452;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// stb r11,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r11.u8);
	// stb r11,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r11.u8);
	// stb r7,406(r31)
	PPC_STORE_U8(ctx.r31.u32 + 406, ctx.r7.u8);
	// stb r11,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r11.u8);
	// stb r11,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r11.u8);
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stb r11,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r11.u8);
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// stw r9,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r9.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// stw r9,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r9.u32);
	// stw r9,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r9.u32);
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// stb r11,444(r31)
	PPC_STORE_U8(ctx.r31.u32 + 444, ctx.r11.u8);
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
loc_82DB25EC:
	// stb r11,114(r10)
	PPC_STORE_U8(ctx.r10.u32 + 114, ctx.r11.u8);
	// stb r11,12(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12, ctx.r11.u8);
	// stw r11,116(r10)
	PPC_STORE_U32(ctx.r10.u32 + 116, ctx.r11.u32);
	// std r11,156(r10)
	PPC_STORE_U64(ctx.r10.u32 + 156, ctx.r11.u64);
	// stw r11,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r11.u32);
	// stw r11,124(r10)
	PPC_STORE_U32(ctx.r10.u32 + 124, ctx.r11.u32);
	// stw r11,140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 140, ctx.r11.u32);
	// stw r11,128(r10)
	PPC_STORE_U32(ctx.r10.u32 + 128, ctx.r11.u32);
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
	// stw r11,136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 136, ctx.r11.u32);
	// stb r11,144(r10)
	PPC_STORE_U8(ctx.r10.u32 + 144, ctx.r11.u8);
	// stw r11,148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 148, ctx.r11.u32);
	// stwu r11,152(r10)
	ea = 152 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82db25ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DB25EC;
	// stw r11,2896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2896, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,2900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2900, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB2644"))) PPC_WEAK_FUNC(sub_82DB2644);
PPC_FUNC_IMPL(__imp__sub_82DB2644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2648"))) PPC_WEAK_FUNC(sub_82DB2648);
PPC_FUNC_IMPL(__imp__sub_82DB2648) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,5696
	ctx.r11.s64 = ctx.r11.s64 + 5696;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB2674;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db2684
	if (cr0.eq) goto loc_82DB2684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB2684;
	sub_821B0060(ctx, base);
loc_82DB2684:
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

__attribute__((alias("__imp__sub_82DB26A0"))) PPC_WEAK_FUNC(sub_82DB26A0);
PPC_FUNC_IMPL(__imp__sub_82DB26A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB26A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,152
	ctx.r11.s64 = 152;
	// stw r29,456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 456, ctx.r29.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,452(r3)
	PPC_STORE_U32(ctx.r3.u32 + 452, ctx.r11.u32);
	// ble 0x82db2710
	if (!cr0.gt) goto loc_82DB2710;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// addi r27,r3,464
	ctx.r27.s64 = ctx.r3.s64 + 464;
loc_82DB26E0:
	// cmpwi cr6,r31,2432
	cr6.compare<int32_t>(ctx.r31.s32, 2432, xer);
	// bge cr6,0x82db2710
	if (!cr6.lt) goto loc_82DB2710;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// add r3,r27,r31
	ctx.r3.u64 = ctx.r27.u64 + ctx.r31.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB26FC;
	sub_82A12C20(ctx, base);
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db26e0
	if (cr6.lt) goto loc_82DB26E0;
loc_82DB2710:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB2718"))) PPC_WEAK_FUNC(sub_82DB2718);
PPC_FUNC_IMPL(__imp__sub_82DB2718) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,2896(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db273c
	if (cr6.eq) goto loc_82DB273C;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// b 0x82deb2e0
	sub_82DEB2E0(ctx, base);
	return;
loc_82DB273C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82DB2750"))) PPC_WEAK_FUNC(sub_82DB2750);
PPC_FUNC_IMPL(__imp__sub_82DB2750) {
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
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB277C;
	sub_82416AC0(ctx, base);
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r3,20416
	ctx.r3.s64 = 20416;
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r30,568(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 568);
	// bl 0x821b0058
	ctx.lr = 0x82DB2794;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db27b8
	if (cr0.eq) goto loc_82DB27B8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d9ac40
	ctx.lr = 0x82DB27B0;
	sub_82D9AC40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82db27bc
	goto loc_82DB27BC;
loc_82DB27B8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82DB27BC:
	// stw r4,2900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2900, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82db27d0
	if (!cr6.eq) goto loc_82DB27D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db27ec
	goto loc_82DB27EC;
loc_82DB27D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82DB27D8;
	sub_821B1B88(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82DB27EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB2804"))) PPC_WEAK_FUNC(sub_82DB2804);
PPC_FUNC_IMPL(__imp__sub_82DB2804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2808"))) PPC_WEAK_FUNC(sub_82DB2808);
PPC_FUNC_IMPL(__imp__sub_82DB2808) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB2830;
	sub_82416AC0(ctx, base);
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// ldx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x82a02650
	ctx.lr = 0x82DB2844;
	sub_82A02650(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB286C"))) PPC_WEAK_FUNC(sub_82DB286C);
PPC_FUNC_IMPL(__imp__sub_82DB286C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2870"))) PPC_WEAK_FUNC(sub_82DB2870);
PPC_FUNC_IMPL(__imp__sub_82DB2870) {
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
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db289c
	if (cr6.eq) goto loc_82DB289C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db295c
	goto loc_82DB295C;
loc_82DB289C:
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82db28b4
	if (cr6.eq) goto loc_82DB28B4;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82DB28B4:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lis r8,503
	ctx.r8.s64 = 32964608;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// ori r8,r8,46
	ctx.r8.u64 = ctx.r8.u64 | 46;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lis r5,1100
	ctx.r5.s64 = 72089600;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r4,r30,-1
	ctx.r4.s64 = ctx.r30.s64 + -1;
	// ori r10,r5,3
	ctx.r10.u64 = ctx.r5.u64 | 3;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r4,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r4.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stwx r10,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u32);
	// bl 0x8235a910
	ctx.lr = 0x82DB28FC;
	sub_8235A910(ctx, base);
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241eb68
	ctx.lr = 0x82DB290C;
	sub_8241EB68(ctx, base);
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf070
	ctx.lr = 0x82DB2914;
	sub_82CAF070(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82db2934
	if (cr0.lt) goto loc_82DB2934;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// bge cr6,0x82db2934
	if (!cr6.lt) goto loc_82DB2934;
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bl 0x8241ec90
	ctx.lr = 0x82DB2934;
	sub_8241EC90(ctx, base);
loc_82DB2934:
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db2948
	if (cr6.eq) goto loc_82DB2948;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82DB2948;
	sub_821B1B88(ctx, base);
loc_82DB2948:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82DB295C:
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

__attribute__((alias("__imp__sub_82DB2974"))) PPC_WEAK_FUNC(sub_82DB2974);
PPC_FUNC_IMPL(__imp__sub_82DB2974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2978"))) PPC_WEAK_FUNC(sub_82DB2978);
PPC_FUNC_IMPL(__imp__sub_82DB2978) {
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
	// lbz r11,405(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 405);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db29d4
	if (!cr6.eq) goto loc_82DB29D4;
	// lwz r3,2896(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2896);
	// bl 0x82dead28
	ctx.lr = 0x82DB29A0;
	sub_82DEAD28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82db29d4
	if (!cr6.eq) goto loc_82DB29D4;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r9,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r9.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB29D0;
	sub_82416AC0(ctx, base);
	// b 0x82db2a04
	goto loc_82DB2A04;
loc_82DB29D4:
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db29e4
	if (cr6.eq) goto loc_82DB29E4;
	// bl 0x82dead40
	ctx.lr = 0x82DB29E4;
	sub_82DEAD40(ctx, base);
loc_82DB29E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2870
	ctx.lr = 0x82DB29EC;
	sub_82DB2870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2a04
	if (!cr0.eq) goto loc_82DB2A04;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82DB2A04:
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

__attribute__((alias("__imp__sub_82DB2A1C"))) PPC_WEAK_FUNC(sub_82DB2A1C);
PPC_FUNC_IMPL(__imp__sub_82DB2A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2A20"))) PPC_WEAK_FUNC(sub_82DB2A20);
PPC_FUNC_IMPL(__imp__sub_82DB2A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB2A28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2896(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82db2ad8
	if (!cr6.eq) goto loc_82DB2AD8;
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82d95518
	ctx.lr = 0x82DB2A54;
	sub_82D95518(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,2896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2896, ctx.r11.u32);
	// bne 0x82db2a68
	if (!cr0.eq) goto loc_82DB2A68;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db2b88
	goto loc_82DB2B88;
loc_82DB2A68:
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// li r3,49
	ctx.r3.s64 = 49;
	// stb r10,364(r11)
	PPC_STORE_U8(ctx.r11.u32 + 364, ctx.r10.u8);
	// bl 0x82caf070
	ctx.lr = 0x82DB2A78;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf070
	ctx.lr = 0x82DB2A84;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82dead08
	ctx.lr = 0x82DB2A94;
	sub_82DEAD08(ctx, base);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r31,464
	ctx.r5.s64 = ctx.r31.s64 + 464;
	// lwz r4,452(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82deacf8
	ctx.lr = 0x82DB2AA8;
	sub_82DEACF8(ctx, base);
	// lwz r4,2896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db2abc
	if (cr6.eq) goto loc_82DB2ABC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82DB2ABC;
	sub_821B1B88(ctx, base);
loc_82DB2ABC:
	// lbz r11,407(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 407);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db2b34
	if (cr0.eq) goto loc_82DB2B34;
	// lwz r11,2896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// stb r27,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r27.u8);
	// stb r28,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r28.u8);
	// b 0x82db2b34
	goto loc_82DB2B34;
loc_82DB2AD8:
	// lwz r11,352(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db2b84
	if (cr6.eq) goto loc_82DB2B84;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82caf070
	ctx.lr = 0x82DB2AEC;
	sub_82CAF070(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf070
	ctx.lr = 0x82DB2AF8;
	sub_82CAF070(ctx, base);
	// clrlwi. r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// bne 0x82db2b10
	if (!cr0.eq) goto loc_82DB2B10;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82dead08
	ctx.lr = 0x82DB2B10;
	sub_82DEAD08(ctx, base);
loc_82DB2B10:
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r4,452(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// addi r5,r31,464
	ctx.r5.s64 = ctx.r31.s64 + 464;
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82deacf8
	ctx.lr = 0x82DB2B24;
	sub_82DEACF8(ctx, base);
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82deada0
	ctx.lr = 0x82DB2B34;
	sub_82DEADA0(ctx, base);
loc_82DB2B34:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82db2b68
	if (cr6.lt) goto loc_82DB2B68;
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db2b50
	if (cr6.eq) goto loc_82DB2B50;
	// bl 0x82dead40
	ctx.lr = 0x82DB2B50;
	sub_82DEAD40(ctx, base);
loc_82DB2B50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2870
	ctx.lr = 0x82DB2B58;
	sub_82DB2870(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2b80
	if (!cr0.eq) goto loc_82DB2B80;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82db2b78
	goto loc_82DB2B78;
loc_82DB2B68:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82DB2B74;
	sub_82E10E90(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
loc_82DB2B78:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
loc_82DB2B80:
	// stb r27,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r27.u8);
loc_82DB2B84:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB2B88:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB2B90"))) PPC_WEAK_FUNC(sub_82DB2B90);
PPC_FUNC_IMPL(__imp__sub_82DB2B90) {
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
	// lwz r10,2896(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db2c08
	if (!cr6.eq) goto loc_82DB2C08;
	// lbz r10,313(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,2896(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2896, ctx.r30.u32);
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bne cr6,0x82db2c00
	if (!cr6.eq) goto loc_82DB2C00;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82db2bf8
	if (cr6.eq) goto loc_82DB2BF8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82db2c00
	if (!cr6.eq) goto loc_82DB2C00;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r11.u8);
	// bl 0x82db2750
	ctx.lr = 0x82DB2BEC;
	sub_82DB2750(ctx, base);
loc_82DB2BEC:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2c00
	if (!cr0.eq) goto loc_82DB2C00;
	// li r11,13
	ctx.r11.s64 = 13;
loc_82DB2BF8:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82DB2C00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db2c30
	goto loc_82DB2C30;
loc_82DB2C08:
	// lwz r11,2900(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2900);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db2c2c
	if (!cr6.eq) goto loc_82DB2C2C;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,2900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2900, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2a20
	ctx.lr = 0x82DB2C28;
	sub_82DB2A20(ctx, base);
	// b 0x82db2bec
	goto loc_82DB2BEC;
loc_82DB2C2C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB2C30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB2C48"))) PPC_WEAK_FUNC(sub_82DB2C48);
PPC_FUNC_IMPL(__imp__sub_82DB2C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB2C50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,2896(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2896);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db2d38
	if (!cr6.eq) goto loc_82DB2D38;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// bne cr6,0x82db2cc4
	if (!cr6.eq) goto loc_82DB2CC4;
	// bl 0x82dead18
	ctx.lr = 0x82DB2C78;
	sub_82DEAD18(ctx, base);
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82dead20
	ctx.lr = 0x82DB2C84;
	sub_82DEAD20(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82caf138
	ctx.lr = 0x82DB2C94;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf138
	ctx.lr = 0x82DB2CA0;
	sub_82CAF138(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2978
	ctx.lr = 0x82DB2CA8;
	sub_82DB2978(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2cbc
	if (!cr0.eq) goto loc_82DB2CBC;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82DB2CBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db2d3c
	goto loc_82DB2D3C;
loc_82DB2CC4:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82db2cfc
	if (!cr6.eq) goto loc_82DB2CFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82caf138
	ctx.lr = 0x82DB2CD8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf138
	ctx.lr = 0x82DB2CE4;
	sub_82CAF138(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82db2d3c
	goto loc_82DB2D3C;
loc_82DB2CFC:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82db2d38
	if (!cr6.eq) goto loc_82DB2D38;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82db2d38
	if (!cr6.eq) goto loc_82DB2D38;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82db2d38
	if (!cr6.eq) goto loc_82DB2D38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2750
	ctx.lr = 0x82DB2D24;
	sub_82DB2750(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2d38
	if (!cr0.eq) goto loc_82DB2D38;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82DB2D38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB2D3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB2D44"))) PPC_WEAK_FUNC(sub_82DB2D44);
PPC_FUNC_IMPL(__imp__sub_82DB2D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB2D48"))) PPC_WEAK_FUNC(sub_82DB2D48);
PPC_FUNC_IMPL(__imp__sub_82DB2D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82DB2D50;
	__savegprlr_15(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r23,r11,-16144
	ctx.r23.s64 = ctx.r11.s64 + -16144;
	// addi r22,r10,-16140
	ctx.r22.s64 = ctx.r10.s64 + -16140;
	// addi r21,r9,-16136
	ctx.r21.s64 = ctx.r9.s64 + -16136;
	// addi r20,r8,-16132
	ctx.r20.s64 = ctx.r8.s64 + -16132;
	// addi r19,r7,-16128
	ctx.r19.s64 = ctx.r7.s64 + -16128;
	// addi r18,r6,-16124
	ctx.r18.s64 = ctx.r6.s64 + -16124;
	// addi r17,r5,-16120
	ctx.r17.s64 = ctx.r5.s64 + -16120;
	// addi r16,r4,-16116
	ctx.r16.s64 = ctx.r4.s64 + -16116;
	// addi r15,r3,-16176
	ctx.r15.s64 = ctx.r3.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// addi r24,r24,-16148
	ctx.r24.s64 = ctx.r24.s64 + -16148;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82DB2E1C;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r15,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r15.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82DB2E64;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82DB2EA8;
	sub_82E10E90(ctx, base);
	// lbz r11,409(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 409);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbz r30,313(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bne cr6,0x82db2ecc
	if (!cr6.eq) goto loc_82DB2ECC;
	// bl 0x823ba878
	ctx.lr = 0x82DB2EBC;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2ecc
	if (!cr0.eq) goto loc_82DB2ECC;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82db2fa0
	goto loc_82DB2FA0;
loc_82DB2ECC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82cb3ff0
	ctx.lr = 0x82DB2ED8;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2ee8
	if (!cr0.eq) goto loc_82DB2EE8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db2fa0
	goto loc_82DB2FA0;
loc_82DB2EE8:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82db2f90
	if (cr6.eq) goto loc_82DB2F90;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82db2f20
	if (cr6.eq) goto loc_82DB2F20;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// beq cr6,0x82db2f90
	if (cr6.eq) goto loc_82DB2F90;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// beq cr6,0x82db2f9c
	if (cr6.eq) goto loc_82DB2F9C;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// beq cr6,0x82db2f60
	if (cr6.eq) goto loc_82DB2F60;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// beq cr6,0x82db2f48
	if (cr6.eq) goto loc_82DB2F48;
	// cmpwi cr6,r30,13
	cr6.compare<int32_t>(ctx.r30.s32, 13, xer);
	// bne cr6,0x82db2f9c
	if (!cr6.eq) goto loc_82DB2F9C;
loc_82DB2F20:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82DB2F40;
	sub_82CB4A30(ctx, base);
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82db2f9c
	goto loc_82DB2F9C;
loc_82DB2F48:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB2F58;
	sub_82416AC0(ctx, base);
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82db2f9c
	goto loc_82DB2F9C;
loc_82DB2F60:
	// bl 0x823ba878
	ctx.lr = 0x82DB2F64;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2f9c
	if (!cr0.eq) goto loc_82DB2F9C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2a20
	ctx.lr = 0x82DB2F78;
	sub_82DB2A20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db2f9c
	if (!cr0.eq) goto loc_82DB2F9C;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82db2f9c
	goto loc_82DB2F9C;
loc_82DB2F90:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2a20
	ctx.lr = 0x82DB2F9C;
	sub_82DB2A20(ctx, base);
loc_82DB2F9C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82DB2FA0:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB2FA8"))) PPC_WEAK_FUNC(sub_82DB2FA8);
PPC_FUNC_IMPL(__imp__sub_82DB2FA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB2FB0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82DB2FCC;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db2fe0
	if (!cr6.eq) goto loc_82DB2FE0;
loc_82DB2FD8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db3054
	goto loc_82DB3054;
loc_82DB2FE0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82db2fd8
	if (cr6.eq) goto loc_82DB2FD8;
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82db3018
	if (!cr6.eq) goto loc_82DB3018;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB3010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db3054
	goto loc_82DB3054;
loc_82DB3018:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82db3030
	if (!cr6.eq) goto loc_82DB3030;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2b90
	ctx.lr = 0x82DB302C;
	sub_82DB2B90(ctx, base);
	// b 0x82db304c
	goto loc_82DB304C;
loc_82DB3030:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82db3050
	if (!cr6.eq) goto loc_82DB3050;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2c48
	ctx.lr = 0x82DB304C;
	sub_82DB2C48(ctx, base);
loc_82DB304C:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82DB3050:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82DB3054:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB305C"))) PPC_WEAK_FUNC(sub_82DB305C);
PPC_FUNC_IMPL(__imp__sub_82DB305C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3060"))) PPC_WEAK_FUNC(sub_82DB3060);
PPC_FUNC_IMPL(__imp__sub_82DB3060) {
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
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82db3090
	if (!cr6.eq) goto loc_82DB3090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// b 0x82db30ac
	goto loc_82DB30AC;
loc_82DB3090:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82db30cc
	if (!cr6.eq) goto loc_82DB30CC;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8241ec50
	ctx.lr = 0x82DB30A0;
	sub_8241EC50(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82DB30AC:
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf138
	ctx.lr = 0x82DB30B4;
	sub_82CAF138(ctx, base);
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB30C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82db318c
	goto loc_82DB318C;
loc_82DB30CC:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82db318c
	if (!cr6.eq) goto loc_82DB318C;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82db30f8
	if (!cr6.lt) goto loc_82DB30F8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2a20
	ctx.lr = 0x82DB30F4;
	sub_82DB2A20(ctx, base);
	// b 0x82db318c
	goto loc_82DB318C;
loc_82DB30F8:
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82db3128
	if (!cr6.eq) goto loc_82DB3128;
	// li r11,12
	ctx.r11.s64 = 12;
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82dead80
	ctx.lr = 0x82DB311C;
	sub_82DEAD80(ctx, base);
	// lwz r3,2896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2896);
	// bl 0x82deb2e0
	ctx.lr = 0x82DB3124;
	sub_82DEB2E0(ctx, base);
	// b 0x82db318c
	goto loc_82DB318C;
loc_82DB3128:
	// lwz r10,432(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82db3154
	if (!cr6.eq) goto loc_82DB3154;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db2808
	ctx.lr = 0x82DB313C;
	sub_82DB2808(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db318c
	if (!cr0.eq) goto loc_82DB318C;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82db318c
	goto loc_82DB318C;
loc_82DB3154:
	// lbz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 444);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db3168
	if (!cr6.eq) goto loc_82DB3168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
loc_82DB3168:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r10,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r10.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB318C;
	sub_82416AC0(ctx, base);
loc_82DB318C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB31A4"))) PPC_WEAK_FUNC(sub_82DB31A4);
PPC_FUNC_IMPL(__imp__sub_82DB31A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB31A8"))) PPC_WEAK_FUNC(sub_82DB31A8);
PPC_FUNC_IMPL(__imp__sub_82DB31A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82db3250
	goto loc_82DB3250;
loc_82DB31B8:
	// lwz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// beq cr6,0x82db31d8
	if (cr6.eq) goto loc_82DB31D8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82DB31D8:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r9,r9,30
	ctx.r9.u64 = ctx.r9.u32 & 0x3;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db31f0
	if (cr6.gt) goto loc_82DB31F0;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
loc_82DB31F0:
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r31,r9,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// beq cr6,0x82db3220
	if (cr6.eq) goto loc_82DB3220;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82DB3220:
	// lwz r8,8(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r10,r11,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82db3238
	if (cr6.gt) goto loc_82DB3238;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
loc_82DB3238:
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r7,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
loc_82DB3250:
	// lwz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db31b8
	if (!cr6.eq) goto loc_82DB31B8;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// beq cr6,0x82db3288
	if (cr6.eq) goto loc_82DB3288;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db3288
	if (cr6.eq) goto loc_82DB3288;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_82DB3288:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB329C"))) PPC_WEAK_FUNC(sub_82DB329C);
PPC_FUNC_IMPL(__imp__sub_82DB329C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB32A0"))) PPC_WEAK_FUNC(sub_82DB32A0);
PPC_FUNC_IMPL(__imp__sub_82DB32A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB32A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db3350
	if (cr6.eq) goto loc_82DB3350;
	// lwz r28,112(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// addi r29,r3,112
	ctx.r29.s64 = ctx.r3.s64 + 112;
	// lwz r30,124(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
loc_82DB32C4:
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3350
	if (cr0.eq) goto loc_82DB3350;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x82db32f4
	if (cr6.eq) goto loc_82DB32F4;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_82DB32F4:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r30,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r30,30
	ctx.r8.u64 = ctx.r30.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db330c
	if (cr6.gt) goto loc_82DB330C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82DB330C:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db3340
	if (cr6.eq) goto loc_82DB3340;
	// addis r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 262144;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x8235dc18
	ctx.lr = 0x82DB3338;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db3348
	if (!cr0.eq) goto loc_82DB3348;
loc_82DB3340:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// b 0x82db32c4
	goto loc_82DB32C4;
loc_82DB3348:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82db3354
	goto loc_82DB3354;
loc_82DB3350:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB3354:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB335C"))) PPC_WEAK_FUNC(sub_82DB335C);
PPC_FUNC_IMPL(__imp__sub_82DB335C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3360"))) PPC_WEAK_FUNC(sub_82DB3360);
PPC_FUNC_IMPL(__imp__sub_82DB3360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB3368;
	__savegprlr_28(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r3,-1
	ctx.r3.s64 = -1;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,128(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 128);
	// lwz r30,112(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 112);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r4,r11,40
	ctx.r4.u64 = ctx.r11.u64 | 40;
loc_82DB3394:
	// subf r11,r5,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r5.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3488
	if (cr0.eq) goto loc_82DB3488;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x82db33b8
	if (cr6.eq) goto loc_82DB33B8;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82DB33B8:
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r5,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r7,r5,30
	ctx.r7.u64 = ctx.r5.u32 & 0x3;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db33d4
	if (cr6.gt) goto loc_82DB33D4;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
loc_82DB33D4:
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r28,4
	ctx.r28.s64 = 262144;
	// ori r28,r28,32
	ctx.r28.u64 = ctx.r28.u64 | 32;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lbzx r10,r10,r28
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r28.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82db347c
	if (cr0.eq) goto loc_82DB347C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x82db340c
	if (cr6.eq) goto loc_82DB340C;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82DB340C:
	// lwz r8,8(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db3420
	if (cr6.gt) goto loc_82DB3420;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
loc_82DB3420:
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// ldx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + ctx.r4.u32);
	// cmpld cr6,r10,r6
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r6.u64, xer);
	// bge cr6,0x82db347c
	if (!cr6.lt) goto loc_82DB347C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq cr6,0x82db3450
	if (cr6.eq) goto loc_82DB3450;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82DB3450:
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db3460
	if (cr6.gt) goto loc_82DB3460;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_82DB3460:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// ldx r6,r11,r4
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r4.u32);
loc_82DB347C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// b 0x82db3394
	goto loc_82DB3394;
loc_82DB3488:
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB348C"))) PPC_WEAK_FUNC(sub_82DB348C);
PPC_FUNC_IMPL(__imp__sub_82DB348C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3490"))) PPC_WEAK_FUNC(sub_82DB3490);
PPC_FUNC_IMPL(__imp__sub_82DB3490) {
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
	// bl 0x82db32a0
	ctx.lr = 0x82DB34A0;
	sub_82DB32A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db34c0
	if (cr0.eq) goto loc_82DB34C0;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82db34c4
	if (!cr0.eq) goto loc_82DB34C4;
loc_82DB34C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82DB34C4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB34D8"))) PPC_WEAK_FUNC(sub_82DB34D8);
PPC_FUNC_IMPL(__imp__sub_82DB34D8) {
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
	// bl 0x82db32a0
	ctx.lr = 0x82DB34E8;
	sub_82DB32A0(ctx, base);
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

__attribute__((alias("__imp__sub_82DB3500"))) PPC_WEAK_FUNC(sub_82DB3500);
PPC_FUNC_IMPL(__imp__sub_82DB3500) {
	PPC_FUNC_PROLOGUE();
	// b 0x82db32a0
	sub_82DB32A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB3504"))) PPC_WEAK_FUNC(sub_82DB3504);
PPC_FUNC_IMPL(__imp__sub_82DB3504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3508"))) PPC_WEAK_FUNC(sub_82DB3508);
PPC_FUNC_IMPL(__imp__sub_82DB3508) {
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
	// bl 0x82db32a0
	ctx.lr = 0x82DB3518;
	sub_82DB32A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db3528
	if (cr0.eq) goto loc_82DB3528;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// lwzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
loc_82DB3528:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB3538"))) PPC_WEAK_FUNC(sub_82DB3538);
PPC_FUNC_IMPL(__imp__sub_82DB3538) {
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
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x82DB3568;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3578
	if (cr0.eq) goto loc_82DB3578;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB3578;
	sub_821B0060(ctx, base);
loc_82DB3578:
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

__attribute__((alias("__imp__sub_82DB3594"))) PPC_WEAK_FUNC(sub_82DB3594);
PPC_FUNC_IMPL(__imp__sub_82DB3594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3598"))) PPC_WEAK_FUNC(sub_82DB3598);
PPC_FUNC_IMPL(__imp__sub_82DB3598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// lwz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// std r4,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r4.u64);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// std r6,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r6.u64);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r6,112(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
loc_82DB35B4:
	// subf r11,r9,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r9.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x82db35d8
	if (cr6.eq) goto loc_82DB35D8;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
loc_82DB35D8:
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r9,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r7,r9,30
	ctx.r7.u64 = ctx.r9.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db35f0
	if (cr6.gt) goto loc_82DB35F0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82DB35F0:
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db3620
	if (cr6.eq) goto loc_82DB3620;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82db3628
	if (!cr0.eq) goto loc_82DB3628;
loc_82DB3620:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x82db35b4
	goto loc_82DB35B4;
loc_82DB3628:
	// lis r10,4
	ctx.r10.s64 = 262144;
	// lbz r9,32(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 32);
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r10,r10,34
	ctx.r10.u64 = ctx.r10.u64 | 34;
	// stwx r5,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r5.u32);
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB3644"))) PPC_WEAK_FUNC(sub_82DB3644);
PPC_FUNC_IMPL(__imp__sub_82DB3644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3648"))) PPC_WEAK_FUNC(sub_82DB3648);
PPC_FUNC_IMPL(__imp__sub_82DB3648) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db36c8
	if (cr6.eq) goto loc_82DB36C8;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db36c8
	if (cr6.eq) goto loc_82DB36C8;
	// lwz r10,140(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db36c8
	if (!cr6.eq) goto loc_82DB36C8;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82db368c
	if (!cr6.eq) goto loc_82DB368C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,140(r3)
	PPC_STORE_U32(ctx.r3.u32 + 140, ctx.r11.u32);
	// b 0x82db36c8
	goto loc_82DB36C8;
loc_82DB368C:
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// bne cr6,0x82db36c8
	if (!cr6.eq) goto loc_82DB36C8;
	// addis r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 65536;
	// addi r10,r3,152
	ctx.r10.s64 = ctx.r3.s64 + 152;
	// addi r11,r11,5160
	ctx.r11.s64 = ctx.r11.s64 + 5160;
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r10,152(r3)
	PPC_STORE_U64(ctx.r3.u32 + 152, ctx.r10.u64);
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// std r10,160(r3)
	PPC_STORE_U64(ctx.r3.u32 + 160, ctx.r10.u64);
	// ld r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 16);
	// std r10,168(r3)
	PPC_STORE_U64(ctx.r3.u32 + 168, ctx.r10.u64);
	// ld r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// ld r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// ld r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r11.u32 + 16);
	// bl 0x82db3598
	ctx.lr = 0x82DB36C8;
	sub_82DB3598(ctx, base);
loc_82DB36C8:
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

__attribute__((alias("__imp__sub_82DB36DC"))) PPC_WEAK_FUNC(sub_82DB36DC);
PPC_FUNC_IMPL(__imp__sub_82DB36DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB36E0"))) PPC_WEAK_FUNC(sub_82DB36E0);
PPC_FUNC_IMPL(__imp__sub_82DB36E0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db3758
	if (cr6.eq) goto loc_82DB3758;
	// addis r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 262144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bl 0x8221ef40
	ctx.lr = 0x82DB3714;
	sub_8221EF40(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db373c
	if (cr6.eq) goto loc_82DB373C;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// lbzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82db373c
	if (cr0.eq) goto loc_82DB373C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,114(r11)
	PPC_STORE_U8(ctx.r11.u32 + 114, ctx.r10.u8);
loc_82DB373C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db3538
	ctx.lr = 0x82DB3748;
	sub_82DB3538(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB3758;
	sub_821BABE8(ctx, base);
loc_82DB3758:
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

__attribute__((alias("__imp__sub_82DB3770"))) PPC_WEAK_FUNC(sub_82DB3770);
PPC_FUNC_IMPL(__imp__sub_82DB3770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB3778;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,112(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,124(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// addi r30,r3,112
	ctx.r30.s64 = ctx.r3.s64 + 112;
loc_82DB378C:
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db37f8
	if (cr0.eq) goto loc_82DB37F8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq cr6,0x82db37bc
	if (cr6.eq) goto loc_82DB37BC;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_82DB37BC:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r31,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r8,r31,30
	ctx.r8.u64 = ctx.r31.u32 & 0x3;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db37d4
	if (cr6.gt) goto loc_82DB37D4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82DB37D4:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x82db36e0
	ctx.lr = 0x82DB37F0;
	sub_82DB36E0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x82db378c
	goto loc_82DB378C;
loc_82DB37F8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82fc9b70
	ctx.lr = 0x82DB3800;
	sub_82FC9B70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB380C"))) PPC_WEAK_FUNC(sub_82DB380C);
PPC_FUNC_IMPL(__imp__sub_82DB380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3810"))) PPC_WEAK_FUNC(sub_82DB3810);
PPC_FUNC_IMPL(__imp__sub_82DB3810) {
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
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db385c
	if (cr6.eq) goto loc_82DB385C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db385c
	if (cr6.eq) goto loc_82DB385C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82DB385C:
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x830e9210
	ctx.lr = 0x82DB3870;
	sub_830E9210(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fcec38
	ctx.lr = 0x82DB3884;
	sub_82FCEC38(ctx, base);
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
}

__attribute__((alias("__imp__sub_82DB38A0"))) PPC_WEAK_FUNC(sub_82DB38A0);
PPC_FUNC_IMPL(__imp__sub_82DB38A0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// li r31,0
	ctx.r31.s64 = 0;
	// addis r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 262144;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stwx r31,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u32);
	// bl 0x821ba028
	ctx.lr = 0x82DB38D0;
	sub_821BA028(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// ori r9,r9,34
	ctx.r9.u64 = ctx.r9.u64 | 34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// li r4,0
	ctx.r4.s64 = 0;
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r30,r10
	PPC_STORE_U8(ctx.r30.u32 + ctx.r10.u32, ctx.r31.u8);
	// stbx r31,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r31.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB3904;
	sub_82A0FBE0(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82DB3908;
	sub_822DCA78(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// ori r11,r11,40
	ctx.r11.u64 = ctx.r11.u64 | 40;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stdx r10,r30,r11
	PPC_STORE_U64(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB3934"))) PPC_WEAK_FUNC(sub_82DB3934);
PPC_FUNC_IMPL(__imp__sub_82DB3934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3938"))) PPC_WEAK_FUNC(sub_82DB3938);
PPC_FUNC_IMPL(__imp__sub_82DB3938) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82db3360
	ctx.lr = 0x82DB3954;
	sub_82DB3360(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82db39c8
	if (cr6.eq) goto loc_82DB39C8;
	// addi r30,r31,112
	ctx.r30.s64 = ctx.r31.s64 + 112;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x830e9210
	ctx.lr = 0x82DB3988;
	sub_830E9210(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db39b0
	if (cr6.eq) goto loc_82DB39B0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db39b0
	if (cr6.eq) goto loc_82DB39B0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82DB39B0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82db3810
	ctx.lr = 0x82DB39C8;
	sub_82DB3810(ctx, base);
loc_82DB39C8:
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

__attribute__((alias("__imp__sub_82DB39E0"))) PPC_WEAK_FUNC(sub_82DB39E0);
PPC_FUNC_IMPL(__imp__sub_82DB39E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB39E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82db32a0
	ctx.lr = 0x82DB39F8;
	sub_82DB32A0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82db3a20
	if (cr0.eq) goto loc_82DB3A20;
	// bl 0x822dca78
	ctx.lr = 0x82DB3A04;
	sub_822DCA78(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// ori r11,r11,40
	ctx.r11.u64 = ctx.r11.u64 | 40;
	// li r3,0
	ctx.r3.s64 = 0;
	// stdx r10,r30,r11
	PPC_STORE_U64(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u64);
loc_82DB3A18:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82DB3A20:
	// lwz r11,128(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 128);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82db3a34
	if (cr6.lt) goto loc_82DB3A34;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82db3938
	ctx.lr = 0x82DB3A34;
	sub_82DB3938(ctx, base);
loc_82DB3A34:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x82DB3A40;
	sub_821BA028(ctx, base);
	// lis r3,4
	ctx.r3.s64 = 262144;
	// ori r3,r3,48
	ctx.r3.u64 = ctx.r3.u64 | 48;
	// bl 0x821b0058
	ctx.lr = 0x82DB3A4C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db3a60
	if (cr0.eq) goto loc_82DB3A60;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82db38a0
	ctx.lr = 0x82DB3A5C;
	sub_82DB38A0(ctx, base);
	// b 0x82db3a64
	goto loc_82DB3A64;
loc_82DB3A60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB3A64:
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82db3a8c
	if (!cr6.eq) goto loc_82DB3A8C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB3A74:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82DB3A84;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82db3a18
	goto loc_82DB3A18;
loc_82DB3A8C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r29,112
	ctx.r3.s64 = ctx.r29.s64 + 112;
	// bl 0x82cab840
	ctx.lr = 0x82DB3A98;
	sub_82CAB840(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82db3a74
	goto loc_82DB3A74;
}

__attribute__((alias("__imp__sub_82DB3AA0"))) PPC_WEAK_FUNC(sub_82DB3AA0);
PPC_FUNC_IMPL(__imp__sub_82DB3AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82DB3AA8;
	__savegprlr_26(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5904
	ctx.r4.s64 = ctx.r11.s64 + 5904;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x82DB3AC8;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82db3ad8
	if (!cr6.eq) goto loc_82DB3AD8;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82db3c3c
	goto loc_82DB3C3C;
loc_82DB3AD8:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r5,63
	ctx.r5.s64 = 63;
	// addi r4,r30,84
	ctx.r4.s64 = ctx.r30.s64 + 84;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// bl 0x823aab88
	ctx.lr = 0x82DB3AF0;
	sub_823AAB88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x823a9510
	ctx.lr = 0x82DB3B00;
	sub_823A9510(ctx, base);
	// li r5,61
	ctx.r5.s64 = 61;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8221efd0
	ctx.lr = 0x82DB3B0C;
	sub_8221EFD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ff498
	ctx.lr = 0x82DB3B18;
	sub_821FF498(ctx, base);
	// addis r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 262144;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821d1300
	ctx.lr = 0x82DB3B30;
	sub_821D1300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff498
	ctx.lr = 0x82DB3B3C;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82DB3B4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82DB3B5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82DB3B6C;
	sub_821BABE8(ctx, base);
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82db3bb0
	if (cr6.lt) goto loc_82DB3BB0;
	// bne cr6,0x82db3c28
	if (!cr6.eq) goto loc_82DB3C28;
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82db3c28
	if (!cr6.eq) goto loc_82DB3C28;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// addis r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 262144;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// addi r29,r29,33
	ctx.r29.s64 = ctx.r29.s64 + 33;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// stbx r28,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u8);
	// stb r27,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r27.u8);
	// stw r27,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r27.u32);
	// b 0x82db3c24
	goto loc_82DB3C24;
loc_82DB3BB0:
	// addis r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 262144;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r29,r29,33
	ctx.r29.s64 = ctx.r29.s64 + 33;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,5184
	ctx.r3.u64 = ctx.r3.u64 | 5184;
	// stb r28,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r28.u8);
	// bl 0x821b0058
	ctx.lr = 0x82DB3BCC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db3c00
	if (cr0.eq) goto loc_82DB3C00;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82db3be8
	if (!cr6.lt) goto loc_82DB3BE8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_82DB3BE8:
	// li r7,20000
	ctx.r7.s64 = 20000;
	// lis r6,4
	ctx.r6.s64 = 262144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82db23f8
	ctx.lr = 0x82DB3BF8;
	sub_82DB23F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82db3c04
	goto loc_82DB3C04;
loc_82DB3C00:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_82DB3C04:
	// stw r4,140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 140, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db3c20
	if (cr6.eq) goto loc_82DB3C20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82DB3C18;
	sub_821B1B88(ctx, base);
	// stw r28,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r28.u32);
	// b 0x82db3c28
	goto loc_82DB3C28;
loc_82DB3C20:
	// li r26,-1
	ctx.r26.s64 = -1;
loc_82DB3C24:
	// stb r27,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r27.u8);
loc_82DB3C28:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82DB3C38;
	sub_821BABE8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82DB3C3C:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB3C44"))) PPC_WEAK_FUNC(sub_82DB3C44);
PPC_FUNC_IMPL(__imp__sub_82DB3C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3C48"))) PPC_WEAK_FUNC(sub_82DB3C48);
PPC_FUNC_IMPL(__imp__sub_82DB3C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,144(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db3c64
	if (cr0.eq) goto loc_82DB3C64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82DB3C64:
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// lwz r9,128(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// lwz r5,112(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82DB3C78:
	// subf r11,r10,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3cec
	if (cr0.eq) goto loc_82DB3CEC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x82db3c9c
	if (cr6.eq) goto loc_82DB3C9C;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82DB3C9C:
	// lwz r9,8(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r7,r10,30
	ctx.r7.u64 = ctx.r10.u32 & 0x3;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db3cb4
	if (cr6.gt) goto loc_82DB3CB4;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_82DB3CB4:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db3ce4
	if (cr6.eq) goto loc_82DB3CE4;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db3cec
	if (cr0.eq) goto loc_82DB3CEC;
loc_82DB3CE4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x82db3c78
	goto loc_82DB3C78;
loc_82DB3CEC:
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq cr6,0x82db3d04
	if (cr6.eq) goto loc_82DB3D04;
	// lwz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82DB3D04:
	// lwz r9,8(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// rlwinm r11,r10,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82db3d1c
	if (cr6.gt) goto loc_82DB3D1C;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
loc_82DB3D1C:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82db3aa0
	sub_82DB3AA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB3D34"))) PPC_WEAK_FUNC(sub_82DB3D34);
PPC_FUNC_IMPL(__imp__sub_82DB3D34) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB3D38"))) PPC_WEAK_FUNC(sub_82DB3D38);
PPC_FUNC_IMPL(__imp__sub_82DB3D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB3D40;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB3D4C;
	sub_82CD1FD8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82db3f60
	if (cr0.eq) goto loc_82DB3F60;
	// bl 0x823ba888
	ctx.lr = 0x82DB3D58;
	sub_823BA888(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db3d70
	if (cr0.eq) goto loc_82DB3D70;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82db3f64
	goto loc_82DB3F64;
loc_82DB3D70:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82db3f50
	if (cr6.gt) goto loc_82DB3F50;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82db3dc0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3DC0;
	// bdzf 4*cr6+eq,0x82db3e10
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3E10;
	// bdzf 4*cr6+eq,0x82db3e38
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3E38;
	// bdzf 4*cr6+eq,0x82db3e7c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3E7C;
	// bdzf 4*cr6+eq,0x82db3ec0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3EC0;
	// bdzf 4*cr6+eq,0x82db3f24
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82DB3F24;
	// bne cr6,0x82db3f48
	if (!cr6.eq) goto loc_82DB3F48;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3DAC;
	sub_82CA9010(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82DB3DB0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82db3f60
	goto loc_82DB3F60;
loc_82DB3DC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3DC8;
	sub_82CA9010(ctx, base);
	// lwz r11,256(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82db3ddc
	if (!cr6.eq) goto loc_82DB3DDC;
loc_82DB3DD4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3DDC:
	// li r6,30000
	ctx.r6.s64 = 30000;
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823ba990
	ctx.lr = 0x82DB3DF0;
	sub_823BA990(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,3
	ctx.r11.s64 = 3;
	// bne 0x82db3e08
	if (!cr0.eq) goto loc_82DB3E08;
loc_82DB3E04:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82DB3E08:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82db3f60
	goto loc_82DB3F60;
loc_82DB3E10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3E18;
	sub_82CA9010(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823baa28
	ctx.lr = 0x82DB3E20;
	sub_823BAA28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82db3dd4
	if (cr0.gt) goto loc_82DB3DD4;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db3f60
	if (!cr6.lt) goto loc_82DB3F60;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3E38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3E40;
	sub_82CA9010(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823ba8f0
	ctx.lr = 0x82DB3E48;
	sub_823BA8F0(ctx, base);
	// lwz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// ld r5,104(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// ld r6,112(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// ld r7,120(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// ld r8,128(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r9,136(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// ld r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82ce11a8
	ctx.lr = 0x82DB3E74;
	sub_82CE11A8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3E7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3E84;
	sub_82CA9010(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd29f8
	ctx.lr = 0x82DB3E8C;
	sub_82CD29F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3f60
	if (cr0.eq) goto loc_82DB3F60;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2a08
	ctx.lr = 0x82DB3E9C;
	sub_82CD2A08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db3eac
	if (cr0.eq) goto loc_82DB3EAC;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3EAC:
	// li r4,30000
	ctx.r4.s64 = 30000;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823bae90
	ctx.lr = 0x82DB3EB8;
	sub_823BAE90(ctx, base);
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3EC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3EC8;
	sub_82CA9010(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db3f00
	if (!cr6.eq) goto loc_82DB3F00;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db3f00
	if (cr0.eq) goto loc_82DB3F00;
	// bl 0x82d19460
	ctx.lr = 0x82DB3EF0;
	sub_82D19460(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lwz r11,-11908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11908);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db3f40
	if (cr6.lt) goto loc_82DB3F40;
loc_82DB3F00:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd7fe0
	ctx.lr = 0x82DB3F08;
	sub_82CD7FE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82db3e04
	if (!cr6.eq) goto loc_82DB3E04;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82db3e08
	goto loc_82DB3E08;
loc_82DB3F24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB3F2C;
	sub_82CA9010(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2730
	ctx.lr = 0x82DB3F34;
	sub_82CD2730(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db3f60
	if (!cr6.eq) goto loc_82DB3F60;
loc_82DB3F40:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82db3db0
	goto loc_82DB3DB0;
loc_82DB3F48:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82db3f54
	goto loc_82DB3F54;
loc_82DB3F50:
	// li r4,4
	ctx.r4.s64 = 4;
loc_82DB3F54:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB3F60;
	sub_82416AC0(ctx, base);
loc_82DB3F60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB3F64:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB3F6C"))) PPC_WEAK_FUNC(sub_82DB3F6C);
PPC_FUNC_IMPL(__imp__sub_82DB3F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB3F70"))) PPC_WEAK_FUNC(sub_82DB3F70);
PPC_FUNC_IMPL(__imp__sub_82DB3F70) {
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
	ctx.lr = 0x82DB3F90;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// addi r11,r11,5912
	ctx.r11.s64 = ctx.r11.s64 + 5912;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82DB3FA4;
	sub_82C9D660(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82DB3FB8;
	sub_82416C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB3FD8"))) PPC_WEAK_FUNC(sub_82DB3FD8);
PPC_FUNC_IMPL(__imp__sub_82DB3FD8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,396
	ctx.r3.s64 = ctx.r3.s64 + 396;
	// addi r11,r11,5912
	ctx.r11.s64 = ctx.r11.s64 + 5912;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82DB4000;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB4008;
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

__attribute__((alias("__imp__sub_82DB401C"))) PPC_WEAK_FUNC(sub_82DB401C);
PPC_FUNC_IMPL(__imp__sub_82DB401C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4020"))) PPC_WEAK_FUNC(sub_82DB4020);
PPC_FUNC_IMPL(__imp__sub_82DB4020) {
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
	// bl 0x82db3fd8
	ctx.lr = 0x82DB4040;
	sub_82DB3FD8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4050
	if (cr0.eq) goto loc_82DB4050;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB4050;
	sub_821B0060(ctx, base);
loc_82DB4050:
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

__attribute__((alias("__imp__sub_82DB406C"))) PPC_WEAK_FUNC(sub_82DB406C);
PPC_FUNC_IMPL(__imp__sub_82DB406C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4070"))) PPC_WEAK_FUNC(sub_82DB4070);
PPC_FUNC_IMPL(__imp__sub_82DB4070) {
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
	// bl 0x82d85250
	ctx.lr = 0x82DB4088;
	sub_82D85250(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6120
	ctx.r11.s64 = ctx.r11.s64 + 6120;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB40AC"))) PPC_WEAK_FUNC(sub_82DB40AC);
PPC_FUNC_IMPL(__imp__sub_82DB40AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB40B0"))) PPC_WEAK_FUNC(sub_82DB40B0);
PPC_FUNC_IMPL(__imp__sub_82DB40B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,6120
	ctx.r11.s64 = ctx.r11.s64 + 6120;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82d852f0
	sub_82D852F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB40C0"))) PPC_WEAK_FUNC(sub_82DB40C0);
PPC_FUNC_IMPL(__imp__sub_82DB40C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB40C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB40D4;
	sub_82CD1FD8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82db4124
	if (cr0.eq) goto loc_82DB4124;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2670
	ctx.lr = 0x82DB40E4;
	sub_82CD2670(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2230
	ctx.lr = 0x82DB40F0;
	sub_82CD2230(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4124
	if (!cr6.eq) goto loc_82DB4124;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2da8
	ctx.lr = 0x82DB4104;
	sub_82CD2DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db4118
	if (cr6.eq) goto loc_82DB4118;
	// cmplwi cr6,r30,180
	cr6.compare<uint32_t>(ctx.r30.u32, 180, xer);
	// ble cr6,0x82db4124
	if (!cr6.gt) goto loc_82DB4124;
loc_82DB4118:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d85388
	ctx.lr = 0x82DB4124;
	sub_82D85388(ctx, base);
loc_82DB4124:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB412C"))) PPC_WEAK_FUNC(sub_82DB412C);
PPC_FUNC_IMPL(__imp__sub_82DB412C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4130"))) PPC_WEAK_FUNC(sub_82DB4130);
PPC_FUNC_IMPL(__imp__sub_82DB4130) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6120
	ctx.r11.s64 = ctx.r11.s64 + 6120;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d852f0
	ctx.lr = 0x82DB415C;
	sub_82D852F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db416c
	if (cr0.eq) goto loc_82DB416C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB416C;
	sub_821B0060(ctx, base);
loc_82DB416C:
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

__attribute__((alias("__imp__sub_82DB4188"))) PPC_WEAK_FUNC(sub_82DB4188);
PPC_FUNC_IMPL(__imp__sub_82DB4188) {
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
	// bl 0x82d85250
	ctx.lr = 0x82DB41A0;
	sub_82D85250(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6376
	ctx.r11.s64 = ctx.r11.s64 + 6376;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB41C4"))) PPC_WEAK_FUNC(sub_82DB41C4);
PPC_FUNC_IMPL(__imp__sub_82DB41C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB41C8"))) PPC_WEAK_FUNC(sub_82DB41C8);
PPC_FUNC_IMPL(__imp__sub_82DB41C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,6376
	ctx.r11.s64 = ctx.r11.s64 + 6376;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82d852f0
	sub_82D852F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB41D8"))) PPC_WEAK_FUNC(sub_82DB41D8);
PPC_FUNC_IMPL(__imp__sub_82DB41D8) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB41F0;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db4214
	if (cr0.eq) goto loc_82DB4214;
	// bl 0x82cd2d88
	ctx.lr = 0x82DB41FC;
	sub_82CD2D88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4214
	if (!cr6.eq) goto loc_82DB4214;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d85388
	ctx.lr = 0x82DB4214;
	sub_82D85388(ctx, base);
loc_82DB4214:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB4228"))) PPC_WEAK_FUNC(sub_82DB4228);
PPC_FUNC_IMPL(__imp__sub_82DB4228) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6376
	ctx.r11.s64 = ctx.r11.s64 + 6376;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d852f0
	ctx.lr = 0x82DB4254;
	sub_82D852F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4264
	if (cr0.eq) goto loc_82DB4264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB4264;
	sub_821B0060(ctx, base);
loc_82DB4264:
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

__attribute__((alias("__imp__sub_82DB4280"))) PPC_WEAK_FUNC(sub_82DB4280);
PPC_FUNC_IMPL(__imp__sub_82DB4280) {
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
	ctx.lr = 0x82DB42A4;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// addi r10,r10,6632
	ctx.r10.s64 = ctx.r10.s64 + 6632;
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
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// stb r11,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r11.u8);
	// stb r11,413(r31)
	PPC_STORE_U8(ctx.r31.u32 + 413, ctx.r11.u8);
	// bl 0x82416c20
	ctx.lr = 0x82DB42E4;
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

__attribute__((alias("__imp__sub_82DB4300"))) PPC_WEAK_FUNC(sub_82DB4300);
PPC_FUNC_IMPL(__imp__sub_82DB4300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82DB4308;
	__savegprlr_15(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// lwz r29,6096(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r23,6256(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6256);
	// cmplwi r23,0
	cr0.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB4334;
	sub_82CD1FD8(ctx, base);
	// mr. r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r17.s32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// bl 0x8227c808
	ctx.lr = 0x82DB4340;
	sub_8227C808(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// bl 0x8227eca8
	ctx.lr = 0x82DB434C;
	sub_8227ECA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// bl 0x8228d370
	ctx.lr = 0x82DB4358;
	sub_8228D370(ctx, base);
	// mr. r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2410
	ctx.lr = 0x82DB4368;
	sub_82CD2410(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2488
	ctx.lr = 0x82DB4374;
	sub_82CD2488(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2038
	ctx.lr = 0x82DB4380;
	sub_82CD2038(ctx, base);
	// addic. r16,r29,396
	xer.ca = ctx.r29.u32 > 4294966899;
	ctx.r16.s64 = ctx.r29.s64 + 396;
	cr0.compare<int32_t>(ctx.r16.s32, 0, xer);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// addi r20,r29,388
	ctx.r20.s64 = ctx.r29.s64 + 388;
	// beq 0x82db4a3c
	if (cr0.eq) goto loc_82DB4A3C;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(ctx.r20.u32, 0, xer);
	// beq cr6,0x82db4a3c
	if (cr6.eq) goto loc_82DB4A3C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db4a3c
	if (cr6.eq) goto loc_82DB4A3C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db4a3c
	if (cr6.eq) goto loc_82DB4A3C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82db4a3c
	if (cr6.eq) goto loc_82DB4A3C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c90138
	ctx.lr = 0x82DB43B8;
	sub_82C90138(ctx, base);
	// lhz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 144);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r16)
	PPC_STORE_U32(ctx.r16.u32 + 0, ctx.r11.u32);
	// lhz r11,144(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 144);
	// stw r11,4(r16)
	PPC_STORE_U32(ctx.r16.u32 + 4, ctx.r11.u32);
	// bl 0x82c90120
	ctx.lr = 0x82DB43D0;
	sub_82C90120(ctx, base);
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8227d7a0
	ctx.lr = 0x82DB43E0;
	sub_8227D7A0(ctx, base);
	// lwz r11,4(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 4);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227d7a0
	ctx.lr = 0x82DB43F4;
	sub_8227D7A0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82DB4400;
	sub_82CD2078(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r18,0
	ctx.r18.s64 = 0;
	// li r24,11
	ctx.r24.s64 = 11;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bne cr6,0x82db4440
	if (!cr6.eq) goto loc_82DB4440;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB441C;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db442c
	if (cr6.eq) goto loc_82DB442C;
	// stb r26,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r26.u8);
loc_82DB442C:
	// lbz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x82db450c
	if (!cr6.eq) goto loc_82DB450C;
	// li r11,61
	ctx.r11.s64 = 61;
	// b 0x82db4784
	goto loc_82DB4784;
loc_82DB4440:
	// bl 0x82cd20b8
	ctx.lr = 0x82DB4444;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db44e4
	if (!cr6.eq) goto loc_82DB44E4;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB4458;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4508
	if (!cr6.eq) goto loc_82DB4508;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1255
	ctx.r3.s64 = 1255;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82297208
	ctx.lr = 0x82DB4478;
	sub_82297208(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db44dc
	if (cr6.eq) goto loc_82DB44DC;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,1255
	ctx.r3.s64 = 1255;
	// bl 0x82297208
	ctx.lr = 0x82DB4490;
	sub_82297208(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db44dc
	if (cr6.eq) goto loc_82DB44DC;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,1254
	ctx.r3.s64 = 1254;
	// bl 0x82297208
	ctx.lr = 0x82DB44A8;
	sub_82297208(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db44d4
	if (cr6.eq) goto loc_82DB44D4;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,1254
	ctx.r3.s64 = 1254;
	// bl 0x82297208
	ctx.lr = 0x82DB44C0;
	sub_82297208(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db44d4
	if (cr6.eq) goto loc_82DB44D4;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82db4784
	goto loc_82DB4784;
loc_82DB44D4:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82db4784
	goto loc_82DB4784;
loc_82DB44DC:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82db4784
	goto loc_82DB4784;
loc_82DB44E4:
	// bl 0x82cd20f0
	ctx.lr = 0x82DB44E8;
	sub_82CD20F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4630
	if (!cr6.eq) goto loc_82DB4630;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB44FC;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db450c
	if (cr6.eq) goto loc_82DB450C;
loc_82DB4508:
	// stb r26,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r26.u8);
loc_82DB450C:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2138
	ctx.lr = 0x82DB4514;
	sub_82CD2138(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4524
	if (!cr6.eq) goto loc_82DB4524;
	// stb r24,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r24.u8);
loc_82DB4524:
	// lbz r3,0(r20)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// bl 0x822863e0
	ctx.lr = 0x82DB452C;
	sub_822863E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db4538
	if (!cr0.eq) goto loc_82DB4538;
	// stb r24,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r24.u8);
loc_82DB4538:
	// lbz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// bne cr6,0x82db4548
	if (!cr6.eq) goto loc_82DB4548;
	// stb r24,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r24.u8);
loc_82DB4548:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82DB4550;
	sub_82CD2078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db456c
	if (!cr0.eq) goto loc_82DB456C;
	// lbz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(ctx.r11.u32, 61, xer);
	// bne cr6,0x82db456c
	if (!cr6.eq) goto loc_82DB456C;
	// li r11,60
	ctx.r11.s64 = 60;
	// stb r11,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r11.u8);
loc_82DB456C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r18,1(r20)
	PPC_STORE_U8(ctx.r20.u32 + 1, ctx.r18.u8);
	// li r21,1
	ctx.r21.s64 = 1;
	// lbz r3,0(r20)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// stb r11,3(r20)
	PPC_STORE_U8(ctx.r20.u32 + 3, ctx.r11.u8);
	// stb r21,2(r20)
	PPC_STORE_U8(ctx.r20.u32 + 2, ctx.r21.u8);
	// bl 0x82286760
	ctx.lr = 0x82DB4588;
	sub_82286760(ctx, base);
	// stb r3,4(r20)
	PPC_STORE_U8(ctx.r20.u32 + 4, ctx.r3.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82caf228
	ctx.lr = 0x82DB4598;
	sub_82CAF228(ctx, base);
	// stb r18,8363(r23)
	PPC_STORE_U8(ctx.r23.u32 + 8363, ctx.r18.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82caf388
	ctx.lr = 0x82DB45AC;
	sub_82CAF388(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82caf388
	ctx.lr = 0x82DB45BC;
	sub_82CAF388(ctx, base);
	// lbz r11,1102(r19)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r19.u32 + 1102);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db45d8
	if (!cr6.eq) goto loc_82DB45D8;
	// lbz r11,9368(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 9368);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db45dc
	if (cr6.eq) goto loc_82DB45DC;
loc_82DB45D8:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82DB45DC:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82caf388
	ctx.lr = 0x82DB45E8;
	sub_82CAF388(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2d88
	ctx.lr = 0x82DB45F0;
	sub_82CD2D88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db47d8
	if (!cr6.eq) goto loc_82DB47D8;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB4604;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db47a0
	if (!cr6.eq) goto loc_82DB47A0;
	// lwz r11,1628(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1628);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82db4794
	if (cr6.lt) goto loc_82DB4794;
	// beq cr6,0x82db4628
	if (cr6.eq) goto loc_82DB4628;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82db478c
	if (cr6.lt) goto loc_82DB478C;
loc_82DB4628:
	// li r25,2
	ctx.r25.s64 = 2;
	// b 0x82db4798
	goto loc_82DB4798;
loc_82DB4630:
	// bl 0x82cd2128
	ctx.lr = 0x82DB4634;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db4668
	if (cr6.eq) goto loc_82DB4668;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82DB4648;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db4668
	if (cr6.eq) goto loc_82DB4668;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2168
	ctx.lr = 0x82DB465C;
	sub_82CD2168(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4670
	if (!cr6.eq) goto loc_82DB4670;
loc_82DB4668:
	// stb r24,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r24.u8);
	// b 0x82db450c
	goto loc_82DB450C;
loc_82DB4670:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB4678;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4508
	if (!cr6.eq) goto loc_82DB4508;
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82DB468C:
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// li r8,89
	ctx.r8.s64 = 89;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,89
	cr6.compare<uint32_t>(ctx.r10.u32, 89, xer);
	// blt cr6,0x82db468c
	if (cr6.lt) goto loc_82DB468C;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// addi r27,r11,-1
	ctx.r27.s64 = ctx.r11.s64 + -1;
loc_82DB46BC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r29,4
	ctx.r29.s64 = 4;
	// bl 0x822863e0
	ctx.lr = 0x82DB46C8;
	sub_822863E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db46dc
	if (cr0.eq) goto loc_82DB46DC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822866f8
	ctx.lr = 0x82DB46D8;
	sub_822866F8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82DB46DC:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82db4708
	if (!cr6.lt) goto loc_82DB4708;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db4708
	if (cr6.eq) goto loc_82DB4708;
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x82db4708
	if (cr6.eq) goto loc_82DB4708;
	// stbu r28,1(r27)
	ea = 1 + ctx.r27.u32;
	PPC_STORE_U8(ea, ctx.r28.u8);
	ctx.r27.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_82DB4708:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,89
	cr6.compare<uint32_t>(ctx.r28.u32, 89, xer);
	// blt cr6,0x82db46bc
	if (cr6.lt) goto loc_82DB46BC;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82db4668
	if (cr6.eq) goto loc_82DB4668;
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c1a80
	ctx.lr = 0x82DB4734;
	sub_823C1A80(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// twllei r31,0
	// divw r9,r11,r31
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r11,r9,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// andc r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twlgei r10,-1
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82db4770
	if (cr6.gt) goto loc_82DB4770;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
loc_82DB4770:
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,89
	cr6.compare<uint32_t>(ctx.r11.u32, 89, xer);
	// bne cr6,0x82db4784
	if (!cr6.eq) goto loc_82DB4784;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82DB4784:
	// stb r11,0(r20)
	PPC_STORE_U8(ctx.r20.u32 + 0, ctx.r11.u8);
	// b 0x82db450c
	goto loc_82DB450C;
loc_82DB478C:
	// li r25,3
	ctx.r25.s64 = 3;
	// b 0x82db4798
	goto loc_82DB4798;
loc_82DB4794:
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
loc_82DB4798:
	// mr r23,r21
	ctx.r23.u64 = ctx.r21.u64;
	// b 0x82db47d0
	goto loc_82DB47D0;
loc_82DB47A0:
	// lwz r11,1624(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1624);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82db47c8
	if (cr6.lt) goto loc_82DB47C8;
	// beq cr6,0x82db47b8
	if (cr6.eq) goto loc_82DB47B8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82db47c0
	if (cr6.lt) goto loc_82DB47C0;
loc_82DB47B8:
	// li r25,2
	ctx.r25.s64 = 2;
	// b 0x82db47cc
	goto loc_82DB47CC;
loc_82DB47C0:
	// li r25,3
	ctx.r25.s64 = 3;
	// b 0x82db47cc
	goto loc_82DB47CC;
loc_82DB47C8:
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
loc_82DB47CC:
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
loc_82DB47D0:
	// mr r22,r21
	ctx.r22.u64 = ctx.r21.u64;
	// b 0x82db480c
	goto loc_82DB480C;
loc_82DB47D8:
	// lwz r11,1620(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1620);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82db4800
	if (cr6.lt) goto loc_82DB4800;
	// beq cr6,0x82db47f0
	if (cr6.eq) goto loc_82DB47F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82db47f8
	if (cr6.lt) goto loc_82DB47F8;
loc_82DB47F0:
	// li r25,2
	ctx.r25.s64 = 2;
	// b 0x82db4804
	goto loc_82DB4804;
loc_82DB47F8:
	// li r25,3
	ctx.r25.s64 = 3;
	// b 0x82db4804
	goto loc_82DB4804;
loc_82DB4800:
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
loc_82DB4804:
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// mr r22,r18
	ctx.r22.u64 = ctx.r18.u64;
loc_82DB480C:
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
	// ori r11,r11,41620
	ctx.r11.u64 = ctx.r11.u64 | 41620;
	// lbzx r11,r17,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r17.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db483c
	if (!cr6.eq) goto loc_82DB483C;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2050
	ctx.lr = 0x82DB482C;
	sub_82CD2050(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db483c
	if (!cr6.eq) goto loc_82DB483C;
	// li r24,2
	ctx.r24.s64 = 2;
loc_82DB483C:
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82DB4844:
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// li r8,30
	ctx.r8.s64 = 30;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
	// blt cr6,0x82db4844
	if (cr6.lt) goto loc_82DB4844;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2d88
	ctx.lr = 0x82DB486C;
	sub_82CD2D88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db48a4
	if (!cr6.eq) goto loc_82DB48A4;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2ea8
	ctx.lr = 0x82DB4880;
	sub_82CD2EA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4898
	if (!cr6.eq) goto loc_82DB4898;
	// lwz r27,1496(r19)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1496);
	// addi r26,r19,1500
	ctx.r26.s64 = ctx.r19.s64 + 1500;
	// b 0x82db48ac
	goto loc_82DB48AC;
loc_82DB4898:
	// lwz r27,1372(r19)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1372);
	// addi r26,r19,1376
	ctx.r26.s64 = ctx.r19.s64 + 1376;
	// b 0x82db48ac
	goto loc_82DB48AC;
loc_82DB48A4:
	// lwz r27,1248(r19)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r19.u32 + 1248);
	// addi r26,r19,1252
	ctx.r26.s64 = ctx.r19.s64 + 1252;
loc_82DB48AC:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// blt cr6,0x82db4984
	if (cr6.lt) goto loc_82DB4984;
	// cmpwi cr6,r27,30
	cr6.compare<int32_t>(ctx.r27.s32, 30, xer);
	// bgt cr6,0x82db4984
	if (cr6.gt) goto loc_82DB4984;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82db4984
	if (cr6.eq) goto loc_82DB4984;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82db4984
	if (!cr6.gt) goto loc_82DB4984;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
	// addi r28,r11,-1
	ctx.r28.s64 = ctx.r11.s64 + -1;
loc_82DB48D8:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r26
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8227e878
	ctx.lr = 0x82DB48E4;
	sub_8227E878(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e728
	ctx.lr = 0x82DB48F4;
	sub_8227E728(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4908
	if (!cr6.eq) goto loc_82DB4908;
	// stbu r29,1(r28)
	ea = 1 + ctx.r28.u32;
	PPC_STORE_U8(ea, ctx.r29.u8);
	ctx.r28.u32 = ea;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82DB4908:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r27.s32, xer);
	// blt cr6,0x82db48d8
	if (cr6.lt) goto loc_82DB48D8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// blt cr6,0x82db4984
	if (cr6.lt) goto loc_82DB4984;
	// cmpwi cr6,r30,30
	cr6.compare<int32_t>(ctx.r30.s32, 30, xer);
	// bgt cr6,0x82db4984
	if (cr6.gt) goto loc_82DB4984;
	// stw r18,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r18.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c1a80
	ctx.lr = 0x82DB4938;
	sub_823C1A80(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// twllei r30,0
	// divw r9,r11,r30
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r30.s32);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r11,r9,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// andc r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 & ~ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twlgei r10,-1
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bgt cr6,0x82db4974
	if (cr6.gt) goto loc_82DB4974;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
loc_82DB4974:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lbzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,30
	cr6.compare<uint32_t>(ctx.r31.u32, 30, xer);
	// bne cr6,0x82db4988
	if (!cr6.eq) goto loc_82DB4988;
loc_82DB4984:
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
loc_82DB4988:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82DB4990;
	sub_82CD20B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db49a4
	if (!cr6.eq) goto loc_82DB49A4;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82db49f8
	goto loc_82DB49F8;
loc_82DB49A4:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd20f0
	ctx.lr = 0x82DB49AC;
	sub_82CD20F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db49c0
	if (!cr6.eq) goto loc_82DB49C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db49f8
	goto loc_82DB49F8;
loc_82DB49C0:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82DB49C8;
	sub_82CD2078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db4a04
	if (!cr0.eq) goto loc_82DB4A04;
	// lwz r11,0(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// beq cr6,0x82db49e8
	if (cr6.eq) goto loc_82DB49E8;
	// lwz r11,4(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 4);
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bne cr6,0x82db4a04
	if (!cr6.eq) goto loc_82DB4A04;
loc_82DB49E8:
	// lbz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82db4a04
	if (!cr6.eq) goto loc_82DB4A04;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB49F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227e8e8
	ctx.lr = 0x82DB4A00;
	sub_8227E8E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82DB4A04:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stw r25,4(r15)
	PPC_STORE_U32(ctx.r15.u32 + 4, ctx.r25.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r24,32(r15)
	PPC_STORE_U32(ctx.r15.u32 + 32, ctx.r24.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r21,12(r15)
	PPC_STORE_U32(ctx.r15.u32 + 12, ctx.r21.u32);
	// stw r10,0(r15)
	PPC_STORE_U32(ctx.r15.u32 + 0, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r11,16(r15)
	PPC_STORE_U16(ctx.r15.u32 + 16, ctx.r11.u16);
	// sth r9,28(r15)
	PPC_STORE_U16(ctx.r15.u32 + 28, ctx.r9.u16);
	// stw r21,8(r15)
	PPC_STORE_U32(ctx.r15.u32 + 8, ctx.r21.u32);
	// stw r23,20(r15)
	PPC_STORE_U32(ctx.r15.u32 + 20, ctx.r23.u32);
	// stw r22,24(r15)
	PPC_STORE_U32(ctx.r15.u32 + 24, ctx.r22.u32);
	// b 0x82db4a40
	goto loc_82DB4A40;
loc_82DB4A3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB4A40:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB4A48"))) PPC_WEAK_FUNC(sub_82DB4A48);
PPC_FUNC_IMPL(__imp__sub_82DB4A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82DB4A50;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82d496e0
	ctx.lr = 0x82DB4A5C;
	sub_82D496E0(ctx, base);
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,7456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db4a78
	if (cr6.eq) goto loc_82DB4A78;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82DB4A78:
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6096);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db4aa4
	if (cr6.eq) goto loc_82DB4AA4;
	// addic. r3,r11,1080
	xer.ca = ctx.r11.u32 > 4294966215;
	ctx.r3.s64 = ctx.r11.s64 + 1080;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db4a98
	if (cr0.eq) goto loc_82DB4A98;
	// bl 0x82cf70a0
	ctx.lr = 0x82DB4A94;
	sub_82CF70A0(ctx, base);
	// lwz r11,6096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6096);
loc_82DB4A98:
	// addic. r3,r11,1164
	xer.ca = ctx.r11.u32 > 4294966131;
	ctx.r3.s64 = ctx.r11.s64 + 1164;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db4aa4
	if (cr0.eq) goto loc_82DB4AA4;
	// bl 0x82cf70a0
	ctx.lr = 0x82DB4AA4;
	sub_82CF70A0(ctx, base);
loc_82DB4AA4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,7456(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7456);
	// lwz r31,8052(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8052);
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB4AB4;
	sub_82CD1FD8(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// li r25,1
	ctx.r25.s64 = 1;
	// stb r28,413(r29)
	PPC_STORE_U8(ctx.r29.u32 + 413, ctx.r28.u8);
	// ori r26,r11,41620
	ctx.r26.u64 = ctx.r11.u64 | 41620;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db4ba4
	if (cr6.eq) goto loc_82DB4BA4;
	// lwz r11,408(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 408);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82db4ae8
	if (cr6.lt) goto loc_82DB4AE8;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x82db4ba4
	goto loc_82DB4BA4;
loc_82DB4AE8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82db4ba0
	if (cr6.eq) goto loc_82DB4BA0;
	// lbzx r11,r30,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db4b04
	if (cr0.eq) goto loc_82DB4B04;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82db4b80
	goto loc_82DB4B80;
loc_82DB4B04:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2078
	ctx.lr = 0x82DB4B0C;
	sub_82CD2078(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4b1c
	if (cr0.eq) goto loc_82DB4B1C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82db4b80
	goto loc_82DB4B80;
loc_82DB4B1C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20b8
	ctx.lr = 0x82DB4B24;
	sub_82CD20B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4b34
	if (cr0.eq) goto loc_82DB4B34;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82db4b80
	goto loc_82DB4B80;
loc_82DB4B34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd20f0
	ctx.lr = 0x82DB4B3C;
	sub_82CD20F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4b4c
	if (cr0.eq) goto loc_82DB4B4C;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82db4b80
	goto loc_82DB4B80;
loc_82DB4B4C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82DB4B54;
	sub_82CD2128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4b64
	if (cr0.eq) goto loc_82DB4B64;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82db4b80
	goto loc_82DB4B80;
loc_82DB4B64:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2128
	ctx.lr = 0x82DB4B6C;
	sub_82CD2128(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82DB4B80:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd2050
	ctx.lr = 0x82DB4B8C;
	sub_82CD2050(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4ba4
	if (!cr6.eq) goto loc_82DB4BA4;
	// stb r25,413(r29)
	PPC_STORE_U8(ctx.r29.u32 + 413, ctx.r25.u8);
	// b 0x82db4ba4
	goto loc_82DB4BA4;
loc_82DB4BA0:
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_82DB4BA4:
	// lwz r11,408(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 408);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82db4bd0
	if (cr6.lt) goto loc_82DB4BD0;
	// bne cr6,0x82db4c28
	if (!cr6.eq) goto loc_82DB4C28;
	// li r11,2131
	ctx.r11.s64 = 2131;
	// stw r28,392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 392, ctx.r28.u32);
	// li r10,2132
	ctx.r10.s64 = 2132;
	// stw r28,396(r29)
	PPC_STORE_U32(ctx.r29.u32 + 396, ctx.r28.u32);
	// stw r11,400(r29)
	PPC_STORE_U32(ctx.r29.u32 + 400, ctx.r11.u32);
	// stw r10,404(r29)
	PPC_STORE_U32(ctx.r29.u32 + 404, ctx.r10.u32);
	// b 0x82db4c28
	goto loc_82DB4C28;
loc_82DB4BD0:
	// li r11,2129
	ctx.r11.s64 = 2129;
	// stw r28,396(r29)
	PPC_STORE_U32(ctx.r29.u32 + 396, ctx.r28.u32);
	// li r10,2131
	ctx.r10.s64 = 2131;
	// li r9,2132
	ctx.r9.s64 = 2132;
	// stw r11,392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 392, ctx.r11.u32);
	// stw r10,400(r29)
	PPC_STORE_U32(ctx.r29.u32 + 400, ctx.r10.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// stw r9,404(r29)
	PPC_STORE_U32(ctx.r29.u32 + 404, ctx.r9.u32);
	// beq cr6,0x82db4c28
	if (cr6.eq) goto loc_82DB4C28;
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB4BF8;
	sub_82CD1FD8(ctx, base);
	// lbzx r11,r3,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r26.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db4c0c
	if (!cr0.eq) goto loc_82DB4C0C;
	// stw r25,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r25.u32);
	// b 0x82db4c28
	goto loc_82DB4C28;
loc_82DB4C0C:
	// bl 0x82cd2050
	ctx.lr = 0x82DB4C10;
	sub_82CD2050(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
loc_82DB4C28:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB4C34"))) PPC_WEAK_FUNC(sub_82DB4C34);
PPC_FUNC_IMPL(__imp__sub_82DB4C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4C38"))) PPC_WEAK_FUNC(sub_82DB4C38);
PPC_FUNC_IMPL(__imp__sub_82DB4C38) {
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
	// bl 0x82d49760
	ctx.lr = 0x82DB4C50;
	sub_82D49760(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9c18
	ctx.lr = 0x82DB4C58;
	sub_82CA9C18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82db4c68
	if (!cr0.eq) goto loc_82DB4C68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9b48
	ctx.lr = 0x82DB4C68;
	sub_82CA9B48(ctx, base);
loc_82DB4C68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9d88
	ctx.lr = 0x82DB4C70;
	sub_82CA9D88(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB4C84"))) PPC_WEAK_FUNC(sub_82DB4C84);
PPC_FUNC_IMPL(__imp__sub_82DB4C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4C88"))) PPC_WEAK_FUNC(sub_82DB4C88);
PPC_FUNC_IMPL(__imp__sub_82DB4C88) {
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
	// bl 0x82ca9b78
	ctx.lr = 0x82DB4CA0;
	sub_82CA9B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db4cd8
	if (!cr0.eq) goto loc_82DB4CD8;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82db4cd8
	if (!cr6.lt) goto loc_82DB4CD8;
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db4cd8
	if (cr6.eq) goto loc_82DB4CD8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82DB4CCC;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82db4cdc
	if (cr0.eq) goto loc_82DB4CDC;
loc_82DB4CD8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB4CDC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB4CF0"))) PPC_WEAK_FUNC(sub_82DB4CF0);
PPC_FUNC_IMPL(__imp__sub_82DB4CF0) {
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
	// li r3,416
	ctx.r3.s64 = 416;
	// bl 0x821b0058
	ctx.lr = 0x82DB4D0C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db4d24
	if (cr0.eq) goto loc_82DB4D24;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,133
	ctx.r4.s64 = 133;
	// bl 0x82db4280
	ctx.lr = 0x82DB4D20;
	sub_82DB4280(ctx, base);
	// b 0x82db4d28
	goto loc_82DB4D28;
loc_82DB4D24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB4D28:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB4D3C"))) PPC_WEAK_FUNC(sub_82DB4D3C);
PPC_FUNC_IMPL(__imp__sub_82DB4D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4D40"))) PPC_WEAK_FUNC(sub_82DB4D40);
PPC_FUNC_IMPL(__imp__sub_82DB4D40) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6632
	ctx.r11.s64 = ctx.r11.s64 + 6632;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB4D6C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db4d7c
	if (cr0.eq) goto loc_82DB4D7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB4D7C;
	sub_821B0060(ctx, base);
loc_82DB4D7C:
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

__attribute__((alias("__imp__sub_82DB4D98"))) PPC_WEAK_FUNC(sub_82DB4D98);
PPC_FUNC_IMPL(__imp__sub_82DB4D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB4DA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-1648(r1)
	ea = -1648 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82278508
	ctx.lr = 0x82DB4DB0;
	sub_82278508(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82db4e34
	if (cr0.eq) goto loc_82DB4E34;
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r4,9464
	ctx.r4.s64 = ctx.r4.s64 + 9464;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82DB4DCC;
	sub_82A12C20(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// bne cr6,0x82db4e00
	if (!cr6.eq) goto loc_82DB4E00;
	// lbz r11,413(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 413);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db4e00
	if (!cr6.eq) goto loc_82DB4E00;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r10,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
loc_82DB4E00:
	// addis r31,r31,6
	ctx.r31.s64 = ctx.r31.s64 + 393216;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r31,r31,7992
	ctx.r31.s64 = ctx.r31.s64 + 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82DB4E18;
	sub_82A12C20(ctx, base);
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82DB4E28;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x82DB4E34;
	sub_822741A0(ctx, base);
loc_82DB4E34:
	// addi r1,r1,1648
	ctx.r1.s64 = ctx.r1.s64 + 1648;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB4E3C"))) PPC_WEAK_FUNC(sub_82DB4E3C);
PPC_FUNC_IMPL(__imp__sub_82DB4E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4E40"))) PPC_WEAK_FUNC(sub_82DB4E40);
PPC_FUNC_IMPL(__imp__sub_82DB4E40) {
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
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db4eec
	if (!cr6.eq) goto loc_82DB4EEC;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// sth r9,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r9.u16);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// sth r9,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r9.u16);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// bl 0x82db4300
	ctx.lr = 0x82DB4EA0;
	sub_82DB4300(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lhz r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// lwz r5,100(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lhz r3,108(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 108);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// sth r6,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r6.u16);
	// stw r5,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r5.u32);
	// stw r4,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r4.u32);
	// sth r3,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r3.u16);
	// lwz r31,112(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
loc_82DB4EEC:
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

__attribute__((alias("__imp__sub_82DB4F04"))) PPC_WEAK_FUNC(sub_82DB4F04);
PPC_FUNC_IMPL(__imp__sub_82DB4F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB4F08"))) PPC_WEAK_FUNC(sub_82DB4F08);
PPC_FUNC_IMPL(__imp__sub_82DB4F08) {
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
	// blt cr6,0x82db4ff0
	if (cr6.lt) goto loc_82DB4FF0;
	// beq cr6,0x82db4fd0
	if (cr6.eq) goto loc_82DB4FD0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82db4f98
	if (cr6.lt) goto loc_82DB4F98;
	// beq cr6,0x82db4f7c
	if (cr6.eq) goto loc_82DB4F7C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82db4f68
	if (cr6.lt) goto loc_82DB4F68;
	// beq cr6,0x82db4f54
	if (cr6.eq) goto loc_82DB4F54;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// bne cr6,0x82db5020
	if (!cr6.eq) goto loc_82DB5020;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82db5024
	goto loc_82DB5024;
loc_82DB4F54:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db4d98
	ctx.lr = 0x82DB4F60;
	sub_82DB4D98(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82db5014
	goto loc_82DB5014;
loc_82DB4F68:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db4d98
	ctx.lr = 0x82DB4F74;
	sub_82DB4D98(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82db5014
	goto loc_82DB5014;
loc_82DB4F7C:
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db4f90
	if (cr6.eq) goto loc_82DB4F90;
	// li r5,101
	ctx.r5.s64 = 101;
	// b 0x82db5000
	goto loc_82DB5000;
loc_82DB4F90:
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82db5014
	goto loc_82DB5014;
loc_82DB4F98:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9f68
	ctx.lr = 0x82DB4FA8;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db4fc8
	if (!cr0.eq) goto loc_82DB4FC8;
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82db5020
	if (!cr0.eq) goto loc_82DB5020;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r11.u8);
	// b 0x82db5020
	goto loc_82DB5020;
loc_82DB4FC8:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82db5014
	goto loc_82DB5014;
loc_82DB4FD0:
	// lwz r4,396(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db4fe8
	if (cr6.eq) goto loc_82DB4FE8;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82db5004
	goto loc_82DB5004;
loc_82DB4FE8:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82db5014
	goto loc_82DB5014;
loc_82DB4FF0:
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db5010
	if (cr6.eq) goto loc_82DB5010;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82DB5000:
	// li r6,101
	ctx.r6.s64 = 101;
loc_82DB5004:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa5a0
	ctx.lr = 0x82DB500C;
	sub_82CAA5A0(ctx, base);
	// b 0x82db5020
	goto loc_82DB5020;
loc_82DB5010:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82DB5014:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82DB5020:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB5024:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB5038"))) PPC_WEAK_FUNC(sub_82DB5038);
PPC_FUNC_IMPL(__imp__sub_82DB5038) {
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
	// bl 0x82d85250
	ctx.lr = 0x82DB5050;
	sub_82D85250(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,6840
	ctx.r11.s64 = ctx.r11.s64 + 6840;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB5074"))) PPC_WEAK_FUNC(sub_82DB5074);
PPC_FUNC_IMPL(__imp__sub_82DB5074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5078"))) PPC_WEAK_FUNC(sub_82DB5078);
PPC_FUNC_IMPL(__imp__sub_82DB5078) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,6840
	ctx.r11.s64 = ctx.r11.s64 + 6840;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82d852f0
	sub_82D852F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB5088"))) PPC_WEAK_FUNC(sub_82DB5088);
PPC_FUNC_IMPL(__imp__sub_82DB5088) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB50A4;
	sub_82CD1FD8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82db50e4
	if (cr0.eq) goto loc_82DB50E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd26c8
	ctx.lr = 0x82DB50B4;
	sub_82CD26C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db50c8
	if (!cr6.eq) goto loc_82DB50C8;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82db50dc
	goto loc_82DB50DC;
loc_82DB50C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cd2388
	ctx.lr = 0x82DB50D0;
	sub_82CD2388(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82db50e4
	if (!cr6.eq) goto loc_82DB50E4;
	// li r4,4
	ctx.r4.s64 = 4;
loc_82DB50DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d85388
	ctx.lr = 0x82DB50E4;
	sub_82D85388(ctx, base);
loc_82DB50E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB50FC"))) PPC_WEAK_FUNC(sub_82DB50FC);
PPC_FUNC_IMPL(__imp__sub_82DB50FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5100"))) PPC_WEAK_FUNC(sub_82DB5100);
PPC_FUNC_IMPL(__imp__sub_82DB5100) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,6840
	ctx.r11.s64 = ctx.r11.s64 + 6840;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d852f0
	ctx.lr = 0x82DB512C;
	sub_82D852F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db513c
	if (cr0.eq) goto loc_82DB513C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB513C;
	sub_821B0060(ctx, base);
loc_82DB513C:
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

__attribute__((alias("__imp__sub_82DB5158"))) PPC_WEAK_FUNC(sub_82DB5158);
PPC_FUNC_IMPL(__imp__sub_82DB5158) {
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
	ctx.lr = 0x82DB5178;
	sub_82CA8B68(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7096
	ctx.r10.s64 = ctx.r10.s64 + 7096;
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
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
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
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stb r11,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB51D0"))) PPC_WEAK_FUNC(sub_82DB51D0);
PPC_FUNC_IMPL(__imp__sub_82DB51D0) {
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
	// lwz r3,392(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,7096
	ctx.r11.s64 = ctx.r11.s64 + 7096;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82db521c
	if (cr6.eq) goto loc_82DB521C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB5218;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82DB521C:
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db5240
	if (cr6.eq) goto loc_82DB5240;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB523C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
loc_82DB5240:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,28616(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28616, ctx.r30.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB5254;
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

__attribute__((alias("__imp__sub_82DB526C"))) PPC_WEAK_FUNC(sub_82DB526C);
PPC_FUNC_IMPL(__imp__sub_82DB526C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5270"))) PPC_WEAK_FUNC(sub_82DB5270);
PPC_FUNC_IMPL(__imp__sub_82DB5270) {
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
	// lwz r3,28616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28616);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82db52b0
	if (!cr6.eq) goto loc_82DB52B0;
	// li r3,440
	ctx.r3.s64 = 440;
	// bl 0x821b0058
	ctx.lr = 0x82DB5298;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db52a8
	if (cr0.eq) goto loc_82DB52A8;
	// bl 0x82db5158
	ctx.lr = 0x82DB52A4;
	sub_82DB5158(ctx, base);
	// b 0x82db52ac
	goto loc_82DB52AC;
loc_82DB52A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB52AC:
	// stw r3,28616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28616, ctx.r3.u32);
loc_82DB52B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB52C4"))) PPC_WEAK_FUNC(sub_82DB52C4);
PPC_FUNC_IMPL(__imp__sub_82DB52C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB52C8"))) PPC_WEAK_FUNC(sub_82DB52C8);
PPC_FUNC_IMPL(__imp__sub_82DB52C8) {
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
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82db52f0
	if (!cr6.eq) goto loc_82DB52F0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db5320
	goto loc_82DB5320;
loc_82DB52F0:
	// bl 0x82cb6208
	ctx.lr = 0x82DB52F4;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db531c
	if (cr0.eq) goto loc_82DB531C;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82cb67b8
	ctx.lr = 0x82DB5304;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db531c
	if (cr0.eq) goto loc_82DB531C;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stb r11,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r11.u8);
	// b 0x82db5320
	goto loc_82DB5320;
loc_82DB531C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB5320:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB5334"))) PPC_WEAK_FUNC(sub_82DB5334);
PPC_FUNC_IMPL(__imp__sub_82DB5334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5338"))) PPC_WEAK_FUNC(sub_82DB5338);
PPC_FUNC_IMPL(__imp__sub_82DB5338) {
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
	// bl 0x82db51d0
	ctx.lr = 0x82DB5358;
	sub_82DB51D0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db5368
	if (cr0.eq) goto loc_82DB5368;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB5368;
	sub_821B0060(ctx, base);
loc_82DB5368:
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

__attribute__((alias("__imp__sub_82DB5384"))) PPC_WEAK_FUNC(sub_82DB5384);
PPC_FUNC_IMPL(__imp__sub_82DB5384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5388"))) PPC_WEAK_FUNC(sub_82DB5388);
PPC_FUNC_IMPL(__imp__sub_82DB5388) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB53AC;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db53c0
	if (cr0.eq) goto loc_82DB53C0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r11.u8);
	// b 0x82db5460
	goto loc_82DB5460;
loc_82DB53C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB53D0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82DB53DC;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82DB53E4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db540c
	if (cr0.eq) goto loc_82DB540C;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82db5400
	if (!cr6.lt) goto loc_82DB5400;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82DB5400:
	// bl 0x82922260
	ctx.lr = 0x82DB5404;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82db5410
	goto loc_82DB5410;
loc_82DB540C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB5410:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db5450
	if (cr6.eq) goto loc_82DB5450;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r30,396
	ctx.r30.s64 = ctx.r30.s64 + 396;
	// addi r5,r11,7304
	ctx.r5.s64 = ctx.r11.s64 + 7304;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB5430;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5440
	if (!cr0.eq) goto loc_82DB5440;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82DB5440:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82DB5448;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB5450;
	sub_821B0060(ctx, base);
loc_82DB5450:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB5460;
	sub_821BABE8(ctx, base);
loc_82DB5460:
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

__attribute__((alias("__imp__sub_82DB5478"))) PPC_WEAK_FUNC(sub_82DB5478);
PPC_FUNC_IMPL(__imp__sub_82DB5478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB5480;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB5494;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db54a8
	if (cr0.eq) goto loc_82DB54A8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,436(r29)
	PPC_STORE_U8(ctx.r29.u32 + 436, ctx.r11.u8);
	// b 0x82db5624
	goto loc_82DB5624;
loc_82DB54A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB54B8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82DB54C4;
	sub_82CB6870(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82DB54CC;
	sub_821B0058(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db54f8
	if (cr0.eq) goto loc_82DB54F8;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82db54ec
	if (!cr6.lt) goto loc_82DB54EC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82DB54EC:
	// bl 0x82922260
	ctx.lr = 0x82DB54F0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82db54fc
	goto loc_82DB54FC;
loc_82DB54F8:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82DB54FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db5614
	if (cr6.eq) goto loc_82DB5614;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,404
	ctx.r30.s64 = ctx.r29.s64 + 404;
	// addi r5,r11,-16508
	ctx.r5.s64 = ctx.r11.s64 + -16508;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB551C;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5528
	if (!cr0.eq) goto loc_82DB5528;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB5528:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,408
	ctx.r30.s64 = ctx.r29.s64 + 408;
	// addi r5,r11,7380
	ctx.r5.s64 = ctx.r11.s64 + 7380;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB5540;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db554c
	if (!cr0.eq) goto loc_82DB554C;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB554C:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,412
	ctx.r30.s64 = ctx.r29.s64 + 412;
	// addi r5,r11,7360
	ctx.r5.s64 = ctx.r11.s64 + 7360;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB5564;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5570
	if (!cr0.eq) goto loc_82DB5570;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB5570:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,416
	ctx.r30.s64 = ctx.r29.s64 + 416;
	// addi r5,r11,7344
	ctx.r5.s64 = ctx.r11.s64 + 7344;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB5588;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5594
	if (!cr0.eq) goto loc_82DB5594;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB5594:
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,420
	ctx.r30.s64 = ctx.r29.s64 + 420;
	// addi r5,r11,7328
	ctx.r5.s64 = ctx.r11.s64 + 7328;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB55AC;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db55b8
	if (!cr0.eq) goto loc_82DB55B8;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB55B8:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r30,r29,424
	ctx.r30.s64 = ctx.r29.s64 + 424;
	// addi r5,r11,22192
	ctx.r5.s64 = ctx.r11.s64 + 22192;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB55D0;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db55dc
	if (!cr0.eq) goto loc_82DB55DC;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB55DC:
	// stw r28,428(r29)
	PPC_STORE_U32(ctx.r29.u32 + 428, ctx.r28.u32);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r30,r29,432
	ctx.r30.s64 = ctx.r29.s64 + 432;
	// addi r5,r11,7312
	ctx.r5.s64 = ctx.r11.s64 + 7312;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82DB55F8;
	sub_82922910(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5604
	if (!cr0.eq) goto loc_82DB5604;
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
loc_82DB5604:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82DB560C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB5614;
	sub_821B0060(ctx, base);
loc_82DB5614:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB5624;
	sub_821BABE8(ctx, base);
loc_82DB5624:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB562C"))) PPC_WEAK_FUNC(sub_82DB562C);
PPC_FUNC_IMPL(__imp__sub_82DB562C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5630"))) PPC_WEAK_FUNC(sub_82DB5630);
PPC_FUNC_IMPL(__imp__sub_82DB5630) {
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
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db569c
	if (cr6.eq) goto loc_82DB569C;
	// bl 0x82ca9010
	ctx.lr = 0x82DB565C;
	sub_82CA9010(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82cb6208
	ctx.lr = 0x82DB5664;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db569c
	if (cr0.eq) goto loc_82DB569C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x82db5388
	ctx.lr = 0x82DB5678;
	sub_82DB5388(ctx, base);
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db569c
	if (cr6.eq) goto loc_82DB569C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB5698;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
loc_82DB569C:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db56f0
	if (cr6.eq) goto loc_82DB56F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB56B0;
	sub_82CA9010(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82cb6208
	ctx.lr = 0x82DB56B8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db56f0
	if (cr0.eq) goto loc_82DB56F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82db5478
	ctx.lr = 0x82DB56CC;
	sub_82DB5478(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db56f0
	if (cr6.eq) goto loc_82DB56F0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB56EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
loc_82DB56F0:
	// lbz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 436);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db572c
	if (cr0.eq) goto loc_82DB572C;
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9980
	ctx.lr = 0x82DB5710;
	sub_82CA9980(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db572c
	if (cr0.eq) goto loc_82DB572C;
	// stb r30,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r30.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB572C;
	sub_82416AC0(ctx, base);
loc_82DB572C:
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

__attribute__((alias("__imp__sub_82DB5748"))) PPC_WEAK_FUNC(sub_82DB5748);
PPC_FUNC_IMPL(__imp__sub_82DB5748) {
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
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db5770
	if (cr6.eq) goto loc_82DB5770;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db57c8
	goto loc_82DB57C8;
loc_82DB5770:
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x821b0058
	ctx.lr = 0x82DB5778;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db5788
	if (cr0.eq) goto loc_82DB5788;
	// bl 0x82c9d660
	ctx.lr = 0x82DB5784;
	sub_82C9D660(ctx, base);
	// b 0x82db578c
	goto loc_82DB578C;
loc_82DB5788:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB578C:
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r3,108
	ctx.r3.s64 = ctx.r3.s64 + 108;
	// bl 0x821bb018
	ctx.lr = 0x82DB57A4;
	sub_821BB018(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB57AC;
	sub_82CB8AE0(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82cb8ae8
	ctx.lr = 0x82DB57B4;
	sub_82CB8AE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addi r4,r11,19560
	ctx.r4.s64 = ctx.r11.s64 + 19560;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB57C4;
	sub_82CB8AA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB57C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB57DC"))) PPC_WEAK_FUNC(sub_82DB57DC);
PPC_FUNC_IMPL(__imp__sub_82DB57DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB57E0"))) PPC_WEAK_FUNC(sub_82DB57E0);
PPC_FUNC_IMPL(__imp__sub_82DB57E0) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82db5838
	if (cr6.eq) goto loc_82DB5838;
	// lwz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82db5838
	if (!cr6.eq) goto loc_82DB5838;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82db5830
	if (!cr6.eq) goto loc_82DB5830;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// stw r11,416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 416, ctx.r11.u32);
	// addi r4,r3,420
	ctx.r4.s64 = ctx.r3.s64 + 420;
	// lwz r3,7872(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7872);
	// bl 0x82d1b370
	ctx.lr = 0x82DB5828;
	sub_82D1B370(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82DB5830:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db583c
	goto loc_82DB583C;
loc_82DB5838:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB583C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB5850"))) PPC_WEAK_FUNC(sub_82DB5850);
PPC_FUNC_IMPL(__imp__sub_82DB5850) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82DB5874;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,7400
	ctx.r11.s64 = ctx.r11.s64 + 7400;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// bl 0x821b32c0
	ctx.lr = 0x82DB5894;
	sub_821B32C0(ctx, base);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB58C0"))) PPC_WEAK_FUNC(sub_82DB58C0);
PPC_FUNC_IMPL(__imp__sub_82DB58C0) {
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
	// lwz r3,420(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db58e4
	if (cr6.eq) goto loc_82DB58E4;
	// bl 0x821b0060
	ctx.lr = 0x82DB58E4;
	sub_821B0060(ctx, base);
loc_82DB58E4:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r10,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r10.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB5908;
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

__attribute__((alias("__imp__sub_82DB591C"))) PPC_WEAK_FUNC(sub_82DB591C);
PPC_FUNC_IMPL(__imp__sub_82DB591C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5920"))) PPC_WEAK_FUNC(sub_82DB5920);
PPC_FUNC_IMPL(__imp__sub_82DB5920) {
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
	// bl 0x82db58c0
	ctx.lr = 0x82DB5940;
	sub_82DB58C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db5950
	if (cr0.eq) goto loc_82DB5950;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB5950;
	sub_821B0060(ctx, base);
loc_82DB5950:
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

__attribute__((alias("__imp__sub_82DB596C"))) PPC_WEAK_FUNC(sub_82DB596C);
PPC_FUNC_IMPL(__imp__sub_82DB596C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5970"))) PPC_WEAK_FUNC(sub_82DB5970);
PPC_FUNC_IMPL(__imp__sub_82DB5970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82DB5978;
	__savegprlr_26(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r27,32512(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x823602a8
	ctx.lr = 0x82DB5998;
	sub_823602A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB59A8;
	sub_821BABE8(ctx, base);
	// lis r3,279
	ctx.r3.s64 = 18284544;
	// ori r3,r3,263
	ctx.r3.u64 = ctx.r3.u64 | 263;
	// bl 0x82441378
	ctx.lr = 0x82DB59B4;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82DB59BC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82db59bc
	if (!cr6.eq) goto loc_82DB59BC;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82DB59E0;
	sub_821BB018(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82db59f4
	if (!cr6.lt) goto loc_82DB59F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82DB59F4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82DB59FC;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82DB5A08;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82DB5A10;
	sub_8235FF58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x823628a0
	ctx.lr = 0x82DB5A20;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82DB5A2C;
	sub_82D70170(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82DB5A34;
	sub_8235FF58(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r29,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// ble cr6,0x82db5a50
	if (!cr6.gt) goto loc_82DB5A50;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82DB5A50:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82db5ac4
	if (cr6.eq) goto loc_82DB5AC4;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82DB5A60:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// ble cr6,0x82db5b40
	if (!cr6.gt) goto loc_82DB5B40;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822839d8
	ctx.lr = 0x82DB5A84;
	sub_822839D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x822766b0
	ctx.lr = 0x82DB5A94;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82DB5AA0;
	sub_823628A0(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x82d70170
	ctx.lr = 0x82DB5AAC;
	sub_82D70170(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8235ff58
	ctx.lr = 0x82DB5AB4;
	sub_8235FF58(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// blt cr6,0x82db5a60
	if (cr6.lt) goto loc_82DB5A60;
loc_82DB5AC4:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x82db5b0c
	if (!cr6.gt) goto loc_82DB5B0C;
	// lis r4,561
	ctx.r4.s64 = 36765696;
	// addi r5,r11,-3
	ctx.r5.s64 = ctx.r11.s64 + -3;
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82441428
	ctx.lr = 0x82DB5AF0;
	sub_82441428(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82db5b04
	if (!cr6.lt) goto loc_82DB5B04;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82DB5B04:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823628a0
	ctx.lr = 0x82DB5B0C;
	sub_823628A0(ctx, base);
loc_82DB5B0C:
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x82DB5B18;
	sub_82360E18(ctx, base);
	// li r3,460
	ctx.r3.s64 = 460;
	// bl 0x821b0058
	ctx.lr = 0x82DB5B20;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db5b4c
	if (cr0.eq) goto loc_82DB5B4C;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x82df6b08
	ctx.lr = 0x82DB5B38;
	sub_82DF6B08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82db5b50
	goto loc_82DB5B50;
loc_82DB5B40:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82DB5B4C;
	sub_82A0F848(ctx, base);
loc_82DB5B4C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB5B50:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82DB5B60;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82DB5B70;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8235fda0
	ctx.lr = 0x82DB5B78;
	sub_8235FDA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB5B84"))) PPC_WEAK_FUNC(sub_82DB5B84);
PPC_FUNC_IMPL(__imp__sub_82DB5B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5B88"))) PPC_WEAK_FUNC(sub_82DB5B88);
PPC_FUNC_IMPL(__imp__sub_82DB5B88) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7872);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db5bf4
	if (cr0.eq) goto loc_82DB5BF4;
	// addi r31,r30,420
	ctx.r31.s64 = ctx.r30.s64 + 420;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82d1a4a0
	ctx.lr = 0x82DB5BBC;
	sub_82D1A4A0(ctx, base);
	// lwz r11,420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 420);
	// lwz r10,424(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 424);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82db5bf4
	if (cr6.eq) goto loc_82DB5BF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5970
	ctx.lr = 0x82DB5BD4;
	sub_82DB5970(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,416(r30)
	PPC_STORE_U32(ctx.r30.u32 + 416, ctx.r4.u32);
	// beq 0x82db5be8
	if (cr0.eq) goto loc_82DB5BE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82DB5BE8;
	sub_821B1B88(ctx, base);
loc_82DB5BE8:
	// bl 0x822dca78
	ctx.lr = 0x82DB5BEC;
	sub_822DCA78(ctx, base);
	// stw r3,404(r30)
	PPC_STORE_U32(ctx.r30.u32 + 404, ctx.r3.u32);
	// b 0x82db5bfc
	goto loc_82DB5BFC;
loc_82DB5BF4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r11.u32);
loc_82DB5BFC:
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

__attribute__((alias("__imp__sub_82DB5C18"))) PPC_WEAK_FUNC(sub_82DB5C18);
PPC_FUNC_IMPL(__imp__sub_82DB5C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82DB5C20;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r9,r3,448
	ctx.r9.s64 = ctx.r3.s64 + 448;
	// lwz r8,400(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r27,r3,400
	ctx.r27.s64 = ctx.r3.s64 + 400;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82DB5C44:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82db5c58
	if (cr6.eq) goto loc_82DB5C58;
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82db5cf4
	if (cr6.eq) goto loc_82DB5CF4;
loc_82DB5C58:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db5c44
	if (cr6.lt) goto loc_82DB5C44;
	// li r24,0
	ctx.r24.s64 = 0;
loc_82DB5C6C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82DB5C74:
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82db5c8c
	if (!cr6.eq) goto loc_82DB5C8C;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82db5d04
	if (!cr6.eq) goto loc_82DB5D04;
loc_82DB5C8C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db5c74
	if (cr6.lt) goto loc_82DB5C74;
	// li r25,0
	ctx.r25.s64 = 0;
loc_82DB5CA0:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82db5d98
	if (cr6.eq) goto loc_82DB5D98;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82db5d98
	if (cr6.eq) goto loc_82DB5D98;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r26,2080
	ctx.r30.s64 = ctx.r26.s64 + 2080;
loc_82DB5CBC:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// blt cr6,0x82db5d14
	if (cr6.lt) goto loc_82DB5D14;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// bge cr6,0x82db5d14
	if (!cr6.lt) goto loc_82DB5D14;
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82db5d14
	if (!cr6.gt) goto loc_82DB5D14;
	// add r11,r29,r27
	ctx.r11.u64 = ctx.r29.u64 + ctx.r27.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82db5d6c
	if (cr6.eq) goto loc_82DB5D6C;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82db5d18
	goto loc_82DB5D18;
loc_82DB5CF4:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r24,r11,48
	ctx.r24.s64 = ctx.r11.s64 + 48;
	// b 0x82db5c6c
	goto loc_82DB5C6C;
loc_82DB5D04:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r25,r11,48
	ctx.r25.s64 = ctx.r11.s64 + 48;
	// b 0x82db5ca0
	goto loc_82DB5CA0;
loc_82DB5D14:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB5D18:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db5d6c
	if (cr6.eq) goto loc_82DB5D6C;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r24.u32, xer);
	// beq cr6,0x82db5d6c
	if (cr6.eq) goto loc_82DB5D6C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c2848
	ctx.lr = 0x82DB5D30;
	sub_823C2848(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c2908
	ctx.lr = 0x82DB5D38;
	sub_823C2908(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db5d6c
	if (cr0.eq) goto loc_82DB5D6C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82db5d68
	if (!cr6.gt) goto loc_82DB5D68;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r31.u32, xer);
	// bne cr6,0x82db5d6c
	if (!cr6.eq) goto loc_82DB5D6C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,2072(r26)
	PPC_STORE_U32(ctx.r26.u32 + 2072, ctx.r11.u32);
	// lhz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 28);
	// sth r11,2076(r26)
	PPC_STORE_U16(ctx.r26.u32 + 2076, ctx.r11.u16);
	// b 0x82db5d6c
	goto loc_82DB5D6C;
loc_82DB5D68:
	// li r22,-1
	ctx.r22.s64 = -1;
loc_82DB5D6C:
	// addi r29,r29,200
	ctx.r29.s64 = ctx.r29.s64 + 200;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// cmpwi cr6,r29,800
	cr6.compare<int32_t>(ctx.r29.s32, 800, xer);
	// blt cr6,0x82db5cbc
	if (cr6.lt) goto loc_82DB5CBC;
	// lwz r11,440(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 440);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// bne cr6,0x82db5d9c
	if (!cr6.eq) goto loc_82DB5D9C;
	// li r22,1
	ctx.r22.s64 = 1;
	// b 0x82db5d9c
	goto loc_82DB5D9C;
loc_82DB5D98:
	// li r22,-1
	ctx.r22.s64 = -1;
loc_82DB5D9C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB5DA8"))) PPC_WEAK_FUNC(sub_82DB5DA8);
PPC_FUNC_IMPL(__imp__sub_82DB5DA8) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x823ba888
	ctx.lr = 0x82DB5DC0;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db5de0
	if (cr0.eq) goto loc_82DB5DE0;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82db5de0
	if (!cr6.eq) goto loc_82DB5DE0;
	// li r4,30000
	ctx.r4.s64 = 30000;
	// bl 0x823bae90
	ctx.lr = 0x82DB5DDC;
	sub_823BAE90(ctx, base);
	// b 0x82db5de4
	goto loc_82DB5DE4;
loc_82DB5DE0:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82DB5DE4:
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

__attribute__((alias("__imp__sub_82DB5DFC"))) PPC_WEAK_FUNC(sub_82DB5DFC);
PPC_FUNC_IMPL(__imp__sub_82DB5DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5E00"))) PPC_WEAK_FUNC(sub_82DB5E00);
PPC_FUNC_IMPL(__imp__sub_82DB5E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB5E08;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82db5e90
	if (cr0.eq) goto loc_82DB5E90;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82DB5E30:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b4828
	ctx.lr = 0x82DB5E38;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db5e50
	if (cr0.eq) goto loc_82DB5E50;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db5e50
	if (!cr0.eq) goto loc_82DB5E50;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_82DB5E50:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// ble cr6,0x82db5e30
	if (!cr6.gt) goto loc_82DB5E30;
	// lwz r11,440(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db5e78
	if (cr6.lt) goto loc_82DB5E78;
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x82db5e94
	goto loc_82DB5E94;
loc_82DB5E78:
	// bl 0x822dca78
	ctx.lr = 0x82DB5E7C;
	sub_822DCA78(ctx, base);
	// lwz r11,2220(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-5536
	ctx.r11.s64 = ctx.r11.s64 + -5536;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db5e94
	if (!cr6.lt) goto loc_82DB5E94;
loc_82DB5E90:
	// li r27,-1
	ctx.r27.s64 = -1;
loc_82DB5E94:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB5EA0"))) PPC_WEAK_FUNC(sub_82DB5EA0);
PPC_FUNC_IMPL(__imp__sub_82DB5EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB5EA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,-31904(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82db5f5c
	if (cr0.eq) goto loc_82DB5F5C;
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB5ED0;
	sub_82A0FBE0(ctx, base);
	// addi r11,r30,400
	ctx.r11.s64 = ctx.r30.s64 + 400;
	// lwz r8,400(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 400);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,48
	ctx.r9.s64 = ctx.r11.s64 + 48;
loc_82DB5EE0:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82db5ef4
	if (cr6.eq) goto loc_82DB5EF4;
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82db5f68
	if (cr6.eq) goto loc_82DB5F68;
loc_82DB5EF4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,200
	ctx.r9.s64 = ctx.r9.s64 + 200;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82db5ee0
	if (cr6.lt) goto loc_82DB5EE0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB5F08:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db5f5c
	if (cr6.eq) goto loc_82DB5F5C;
	// lis r4,505
	ctx.r4.s64 = 33095680;
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// bl 0x82441388
	ctx.lr = 0x82DB5F24;
	sub_82441388(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,2224(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2224);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b52d0
	ctx.lr = 0x82DB5F4C;
	sub_823B52D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db5f60
	if (cr6.eq) goto loc_82DB5F60;
loc_82DB5F5C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB5F60:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82DB5F68:
	// mulli r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 * 200;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r31,r11,48
	ctx.r31.s64 = ctx.r11.s64 + 48;
	// b 0x82db5f08
	goto loc_82DB5F08;
}

__attribute__((alias("__imp__sub_82DB5F78"))) PPC_WEAK_FUNC(sub_82DB5F78);
PPC_FUNC_IMPL(__imp__sub_82DB5F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db5fc4
	if (cr0.eq) goto loc_82DB5FC4;
	// lwz r10,2224(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2224);
	// addi r10,r10,6867
	ctx.r10.s64 = ctx.r10.s64 + 6867;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82db5fbc
	if (cr6.lt) goto loc_82DB5FBC;
	// beq cr6,0x82db5fc4
	if (cr6.eq) goto loc_82DB5FC4;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82db5fbc
	if (cr6.lt) goto loc_82DB5FBC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82db5fc4
	if (!cr6.eq) goto loc_82DB5FC4;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82DB5FBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82DB5FC4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB5FCC"))) PPC_WEAK_FUNC(sub_82DB5FCC);
PPC_FUNC_IMPL(__imp__sub_82DB5FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB5FD0"))) PPC_WEAK_FUNC(sub_82DB5FD0);
PPC_FUNC_IMPL(__imp__sub_82DB5FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB5FD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r31,-31904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82db6034
	if (cr0.eq) goto loc_82DB6034;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x82DB5FFC;
	sub_823B3678(ctx, base);
	// lwz r11,444(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db601c
	if (cr6.lt) goto loc_82DB601C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4cf0
	ctx.lr = 0x82DB6014;
	sub_823B4CF0(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82db6038
	goto loc_82DB6038;
loc_82DB601C:
	// bl 0x822dca78
	ctx.lr = 0x82DB6020;
	sub_822DCA78(ctx, base);
	// lwz r11,2220(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-5536
	ctx.r11.s64 = ctx.r11.s64 + -5536;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db6038
	if (!cr6.lt) goto loc_82DB6038;
loc_82DB6034:
	// li r29,-1
	ctx.r29.s64 = -1;
loc_82DB6038:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB6044"))) PPC_WEAK_FUNC(sub_82DB6044);
PPC_FUNC_IMPL(__imp__sub_82DB6044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6048"))) PPC_WEAK_FUNC(sub_82DB6048);
PPC_FUNC_IMPL(__imp__sub_82DB6048) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6094
	if (cr0.eq) goto loc_82DB6094;
	// lwz r11,2212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2212);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82db6080
	if (cr6.eq) goto loc_82DB6080;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db6098
	goto loc_82DB6098;
loc_82DB6080:
	// bl 0x823b88c0
	ctx.lr = 0x82DB6084;
	sub_823B88C0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r11.u32);
	// b 0x82db6098
	goto loc_82DB6098;
loc_82DB6094:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB6098:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB60AC"))) PPC_WEAK_FUNC(sub_82DB60AC);
PPC_FUNC_IMPL(__imp__sub_82DB60AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB60B0"))) PPC_WEAK_FUNC(sub_82DB60B0);
PPC_FUNC_IMPL(__imp__sub_82DB60B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB60B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r3,400
	ctx.r10.s64 = ctx.r3.s64 + 400;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,48
	ctx.r9.s64 = ctx.r10.s64 + 48;
loc_82DB60CC:
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x82db60e4
	if (!cr6.eq) goto loc_82DB60E4;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82db61b0
	if (!cr6.eq) goto loc_82DB61B0;
loc_82DB60E4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,200
	ctx.r9.s64 = ctx.r9.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db60cc
	if (cr6.lt) goto loc_82DB60CC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB60F8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db61a0
	if (cr6.eq) goto loc_82DB61A0;
	// bl 0x823ba888
	ctx.lr = 0x82DB6104;
	sub_823BA888(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB6118;
	sub_82A0FBE0(ctx, base);
	// addi r4,r31,132
	ctx.r4.s64 = ctx.r31.s64 + 132;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82DB6128;
	sub_82A12C20(ctx, base);
	// ld r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 192);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r30.u32);
	// stw r10,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r10.u32);
	// std r11,296(r1)
	PPC_STORE_U64(ctx.r1.u32 + 296, ctx.r11.u64);
	// bl 0x821b3ab8
	ctx.lr = 0x82DB6140;
	sub_821B3AB8(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// bl 0x82a38970
	ctx.lr = 0x82DB6148;
	sub_82A38970(ctx, base);
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// li r11,30000
	ctx.r11.s64 = 30000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82DB6164;
	sub_82A12C20(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,264
	ctx.r4.s64 = ctx.r1.s64 + 264;
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82DB6174;
	sub_82A12C20(ctx, base);
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,2
	ctx.r4.s64 = 2;
	// ld r6,224(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 224);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ld r7,232(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 232);
	// ld r8,240(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 240);
	// ld r9,248(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 248);
	// ld r10,256(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 256);
	// bl 0x823baa50
	ctx.lr = 0x82DB6198;
	sub_823BAA50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82db61a4
	if (!cr0.eq) goto loc_82DB61A4;
loc_82DB61A0:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82DB61A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82DB61B0:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r31,r11,48
	ctx.r31.s64 = ctx.r11.s64 + 48;
	// b 0x82db60f8
	goto loc_82DB60F8;
}

__attribute__((alias("__imp__sub_82DB61C0"))) PPC_WEAK_FUNC(sub_82DB61C0);
PPC_FUNC_IMPL(__imp__sub_82DB61C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82DB61C8;
	__savegprlr_23(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db62a0
	if (cr0.eq) goto loc_82DB62A0;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r3,504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r10,-16176
	ctx.r10.s64 = ctx.r10.s64 + -16176;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r11,r11,-16172
	ctx.r11.s64 = ctx.r11.s64 + -16172;
	// addi r10,r8,-16164
	ctx.r10.s64 = ctx.r8.s64 + -16164;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// addi r11,r7,-16160
	ctx.r11.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// addi r10,r5,-16152
	ctx.r10.s64 = ctx.r5.s64 + -16152;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r8,r30,-16144
	ctx.r8.s64 = ctx.r30.s64 + -16144;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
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
	// addi r11,r4,-16148
	ctx.r11.s64 = ctx.r4.s64 + -16148;
	// addi r10,r29,-16140
	ctx.r10.s64 = ctx.r29.s64 + -16140;
	// addi r9,r28,-16136
	ctx.r9.s64 = ctx.r28.s64 + -16136;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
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
	ctx.lr = 0x82DB628C;
	sub_82E10E90(ctx, base);
	// cmplwi cr6,r3,8
	cr6.compare<uint32_t>(ctx.r3.u32, 8, xer);
	// bne cr6,0x82db6298
	if (!cr6.eq) goto loc_82DB6298;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82DB6298:
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82db62a4
	if (!cr6.eq) goto loc_82DB62A4;
loc_82DB62A0:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82DB62A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB62B0"))) PPC_WEAK_FUNC(sub_82DB62B0);
PPC_FUNC_IMPL(__imp__sub_82DB62B0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db630c
	if (cr0.eq) goto loc_82DB630C;
	// bl 0x823b3678
	ctx.lr = 0x82DB62E0;
	sub_823B3678(ctx, base);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db62f4
	if (cr6.lt) goto loc_82DB62F4;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82db6310
	goto loc_82DB6310;
loc_82DB62F4:
	// bl 0x822dca78
	ctx.lr = 0x82DB62F8;
	sub_822DCA78(ctx, base);
	// lwz r11,2220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-5536
	ctx.r11.s64 = ctx.r11.s64 + -5536;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db6310
	if (!cr6.lt) goto loc_82DB6310;
loc_82DB630C:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82DB6310:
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

__attribute__((alias("__imp__sub_82DB632C"))) PPC_WEAK_FUNC(sub_82DB632C);
PPC_FUNC_IMPL(__imp__sub_82DB632C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6330"))) PPC_WEAK_FUNC(sub_82DB6330);
PPC_FUNC_IMPL(__imp__sub_82DB6330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,400
	ctx.r11.s64 = ctx.r3.s64 + 400;
	// lwz r8,400(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,48
	ctx.r9.s64 = ctx.r11.s64 + 48;
loc_82DB6340:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82db6354
	if (cr6.eq) goto loc_82DB6354;
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82db637c
	if (cr6.eq) goto loc_82DB637C;
loc_82DB6354:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,200
	ctx.r9.s64 = ctx.r9.s64 + 200;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82db6340
	if (cr6.lt) goto loc_82DB6340;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82DB6368:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,13(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// blr 
	return;
loc_82DB637C:
	// mulli r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 * 200;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// b 0x82db6368
	goto loc_82DB6368;
}

__attribute__((alias("__imp__sub_82DB638C"))) PPC_WEAK_FUNC(sub_82DB638C);
PPC_FUNC_IMPL(__imp__sub_82DB638C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6390"))) PPC_WEAK_FUNC(sub_82DB6390);
PPC_FUNC_IMPL(__imp__sub_82DB6390) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82db6490
	if (cr6.eq) goto loc_82DB6490;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82db6490
	if (!cr0.gt) goto loc_82DB6490;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82db6490
	if (cr6.gt) goto loc_82DB6490;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r30,-31904(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82db6490
	if (cr0.eq) goto loc_82DB6490;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b4828
	ctx.lr = 0x82DB63E0;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6490
	if (cr0.eq) goto loc_82DB6490;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// bne cr6,0x82db6400
	if (!cr6.eq) goto loc_82DB6400;
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// b 0x82db6404
	goto loc_82DB6404;
loc_82DB6400:
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
loc_82DB6404:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// rlwinm r11,r11,0,25,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// lbz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82db6428
	if (!cr6.eq) goto loc_82DB6428;
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// b 0x82db642c
	goto loc_82DB642C;
loc_82DB6428:
	// clrlwi r11,r11,1
	ctx.r11.u64 = ctx.r11.u32 & 0x7FFFFFFF;
loc_82DB642C:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// lbz r11,13(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db6488
	if (!cr6.eq) goto loc_82DB6488;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82DB644C;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6490
	if (cr0.eq) goto loc_82DB6490;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// bne cr6,0x82db646c
	if (!cr6.eq) goto loc_82DB646C;
	// rlwinm r11,r11,0,2,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// b 0x82db6470
	goto loc_82DB6470;
loc_82DB646C:
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
loc_82DB6470:
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,7,0,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 7) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// rlwimi r11,r10,7,24,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 7) & 0x80) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF7F);
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
loc_82DB6488:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db6494
	goto loc_82DB6494;
loc_82DB6490:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB6494:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB64AC"))) PPC_WEAK_FUNC(sub_82DB64AC);
PPC_FUNC_IMPL(__imp__sub_82DB64AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB64B0"))) PPC_WEAK_FUNC(sub_82DB64B0);
PPC_FUNC_IMPL(__imp__sub_82DB64B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB64DC"))) PPC_WEAK_FUNC(sub_82DB64DC);
PPC_FUNC_IMPL(__imp__sub_82DB64DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB64E0"))) PPC_WEAK_FUNC(sub_82DB64E0);
PPC_FUNC_IMPL(__imp__sub_82DB64E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB64E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,440(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82db6548
	if (cr6.lt) goto loc_82DB6548;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bge cr6,0x82db6548
	if (!cr6.lt) goto loc_82DB6548;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82db6588
	if (!cr6.gt) goto loc_82DB6588;
	// addi r29,r3,400
	ctx.r29.s64 = ctx.r3.s64 + 400;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82DB6518:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x82db6554
	if (cr6.lt) goto loc_82DB6554;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// bge cr6,0x82db6554
	if (!cr6.lt) goto loc_82DB6554;
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82db6554
	if (!cr6.gt) goto loc_82DB6554;
	// add r11,r31,r29
	ctx.r11.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82db6558
	if (!cr6.eq) goto loc_82DB6558;
loc_82DB6548:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB654C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82DB6554:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82DB6558:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82db6548
	if (cr6.eq) goto loc_82DB6548;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82db6390
	ctx.lr = 0x82DB656C;
	sub_82DB6390(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db6548
	if (cr0.eq) goto loc_82DB6548;
	// lwz r11,440(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,200
	ctx.r31.s64 = ctx.r31.s64 + 200;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db6518
	if (cr6.lt) goto loc_82DB6518;
loc_82DB6588:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db654c
	goto loc_82DB654C;
}

__attribute__((alias("__imp__sub_82DB6590"))) PPC_WEAK_FUNC(sub_82DB6590);
PPC_FUNC_IMPL(__imp__sub_82DB6590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB6598;
	__savegprlr_27(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r9,400(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r3,400
	ctx.r29.s64 = ctx.r3.s64 + 400;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r27,-31904(r8)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r8.u32 + -31904);
	// addi r10,r3,448
	ctx.r10.s64 = ctx.r3.s64 + 448;
loc_82DB65BC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82db65d0
	if (cr6.eq) goto loc_82DB65D0;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82db66f8
	if (cr6.eq) goto loc_82DB66F8;
loc_82DB65D0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db65bc
	if (cr6.lt) goto loc_82DB65BC;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82DB65E4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82db6708
	if (cr6.eq) goto loc_82DB6708;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82db6708
	if (cr6.eq) goto loc_82DB6708;
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB6604;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r11,11752
	ctx.r8.s64 = ctx.r11.s64 + 11752;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
loc_82DB661C:
	// lbzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82db663c
	if (cr0.eq) goto loc_82DB663C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,63
	cr6.compare<uint32_t>(ctx.r10.u32, 63, xer);
	// blt cr6,0x82db661c
	if (cr6.lt) goto loc_82DB661C;
loc_82DB663C:
	// lwz r10,444(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// addi r4,r28,132
	ctx.r4.s64 = ctx.r28.s64 + 132;
	// ld r9,432(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 432);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// li r5,60
	ctx.r5.s64 = 60;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r10,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r10.u8);
	// std r9,248(r1)
	PPC_STORE_U64(ctx.r1.u32 + 248, ctx.r9.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82DB6660;
	sub_82A12C20(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r9,424(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 424);
	// addi r11,r30,404
	ctx.r11.s64 = ctx.r30.s64 + 404;
	// stb r31,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r31.u8);
	// stb r31,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r31.u8);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stb r31,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r31.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r31,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r31.u8);
	// stb r28,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r28.u8);
	// blt cr6,0x82db6694
	if (cr6.lt) goto loc_82DB6694;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82DB6694:
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,-29300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29300);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// std r31,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r31.u64);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x823b49d0
	ctx.lr = 0x82DB66D8;
	sub_823B49D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db6708
	if (!cr6.eq) goto loc_82DB6708;
	// bl 0x822dca78
	ctx.lr = 0x82DB66E8;
	sub_822DCA78(ctx, base);
	// stw r3,2220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2220, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r28,2212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2212, ctx.r28.u32);
	// b 0x82db670c
	goto loc_82DB670C;
loc_82DB66F8:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r28,r11,48
	ctx.r28.s64 = ctx.r11.s64 + 48;
	// b 0x82db65e4
	goto loc_82DB65E4;
loc_82DB6708:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB670C:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB6714"))) PPC_WEAK_FUNC(sub_82DB6714);
PPC_FUNC_IMPL(__imp__sub_82DB6714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6718"))) PPC_WEAK_FUNC(sub_82DB6718);
PPC_FUNC_IMPL(__imp__sub_82DB6718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82DB6720;
	__savegprlr_27(ctx, base);
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r3,448
	ctx.r8.s64 = ctx.r3.s64 + 448;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r9,r3,400
	ctx.r9.s64 = ctx.r3.s64 + 400;
	// lwz r27,-31904(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82DB6744:
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bne cr6,0x82db675c
	if (!cr6.eq) goto loc_82DB675C;
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82db68cc
	if (!cr6.eq) goto loc_82DB68CC;
loc_82DB675C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db6744
	if (cr6.lt) goto loc_82DB6744;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82DB6770:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82DB677C:
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82db6790
	if (cr6.eq) goto loc_82DB6790;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// beq cr6,0x82db68dc
	if (cr6.eq) goto loc_82DB68DC;
loc_82DB6790:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x82db677c
	if (cr6.lt) goto loc_82DB677C;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82DB67A4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82db68fc
	if (cr6.eq) goto loc_82DB68FC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82db68fc
	if (cr6.eq) goto loc_82DB68FC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82db68fc
	if (cr6.eq) goto loc_82DB68FC;
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB67CC;
	sub_82A0FBE0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823ba8f0
	ctx.lr = 0x82DB67D4;
	sub_823BA8F0(ctx, base);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82DB67E4;
	sub_82A12C20(ctx, base);
	// bl 0x823ba888
	ctx.lr = 0x82DB67E8;
	sub_823BA888(ctx, base);
	// bl 0x823f99a8
	ctx.lr = 0x82DB67EC;
	sub_823F99A8(ctx, base);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// addi r4,r29,16
	ctx.r4.s64 = ctx.r29.s64 + 16;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82db6800
	if (cr6.lt) goto loc_82DB6800;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82DB6800:
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a11f80
	ctx.lr = 0x82DB680C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823b4ec0
	ctx.lr = 0x82DB6818;
	sub_823B4EC0(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x823beae8
	ctx.lr = 0x82DB6820;
	sub_823BEAE8(ctx, base);
	// li r6,1000
	ctx.r6.s64 = 1000;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x823bec30
	ctx.lr = 0x82DB6834;
	sub_823BEC30(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lwz r8,36(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// stb r30,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r30.u8);
	// stb r30,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r30.u8);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stb r30,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r30.u8);
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r9,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r9.u8);
	// blt cr6,0x82db6868
	if (cr6.lt) goto loc_82DB6868;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82DB6868:
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r11,-29300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29300);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// std r30,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r30.u64);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x823b4ed0
	ctx.lr = 0x82DB68AC;
	sub_823B4ED0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db68ec
	if (!cr6.eq) goto loc_82DB68EC;
	// bl 0x822dca78
	ctx.lr = 0x82DB68BC;
	sub_822DCA78(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r3,2220(r28)
	PPC_STORE_U32(ctx.r28.u32 + 2220, ctx.r3.u32);
	// stw r31,2216(r28)
	PPC_STORE_U32(ctx.r28.u32 + 2216, ctx.r31.u32);
	// b 0x82db68f0
	goto loc_82DB68F0;
loc_82DB68CC:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r29,r11,48
	ctx.r29.s64 = ctx.r11.s64 + 48;
	// b 0x82db6770
	goto loc_82DB6770;
loc_82DB68DC:
	// mulli r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 * 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r31,r11,48
	ctx.r31.s64 = ctx.r11.s64 + 48;
	// b 0x82db67a4
	goto loc_82DB67A4;
loc_82DB68EC:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82DB68F0:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x823bead0
	ctx.lr = 0x82DB68F8;
	sub_823BEAD0(ctx, base);
	// b 0x82db6900
	goto loc_82DB6900;
loc_82DB68FC:
	// li r31,-1
	ctx.r31.s64 = -1;
loc_82DB6900:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB690C"))) PPC_WEAK_FUNC(sub_82DB690C);
PPC_FUNC_IMPL(__imp__sub_82DB690C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6910"))) PPC_WEAK_FUNC(sub_82DB6910);
PPC_FUNC_IMPL(__imp__sub_82DB6910) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,2616
	ctx.r3.s64 = ctx.r3.s64 + 2616;
	// addi r11,r11,7608
	ctx.r11.s64 = ctx.r11.s64 + 7608;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82dba460
	ctx.lr = 0x82DB6938;
	sub_82DBA460(ctx, base);
	// addi r3,r31,2228
	ctx.r3.s64 = ctx.r31.s64 + 2228;
	// bl 0x82dba518
	ctx.lr = 0x82DB6940;
	sub_82DBA518(ctx, base);
	// addi r3,r31,1932
	ctx.r3.s64 = ctx.r31.s64 + 1932;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6948;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1796
	ctx.r3.s64 = ctx.r31.s64 + 1796;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6950;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1660
	ctx.r3.s64 = ctx.r31.s64 + 1660;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6958;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1524
	ctx.r3.s64 = ctx.r31.s64 + 1524;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6960;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1388
	ctx.r3.s64 = ctx.r31.s64 + 1388;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6968;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,1252
	ctx.r3.s64 = ctx.r31.s64 + 1252;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB6970;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// bl 0x82d92b98
	ctx.lr = 0x82DB6978;
	sub_82D92B98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82DB6980;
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

__attribute__((alias("__imp__sub_82DB6994"))) PPC_WEAK_FUNC(sub_82DB6994);
PPC_FUNC_IMPL(__imp__sub_82DB6994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6998"))) PPC_WEAK_FUNC(sub_82DB6998);
PPC_FUNC_IMPL(__imp__sub_82DB6998) {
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
	// bl 0x82db6910
	ctx.lr = 0x82DB69B8;
	sub_82DB6910(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db69c8
	if (cr0.eq) goto loc_82DB69C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB69C8;
	sub_821B0060(ctx, base);
loc_82DB69C8:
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

__attribute__((alias("__imp__sub_82DB69E4"))) PPC_WEAK_FUNC(sub_82DB69E4);
PPC_FUNC_IMPL(__imp__sub_82DB69E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB69E8"))) PPC_WEAK_FUNC(sub_82DB69E8);
PPC_FUNC_IMPL(__imp__sub_82DB69E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82DB69F0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82DB6A04;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r23,r31,400
	ctx.r23.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,7608
	ctx.r11.s64 = ctx.r11.s64 + 7608;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r23,4
	ctx.r3.s64 = ctx.r23.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x82DB6A24;
	sub_821BABE8(ctx, base);
	// addi r29,r23,48
	ctx.r29.s64 = ctx.r23.s64 + 48;
	// li r30,3
	ctx.r30.s64 = 3;
loc_82DB6A2C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d92af8
	ctx.lr = 0x82DB6A34;
	sub_82D92AF8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,200
	ctx.r29.s64 = ctx.r29.s64 + 200;
	// bge 0x82db6a2c
	if (!cr0.lt) goto loc_82DB6A2C;
	// addi r29,r31,1252
	ctx.r29.s64 = ctx.r31.s64 + 1252;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A4C;
	sub_82C9D660(ctx, base);
	// addi r28,r31,1388
	ctx.r28.s64 = ctx.r31.s64 + 1388;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A58;
	sub_82C9D660(ctx, base);
	// addi r27,r31,1524
	ctx.r27.s64 = ctx.r31.s64 + 1524;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A64;
	sub_82C9D660(ctx, base);
	// addi r26,r31,1660
	ctx.r26.s64 = ctx.r31.s64 + 1660;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A70;
	sub_82C9D660(ctx, base);
	// addi r25,r31,1796
	ctx.r25.s64 = ctx.r31.s64 + 1796;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A7C;
	sub_82C9D660(ctx, base);
	// addi r24,r31,1932
	ctx.r24.s64 = ctx.r31.s64 + 1932;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82c9d660
	ctx.lr = 0x82DB6A88;
	sub_82C9D660(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,2059
	ctx.r11.s64 = ctx.r31.s64 + 2059;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82DB6A9C:
	// stw r10,41(r11)
	PPC_STORE_U32(ctx.r11.u32 + 41, ctx.r10.u32);
	// stw r10,37(r11)
	PPC_STORE_U32(ctx.r11.u32 + 37, ctx.r10.u32);
	// stw r10,33(r11)
	PPC_STORE_U32(ctx.r11.u32 + 33, ctx.r10.u32);
	// sth r30,49(r11)
	PPC_STORE_U16(ctx.r11.u32 + 49, ctx.r30.u16);
	// sth r30,47(r11)
	PPC_STORE_U16(ctx.r11.u32 + 47, ctx.r30.u16);
	// sth r30,45(r11)
	PPC_STORE_U16(ctx.r11.u32 + 45, ctx.r30.u16);
	// stb r30,31(r11)
	PPC_STORE_U8(ctx.r11.u32 + 31, ctx.r30.u8);
	// stb r30,30(r11)
	PPC_STORE_U8(ctx.r11.u32 + 30, ctx.r30.u8);
	// stw r30,25(r11)
	PPC_STORE_U32(ctx.r11.u32 + 25, ctx.r30.u32);
	// stw r30,21(r11)
	PPC_STORE_U32(ctx.r11.u32 + 21, ctx.r30.u32);
	// stb r30,29(r11)
	PPC_STORE_U8(ctx.r11.u32 + 29, ctx.r30.u8);
	// sth r30,51(r11)
	PPC_STORE_U16(ctx.r11.u32 + 51, ctx.r30.u16);
	// stbu r30,32(r11)
	ea = 32 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82db6a9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DB6A9C;
	// addi r3,r31,2228
	ctx.r3.s64 = ctx.r31.s64 + 2228;
	// bl 0x82dba5b0
	ctx.lr = 0x82DB6ADC;
	sub_82DBA5B0(ctx, base);
	// addi r3,r31,2616
	ctx.r3.s64 = ctx.r31.s64 + 2616;
	// bl 0x82dba3e0
	ctx.lr = 0x82DB6AE4;
	sub_82DBA3E0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82DB6AF8;
	sub_82416C20(ctx, base);
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82d92e08
	ctx.lr = 0x82DB6B04;
	sub_82D92E08(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r23,r10,-2320
	ctx.r23.s64 = ctx.r10.s64 + -2320;
	// addi r3,r31,1360
	ctx.r3.s64 = ctx.r31.s64 + 1360;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B24;
	sub_821BB018(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6B2C;
	sub_82CC1D70(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1496
	ctx.r3.s64 = ctx.r31.s64 + 1496;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B3C;
	sub_821BB018(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6B44;
	sub_82CC1D70(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1632
	ctx.r3.s64 = ctx.r31.s64 + 1632;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B54;
	sub_821BB018(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6B5C;
	sub_82CC1D70(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1768
	ctx.r3.s64 = ctx.r31.s64 + 1768;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B6C;
	sub_821BB018(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6B74;
	sub_82CC1D70(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1904
	ctx.r3.s64 = ctx.r31.s64 + 1904;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B84;
	sub_821BB018(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6B8C;
	sub_82CC1D70(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,2040
	ctx.r3.s64 = ctx.r31.s64 + 2040;
	// bl 0x821bb018
	ctx.lr = 0x82DB6B9C;
	sub_821BB018(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6BA4;
	sub_82CC1D70(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,2068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2068, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,2072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2072, ctx.r30.u32);
	// addi r9,r31,2208
	ctx.r9.s64 = ctx.r31.s64 + 2208;
	// sth r30,2076(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2076, ctx.r30.u16);
	// stw r30,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r30.u32);
	// stw r30,2216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2216, ctx.r30.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82DB6BC8:
	// stbx r30,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82db6bc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DB6BC8;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,2220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2220, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,2224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2224, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB6BEC"))) PPC_WEAK_FUNC(sub_82DB6BEC);
PPC_FUNC_IMPL(__imp__sub_82DB6BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB6BF0"))) PPC_WEAK_FUNC(sub_82DB6BF0);
PPC_FUNC_IMPL(__imp__sub_82DB6BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB6BF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1248(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1248);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82db6cd4
	if (cr6.eq) goto loc_82DB6CD4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6ca0
	if (cr0.eq) goto loc_82DB6CA0;
	// lwz r11,2212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2212);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82db6c8c
	if (cr6.eq) goto loc_82DB6C8C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82db6c74
	if (cr6.eq) goto loc_82DB6C74;
	// lwz r11,2216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2216);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82db6c5c
	if (cr6.eq) goto loc_82DB6C5C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82db6ca0
	if (!cr6.eq) goto loc_82DB6CA0;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82db6da8
	if (!cr6.eq) goto loc_82DB6DA8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82db6c6c
	goto loc_82DB6C6C;
loc_82DB6C5C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823b86f0
	ctx.lr = 0x82DB6C64;
	sub_823B86F0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB6C6C:
	// stw r11,2216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2216, ctx.r11.u32);
	// b 0x82db6da8
	goto loc_82DB6DA8;
loc_82DB6C74:
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82db6da8
	if (!cr6.eq) goto loc_82DB6DA8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82db6c98
	goto loc_82DB6C98;
loc_82DB6C8C:
	// bl 0x823b88c0
	ctx.lr = 0x82DB6C90;
	sub_823B88C0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB6C98:
	// stw r11,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r11.u32);
	// b 0x82db6da8
	goto loc_82DB6DA8;
loc_82DB6CA0:
	// bl 0x823ba888
	ctx.lr = 0x82DB6CA4;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6cd4
	if (cr0.eq) goto loc_82DB6CD4;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82db6cc8
	if (!cr6.eq) goto loc_82DB6CC8;
	// li r4,30000
	ctx.r4.s64 = 30000;
	// bl 0x823bae90
	ctx.lr = 0x82DB6CC0;
	sub_823BAE90(ctx, base);
loc_82DB6CC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db6da8
	goto loc_82DB6DA8;
loc_82DB6CC8:
	// bl 0x823baf20
	ctx.lr = 0x82DB6CCC;
	sub_823BAF20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db6cc0
	if (cr0.eq) goto loc_82DB6CC0;
loc_82DB6CD4:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r31,2208
	ctx.r28.s64 = ctx.r31.s64 + 2208;
	// addi r29,r31,2080
	ctx.r29.s64 = ctx.r31.s64 + 2080;
loc_82DB6CE0:
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db6cfc
	if (!cr6.eq) goto loc_82DB6CFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823c2950
	ctx.lr = 0x82DB6CF4;
	sub_823C2950(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stbx r11,r28,r30
	PPC_STORE_U8(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u8);
loc_82DB6CFC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x82db6ce0
	if (cr6.lt) goto loc_82DB6CE0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1360
	ctx.r3.s64 = ctx.r31.s64 + 1360;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D24;
	sub_821BB018(ctx, base);
	// addi r3,r31,1252
	ctx.r3.s64 = ctx.r31.s64 + 1252;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6D2C;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1496
	ctx.r3.s64 = ctx.r31.s64 + 1496;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D3C;
	sub_821BB018(ctx, base);
	// addi r3,r31,1388
	ctx.r3.s64 = ctx.r31.s64 + 1388;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6D44;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1632
	ctx.r3.s64 = ctx.r31.s64 + 1632;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D54;
	sub_821BB018(ctx, base);
	// addi r3,r31,1524
	ctx.r3.s64 = ctx.r31.s64 + 1524;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6D5C;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1768
	ctx.r3.s64 = ctx.r31.s64 + 1768;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D6C;
	sub_821BB018(ctx, base);
	// addi r3,r31,1660
	ctx.r3.s64 = ctx.r31.s64 + 1660;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6D74;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,1904
	ctx.r3.s64 = ctx.r31.s64 + 1904;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D84;
	sub_821BB018(ctx, base);
	// addi r3,r31,1796
	ctx.r3.s64 = ctx.r31.s64 + 1796;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6D8C;
	sub_82CC1D70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,2040
	ctx.r3.s64 = ctx.r31.s64 + 2040;
	// bl 0x821bb018
	ctx.lr = 0x82DB6D9C;
	sub_821BB018(ctx, base);
	// addi r3,r31,1932
	ctx.r3.s64 = ctx.r31.s64 + 1932;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6DA4;
	sub_82CC1D70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82DB6DA8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB6DB0"))) PPC_WEAK_FUNC(sub_82DB6DB0);
PPC_FUNC_IMPL(__imp__sub_82DB6DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB6DB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r31,r3,1796
	ctx.r31.s64 = ctx.r3.s64 + 1796;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82DB6DDC;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6DE4;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB6DEC;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,19588
	ctx.r4.s64 = ctx.r11.s64 + 19588;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB6DFC;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db6e4c
	if (!cr6.eq) goto loc_82DB6E4C;
	// addi r31,r30,1932
	ctx.r31.s64 = ctx.r30.s64 + 1932;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x82DB6E1C;
	sub_821BB018(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB6E24;
	sub_82CC1D70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB6E2C;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,19892
	ctx.r4.s64 = ctx.r11.s64 + 19892;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB6E3C;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db6e50
	if (cr6.eq) goto loc_82DB6E50;
loc_82DB6E4C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB6E50:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB6E58"))) PPC_WEAK_FUNC(sub_82DB6E58);
PPC_FUNC_IMPL(__imp__sub_82DB6E58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82DB6E60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db6e7c
	if (cr0.eq) goto loc_82DB6E7C;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82db761c
	goto loc_82DB761C;
loc_82DB6E7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82DB6E84;
	sub_82CA9010(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// bgt cr6,0x82db75f0
	if (cr6.gt) goto loc_82DB75F0;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,7816
	ctx.r12.s64 = ctx.r12.s64 + 7816;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32037
	ctx.r12.s64 = -2099576832;
	// addi r12,r12,28348
	ctx.r12.s64 = ctx.r12.s64 + 28348;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82DB6EBC;
	case 1:
		goto loc_82DB6F90;
	case 2:
		goto loc_82DB6F98;
	case 3:
		goto loc_82DB6FAC;
	case 4:
		goto loc_82DB6FC4;
	case 5:
		goto loc_82DB7044;
	case 6:
		goto loc_82DB706C;
	case 7:
		goto loc_82DB7094;
	case 8:
		goto loc_82DB709C;
	case 9:
		goto loc_82DB70C4;
	case 10:
		goto loc_82DB70F0;
	case 11:
		goto loc_82DB7108;
	case 12:
		goto loc_82DB7120;
	case 13:
		goto loc_82DB7138;
	case 14:
		goto loc_82DB7184;
	case 15:
		goto loc_82DB71AC;
	case 16:
		goto loc_82DB71D8;
	case 17:
		goto loc_82DB71E0;
	case 18:
		goto loc_82DB7208;
	case 19:
		goto loc_82DB7230;
	case 20:
		goto loc_82DB7238;
	case 21:
		goto loc_82DB7264;
	case 22:
		goto loc_82DB727C;
	case 23:
		goto loc_82DB7294;
	case 24:
		goto loc_82DB72D0;
	case 25:
		goto loc_82DB72E8;
	case 26:
		goto loc_82DB7330;
	case 27:
		goto loc_82DB72F0;
	case 28:
		goto loc_82DB7318;
	case 29:
		goto loc_82DB6F74;
	case 30:
		goto loc_82DB7374;
	case 31:
		goto loc_82DB7394;
	case 32:
		goto loc_82DB73F4;
	case 33:
		goto loc_82DB7444;
	case 34:
		goto loc_82DB7478;
	case 35:
		goto loc_82DB74C4;
	case 36:
		goto loc_82DB74F8;
	case 37:
		goto loc_82DB7530;
	case 38:
		goto loc_82DB7588;
	case 39:
		goto loc_82DB75C4;
	case 40:
		goto loc_82DB75D4;
	default:
		return;
	}
loc_82DB6EBC:
	// bl 0x822dca78
	ctx.lr = 0x82DB6EC0;
	sub_822DCA78(ctx, base);
	// stw r3,2068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2068, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6db0
	ctx.lr = 0x82DB6ECC;
	sub_82DB6DB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db6f6c
	if (!cr0.gt) goto loc_82DB6F6C;
	// bl 0x823ba888
	ctx.lr = 0x82DB6ED8;
	sub_823BA888(ctx, base);
	// bl 0x823f99a8
	ctx.lr = 0x82DB6EDC;
	sub_823F99A8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r28,0
	ctx.r28.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// bl 0x82db6330
	ctx.lr = 0x82DB6EF4;
	sub_82DB6330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db6f48
	if (!cr6.eq) goto loc_82DB6F48;
	// li r29,4
	ctx.r29.s64 = 4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82DB6F08:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82db6f44
	if (!cr6.eq) goto loc_82DB6F44;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82307580
	ctx.lr = 0x82DB6F18;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6f30
	if (cr0.eq) goto loc_82DB6F30;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x82db6f30
	if (!cr6.eq) goto loc_82DB6F30;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82DB6F30:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// blt cr6,0x82db6f08
	if (cr6.lt) goto loc_82DB6F08;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// beq cr6,0x82db6f48
	if (cr6.eq) goto loc_82DB6F48;
loc_82DB6F44:
	// stw r29,2224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2224, ctx.r29.u32);
loc_82DB6F48:
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82db7618
	if (!cr6.gt) goto loc_82DB7618;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82DB6F5C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82db6f5c
	if (cr6.lt) goto loc_82DB6F5C;
	// b 0x82db7618
	goto loc_82DB7618;
loc_82DB6F6C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
loc_82DB6F74:
	// li r11,6
	ctx.r11.s64 = 6;
loc_82DB6F78:
	// li r10,31
	ctx.r10.s64 = 31;
loc_82DB6F7C:
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
loc_82DB6F80:
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// b 0x82db7618
	goto loc_82DB7618;
loc_82DB6F90:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB6F98:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82DB6F9C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82db7618
	goto loc_82DB7618;
loc_82DB6FAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5c18
	ctx.lr = 0x82DB6FB4;
	sub_82DB5C18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db6f6c
	if (!cr0.gt) goto loc_82DB6F6C;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB6FC4:
	// addi r11,r31,400
	ctx.r11.s64 = ctx.r31.s64 + 400;
	// lwz r8,400(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r9,r11,48
	ctx.r9.s64 = ctx.r11.s64 + 48;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82DB6FD8:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82db6fec
	if (cr6.eq) goto loc_82DB6FEC;
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82db7014
	if (cr6.eq) goto loc_82DB7014;
loc_82DB6FEC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,200
	ctx.r9.s64 = ctx.r9.s64 + 200;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82db6fd8
	if (cr6.lt) goto loc_82DB6FD8;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82DB7000:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82db7024
	if (!cr6.eq) goto loc_82DB7024;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB7014:
	// mulli r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 * 200;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// b 0x82db7000
	goto loc_82DB7000;
loc_82DB7024:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// beq cr6,0x82db703c
	if (cr6.eq) goto loc_82DB703C;
	// li r11,18
	ctx.r11.s64 = 18;
loc_82DB703C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82db7618
	goto loc_82DB7618;
loc_82DB7044:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5da8
	ctx.lr = 0x82DB704C;
	sub_82DB5DA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db705c
	if (!cr0.gt) goto loc_82DB705C;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB705C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
loc_82DB7060:
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB706C:
	// bl 0x823ba888
	ctx.lr = 0x82DB7070;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db7080
	if (cr0.eq) goto loc_82DB7080;
	// bl 0x823baf20
	ctx.lr = 0x82DB707C;
	sub_823BAF20(ctx, base);
	// b 0x82db7084
	goto loc_82DB7084;
loc_82DB7080:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB7084:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82db7060
	if (!cr6.gt) goto loc_82DB7060;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7094:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB709C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6590
	ctx.lr = 0x82DB70A4;
	sub_82DB6590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db70b4
	if (!cr0.gt) goto loc_82DB70B4;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB70B4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB70C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6330
	ctx.lr = 0x82DB70CC;
	sub_82DB6330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82db70e8
	if (!cr6.eq) goto loc_82DB70E8;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB70E8:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB70F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5e00
	ctx.lr = 0x82DB70F8;
	sub_82DB5E00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db70b4
	if (!cr0.gt) goto loc_82DB70B4;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7108:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5ea0
	ctx.lr = 0x82DB7110;
	sub_82DB5EA0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db70b4
	if (!cr0.gt) goto loc_82DB70B4;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7120:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5f78
	ctx.lr = 0x82DB7128;
	sub_82DB5F78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db70b4
	if (!cr0.gt) goto loc_82DB70B4;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7138:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5fd0
	ctx.lr = 0x82DB7140;
	sub_82DB5FD0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db7174
	if (!cr0.gt) goto loc_82DB7174;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db64e0
	ctx.lr = 0x82DB7150;
	sub_82DB64E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82db716c
	if (!cr6.eq) goto loc_82DB716C;
loc_82DB7164:
	// li r11,40
	ctx.r11.s64 = 40;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB716C:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB7174:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7184:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6048
	ctx.lr = 0x82DB718C;
	sub_82DB6048(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db719c
	if (!cr0.gt) goto loc_82DB719C;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB719C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
loc_82DB71A4:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB71AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82db71a4
	if (cr0.eq) goto loc_82DB71A4;
	// lwz r11,504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82db7618
	if (!cr6.eq) goto loc_82DB7618;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r11,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r11.u32);
	// b 0x82db6f80
	goto loc_82DB6F80;
loc_82DB71D8:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB71E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5da8
	ctx.lr = 0x82DB71E8;
	sub_82DB5DA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db71f8
	if (!cr0.gt) goto loc_82DB71F8;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB71F8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
loc_82DB71FC:
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,26
	ctx.r11.s64 = 26;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7208:
	// bl 0x823ba888
	ctx.lr = 0x82DB720C;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db721c
	if (cr0.eq) goto loc_82DB721C;
	// bl 0x823baf20
	ctx.lr = 0x82DB7218;
	sub_823BAF20(ctx, base);
	// b 0x82db7220
	goto loc_82DB7220;
loc_82DB721C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DB7220:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82db71fc
	if (!cr6.gt) goto loc_82DB71FC;
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7230:
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7238:
	// bl 0x822dca78
	ctx.lr = 0x82DB723C;
	sub_822DCA78(ctx, base);
	// lwz r11,2068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2068);
	// addi r11,r11,10000
	ctx.r11.s64 = ctx.r11.s64 + 10000;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db60b0
	ctx.lr = 0x82DB7254;
	sub_82DB60B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db71f8
	if (!cr0.gt) goto loc_82DB71F8;
	// li r11,22
	ctx.r11.s64 = 22;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7264:
	// bl 0x823ba888
	ctx.lr = 0x82DB7268;
	sub_823BA888(ctx, base);
	// bl 0x823bab28
	ctx.lr = 0x82DB726C;
	sub_823BAB28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db71f8
	if (!cr0.gt) goto loc_82DB71F8;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB727C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6718
	ctx.lr = 0x82DB7284;
	sub_82DB6718(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db71f8
	if (!cr0.gt) goto loc_82DB71F8;
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7294:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db61c0
	ctx.lr = 0x82DB729C;
	sub_82DB61C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db71f8
	if (!cr0.gt) goto loc_82DB71F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db6330
	ctx.lr = 0x82DB72AC;
	sub_82DB6330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82db72c8
	if (!cr6.eq) goto loc_82DB72C8;
	// li r11,25
	ctx.r11.s64 = 25;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB72C8:
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB72D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5e00
	ctx.lr = 0x82DB72D8;
	sub_82DB5E00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db70b4
	if (!cr0.gt) goto loc_82DB70B4;
	// li r11,28
	ctx.r11.s64 = 28;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB72E8:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB72F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5ea0
	ctx.lr = 0x82DB72F8;
	sub_82DB5EA0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db7308
	if (!cr0.gt) goto loc_82DB7308;
	// li r11,29
	ctx.r11.s64 = 29;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7308:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82db6f78
	goto loc_82DB6F78;
loc_82DB7318:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db5f78
	ctx.lr = 0x82DB7320;
	sub_82DB5F78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db7308
	if (!cr0.gt) goto loc_82DB7308;
	// li r11,27
	ctx.r11.s64 = 27;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7330:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db62b0
	ctx.lr = 0x82DB7338;
	sub_82DB62B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82db7364
	if (!cr0.gt) goto loc_82DB7364;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82db64e0
	ctx.lr = 0x82DB7348;
	sub_82DB64E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82db7164
	if (cr6.eq) goto loc_82DB7164;
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82db703c
	goto loc_82DB703C;
loc_82DB7364:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7374:
	// bl 0x822dca78
	ctx.lr = 0x82DB7378;
	sub_822DCA78(ctx, base);
	// lwz r11,2068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2068);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,4464
	ctx.r11.s64 = ctx.r11.s64 + 4464;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7394:
	// bl 0x822dca78
	ctx.lr = 0x82DB7398;
	sub_822DCA78(ctx, base);
	// stw r3,2068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2068, ctx.r3.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1632
	ctx.r3.s64 = ctx.r31.s64 + 1632;
	// bl 0x821bb018
	ctx.lr = 0x82DB73B0;
	sub_821BB018(ctx, base);
	// addi r30,r31,1524
	ctx.r30.s64 = ctx.r31.s64 + 1524;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB73BC;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB73C4;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,22700
	ctx.r4.s64 = ctx.r11.s64 + 22700;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB73D4;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db73e8
	if (!cr6.eq) goto loc_82DB73E8;
	// li r11,33
	ctx.r11.s64 = 33;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB73E8:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,38
	ctx.r10.s64 = 38;
	// b 0x82db6f7c
	goto loc_82DB6F7C;
loc_82DB73F4:
	// addi r30,r31,1524
	ctx.r30.s64 = ctx.r31.s64 + 1524;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7400;
	sub_82CB6208(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db7428
	if (!cr6.eq) goto loc_82DB7428;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB7414;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db73e8
	if (cr6.eq) goto loc_82DB73E8;
	// li r11,34
	ctx.r11.s64 = 34;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7428:
	// bl 0x822dca78
	ctx.lr = 0x82DB742C;
	sub_822DCA78(ctx, base);
	// lwz r11,2068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2068);
	// addi r11,r11,30000
	ctx.r11.s64 = ctx.r11.s64 + 30000;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82db7618
	if (!cr6.lt) goto loc_82DB7618;
loc_82DB743C:
	// li r11,38
	ctx.r11.s64 = 38;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7444:
	// addi r30,r31,1796
	ctx.r30.s64 = ctx.r31.s64 + 1796;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7450;
	sub_82CB6208(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db7428
	if (!cr6.eq) goto loc_82DB7428;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB7464;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db73e8
	if (cr6.eq) goto loc_82DB73E8;
	// li r11,35
	ctx.r11.s64 = 35;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB7478:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1768
	ctx.r3.s64 = ctx.r31.s64 + 1768;
	// bl 0x821bb018
	ctx.lr = 0x82DB748C;
	sub_821BB018(ctx, base);
	// addi r30,r31,1660
	ctx.r30.s64 = ctx.r31.s64 + 1660;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB7498;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB74A0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,21236
	ctx.r4.s64 = ctx.r11.s64 + 21236;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB74B0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db73e8
	if (!cr6.eq) goto loc_82DB73E8;
	// li r11,36
	ctx.r11.s64 = 36;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB74C4:
	// addi r30,r31,1660
	ctx.r30.s64 = ctx.r31.s64 + 1660;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB74D0;
	sub_82CB6208(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db7428
	if (!cr6.eq) goto loc_82DB7428;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB74E4;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db73e8
	if (cr6.eq) goto loc_82DB73E8;
	// li r11,37
	ctx.r11.s64 = 37;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB74F8:
	// addi r30,r31,1932
	ctx.r30.s64 = ctx.r31.s64 + 1932;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7504;
	sub_82CB6208(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db7428
	if (!cr6.eq) goto loc_82DB7428;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB7518;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db743c
	if (!cr6.eq) goto loc_82DB743C;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// b 0x82db743c
	goto loc_82DB743C;
loc_82DB7530:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1496
	ctx.r3.s64 = ctx.r31.s64 + 1496;
	// bl 0x821bb018
	ctx.lr = 0x82DB7544;
	sub_821BB018(ctx, base);
	// addi r30,r31,1388
	ctx.r30.s64 = ctx.r31.s64 + 1388;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB7550;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB7558;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,13800
	ctx.r4.s64 = ctx.r11.s64 + 13800;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB7568;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db757c
	if (!cr6.eq) goto loc_82DB757C;
	// li r11,39
	ctx.r11.s64 = 39;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB757C:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,41
	ctx.r10.s64 = 41;
	// b 0x82db6f7c
	goto loc_82DB6F7C;
loc_82DB7588:
	// addi r30,r31,1388
	ctx.r30.s64 = ctx.r31.s64 + 1388;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7594;
	sub_82CB6208(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db7618
	if (!cr6.eq) goto loc_82DB7618;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB75A8;
	sub_82CB67B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db75bc
	if (!cr6.eq) goto loc_82DB75BC;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
loc_82DB75BC:
	// li r11,41
	ctx.r11.s64 = 41;
	// b 0x82db6f9c
	goto loc_82DB6F9C;
loc_82DB75C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// b 0x82db75f8
	goto loc_82DB75F8;
loc_82DB75D4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,1360
	ctx.r3.s64 = ctx.r31.s64 + 1360;
	// bl 0x821bb018
	ctx.lr = 0x82DB75E8;
	sub_821BB018(ctx, base);
	// addi r3,r31,1252
	ctx.r3.s64 = ctx.r31.s64 + 1252;
	// bl 0x82cc1d70
	ctx.lr = 0x82DB75F0;
	sub_82CC1D70(ctx, base);
loc_82DB75F0:
	// bl 0x823c29b8
	ctx.lr = 0x82DB75F4;
	sub_823C29B8(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
loc_82DB75F8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82DB7604;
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
	ctx.lr = 0x82DB7618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB7618:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB761C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB7624"))) PPC_WEAK_FUNC(sub_82DB7624);
PPC_FUNC_IMPL(__imp__sub_82DB7624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7628"))) PPC_WEAK_FUNC(sub_82DB7628);
PPC_FUNC_IMPL(__imp__sub_82DB7628) {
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
	// bl 0x82d85250
	ctx.lr = 0x82DB7640;
	sub_82D85250(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,7904
	ctx.r11.s64 = ctx.r11.s64 + 7904;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7664"))) PPC_WEAK_FUNC(sub_82DB7664);
PPC_FUNC_IMPL(__imp__sub_82DB7664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7668"))) PPC_WEAK_FUNC(sub_82DB7668);
PPC_FUNC_IMPL(__imp__sub_82DB7668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r11,r11,7904
	ctx.r11.s64 = ctx.r11.s64 + 7904;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82d852f0
	sub_82D852F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB7678"))) PPC_WEAK_FUNC(sub_82DB7678);
PPC_FUNC_IMPL(__imp__sub_82DB7678) {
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
	// bl 0x82cd1fd8
	ctx.lr = 0x82DB7690;
	sub_82CD1FD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db76b0
	if (cr0.eq) goto loc_82DB76B0;
	// bl 0x82cd2388
	ctx.lr = 0x82DB769C;
	sub_82CD2388(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82db76b0
	if (!cr6.eq) goto loc_82DB76B0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d85388
	ctx.lr = 0x82DB76B0;
	sub_82D85388(ctx, base);
loc_82DB76B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB76C4"))) PPC_WEAK_FUNC(sub_82DB76C4);
PPC_FUNC_IMPL(__imp__sub_82DB76C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB76C8"))) PPC_WEAK_FUNC(sub_82DB76C8);
PPC_FUNC_IMPL(__imp__sub_82DB76C8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7904
	ctx.r11.s64 = ctx.r11.s64 + 7904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82d852f0
	ctx.lr = 0x82DB76F4;
	sub_82D852F0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7704
	if (cr0.eq) goto loc_82DB7704;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB7704;
	sub_821B0060(ctx, base);
loc_82DB7704:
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

__attribute__((alias("__imp__sub_82DB7720"))) PPC_WEAK_FUNC(sub_82DB7720);
PPC_FUNC_IMPL(__imp__sub_82DB7720) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb17f0
	ctx.lr = 0x82DB7738;
	sub_82CB17F0(ctx, base);
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1808
	ctx.lr = 0x82DB7744;
	sub_82CB1808(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb17e8
	ctx.lr = 0x82DB774C;
	sub_82CB17E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82e10e90
	ctx.lr = 0x82DB7758;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82DB7770"))) PPC_WEAK_FUNC(sub_82DB7770);
PPC_FUNC_IMPL(__imp__sub_82DB7770) {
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
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r31,r3,24
	ctx.r31.s64 = ctx.r3.s64 + 24;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB77A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82db77d4
	if (!cr6.eq) goto loc_82DB77D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB77C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,-1
	ctx.r30.s64 = -1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82db77d4
	if (cr6.eq) goto loc_82DB77D4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82DB77D4:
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

__attribute__((alias("__imp__sub_82DB77F0"))) PPC_WEAK_FUNC(sub_82DB77F0);
PPC_FUNC_IMPL(__imp__sub_82DB77F0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// lwz r11,108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82c93498
	ctx.lr = 0x82DB7818;
	sub_82C93498(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB783C"))) PPC_WEAK_FUNC(sub_82DB783C);
PPC_FUNC_IMPL(__imp__sub_82DB783C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7840"))) PPC_WEAK_FUNC(sub_82DB7840);
PPC_FUNC_IMPL(__imp__sub_82DB7840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB7848;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// addi r11,r11,8156
	ctx.r11.s64 = ctx.r11.s64 + 8156;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82d20188
	ctx.lr = 0x82DB786C;
	sub_82D20188(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x82db7884
	if (!cr6.eq) goto loc_82DB7884;
	// cmpldi cr6,r30,0
	cr6.compare<uint64_t>(ctx.r30.u64, 0, xer);
	// bne cr6,0x82db7884
	if (!cr6.eq) goto loc_82DB7884;
	// bl 0x82c9f798
	ctx.lr = 0x82DB7880;
	sub_82C9F798(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82DB7884:
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// cmpldi cr6,r30,0
	cr6.compare<uint64_t>(ctx.r30.u64, 0, xer);
	// bne cr6,0x82db7890
	if (!cr6.eq) goto loc_82DB7890;
loc_82DB7890:
	// li r11,0
	ctx.r11.s64 = 0;
	// std r30,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r30.u64);
	// stw r29,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB78AC"))) PPC_WEAK_FUNC(sub_82DB78AC);
PPC_FUNC_IMPL(__imp__sub_82DB78AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB78B0"))) PPC_WEAK_FUNC(sub_82DB78B0);
PPC_FUNC_IMPL(__imp__sub_82DB78B0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r11,r11,8156
	ctx.r11.s64 = ctx.r11.s64 + 8156;
	// addi r10,r10,-30940
	ctx.r10.s64 = ctx.r10.s64 + -30940;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r31,r3,24
	ctx.r31.s64 = ctx.r3.s64 + 24;
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82DB78E4;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82DB78EC;
	sub_82CB6B00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7900"))) PPC_WEAK_FUNC(sub_82DB7900);
PPC_FUNC_IMPL(__imp__sub_82DB7900) {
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
	// bl 0x82db78b0
	ctx.lr = 0x82DB7920;
	sub_82DB78B0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7930
	if (cr0.eq) goto loc_82DB7930;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB7930;
	sub_821B0060(ctx, base);
loc_82DB7930:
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

__attribute__((alias("__imp__sub_82DB794C"))) PPC_WEAK_FUNC(sub_82DB794C);
PPC_FUNC_IMPL(__imp__sub_82DB794C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7950"))) PPC_WEAK_FUNC(sub_82DB7950);
PPC_FUNC_IMPL(__imp__sub_82DB7950) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82DB7968;
	sub_82CB6B78(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,8168
	ctx.r11.s64 = ctx.r11.s64 + 8168;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82DB797C;
	sub_82C9D660(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82DB7998;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82DB79B4"))) PPC_WEAK_FUNC(sub_82DB79B4);
PPC_FUNC_IMPL(__imp__sub_82DB79B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB79B8"))) PPC_WEAK_FUNC(sub_82DB79B8);
PPC_FUNC_IMPL(__imp__sub_82DB79B8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// addi r11,r11,8168
	ctx.r11.s64 = ctx.r11.s64 + 8168;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82DB79E0;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82DB79E8;
	sub_82CB6B00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB79FC"))) PPC_WEAK_FUNC(sub_82DB79FC);
PPC_FUNC_IMPL(__imp__sub_82DB79FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7A00"))) PPC_WEAK_FUNC(sub_82DB7A00);
PPC_FUNC_IMPL(__imp__sub_82DB7A00) {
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
	// bl 0x82db79b8
	ctx.lr = 0x82DB7A20;
	sub_82DB79B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7a30
	if (cr0.eq) goto loc_82DB7A30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82DB7A30;
	sub_821B0060(ctx, base);
loc_82DB7A30:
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

__attribute__((alias("__imp__sub_82DB7A4C"))) PPC_WEAK_FUNC(sub_82DB7A4C);
PPC_FUNC_IMPL(__imp__sub_82DB7A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7A50"))) PPC_WEAK_FUNC(sub_82DB7A50);
PPC_FUNC_IMPL(__imp__sub_82DB7A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB7A58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82db7ba0
	if (cr6.eq) goto loc_82DB7BA0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82db7b38
	if (cr6.eq) goto loc_82DB7B38;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82db7abc
	if (cr6.eq) goto loc_82DB7ABC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82db7aa0
	if (cr6.eq) goto loc_82DB7AA0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,34462
	ctx.r10.u64 = ctx.r10.u64 | 34462;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82db7bc0
	if (!cr6.eq) goto loc_82DB7BC0;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82db7bc0
	goto loc_82DB7BC0;
loc_82DB7AA0:
	// bl 0x822dca78
	ctx.lr = 0x82DB7AA4;
	sub_822DCA78(ctx, base);
	// lwz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82db7bc0
	if (cr6.lt) goto loc_82DB7BC0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82DB7AB4:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// b 0x82db7bb8
	goto loc_82DB7BB8;
loc_82DB7ABC:
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7AC8;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7bc0
	if (cr0.eq) goto loc_82DB7BC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82DB7AD8;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7b2c
	if (cr0.eq) goto loc_82DB7B2C;
	// bl 0x822dca78
	ctx.lr = 0x82DB7AE4;
	sub_822DCA78(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r11.u32);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82db7b2c
	if (!cr6.lt) goto loc_82DB7B2C;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bge cr6,0x82db7b2c
	if (!cr6.lt) goto loc_82DB7B2C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82DB7B18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822dca78
	ctx.lr = 0x82DB7B1C;
	sub_822DCA78(ctx, base);
	// addi r11,r3,3000
	ctx.r11.s64 = ctx.r3.s64 + 3000;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r11.u32);
	// b 0x82db7bb4
	goto loc_82DB7BB4;
loc_82DB7B2C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// b 0x82db7ab4
	goto loc_82DB7AB4;
loc_82DB7B38:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82DB7B4C;
	sub_821BB018(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82DB7B50;
	sub_82C9F798(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8b08
	ctx.lr = 0x82DB7B68;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,13128
	ctx.r4.s64 = ctx.r11.s64 + 13128;
	// bl 0x82cb8b08
	ctx.lr = 0x82DB7B7C;
	sub_82CB8B08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82DB7B84;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,24744
	ctx.r4.s64 = ctx.r11.s64 + 24744;
	// bl 0x82cb8aa8
	ctx.lr = 0x82DB7B94;
	sub_82CB8AA8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// b 0x82db7ab4
	goto loc_82DB7AB4;
loc_82DB7BA0:
	// bl 0x822dca78
	ctx.lr = 0x82DB7BA4;
	sub_822DCA78(ctx, base);
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-30536
	ctx.r11.s64 = ctx.r11.s64 + -30536;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82DB7BB4:
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
loc_82DB7BB8:
	// bl 0x822dca78
	ctx.lr = 0x82DB7BBC;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82DB7BC0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB7BCC"))) PPC_WEAK_FUNC(sub_82DB7BCC);
PPC_FUNC_IMPL(__imp__sub_82DB7BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7BD0"))) PPC_WEAK_FUNC(sub_82DB7BD0);
PPC_FUNC_IMPL(__imp__sub_82DB7BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2320);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x82db7bf4
	if (!cr6.lt) goto loc_82DB7BF4;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82db7bf4
	if (cr6.lt) goto loc_82DB7BF4;
	// rlwinm r11,r4,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,2392(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2392);
	// blr 
	return;
loc_82DB7BF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7BFC"))) PPC_WEAK_FUNC(sub_82DB7BFC);
PPC_FUNC_IMPL(__imp__sub_82DB7BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7C00"))) PPC_WEAK_FUNC(sub_82DB7C00);
PPC_FUNC_IMPL(__imp__sub_82DB7C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2320);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x82db7c24
	if (!cr6.lt) goto loc_82DB7C24;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82db7c24
	if (cr6.lt) goto loc_82DB7C24;
	// rlwinm r11,r4,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,2424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2424);
	// blr 
	return;
loc_82DB7C24:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7C2C"))) PPC_WEAK_FUNC(sub_82DB7C2C);
PPC_FUNC_IMPL(__imp__sub_82DB7C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7C30"))) PPC_WEAK_FUNC(sub_82DB7C30);
PPC_FUNC_IMPL(__imp__sub_82DB7C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2320);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x82db7c54
	if (!cr6.lt) goto loc_82DB7C54;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82db7c54
	if (cr6.lt) goto loc_82DB7C54;
	// rlwinm r11,r4,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// ld r3,2440(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 2440);
	// blr 
	return;
loc_82DB7C54:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7C5C"))) PPC_WEAK_FUNC(sub_82DB7C5C);
PPC_FUNC_IMPL(__imp__sub_82DB7C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7C60"))) PPC_WEAK_FUNC(sub_82DB7C60);
PPC_FUNC_IMPL(__imp__sub_82DB7C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB7C68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,2907(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2907, ctx.r10.u8);
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x82db7c90
	if (!cr0.eq) goto loc_82DB7C90;
loc_82DB7C88:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82db7cf0
	goto loc_82DB7CF0;
loc_82DB7C90:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b3678
	ctx.lr = 0x82DB7C98;
	sub_823B3678(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b4828
	ctx.lr = 0x82DB7CA8;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db7cc4
	if (cr0.eq) goto loc_82DB7CC4;
	// lwz r11,2284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2284);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82db7cc4
	if (cr6.lt) goto loc_82DB7CC4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db7cf0
	goto loc_82DB7CF0;
loc_82DB7CC4:
	// lwz r11,2280(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2280);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// ble cr6,0x82db7cec
	if (!cr6.gt) goto loc_82DB7CEC;
	// bl 0x822dca78
	ctx.lr = 0x82DB7CD4;
	sub_822DCA78(ctx, base);
	// lwz r11,2280(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2280);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82db7cec
	if (!cr6.gt) goto loc_82DB7CEC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b36d0
	ctx.lr = 0x82DB7CE8;
	sub_823B36D0(ctx, base);
	// b 0x82db7c88
	goto loc_82DB7C88;
loc_82DB7CEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB7CF0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB7CF8"))) PPC_WEAK_FUNC(sub_82DB7CF8);
PPC_FUNC_IMPL(__imp__sub_82DB7CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82DB7D00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82DB7D1C;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r9,r11,11752
	ctx.r9.s64 = ctx.r11.s64 + 11752;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// subf r8,r31,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r31.s64;
loc_82DB7D34:
	// lbzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82db7d54
	if (cr0.eq) goto loc_82DB7D54;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,63
	cr6.compare<uint32_t>(ctx.r10.u32, 63, xer);
	// blt cr6,0x82db7d34
	if (cr6.lt) goto loc_82DB7D34;
loc_82DB7D54:
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stb r30,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r30.u8);
	// stb r10,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r10.u8);
	// bl 0x821b3218
	ctx.lr = 0x82DB7D68;
	sub_821B3218(ctx, base);
	// stw r3,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r3.u32);
	// lwz r11,2324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2324);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// sth r30,184(r31)
	PPC_STORE_U16(ctx.r31.u32 + 184, ctx.r30.u16);
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// lwz r11,2912(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2912);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82DB7D8C"))) PPC_WEAK_FUNC(sub_82DB7D8C);
PPC_FUNC_IMPL(__imp__sub_82DB7D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82DB7D90"))) PPC_WEAK_FUNC(sub_82DB7D90);
PPC_FUNC_IMPL(__imp__sub_82DB7D90) {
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
	// addi r31,r3,384
	ctx.r31.s64 = ctx.r3.s64 + 384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82DB7DAC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82db7dc8
	if (cr0.eq) goto loc_82DB7DC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc1d58
	ctx.lr = 0x82DB7DBC;
	sub_82CC1D58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82db7dcc
	if (!cr0.eq) goto loc_82DB7DCC;
loc_82DB7DC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB7DCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82DB7DE0"))) PPC_WEAK_FUNC(sub_82DB7DE0);
PPC_FUNC_IMPL(__imp__sub_82DB7DE0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c94190
	ctx.lr = 0x82DB7DF4;
	sub_82C94190(ctx, base);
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

__attribute__((alias("__imp__sub_82DB7E08"))) PPC_WEAK_FUNC(sub_82DB7E08);
PPC_FUNC_IMPL(__imp__sub_82DB7E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_82DB7E24:
	// lbz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82db7e3c
	if (!cr6.eq) goto loc_82DB7E3C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82db7e3c
	if (!cr6.eq) goto loc_82DB7E3C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82DB7E3C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82db7e24
	if (cr6.lt) goto loc_82DB7E24;
	// blr 
	return;
}

