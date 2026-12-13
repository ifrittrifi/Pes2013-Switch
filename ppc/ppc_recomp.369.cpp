#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83245CC0"))) PPC_WEAK_FUNC(sub_83245CC0);
PPC_FUNC_IMPL(__imp__sub_83245CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31244);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245CE0"))) PPC_WEAK_FUNC(sub_83245CE0);
PPC_FUNC_IMPL(__imp__sub_83245CE0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,-9504
	ctx.r31.s64 = ctx.r11.s64 + -9504;
	// lwz r3,-9504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245d08
	if (cr6.eq) goto loc_83245D08;
	// bl 0x82a10550
	ctx.lr = 0x83245D08;
	sub_82A10550(ctx, base);
loc_83245D08:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245D34"))) PPC_WEAK_FUNC(sub_83245D34);
PPC_FUNC_IMPL(__imp__sub_83245D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245D38"))) PPC_WEAK_FUNC(sub_83245D38);
PPC_FUNC_IMPL(__imp__sub_83245D38) {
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
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r31,-31448(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31448);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245d80
	if (cr6.eq) goto loc_83245D80;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x83245d7c
	if (cr6.eq) goto loc_83245D7C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_83245D70:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83245d70
	if (!cr6.eq) goto loc_83245D70;
loc_83245D7C:
	// bl 0x82a10550
	ctx.lr = 0x83245D80;
	sub_82A10550(ctx, base);
loc_83245D80:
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

__attribute__((alias("__imp__sub_83245DA4"))) PPC_WEAK_FUNC(sub_83245DA4);
PPC_FUNC_IMPL(__imp__sub_83245DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245DA8"))) PPC_WEAK_FUNC(sub_83245DA8);
PPC_FUNC_IMPL(__imp__sub_83245DA8) {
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
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r31,-31412(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31412);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245df0
	if (cr6.eq) goto loc_83245DF0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x83245dec
	if (cr6.eq) goto loc_83245DEC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_83245DE0:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83245de0
	if (!cr6.eq) goto loc_83245DE0;
loc_83245DEC:
	// bl 0x82a10550
	ctx.lr = 0x83245DF0;
	sub_82A10550(ctx, base);
loc_83245DF0:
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

__attribute__((alias("__imp__sub_83245E14"))) PPC_WEAK_FUNC(sub_83245E14);
PPC_FUNC_IMPL(__imp__sub_83245E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245E18"))) PPC_WEAK_FUNC(sub_83245E18);
PPC_FUNC_IMPL(__imp__sub_83245E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31364);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E38"))) PPC_WEAK_FUNC(sub_83245E38);
PPC_FUNC_IMPL(__imp__sub_83245E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31308);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E58"))) PPC_WEAK_FUNC(sub_83245E58);
PPC_FUNC_IMPL(__imp__sub_83245E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31488
	ctx.r10.s64 = ctx.r11.s64 + 31488;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E7C"))) PPC_WEAK_FUNC(sub_83245E7C);
PPC_FUNC_IMPL(__imp__sub_83245E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245E80"))) PPC_WEAK_FUNC(sub_83245E80);
PPC_FUNC_IMPL(__imp__sub_83245E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31824
	ctx.r10.s64 = ctx.r11.s64 + 31824;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245EA4"))) PPC_WEAK_FUNC(sub_83245EA4);
PPC_FUNC_IMPL(__imp__sub_83245EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245EA8"))) PPC_WEAK_FUNC(sub_83245EA8);
PPC_FUNC_IMPL(__imp__sub_83245EA8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,15
	ctx.r30.s64 = 15;
	// addi r11,r11,-9040
	ctx.r11.s64 = ctx.r11.s64 + -9040;
	// addi r31,r11,576
	ctx.r31.s64 = ctx.r11.s64 + 576;
loc_83245ECC:
	// addi r31,r31,-36
	ctx.r31.s64 = ctx.r31.s64 + -36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e6c28
	ctx.lr = 0x83245ED8;
	sub_823E6C28(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x83245ecc
	if (!cr0.lt) goto loc_83245ECC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245EF8"))) PPC_WEAK_FUNC(sub_83245EF8);
PPC_FUNC_IMPL(__imp__sub_83245EF8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,-8464
	ctx.r31.s64 = ctx.r11.s64 + -8464;
	// lwz r3,-8464(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8464);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245f20
	if (cr6.eq) goto loc_83245F20;
	// bl 0x82a10550
	ctx.lr = 0x83245F20;
	sub_82A10550(ctx, base);
loc_83245F20:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245F4C"))) PPC_WEAK_FUNC(sub_83245F4C);
PPC_FUNC_IMPL(__imp__sub_83245F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F50"))) PPC_WEAK_FUNC(sub_83245F50);
PPC_FUNC_IMPL(__imp__sub_83245F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32616(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32616);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245F6C"))) PPC_WEAK_FUNC(sub_83245F6C);
PPC_FUNC_IMPL(__imp__sub_83245F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F70"))) PPC_WEAK_FUNC(sub_83245F70);
PPC_FUNC_IMPL(__imp__sub_83245F70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,31856(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31856, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245F84"))) PPC_WEAK_FUNC(sub_83245F84);
PPC_FUNC_IMPL(__imp__sub_83245F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F88"))) PPC_WEAK_FUNC(sub_83245F88);
PPC_FUNC_IMPL(__imp__sub_83245F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,31860
	ctx.r11.s64 = ctx.r11.s64 + 31860;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245FA8"))) PPC_WEAK_FUNC(sub_83245FA8);
PPC_FUNC_IMPL(__imp__sub_83245FA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32608(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245FC4"))) PPC_WEAK_FUNC(sub_83245FC4);
PPC_FUNC_IMPL(__imp__sub_83245FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245FC8"))) PPC_WEAK_FUNC(sub_83245FC8);
PPC_FUNC_IMPL(__imp__sub_83245FC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32524(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245FE4"))) PPC_WEAK_FUNC(sub_83245FE4);
PPC_FUNC_IMPL(__imp__sub_83245FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245FE8"))) PPC_WEAK_FUNC(sub_83245FE8);
PPC_FUNC_IMPL(__imp__sub_83245FE8) {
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
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r9,-28488
	ctx.r8.s64 = ctx.r9.s64 + -28488;
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,-28488(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28488, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// lwz r31,32516(r7)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32516);
	// addi r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 56;
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x822d2700
	ctx.lr = 0x83246034;
	sub_822D2700(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246044
	if (cr6.eq) goto loc_83246044;
	// bl 0x82a10550
	ctx.lr = 0x83246044;
	sub_82A10550(ctx, base);
loc_83246044:
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// bl 0x82a38570
	ctx.lr = 0x8324604C;
	sub_82A38570(ctx, base);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83246060
	if (cr0.eq) goto loc_83246060;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
loc_83246060:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246078"))) PPC_WEAK_FUNC(sub_83246078);
PPC_FUNC_IMPL(__imp__sub_83246078) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,7248
	ctx.r11.s64 = ctx.r11.s64 + 7248;
	// stw r11,31892(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31892, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324608C"))) PPC_WEAK_FUNC(sub_8324608C);
PPC_FUNC_IMPL(__imp__sub_8324608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246090"))) PPC_WEAK_FUNC(sub_83246090);
PPC_FUNC_IMPL(__imp__sub_83246090) {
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
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r9,-28480
	ctx.r8.s64 = ctx.r9.s64 + -28480;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r31,32508(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32508);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,-28480(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28480, ctx.r30.u32);
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832460d8
	if (cr6.eq) goto loc_832460D8;
	// bl 0x82a10550
	ctx.lr = 0x832460D8;
	sub_82A10550(ctx, base);
loc_832460D8:
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x832460f4
	if (cr0.eq) goto loc_832460F4;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
loc_832460F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324610C"))) PPC_WEAK_FUNC(sub_8324610C);
PPC_FUNC_IMPL(__imp__sub_8324610C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246110"))) PPC_WEAK_FUNC(sub_83246110);
PPC_FUNC_IMPL(__imp__sub_83246110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,-8448
	ctx.r3.s64 = ctx.r11.s64 + -8448;
	// b 0x8230c7f0
	sub_8230C7F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324611C"))) PPC_WEAK_FUNC(sub_8324611C);
PPC_FUNC_IMPL(__imp__sub_8324611C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246120"))) PPC_WEAK_FUNC(sub_83246120);
PPC_FUNC_IMPL(__imp__sub_83246120) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,31896
	ctx.r3.s64 = ctx.r11.s64 + 31896;
	// b 0x8230d200
	sub_8230D200(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324612C"))) PPC_WEAK_FUNC(sub_8324612C);
PPC_FUNC_IMPL(__imp__sub_8324612C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246130"))) PPC_WEAK_FUNC(sub_83246130);
PPC_FUNC_IMPL(__imp__sub_83246130) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,31920
	ctx.r3.s64 = ctx.r11.s64 + 31920;
	// b 0x8230c4d8
	sub_8230C4D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324613C"))) PPC_WEAK_FUNC(sub_8324613C);
PPC_FUNC_IMPL(__imp__sub_8324613C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246140"))) PPC_WEAK_FUNC(sub_83246140);
PPC_FUNC_IMPL(__imp__sub_83246140) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// addi r3,r31,-8216
	ctx.r3.s64 = ctx.r31.s64 + -8216;
	// bl 0x821bab78
	ctx.lr = 0x8324615C;
	sub_821BAB78(ctx, base);
	// lwz r3,-8216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8216);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324616c
	if (cr6.eq) goto loc_8324616C;
	// bl 0x82a10550
	ctx.lr = 0x8324616C;
	sub_82A10550(ctx, base);
loc_8324616C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246180"))) PPC_WEAK_FUNC(sub_83246180);
PPC_FUNC_IMPL(__imp__sub_83246180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r3,-8220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8220);
	// b 0x82a38570
	sub_82A38570(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324618C"))) PPC_WEAK_FUNC(sub_8324618C);
PPC_FUNC_IMPL(__imp__sub_8324618C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246190"))) PPC_WEAK_FUNC(sub_83246190);
PPC_FUNC_IMPL(__imp__sub_83246190) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246194"))) PPC_WEAK_FUNC(sub_83246194);
PPC_FUNC_IMPL(__imp__sub_83246194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246198"))) PPC_WEAK_FUNC(sub_83246198);
PPC_FUNC_IMPL(__imp__sub_83246198) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324619C"))) PPC_WEAK_FUNC(sub_8324619C);
PPC_FUNC_IMPL(__imp__sub_8324619C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461A0"))) PPC_WEAK_FUNC(sub_832461A0);
PPC_FUNC_IMPL(__imp__sub_832461A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461A4"))) PPC_WEAK_FUNC(sub_832461A4);
PPC_FUNC_IMPL(__imp__sub_832461A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461A8"))) PPC_WEAK_FUNC(sub_832461A8);
PPC_FUNC_IMPL(__imp__sub_832461A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461AC"))) PPC_WEAK_FUNC(sub_832461AC);
PPC_FUNC_IMPL(__imp__sub_832461AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461B0"))) PPC_WEAK_FUNC(sub_832461B0);
PPC_FUNC_IMPL(__imp__sub_832461B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461B4"))) PPC_WEAK_FUNC(sub_832461B4);
PPC_FUNC_IMPL(__imp__sub_832461B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461B8"))) PPC_WEAK_FUNC(sub_832461B8);
PPC_FUNC_IMPL(__imp__sub_832461B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,32032
	ctx.r10.s64 = ctx.r11.s64 + 32032;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461DC"))) PPC_WEAK_FUNC(sub_832461DC);
PPC_FUNC_IMPL(__imp__sub_832461DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461E0"))) PPC_WEAK_FUNC(sub_832461E0);
PPC_FUNC_IMPL(__imp__sub_832461E0) {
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
	// bl 0x8230a700
	ctx.lr = 0x832461F0;
	sub_8230A700(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-8204
	ctx.r11.s64 = ctx.r11.s64 + -8204;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246208
	if (cr6.eq) goto loc_83246208;
	// bl 0x82a10550
	ctx.lr = 0x83246208;
	sub_82A10550(ctx, base);
loc_83246208:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246218"))) PPC_WEAK_FUNC(sub_83246218);
PPC_FUNC_IMPL(__imp__sub_83246218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83246220;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,18
	ctx.r30.s64 = 18;
	// addi r11,r11,-8184
	ctx.r11.s64 = ctx.r11.s64 + -8184;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r11,3424
	ctx.r31.s64 = ctx.r11.s64 + 3424;
loc_83246238:
	// lwzu r3,-180(r31)
	ea = -180 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246248
	if (cr6.eq) goto loc_83246248;
	// bl 0x82a10550
	ctx.lr = 0x83246248;
	sub_82A10550(ctx, base);
loc_83246248:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// bge 0x83246238
	if (!cr0.lt) goto loc_83246238;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83246264"))) PPC_WEAK_FUNC(sub_83246264);
PPC_FUNC_IMPL(__imp__sub_83246264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246268"))) PPC_WEAK_FUNC(sub_83246268);
PPC_FUNC_IMPL(__imp__sub_83246268) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4764);
	// bl 0x82a38570
	ctx.lr = 0x83246284;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4764(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4764, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832462A0"))) PPC_WEAK_FUNC(sub_832462A0);
PPC_FUNC_IMPL(__imp__sub_832462A0) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4756);
	// bl 0x82a38570
	ctx.lr = 0x832462BC;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4756(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4756, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832462D8"))) PPC_WEAK_FUNC(sub_832462D8);
PPC_FUNC_IMPL(__imp__sub_832462D8) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4760);
	// bl 0x82a38570
	ctx.lr = 0x832462F4;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4760(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4760, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246310"))) PPC_WEAK_FUNC(sub_83246310);
PPC_FUNC_IMPL(__imp__sub_83246310) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4748);
	// bl 0x82a38570
	ctx.lr = 0x8324632C;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4748(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4748, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246348"))) PPC_WEAK_FUNC(sub_83246348);
PPC_FUNC_IMPL(__imp__sub_83246348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,32080
	ctx.r11.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246368"))) PPC_WEAK_FUNC(sub_83246368);
PPC_FUNC_IMPL(__imp__sub_83246368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,32112
	ctx.r11.s64 = ctx.r11.s64 + 32112;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246388"))) PPC_WEAK_FUNC(sub_83246388);
PPC_FUNC_IMPL(__imp__sub_83246388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,32592
	ctx.r3.s64 = ctx.r11.s64 + 32592;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324639C"))) PPC_WEAK_FUNC(sub_8324639C);
PPC_FUNC_IMPL(__imp__sub_8324639C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463A0"))) PPC_WEAK_FUNC(sub_832463A0);
PPC_FUNC_IMPL(__imp__sub_832463A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,32620
	ctx.r3.s64 = ctx.r11.s64 + 32620;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463B4"))) PPC_WEAK_FUNC(sub_832463B4);
PPC_FUNC_IMPL(__imp__sub_832463B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463B8"))) PPC_WEAK_FUNC(sub_832463B8);
PPC_FUNC_IMPL(__imp__sub_832463B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// addi r11,r11,-11392
	ctx.r11.s64 = ctx.r11.s64 + -11392;
	// stw r11,-32608(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32608, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832463CC"))) PPC_WEAK_FUNC(sub_832463CC);
PPC_FUNC_IMPL(__imp__sub_832463CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463D0"))) PPC_WEAK_FUNC(sub_832463D0);
PPC_FUNC_IMPL(__imp__sub_832463D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-31900
	ctx.r3.s64 = ctx.r11.s64 + -31900;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463E4"))) PPC_WEAK_FUNC(sub_832463E4);
PPC_FUNC_IMPL(__imp__sub_832463E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463E8"))) PPC_WEAK_FUNC(sub_832463E8);
PPC_FUNC_IMPL(__imp__sub_832463E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-31872
	ctx.r3.s64 = ctx.r11.s64 + -31872;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463FC"))) PPC_WEAK_FUNC(sub_832463FC);
PPC_FUNC_IMPL(__imp__sub_832463FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246400"))) PPC_WEAK_FUNC(sub_83246400);
PPC_FUNC_IMPL(__imp__sub_83246400) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246404"))) PPC_WEAK_FUNC(sub_83246404);
PPC_FUNC_IMPL(__imp__sub_83246404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246408"))) PPC_WEAK_FUNC(sub_83246408);
PPC_FUNC_IMPL(__imp__sub_83246408) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324640C"))) PPC_WEAK_FUNC(sub_8324640C);
PPC_FUNC_IMPL(__imp__sub_8324640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246410"))) PPC_WEAK_FUNC(sub_83246410);
PPC_FUNC_IMPL(__imp__sub_83246410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r10,20
	ctx.r10.s64 = 20;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r11,r11,-16912
	ctx.r11.s64 = ctx.r11.s64 + -16912;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addis r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 1310720;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,3040
	ctx.r11.s64 = ctx.r11.s64 + 3040;
	// addi r10,r10,-29316
	ctx.r10.s64 = ctx.r10.s64 + -29316;
loc_83246430:
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,-152
	ctx.r11.s64 = ctx.r11.s64 + -152;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bdnz 0x83246430
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83246430;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246444"))) PPC_WEAK_FUNC(sub_83246444);
PPC_FUNC_IMPL(__imp__sub_83246444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246448"))) PPC_WEAK_FUNC(sub_83246448);
PPC_FUNC_IMPL(__imp__sub_83246448) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324644C"))) PPC_WEAK_FUNC(sub_8324644C);
PPC_FUNC_IMPL(__imp__sub_8324644C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246450"))) PPC_WEAK_FUNC(sub_83246450);
PPC_FUNC_IMPL(__imp__sub_83246450) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246454"))) PPC_WEAK_FUNC(sub_83246454);
PPC_FUNC_IMPL(__imp__sub_83246454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246458"))) PPC_WEAK_FUNC(sub_83246458);
PPC_FUNC_IMPL(__imp__sub_83246458) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324645C"))) PPC_WEAK_FUNC(sub_8324645C);
PPC_FUNC_IMPL(__imp__sub_8324645C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246460"))) PPC_WEAK_FUNC(sub_83246460);
PPC_FUNC_IMPL(__imp__sub_83246460) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246464"))) PPC_WEAK_FUNC(sub_83246464);
PPC_FUNC_IMPL(__imp__sub_83246464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246468"))) PPC_WEAK_FUNC(sub_83246468);
PPC_FUNC_IMPL(__imp__sub_83246468) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324646C"))) PPC_WEAK_FUNC(sub_8324646C);
PPC_FUNC_IMPL(__imp__sub_8324646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246470"))) PPC_WEAK_FUNC(sub_83246470);
PPC_FUNC_IMPL(__imp__sub_83246470) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246474"))) PPC_WEAK_FUNC(sub_83246474);
PPC_FUNC_IMPL(__imp__sub_83246474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246478"))) PPC_WEAK_FUNC(sub_83246478);
PPC_FUNC_IMPL(__imp__sub_83246478) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324647C"))) PPC_WEAK_FUNC(sub_8324647C);
PPC_FUNC_IMPL(__imp__sub_8324647C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246480"))) PPC_WEAK_FUNC(sub_83246480);
PPC_FUNC_IMPL(__imp__sub_83246480) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246484"))) PPC_WEAK_FUNC(sub_83246484);
PPC_FUNC_IMPL(__imp__sub_83246484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246488"))) PPC_WEAK_FUNC(sub_83246488);
PPC_FUNC_IMPL(__imp__sub_83246488) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324648C"))) PPC_WEAK_FUNC(sub_8324648C);
PPC_FUNC_IMPL(__imp__sub_8324648C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246490"))) PPC_WEAK_FUNC(sub_83246490);
PPC_FUNC_IMPL(__imp__sub_83246490) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246494"))) PPC_WEAK_FUNC(sub_83246494);
PPC_FUNC_IMPL(__imp__sub_83246494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246498"))) PPC_WEAK_FUNC(sub_83246498);
PPC_FUNC_IMPL(__imp__sub_83246498) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324649C"))) PPC_WEAK_FUNC(sub_8324649C);
PPC_FUNC_IMPL(__imp__sub_8324649C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464A0"))) PPC_WEAK_FUNC(sub_832464A0);
PPC_FUNC_IMPL(__imp__sub_832464A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464A4"))) PPC_WEAK_FUNC(sub_832464A4);
PPC_FUNC_IMPL(__imp__sub_832464A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464A8"))) PPC_WEAK_FUNC(sub_832464A8);
PPC_FUNC_IMPL(__imp__sub_832464A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464AC"))) PPC_WEAK_FUNC(sub_832464AC);
PPC_FUNC_IMPL(__imp__sub_832464AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464B0"))) PPC_WEAK_FUNC(sub_832464B0);
PPC_FUNC_IMPL(__imp__sub_832464B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464B4"))) PPC_WEAK_FUNC(sub_832464B4);
PPC_FUNC_IMPL(__imp__sub_832464B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464B8"))) PPC_WEAK_FUNC(sub_832464B8);
PPC_FUNC_IMPL(__imp__sub_832464B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464BC"))) PPC_WEAK_FUNC(sub_832464BC);
PPC_FUNC_IMPL(__imp__sub_832464BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464C0"))) PPC_WEAK_FUNC(sub_832464C0);
PPC_FUNC_IMPL(__imp__sub_832464C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464C4"))) PPC_WEAK_FUNC(sub_832464C4);
PPC_FUNC_IMPL(__imp__sub_832464C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464C8"))) PPC_WEAK_FUNC(sub_832464C8);
PPC_FUNC_IMPL(__imp__sub_832464C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464CC"))) PPC_WEAK_FUNC(sub_832464CC);
PPC_FUNC_IMPL(__imp__sub_832464CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464D0"))) PPC_WEAK_FUNC(sub_832464D0);
PPC_FUNC_IMPL(__imp__sub_832464D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464D4"))) PPC_WEAK_FUNC(sub_832464D4);
PPC_FUNC_IMPL(__imp__sub_832464D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464D8"))) PPC_WEAK_FUNC(sub_832464D8);
PPC_FUNC_IMPL(__imp__sub_832464D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464DC"))) PPC_WEAK_FUNC(sub_832464DC);
PPC_FUNC_IMPL(__imp__sub_832464DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464E0"))) PPC_WEAK_FUNC(sub_832464E0);
PPC_FUNC_IMPL(__imp__sub_832464E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464E4"))) PPC_WEAK_FUNC(sub_832464E4);
PPC_FUNC_IMPL(__imp__sub_832464E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464E8"))) PPC_WEAK_FUNC(sub_832464E8);
PPC_FUNC_IMPL(__imp__sub_832464E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464EC"))) PPC_WEAK_FUNC(sub_832464EC);
PPC_FUNC_IMPL(__imp__sub_832464EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464F0"))) PPC_WEAK_FUNC(sub_832464F0);
PPC_FUNC_IMPL(__imp__sub_832464F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464F4"))) PPC_WEAK_FUNC(sub_832464F4);
PPC_FUNC_IMPL(__imp__sub_832464F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464F8"))) PPC_WEAK_FUNC(sub_832464F8);
PPC_FUNC_IMPL(__imp__sub_832464F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464FC"))) PPC_WEAK_FUNC(sub_832464FC);
PPC_FUNC_IMPL(__imp__sub_832464FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246500"))) PPC_WEAK_FUNC(sub_83246500);
PPC_FUNC_IMPL(__imp__sub_83246500) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246504"))) PPC_WEAK_FUNC(sub_83246504);
PPC_FUNC_IMPL(__imp__sub_83246504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246508"))) PPC_WEAK_FUNC(sub_83246508);
PPC_FUNC_IMPL(__imp__sub_83246508) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324650C"))) PPC_WEAK_FUNC(sub_8324650C);
PPC_FUNC_IMPL(__imp__sub_8324650C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246510"))) PPC_WEAK_FUNC(sub_83246510);
PPC_FUNC_IMPL(__imp__sub_83246510) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246514"))) PPC_WEAK_FUNC(sub_83246514);
PPC_FUNC_IMPL(__imp__sub_83246514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246518"))) PPC_WEAK_FUNC(sub_83246518);
PPC_FUNC_IMPL(__imp__sub_83246518) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324651C"))) PPC_WEAK_FUNC(sub_8324651C);
PPC_FUNC_IMPL(__imp__sub_8324651C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246520"))) PPC_WEAK_FUNC(sub_83246520);
PPC_FUNC_IMPL(__imp__sub_83246520) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246524"))) PPC_WEAK_FUNC(sub_83246524);
PPC_FUNC_IMPL(__imp__sub_83246524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246528"))) PPC_WEAK_FUNC(sub_83246528);
PPC_FUNC_IMPL(__imp__sub_83246528) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324652C"))) PPC_WEAK_FUNC(sub_8324652C);
PPC_FUNC_IMPL(__imp__sub_8324652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246530"))) PPC_WEAK_FUNC(sub_83246530);
PPC_FUNC_IMPL(__imp__sub_83246530) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246534"))) PPC_WEAK_FUNC(sub_83246534);
PPC_FUNC_IMPL(__imp__sub_83246534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246538"))) PPC_WEAK_FUNC(sub_83246538);
PPC_FUNC_IMPL(__imp__sub_83246538) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324653C"))) PPC_WEAK_FUNC(sub_8324653C);
PPC_FUNC_IMPL(__imp__sub_8324653C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246540"))) PPC_WEAK_FUNC(sub_83246540);
PPC_FUNC_IMPL(__imp__sub_83246540) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246544"))) PPC_WEAK_FUNC(sub_83246544);
PPC_FUNC_IMPL(__imp__sub_83246544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246548"))) PPC_WEAK_FUNC(sub_83246548);
PPC_FUNC_IMPL(__imp__sub_83246548) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324654C"))) PPC_WEAK_FUNC(sub_8324654C);
PPC_FUNC_IMPL(__imp__sub_8324654C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246550"))) PPC_WEAK_FUNC(sub_83246550);
PPC_FUNC_IMPL(__imp__sub_83246550) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246554"))) PPC_WEAK_FUNC(sub_83246554);
PPC_FUNC_IMPL(__imp__sub_83246554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246558"))) PPC_WEAK_FUNC(sub_83246558);
PPC_FUNC_IMPL(__imp__sub_83246558) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324655C"))) PPC_WEAK_FUNC(sub_8324655C);
PPC_FUNC_IMPL(__imp__sub_8324655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246560"))) PPC_WEAK_FUNC(sub_83246560);
PPC_FUNC_IMPL(__imp__sub_83246560) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246564"))) PPC_WEAK_FUNC(sub_83246564);
PPC_FUNC_IMPL(__imp__sub_83246564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246568"))) PPC_WEAK_FUNC(sub_83246568);
PPC_FUNC_IMPL(__imp__sub_83246568) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324656C"))) PPC_WEAK_FUNC(sub_8324656C);
PPC_FUNC_IMPL(__imp__sub_8324656C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246570"))) PPC_WEAK_FUNC(sub_83246570);
PPC_FUNC_IMPL(__imp__sub_83246570) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246574"))) PPC_WEAK_FUNC(sub_83246574);
PPC_FUNC_IMPL(__imp__sub_83246574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246578"))) PPC_WEAK_FUNC(sub_83246578);
PPC_FUNC_IMPL(__imp__sub_83246578) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324657C"))) PPC_WEAK_FUNC(sub_8324657C);
PPC_FUNC_IMPL(__imp__sub_8324657C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246580"))) PPC_WEAK_FUNC(sub_83246580);
PPC_FUNC_IMPL(__imp__sub_83246580) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246584"))) PPC_WEAK_FUNC(sub_83246584);
PPC_FUNC_IMPL(__imp__sub_83246584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246588"))) PPC_WEAK_FUNC(sub_83246588);
PPC_FUNC_IMPL(__imp__sub_83246588) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324658C"))) PPC_WEAK_FUNC(sub_8324658C);
PPC_FUNC_IMPL(__imp__sub_8324658C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246590"))) PPC_WEAK_FUNC(sub_83246590);
PPC_FUNC_IMPL(__imp__sub_83246590) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246594"))) PPC_WEAK_FUNC(sub_83246594);
PPC_FUNC_IMPL(__imp__sub_83246594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246598"))) PPC_WEAK_FUNC(sub_83246598);
PPC_FUNC_IMPL(__imp__sub_83246598) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324659C"))) PPC_WEAK_FUNC(sub_8324659C);
PPC_FUNC_IMPL(__imp__sub_8324659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465A0"))) PPC_WEAK_FUNC(sub_832465A0);
PPC_FUNC_IMPL(__imp__sub_832465A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465A4"))) PPC_WEAK_FUNC(sub_832465A4);
PPC_FUNC_IMPL(__imp__sub_832465A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465A8"))) PPC_WEAK_FUNC(sub_832465A8);
PPC_FUNC_IMPL(__imp__sub_832465A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465AC"))) PPC_WEAK_FUNC(sub_832465AC);
PPC_FUNC_IMPL(__imp__sub_832465AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465B0"))) PPC_WEAK_FUNC(sub_832465B0);
PPC_FUNC_IMPL(__imp__sub_832465B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465B4"))) PPC_WEAK_FUNC(sub_832465B4);
PPC_FUNC_IMPL(__imp__sub_832465B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465B8"))) PPC_WEAK_FUNC(sub_832465B8);
PPC_FUNC_IMPL(__imp__sub_832465B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465BC"))) PPC_WEAK_FUNC(sub_832465BC);
PPC_FUNC_IMPL(__imp__sub_832465BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465C0"))) PPC_WEAK_FUNC(sub_832465C0);
PPC_FUNC_IMPL(__imp__sub_832465C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465C4"))) PPC_WEAK_FUNC(sub_832465C4);
PPC_FUNC_IMPL(__imp__sub_832465C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465C8"))) PPC_WEAK_FUNC(sub_832465C8);
PPC_FUNC_IMPL(__imp__sub_832465C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465CC"))) PPC_WEAK_FUNC(sub_832465CC);
PPC_FUNC_IMPL(__imp__sub_832465CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465D0"))) PPC_WEAK_FUNC(sub_832465D0);
PPC_FUNC_IMPL(__imp__sub_832465D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465D4"))) PPC_WEAK_FUNC(sub_832465D4);
PPC_FUNC_IMPL(__imp__sub_832465D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465D8"))) PPC_WEAK_FUNC(sub_832465D8);
PPC_FUNC_IMPL(__imp__sub_832465D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465DC"))) PPC_WEAK_FUNC(sub_832465DC);
PPC_FUNC_IMPL(__imp__sub_832465DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465E0"))) PPC_WEAK_FUNC(sub_832465E0);
PPC_FUNC_IMPL(__imp__sub_832465E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465E4"))) PPC_WEAK_FUNC(sub_832465E4);
PPC_FUNC_IMPL(__imp__sub_832465E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465E8"))) PPC_WEAK_FUNC(sub_832465E8);
PPC_FUNC_IMPL(__imp__sub_832465E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465EC"))) PPC_WEAK_FUNC(sub_832465EC);
PPC_FUNC_IMPL(__imp__sub_832465EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465F0"))) PPC_WEAK_FUNC(sub_832465F0);
PPC_FUNC_IMPL(__imp__sub_832465F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465F4"))) PPC_WEAK_FUNC(sub_832465F4);
PPC_FUNC_IMPL(__imp__sub_832465F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465F8"))) PPC_WEAK_FUNC(sub_832465F8);
PPC_FUNC_IMPL(__imp__sub_832465F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465FC"))) PPC_WEAK_FUNC(sub_832465FC);
PPC_FUNC_IMPL(__imp__sub_832465FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246600"))) PPC_WEAK_FUNC(sub_83246600);
PPC_FUNC_IMPL(__imp__sub_83246600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,-30560(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30560, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246614"))) PPC_WEAK_FUNC(sub_83246614);
PPC_FUNC_IMPL(__imp__sub_83246614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246618"))) PPC_WEAK_FUNC(sub_83246618);
PPC_FUNC_IMPL(__imp__sub_83246618) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324661C"))) PPC_WEAK_FUNC(sub_8324661C);
PPC_FUNC_IMPL(__imp__sub_8324661C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246620"))) PPC_WEAK_FUNC(sub_83246620);
PPC_FUNC_IMPL(__imp__sub_83246620) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246624"))) PPC_WEAK_FUNC(sub_83246624);
PPC_FUNC_IMPL(__imp__sub_83246624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246628"))) PPC_WEAK_FUNC(sub_83246628);
PPC_FUNC_IMPL(__imp__sub_83246628) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324662C"))) PPC_WEAK_FUNC(sub_8324662C);
PPC_FUNC_IMPL(__imp__sub_8324662C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246630"))) PPC_WEAK_FUNC(sub_83246630);
PPC_FUNC_IMPL(__imp__sub_83246630) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246634"))) PPC_WEAK_FUNC(sub_83246634);
PPC_FUNC_IMPL(__imp__sub_83246634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246638"))) PPC_WEAK_FUNC(sub_83246638);
PPC_FUNC_IMPL(__imp__sub_83246638) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324663C"))) PPC_WEAK_FUNC(sub_8324663C);
PPC_FUNC_IMPL(__imp__sub_8324663C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246640"))) PPC_WEAK_FUNC(sub_83246640);
PPC_FUNC_IMPL(__imp__sub_83246640) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246644"))) PPC_WEAK_FUNC(sub_83246644);
PPC_FUNC_IMPL(__imp__sub_83246644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246648"))) PPC_WEAK_FUNC(sub_83246648);
PPC_FUNC_IMPL(__imp__sub_83246648) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324664C"))) PPC_WEAK_FUNC(sub_8324664C);
PPC_FUNC_IMPL(__imp__sub_8324664C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246650"))) PPC_WEAK_FUNC(sub_83246650);
PPC_FUNC_IMPL(__imp__sub_83246650) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246654"))) PPC_WEAK_FUNC(sub_83246654);
PPC_FUNC_IMPL(__imp__sub_83246654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246658"))) PPC_WEAK_FUNC(sub_83246658);
PPC_FUNC_IMPL(__imp__sub_83246658) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324665C"))) PPC_WEAK_FUNC(sub_8324665C);
PPC_FUNC_IMPL(__imp__sub_8324665C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246660"))) PPC_WEAK_FUNC(sub_83246660);
PPC_FUNC_IMPL(__imp__sub_83246660) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246664"))) PPC_WEAK_FUNC(sub_83246664);
PPC_FUNC_IMPL(__imp__sub_83246664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246668"))) PPC_WEAK_FUNC(sub_83246668);
PPC_FUNC_IMPL(__imp__sub_83246668) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324666C"))) PPC_WEAK_FUNC(sub_8324666C);
PPC_FUNC_IMPL(__imp__sub_8324666C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246670"))) PPC_WEAK_FUNC(sub_83246670);
PPC_FUNC_IMPL(__imp__sub_83246670) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246674"))) PPC_WEAK_FUNC(sub_83246674);
PPC_FUNC_IMPL(__imp__sub_83246674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246678"))) PPC_WEAK_FUNC(sub_83246678);
PPC_FUNC_IMPL(__imp__sub_83246678) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324667C"))) PPC_WEAK_FUNC(sub_8324667C);
PPC_FUNC_IMPL(__imp__sub_8324667C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246680"))) PPC_WEAK_FUNC(sub_83246680);
PPC_FUNC_IMPL(__imp__sub_83246680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r10,r11,-30400
	ctx.r10.s64 = ctx.r11.s64 + -30400;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832466A4"))) PPC_WEAK_FUNC(sub_832466A4);
PPC_FUNC_IMPL(__imp__sub_832466A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832466A8"))) PPC_WEAK_FUNC(sub_832466A8);
PPC_FUNC_IMPL(__imp__sub_832466A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r10,r11,-30364
	ctx.r10.s64 = ctx.r11.s64 + -30364;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832466CC"))) PPC_WEAK_FUNC(sub_832466CC);
PPC_FUNC_IMPL(__imp__sub_832466CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832466D0"))) PPC_WEAK_FUNC(sub_832466D0);
PPC_FUNC_IMPL(__imp__sub_832466D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832466D4"))) PPC_WEAK_FUNC(sub_832466D4);
PPC_FUNC_IMPL(__imp__sub_832466D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832466D8"))) PPC_WEAK_FUNC(sub_832466D8);
PPC_FUNC_IMPL(__imp__sub_832466D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-24932
	ctx.r3.s64 = ctx.r11.s64 + -24932;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832466EC"))) PPC_WEAK_FUNC(sub_832466EC);
PPC_FUNC_IMPL(__imp__sub_832466EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832466F0"))) PPC_WEAK_FUNC(sub_832466F0);
PPC_FUNC_IMPL(__imp__sub_832466F0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-2556
	ctx.r31.s64 = ctx.r11.s64 + -2556;
	// lwz r11,-2556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2556);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83246750
	if (cr6.eq) goto loc_83246750;
loc_83246734:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83246740;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83246734
	if (!cr6.eq) goto loc_83246734;
loc_83246750:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324675c
	if (cr6.eq) goto loc_8324675C;
	// bl 0x82a10550
	ctx.lr = 0x8324675C;
	sub_82A10550(ctx, base);
loc_8324675C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246774"))) PPC_WEAK_FUNC(sub_83246774);
PPC_FUNC_IMPL(__imp__sub_83246774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246778"))) PPC_WEAK_FUNC(sub_83246778);
PPC_FUNC_IMPL(__imp__sub_83246778) {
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
	// bl 0x82397160
	ctx.lr = 0x83246788;
	sub_82397160(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-2544
	ctx.r11.s64 = ctx.r11.s64 + -2544;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832467a0
	if (cr6.eq) goto loc_832467A0;
	// bl 0x82a10550
	ctx.lr = 0x832467A0;
	sub_82A10550(ctx, base);
loc_832467A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832467B0"))) PPC_WEAK_FUNC(sub_832467B0);
PPC_FUNC_IMPL(__imp__sub_832467B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-30240
	ctx.r3.s64 = ctx.r11.s64 + -30240;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832467C4"))) PPC_WEAK_FUNC(sub_832467C4);
PPC_FUNC_IMPL(__imp__sub_832467C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832467C8"))) PPC_WEAK_FUNC(sub_832467C8);
PPC_FUNC_IMPL(__imp__sub_832467C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832467CC"))) PPC_WEAK_FUNC(sub_832467CC);
PPC_FUNC_IMPL(__imp__sub_832467CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832467D0"))) PPC_WEAK_FUNC(sub_832467D0);
PPC_FUNC_IMPL(__imp__sub_832467D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-1340
	ctx.r3.s64 = ctx.r11.s64 + -1340;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832467E4"))) PPC_WEAK_FUNC(sub_832467E4);
PPC_FUNC_IMPL(__imp__sub_832467E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832467E8"))) PPC_WEAK_FUNC(sub_832467E8);
PPC_FUNC_IMPL(__imp__sub_832467E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r10,r11,-30184
	ctx.r10.s64 = ctx.r11.s64 + -30184;
	// lbz r11,212(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 212);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,212(r10)
	PPC_STORE_U8(ctx.r10.u32 + 212, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324680C"))) PPC_WEAK_FUNC(sub_8324680C);
PPC_FUNC_IMPL(__imp__sub_8324680C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246810"))) PPC_WEAK_FUNC(sub_83246810);
PPC_FUNC_IMPL(__imp__sub_83246810) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246814"))) PPC_WEAK_FUNC(sub_83246814);
PPC_FUNC_IMPL(__imp__sub_83246814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246818"))) PPC_WEAK_FUNC(sub_83246818);
PPC_FUNC_IMPL(__imp__sub_83246818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83246820;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r31,r11,32420
	ctx.r31.s64 = ctx.r11.s64 + 32420;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lbz r10,2049(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2049);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83246880
	if (!cr0.eq) goto loc_83246880;
loc_83246844:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x823c67e8
	ctx.lr = 0x83246850;
	sub_823C67E8(ctx, base);
	// addi r3,r30,24
	ctx.r3.s64 = ctx.r30.s64 + 24;
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x823c44b8
	ctx.lr = 0x8324685C;
	sub_823C44B8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8324686c
	if (cr6.eq) goto loc_8324686C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8324686C;
	sub_82A10550(ctx, base);
loc_8324686C:
	// lbz r11,2049(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2049);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83246844
	if (cr0.eq) goto loc_83246844;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
loc_83246880:
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// beq cr6,0x832468ac
	if (cr6.eq) goto loc_832468AC;
	// bl 0x82a10550
	ctx.lr = 0x832468AC;
	sub_82A10550(ctx, base);
loc_832468AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823c6220
	ctx.lr = 0x832468B4;
	sub_823C6220(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832468c4
	if (cr6.eq) goto loc_832468C4;
	// bl 0x82a10550
	ctx.lr = 0x832468C4;
	sub_82A10550(ctx, base);
loc_832468C4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832468CC"))) PPC_WEAK_FUNC(sub_832468CC);
PPC_FUNC_IMPL(__imp__sub_832468CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832468D0"))) PPC_WEAK_FUNC(sub_832468D0);
PPC_FUNC_IMPL(__imp__sub_832468D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-1308
	ctx.r3.s64 = ctx.r11.s64 + -1308;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832468E4"))) PPC_WEAK_FUNC(sub_832468E4);
PPC_FUNC_IMPL(__imp__sub_832468E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832468E8"))) PPC_WEAK_FUNC(sub_832468E8);
PPC_FUNC_IMPL(__imp__sub_832468E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832468EC"))) PPC_WEAK_FUNC(sub_832468EC);
PPC_FUNC_IMPL(__imp__sub_832468EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832468F0"))) PPC_WEAK_FUNC(sub_832468F0);
PPC_FUNC_IMPL(__imp__sub_832468F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-17816
	ctx.r3.s64 = ctx.r11.s64 + -17816;
	// b 0x823d2748
	sub_823D2748(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832468FC"))) PPC_WEAK_FUNC(sub_832468FC);
PPC_FUNC_IMPL(__imp__sub_832468FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246900"))) PPC_WEAK_FUNC(sub_83246900);
PPC_FUNC_IMPL(__imp__sub_83246900) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246904"))) PPC_WEAK_FUNC(sub_83246904);
PPC_FUNC_IMPL(__imp__sub_83246904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246908"))) PPC_WEAK_FUNC(sub_83246908);
PPC_FUNC_IMPL(__imp__sub_83246908) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324690C"))) PPC_WEAK_FUNC(sub_8324690C);
PPC_FUNC_IMPL(__imp__sub_8324690C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246910"))) PPC_WEAK_FUNC(sub_83246910);
PPC_FUNC_IMPL(__imp__sub_83246910) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246914"))) PPC_WEAK_FUNC(sub_83246914);
PPC_FUNC_IMPL(__imp__sub_83246914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246918"))) PPC_WEAK_FUNC(sub_83246918);
PPC_FUNC_IMPL(__imp__sub_83246918) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324691C"))) PPC_WEAK_FUNC(sub_8324691C);
PPC_FUNC_IMPL(__imp__sub_8324691C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246920"))) PPC_WEAK_FUNC(sub_83246920);
PPC_FUNC_IMPL(__imp__sub_83246920) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246924"))) PPC_WEAK_FUNC(sub_83246924);
PPC_FUNC_IMPL(__imp__sub_83246924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246928"))) PPC_WEAK_FUNC(sub_83246928);
PPC_FUNC_IMPL(__imp__sub_83246928) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324692C"))) PPC_WEAK_FUNC(sub_8324692C);
PPC_FUNC_IMPL(__imp__sub_8324692C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246930"))) PPC_WEAK_FUNC(sub_83246930);
PPC_FUNC_IMPL(__imp__sub_83246930) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

