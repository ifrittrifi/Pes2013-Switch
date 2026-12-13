#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83247228"))) PPC_WEAK_FUNC(sub_83247228);
PPC_FUNC_IMPL(__imp__sub_83247228) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324722C"))) PPC_WEAK_FUNC(sub_8324722C);
PPC_FUNC_IMPL(__imp__sub_8324722C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247230"))) PPC_WEAK_FUNC(sub_83247230);
PPC_FUNC_IMPL(__imp__sub_83247230) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247234"))) PPC_WEAK_FUNC(sub_83247234);
PPC_FUNC_IMPL(__imp__sub_83247234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247238"))) PPC_WEAK_FUNC(sub_83247238);
PPC_FUNC_IMPL(__imp__sub_83247238) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324723C"))) PPC_WEAK_FUNC(sub_8324723C);
PPC_FUNC_IMPL(__imp__sub_8324723C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247240"))) PPC_WEAK_FUNC(sub_83247240);
PPC_FUNC_IMPL(__imp__sub_83247240) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247244"))) PPC_WEAK_FUNC(sub_83247244);
PPC_FUNC_IMPL(__imp__sub_83247244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247248"))) PPC_WEAK_FUNC(sub_83247248);
PPC_FUNC_IMPL(__imp__sub_83247248) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324724C"))) PPC_WEAK_FUNC(sub_8324724C);
PPC_FUNC_IMPL(__imp__sub_8324724C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247250"))) PPC_WEAK_FUNC(sub_83247250);
PPC_FUNC_IMPL(__imp__sub_83247250) {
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
	// addi r31,r11,29024
	ctx.r31.s64 = ctx.r11.s64 + 29024;
	// lwz r11,29024(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29024);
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
	// beq cr6,0x832472b0
	if (cr6.eq) goto loc_832472B0;
loc_83247294:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x832472A0;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83247294
	if (!cr6.eq) goto loc_83247294;
loc_832472B0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832472bc
	if (cr6.eq) goto loc_832472BC;
	// bl 0x82a10550
	ctx.lr = 0x832472BC;
	sub_82A10550(ctx, base);
loc_832472BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832472D4"))) PPC_WEAK_FUNC(sub_832472D4);
PPC_FUNC_IMPL(__imp__sub_832472D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832472D8"))) PPC_WEAK_FUNC(sub_832472D8);
PPC_FUNC_IMPL(__imp__sub_832472D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832472DC"))) PPC_WEAK_FUNC(sub_832472DC);
PPC_FUNC_IMPL(__imp__sub_832472DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832472E0"))) PPC_WEAK_FUNC(sub_832472E0);
PPC_FUNC_IMPL(__imp__sub_832472E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832472E4"))) PPC_WEAK_FUNC(sub_832472E4);
PPC_FUNC_IMPL(__imp__sub_832472E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832472E8"))) PPC_WEAK_FUNC(sub_832472E8);
PPC_FUNC_IMPL(__imp__sub_832472E8) {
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
	// addi r31,r11,29052
	ctx.r31.s64 = ctx.r11.s64 + 29052;
	// lwz r3,29052(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29052);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83247310
	if (cr6.eq) goto loc_83247310;
	// bl 0x82a10550
	ctx.lr = 0x83247310;
	sub_82A10550(ctx, base);
loc_83247310:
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

__attribute__((alias("__imp__sub_8324733C"))) PPC_WEAK_FUNC(sub_8324733C);
PPC_FUNC_IMPL(__imp__sub_8324733C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247340"))) PPC_WEAK_FUNC(sub_83247340);
PPC_FUNC_IMPL(__imp__sub_83247340) {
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
	// addi r31,r11,29068
	ctx.r31.s64 = ctx.r11.s64 + 29068;
	// lwz r3,29068(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29068);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83247368
	if (cr6.eq) goto loc_83247368;
	// bl 0x82a10550
	ctx.lr = 0x83247368;
	sub_82A10550(ctx, base);
loc_83247368:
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

__attribute__((alias("__imp__sub_83247394"))) PPC_WEAK_FUNC(sub_83247394);
PPC_FUNC_IMPL(__imp__sub_83247394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247398"))) PPC_WEAK_FUNC(sub_83247398);
PPC_FUNC_IMPL(__imp__sub_83247398) {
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
	// addi r31,r11,29036
	ctx.r31.s64 = ctx.r11.s64 + 29036;
	// lwz r3,29036(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29036);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832473c0
	if (cr6.eq) goto loc_832473C0;
	// bl 0x82a10550
	ctx.lr = 0x832473C0;
	sub_82A10550(ctx, base);
loc_832473C0:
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

__attribute__((alias("__imp__sub_832473EC"))) PPC_WEAK_FUNC(sub_832473EC);
PPC_FUNC_IMPL(__imp__sub_832473EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832473F0"))) PPC_WEAK_FUNC(sub_832473F0);
PPC_FUNC_IMPL(__imp__sub_832473F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x828c6a58
	sub_828C6A58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832473F4"))) PPC_WEAK_FUNC(sub_832473F4);
PPC_FUNC_IMPL(__imp__sub_832473F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832473F8"))) PPC_WEAK_FUNC(sub_832473F8);
PPC_FUNC_IMPL(__imp__sub_832473F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// addi r3,r10,29136
	ctx.r3.s64 = ctx.r10.s64 + 29136;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x821b00b0
	sub_821B00B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247414"))) PPC_WEAK_FUNC(sub_83247414);
PPC_FUNC_IMPL(__imp__sub_83247414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247418"))) PPC_WEAK_FUNC(sub_83247418);
PPC_FUNC_IMPL(__imp__sub_83247418) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324741C"))) PPC_WEAK_FUNC(sub_8324741C);
PPC_FUNC_IMPL(__imp__sub_8324741C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247420"))) PPC_WEAK_FUNC(sub_83247420);
PPC_FUNC_IMPL(__imp__sub_83247420) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247424"))) PPC_WEAK_FUNC(sub_83247424);
PPC_FUNC_IMPL(__imp__sub_83247424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247428"))) PPC_WEAK_FUNC(sub_83247428);
PPC_FUNC_IMPL(__imp__sub_83247428) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324742C"))) PPC_WEAK_FUNC(sub_8324742C);
PPC_FUNC_IMPL(__imp__sub_8324742C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247430"))) PPC_WEAK_FUNC(sub_83247430);
PPC_FUNC_IMPL(__imp__sub_83247430) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247434"))) PPC_WEAK_FUNC(sub_83247434);
PPC_FUNC_IMPL(__imp__sub_83247434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247438"))) PPC_WEAK_FUNC(sub_83247438);
PPC_FUNC_IMPL(__imp__sub_83247438) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324743C"))) PPC_WEAK_FUNC(sub_8324743C);
PPC_FUNC_IMPL(__imp__sub_8324743C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247440"))) PPC_WEAK_FUNC(sub_83247440);
PPC_FUNC_IMPL(__imp__sub_83247440) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247444"))) PPC_WEAK_FUNC(sub_83247444);
PPC_FUNC_IMPL(__imp__sub_83247444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247448"))) PPC_WEAK_FUNC(sub_83247448);
PPC_FUNC_IMPL(__imp__sub_83247448) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324744C"))) PPC_WEAK_FUNC(sub_8324744C);
PPC_FUNC_IMPL(__imp__sub_8324744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247450"))) PPC_WEAK_FUNC(sub_83247450);
PPC_FUNC_IMPL(__imp__sub_83247450) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247454"))) PPC_WEAK_FUNC(sub_83247454);
PPC_FUNC_IMPL(__imp__sub_83247454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247458"))) PPC_WEAK_FUNC(sub_83247458);
PPC_FUNC_IMPL(__imp__sub_83247458) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324745C"))) PPC_WEAK_FUNC(sub_8324745C);
PPC_FUNC_IMPL(__imp__sub_8324745C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247460"))) PPC_WEAK_FUNC(sub_83247460);
PPC_FUNC_IMPL(__imp__sub_83247460) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247464"))) PPC_WEAK_FUNC(sub_83247464);
PPC_FUNC_IMPL(__imp__sub_83247464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247468"))) PPC_WEAK_FUNC(sub_83247468);
PPC_FUNC_IMPL(__imp__sub_83247468) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324746C"))) PPC_WEAK_FUNC(sub_8324746C);
PPC_FUNC_IMPL(__imp__sub_8324746C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247470"))) PPC_WEAK_FUNC(sub_83247470);
PPC_FUNC_IMPL(__imp__sub_83247470) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247474"))) PPC_WEAK_FUNC(sub_83247474);
PPC_FUNC_IMPL(__imp__sub_83247474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247478"))) PPC_WEAK_FUNC(sub_83247478);
PPC_FUNC_IMPL(__imp__sub_83247478) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324747C"))) PPC_WEAK_FUNC(sub_8324747C);
PPC_FUNC_IMPL(__imp__sub_8324747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247480"))) PPC_WEAK_FUNC(sub_83247480);
PPC_FUNC_IMPL(__imp__sub_83247480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29452
	ctx.r3.s64 = ctx.r11.s64 + 29452;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247494"))) PPC_WEAK_FUNC(sub_83247494);
PPC_FUNC_IMPL(__imp__sub_83247494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247498"))) PPC_WEAK_FUNC(sub_83247498);
PPC_FUNC_IMPL(__imp__sub_83247498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10848
	ctx.r11.s64 = ctx.r11.s64 + 10848;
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

__attribute__((alias("__imp__sub_832474B8"))) PPC_WEAK_FUNC(sub_832474B8);
PPC_FUNC_IMPL(__imp__sub_832474B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,31600(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31600);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a10550
	sub_82A10550(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832474D0"))) PPC_WEAK_FUNC(sub_832474D0);
PPC_FUNC_IMPL(__imp__sub_832474D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832474D4"))) PPC_WEAK_FUNC(sub_832474D4);
PPC_FUNC_IMPL(__imp__sub_832474D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832474D8"))) PPC_WEAK_FUNC(sub_832474D8);
PPC_FUNC_IMPL(__imp__sub_832474D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x832474E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r31,31596(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31596);
	// addi r30,r31,16
	ctx.r30.s64 = ctx.r31.s64 + 16;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x82a38570
	ctx.lr = 0x832474F8;
	sub_82A38570(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r28,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r28.u32);
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83247510
	if (cr0.eq) goto loc_83247510;
	// stb r28,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r28.u8);
loc_83247510:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x83247558
	if (cr6.eq) goto loc_83247558;
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x83247548
	if (cr6.eq) goto loc_83247548;
loc_8324752C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324753c
	if (cr6.eq) goto loc_8324753C;
	// bl 0x82a10550
	ctx.lr = 0x8324753C;
	sub_82A10550(ctx, base);
loc_8324753C:
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x8324752c
	if (!cr6.eq) goto loc_8324752C;
loc_83247548:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83247558
	if (cr6.eq) goto loc_83247558;
	// bl 0x82a10550
	ctx.lr = 0x83247558;
	sub_82A10550(ctx, base);
loc_83247558:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324756C"))) PPC_WEAK_FUNC(sub_8324756C);
PPC_FUNC_IMPL(__imp__sub_8324756C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247570"))) PPC_WEAK_FUNC(sub_83247570);
PPC_FUNC_IMPL(__imp__sub_83247570) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,31592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31592);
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

__attribute__((alias("__imp__sub_8324758C"))) PPC_WEAK_FUNC(sub_8324758C);
PPC_FUNC_IMPL(__imp__sub_8324758C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247590"))) PPC_WEAK_FUNC(sub_83247590);
PPC_FUNC_IMPL(__imp__sub_83247590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29496
	ctx.r3.s64 = ctx.r11.s64 + 29496;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832475A4"))) PPC_WEAK_FUNC(sub_832475A4);
PPC_FUNC_IMPL(__imp__sub_832475A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832475A8"))) PPC_WEAK_FUNC(sub_832475A8);
PPC_FUNC_IMPL(__imp__sub_832475A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29532
	ctx.r3.s64 = ctx.r11.s64 + 29532;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832475BC"))) PPC_WEAK_FUNC(sub_832475BC);
PPC_FUNC_IMPL(__imp__sub_832475BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832475C0"))) PPC_WEAK_FUNC(sub_832475C0);
PPC_FUNC_IMPL(__imp__sub_832475C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29564
	ctx.r3.s64 = ctx.r11.s64 + 29564;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832475D4"))) PPC_WEAK_FUNC(sub_832475D4);
PPC_FUNC_IMPL(__imp__sub_832475D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832475D8"))) PPC_WEAK_FUNC(sub_832475D8);
PPC_FUNC_IMPL(__imp__sub_832475D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29596
	ctx.r3.s64 = ctx.r11.s64 + 29596;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832475EC"))) PPC_WEAK_FUNC(sub_832475EC);
PPC_FUNC_IMPL(__imp__sub_832475EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832475F0"))) PPC_WEAK_FUNC(sub_832475F0);
PPC_FUNC_IMPL(__imp__sub_832475F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29628
	ctx.r3.s64 = ctx.r11.s64 + 29628;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247604"))) PPC_WEAK_FUNC(sub_83247604);
PPC_FUNC_IMPL(__imp__sub_83247604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247608"))) PPC_WEAK_FUNC(sub_83247608);
PPC_FUNC_IMPL(__imp__sub_83247608) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29660
	ctx.r3.s64 = ctx.r11.s64 + 29660;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324761C"))) PPC_WEAK_FUNC(sub_8324761C);
PPC_FUNC_IMPL(__imp__sub_8324761C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247620"))) PPC_WEAK_FUNC(sub_83247620);
PPC_FUNC_IMPL(__imp__sub_83247620) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29692
	ctx.r3.s64 = ctx.r11.s64 + 29692;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247634"))) PPC_WEAK_FUNC(sub_83247634);
PPC_FUNC_IMPL(__imp__sub_83247634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247638"))) PPC_WEAK_FUNC(sub_83247638);
PPC_FUNC_IMPL(__imp__sub_83247638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29724
	ctx.r3.s64 = ctx.r11.s64 + 29724;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324764C"))) PPC_WEAK_FUNC(sub_8324764C);
PPC_FUNC_IMPL(__imp__sub_8324764C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247650"))) PPC_WEAK_FUNC(sub_83247650);
PPC_FUNC_IMPL(__imp__sub_83247650) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29756
	ctx.r3.s64 = ctx.r11.s64 + 29756;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247664"))) PPC_WEAK_FUNC(sub_83247664);
PPC_FUNC_IMPL(__imp__sub_83247664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247668"))) PPC_WEAK_FUNC(sub_83247668);
PPC_FUNC_IMPL(__imp__sub_83247668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29788
	ctx.r3.s64 = ctx.r11.s64 + 29788;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324767C"))) PPC_WEAK_FUNC(sub_8324767C);
PPC_FUNC_IMPL(__imp__sub_8324767C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247680"))) PPC_WEAK_FUNC(sub_83247680);
PPC_FUNC_IMPL(__imp__sub_83247680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,29820
	ctx.r3.s64 = ctx.r11.s64 + 29820;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247694"))) PPC_WEAK_FUNC(sub_83247694);
PPC_FUNC_IMPL(__imp__sub_83247694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247698"))) PPC_WEAK_FUNC(sub_83247698);
PPC_FUNC_IMPL(__imp__sub_83247698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10880
	ctx.r11.s64 = ctx.r11.s64 + 10880;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_832476D4"))) PPC_WEAK_FUNC(sub_832476D4);
PPC_FUNC_IMPL(__imp__sub_832476D4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832476D8"))) PPC_WEAK_FUNC(sub_832476D8);
PPC_FUNC_IMPL(__imp__sub_832476D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10888
	ctx.r11.s64 = ctx.r11.s64 + 10888;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83247714"))) PPC_WEAK_FUNC(sub_83247714);
PPC_FUNC_IMPL(__imp__sub_83247714) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247718"))) PPC_WEAK_FUNC(sub_83247718);
PPC_FUNC_IMPL(__imp__sub_83247718) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10896
	ctx.r11.s64 = ctx.r11.s64 + 10896;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83247754"))) PPC_WEAK_FUNC(sub_83247754);
PPC_FUNC_IMPL(__imp__sub_83247754) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247758"))) PPC_WEAK_FUNC(sub_83247758);
PPC_FUNC_IMPL(__imp__sub_83247758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10904
	ctx.r11.s64 = ctx.r11.s64 + 10904;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83247794"))) PPC_WEAK_FUNC(sub_83247794);
PPC_FUNC_IMPL(__imp__sub_83247794) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247798"))) PPC_WEAK_FUNC(sub_83247798);
PPC_FUNC_IMPL(__imp__sub_83247798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,10912
	ctx.r11.s64 = ctx.r11.s64 + 10912;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_832477D4"))) PPC_WEAK_FUNC(sub_832477D4);
PPC_FUNC_IMPL(__imp__sub_832477D4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832477D8"))) PPC_WEAK_FUNC(sub_832477D8);
PPC_FUNC_IMPL(__imp__sub_832477D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r3,r11,31168
	ctx.r3.s64 = ctx.r11.s64 + 31168;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832477E4"))) PPC_WEAK_FUNC(sub_832477E4);
PPC_FUNC_IMPL(__imp__sub_832477E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832477E8"))) PPC_WEAK_FUNC(sub_832477E8);
PPC_FUNC_IMPL(__imp__sub_832477E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-23280
	ctx.r3.s64 = ctx.r11.s64 + -23280;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832477F4"))) PPC_WEAK_FUNC(sub_832477F4);
PPC_FUNC_IMPL(__imp__sub_832477F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832477F8"))) PPC_WEAK_FUNC(sub_832477F8);
PPC_FUNC_IMPL(__imp__sub_832477F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-23448
	ctx.r3.s64 = ctx.r11.s64 + -23448;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247804"))) PPC_WEAK_FUNC(sub_83247804);
PPC_FUNC_IMPL(__imp__sub_83247804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247808"))) PPC_WEAK_FUNC(sub_83247808);
PPC_FUNC_IMPL(__imp__sub_83247808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-23616
	ctx.r3.s64 = ctx.r11.s64 + -23616;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247814"))) PPC_WEAK_FUNC(sub_83247814);
PPC_FUNC_IMPL(__imp__sub_83247814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247818"))) PPC_WEAK_FUNC(sub_83247818);
PPC_FUNC_IMPL(__imp__sub_83247818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-23784
	ctx.r3.s64 = ctx.r11.s64 + -23784;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247824"))) PPC_WEAK_FUNC(sub_83247824);
PPC_FUNC_IMPL(__imp__sub_83247824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247828"))) PPC_WEAK_FUNC(sub_83247828);
PPC_FUNC_IMPL(__imp__sub_83247828) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-23952
	ctx.r3.s64 = ctx.r11.s64 + -23952;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247834"))) PPC_WEAK_FUNC(sub_83247834);
PPC_FUNC_IMPL(__imp__sub_83247834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247838"))) PPC_WEAK_FUNC(sub_83247838);
PPC_FUNC_IMPL(__imp__sub_83247838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-24120
	ctx.r3.s64 = ctx.r11.s64 + -24120;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247844"))) PPC_WEAK_FUNC(sub_83247844);
PPC_FUNC_IMPL(__imp__sub_83247844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247848"))) PPC_WEAK_FUNC(sub_83247848);
PPC_FUNC_IMPL(__imp__sub_83247848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-24288
	ctx.r3.s64 = ctx.r11.s64 + -24288;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247854"))) PPC_WEAK_FUNC(sub_83247854);
PPC_FUNC_IMPL(__imp__sub_83247854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247858"))) PPC_WEAK_FUNC(sub_83247858);
PPC_FUNC_IMPL(__imp__sub_83247858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-24456
	ctx.r3.s64 = ctx.r11.s64 + -24456;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247864"))) PPC_WEAK_FUNC(sub_83247864);
PPC_FUNC_IMPL(__imp__sub_83247864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247868"))) PPC_WEAK_FUNC(sub_83247868);
PPC_FUNC_IMPL(__imp__sub_83247868) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-24624
	ctx.r3.s64 = ctx.r11.s64 + -24624;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247874"))) PPC_WEAK_FUNC(sub_83247874);
PPC_FUNC_IMPL(__imp__sub_83247874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247878"))) PPC_WEAK_FUNC(sub_83247878);
PPC_FUNC_IMPL(__imp__sub_83247878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-24792
	ctx.r3.s64 = ctx.r11.s64 + -24792;
	// b 0x829451d0
	sub_829451D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247884"))) PPC_WEAK_FUNC(sub_83247884);
PPC_FUNC_IMPL(__imp__sub_83247884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247888"))) PPC_WEAK_FUNC(sub_83247888);
PPC_FUNC_IMPL(__imp__sub_83247888) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324788C"))) PPC_WEAK_FUNC(sub_8324788C);
PPC_FUNC_IMPL(__imp__sub_8324788C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247890"))) PPC_WEAK_FUNC(sub_83247890);
PPC_FUNC_IMPL(__imp__sub_83247890) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247894"))) PPC_WEAK_FUNC(sub_83247894);
PPC_FUNC_IMPL(__imp__sub_83247894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247898"))) PPC_WEAK_FUNC(sub_83247898);
PPC_FUNC_IMPL(__imp__sub_83247898) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324789C"))) PPC_WEAK_FUNC(sub_8324789C);
PPC_FUNC_IMPL(__imp__sub_8324789C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478A0"))) PPC_WEAK_FUNC(sub_832478A0);
PPC_FUNC_IMPL(__imp__sub_832478A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478A4"))) PPC_WEAK_FUNC(sub_832478A4);
PPC_FUNC_IMPL(__imp__sub_832478A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478A8"))) PPC_WEAK_FUNC(sub_832478A8);
PPC_FUNC_IMPL(__imp__sub_832478A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478AC"))) PPC_WEAK_FUNC(sub_832478AC);
PPC_FUNC_IMPL(__imp__sub_832478AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478B0"))) PPC_WEAK_FUNC(sub_832478B0);
PPC_FUNC_IMPL(__imp__sub_832478B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478B4"))) PPC_WEAK_FUNC(sub_832478B4);
PPC_FUNC_IMPL(__imp__sub_832478B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478B8"))) PPC_WEAK_FUNC(sub_832478B8);
PPC_FUNC_IMPL(__imp__sub_832478B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478BC"))) PPC_WEAK_FUNC(sub_832478BC);
PPC_FUNC_IMPL(__imp__sub_832478BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478C0"))) PPC_WEAK_FUNC(sub_832478C0);
PPC_FUNC_IMPL(__imp__sub_832478C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478C4"))) PPC_WEAK_FUNC(sub_832478C4);
PPC_FUNC_IMPL(__imp__sub_832478C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478C8"))) PPC_WEAK_FUNC(sub_832478C8);
PPC_FUNC_IMPL(__imp__sub_832478C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478CC"))) PPC_WEAK_FUNC(sub_832478CC);
PPC_FUNC_IMPL(__imp__sub_832478CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478D0"))) PPC_WEAK_FUNC(sub_832478D0);
PPC_FUNC_IMPL(__imp__sub_832478D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478D4"))) PPC_WEAK_FUNC(sub_832478D4);
PPC_FUNC_IMPL(__imp__sub_832478D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478D8"))) PPC_WEAK_FUNC(sub_832478D8);
PPC_FUNC_IMPL(__imp__sub_832478D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478DC"))) PPC_WEAK_FUNC(sub_832478DC);
PPC_FUNC_IMPL(__imp__sub_832478DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478E0"))) PPC_WEAK_FUNC(sub_832478E0);
PPC_FUNC_IMPL(__imp__sub_832478E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478E4"))) PPC_WEAK_FUNC(sub_832478E4);
PPC_FUNC_IMPL(__imp__sub_832478E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478E8"))) PPC_WEAK_FUNC(sub_832478E8);
PPC_FUNC_IMPL(__imp__sub_832478E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478EC"))) PPC_WEAK_FUNC(sub_832478EC);
PPC_FUNC_IMPL(__imp__sub_832478EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478F0"))) PPC_WEAK_FUNC(sub_832478F0);
PPC_FUNC_IMPL(__imp__sub_832478F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478F4"))) PPC_WEAK_FUNC(sub_832478F4);
PPC_FUNC_IMPL(__imp__sub_832478F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832478F8"))) PPC_WEAK_FUNC(sub_832478F8);
PPC_FUNC_IMPL(__imp__sub_832478F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832478FC"))) PPC_WEAK_FUNC(sub_832478FC);
PPC_FUNC_IMPL(__imp__sub_832478FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247900"))) PPC_WEAK_FUNC(sub_83247900);
PPC_FUNC_IMPL(__imp__sub_83247900) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247904"))) PPC_WEAK_FUNC(sub_83247904);
PPC_FUNC_IMPL(__imp__sub_83247904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247908"))) PPC_WEAK_FUNC(sub_83247908);
PPC_FUNC_IMPL(__imp__sub_83247908) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324790C"))) PPC_WEAK_FUNC(sub_8324790C);
PPC_FUNC_IMPL(__imp__sub_8324790C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247910"))) PPC_WEAK_FUNC(sub_83247910);
PPC_FUNC_IMPL(__imp__sub_83247910) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247914"))) PPC_WEAK_FUNC(sub_83247914);
PPC_FUNC_IMPL(__imp__sub_83247914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247918"))) PPC_WEAK_FUNC(sub_83247918);
PPC_FUNC_IMPL(__imp__sub_83247918) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324791C"))) PPC_WEAK_FUNC(sub_8324791C);
PPC_FUNC_IMPL(__imp__sub_8324791C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247920"))) PPC_WEAK_FUNC(sub_83247920);
PPC_FUNC_IMPL(__imp__sub_83247920) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247924"))) PPC_WEAK_FUNC(sub_83247924);
PPC_FUNC_IMPL(__imp__sub_83247924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247928"))) PPC_WEAK_FUNC(sub_83247928);
PPC_FUNC_IMPL(__imp__sub_83247928) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324792C"))) PPC_WEAK_FUNC(sub_8324792C);
PPC_FUNC_IMPL(__imp__sub_8324792C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247930"))) PPC_WEAK_FUNC(sub_83247930);
PPC_FUNC_IMPL(__imp__sub_83247930) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247934"))) PPC_WEAK_FUNC(sub_83247934);
PPC_FUNC_IMPL(__imp__sub_83247934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247938"))) PPC_WEAK_FUNC(sub_83247938);
PPC_FUNC_IMPL(__imp__sub_83247938) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324793C"))) PPC_WEAK_FUNC(sub_8324793C);
PPC_FUNC_IMPL(__imp__sub_8324793C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247940"))) PPC_WEAK_FUNC(sub_83247940);
PPC_FUNC_IMPL(__imp__sub_83247940) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247944"))) PPC_WEAK_FUNC(sub_83247944);
PPC_FUNC_IMPL(__imp__sub_83247944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247948"))) PPC_WEAK_FUNC(sub_83247948);
PPC_FUNC_IMPL(__imp__sub_83247948) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324794C"))) PPC_WEAK_FUNC(sub_8324794C);
PPC_FUNC_IMPL(__imp__sub_8324794C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247950"))) PPC_WEAK_FUNC(sub_83247950);
PPC_FUNC_IMPL(__imp__sub_83247950) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247954"))) PPC_WEAK_FUNC(sub_83247954);
PPC_FUNC_IMPL(__imp__sub_83247954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247958"))) PPC_WEAK_FUNC(sub_83247958);
PPC_FUNC_IMPL(__imp__sub_83247958) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324795C"))) PPC_WEAK_FUNC(sub_8324795C);
PPC_FUNC_IMPL(__imp__sub_8324795C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247960"))) PPC_WEAK_FUNC(sub_83247960);
PPC_FUNC_IMPL(__imp__sub_83247960) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247964"))) PPC_WEAK_FUNC(sub_83247964);
PPC_FUNC_IMPL(__imp__sub_83247964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247968"))) PPC_WEAK_FUNC(sub_83247968);
PPC_FUNC_IMPL(__imp__sub_83247968) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324796C"))) PPC_WEAK_FUNC(sub_8324796C);
PPC_FUNC_IMPL(__imp__sub_8324796C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247970"))) PPC_WEAK_FUNC(sub_83247970);
PPC_FUNC_IMPL(__imp__sub_83247970) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247974"))) PPC_WEAK_FUNC(sub_83247974);
PPC_FUNC_IMPL(__imp__sub_83247974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247978"))) PPC_WEAK_FUNC(sub_83247978);
PPC_FUNC_IMPL(__imp__sub_83247978) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324797C"))) PPC_WEAK_FUNC(sub_8324797C);
PPC_FUNC_IMPL(__imp__sub_8324797C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247980"))) PPC_WEAK_FUNC(sub_83247980);
PPC_FUNC_IMPL(__imp__sub_83247980) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247984"))) PPC_WEAK_FUNC(sub_83247984);
PPC_FUNC_IMPL(__imp__sub_83247984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247988"))) PPC_WEAK_FUNC(sub_83247988);
PPC_FUNC_IMPL(__imp__sub_83247988) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324798C"))) PPC_WEAK_FUNC(sub_8324798C);
PPC_FUNC_IMPL(__imp__sub_8324798C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247990"))) PPC_WEAK_FUNC(sub_83247990);
PPC_FUNC_IMPL(__imp__sub_83247990) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247994"))) PPC_WEAK_FUNC(sub_83247994);
PPC_FUNC_IMPL(__imp__sub_83247994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247998"))) PPC_WEAK_FUNC(sub_83247998);
PPC_FUNC_IMPL(__imp__sub_83247998) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324799C"))) PPC_WEAK_FUNC(sub_8324799C);
PPC_FUNC_IMPL(__imp__sub_8324799C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479A0"))) PPC_WEAK_FUNC(sub_832479A0);
PPC_FUNC_IMPL(__imp__sub_832479A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832479A4"))) PPC_WEAK_FUNC(sub_832479A4);
PPC_FUNC_IMPL(__imp__sub_832479A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479A8"))) PPC_WEAK_FUNC(sub_832479A8);
PPC_FUNC_IMPL(__imp__sub_832479A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832479AC"))) PPC_WEAK_FUNC(sub_832479AC);
PPC_FUNC_IMPL(__imp__sub_832479AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479B0"))) PPC_WEAK_FUNC(sub_832479B0);
PPC_FUNC_IMPL(__imp__sub_832479B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832479B4"))) PPC_WEAK_FUNC(sub_832479B4);
PPC_FUNC_IMPL(__imp__sub_832479B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479B8"))) PPC_WEAK_FUNC(sub_832479B8);
PPC_FUNC_IMPL(__imp__sub_832479B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832479BC"))) PPC_WEAK_FUNC(sub_832479BC);
PPC_FUNC_IMPL(__imp__sub_832479BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479C0"))) PPC_WEAK_FUNC(sub_832479C0);
PPC_FUNC_IMPL(__imp__sub_832479C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832479C4"))) PPC_WEAK_FUNC(sub_832479C4);
PPC_FUNC_IMPL(__imp__sub_832479C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479C8"))) PPC_WEAK_FUNC(sub_832479C8);
PPC_FUNC_IMPL(__imp__sub_832479C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r3,r11,-25472
	ctx.r3.s64 = ctx.r11.s64 + -25472;
	// b 0x821ff290
	sub_821FF290(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832479D4"))) PPC_WEAK_FUNC(sub_832479D4);
PPC_FUNC_IMPL(__imp__sub_832479D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832479D8"))) PPC_WEAK_FUNC(sub_832479D8);
PPC_FUNC_IMPL(__imp__sub_832479D8) {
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
	// addi r31,r11,-30856
	ctx.r31.s64 = ctx.r11.s64 + -30856;
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83247a00
	if (cr6.eq) goto loc_83247A00;
	// bl 0x82a10550
	ctx.lr = 0x83247A00;
	sub_82A10550(ctx, base);
loc_83247A00:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// stw r10,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// stw r9,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// bl 0x828de988
	ctx.lr = 0x83247A20;
	sub_828DE988(ctx, base);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x828de988
	ctx.lr = 0x83247A28;
	sub_828DE988(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x828de988
	ctx.lr = 0x83247A30;
	sub_828DE988(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A44"))) PPC_WEAK_FUNC(sub_83247A44);
PPC_FUNC_IMPL(__imp__sub_83247A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A48"))) PPC_WEAK_FUNC(sub_83247A48);
PPC_FUNC_IMPL(__imp__sub_83247A48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A4C"))) PPC_WEAK_FUNC(sub_83247A4C);
PPC_FUNC_IMPL(__imp__sub_83247A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A50"))) PPC_WEAK_FUNC(sub_83247A50);
PPC_FUNC_IMPL(__imp__sub_83247A50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A54"))) PPC_WEAK_FUNC(sub_83247A54);
PPC_FUNC_IMPL(__imp__sub_83247A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A58"))) PPC_WEAK_FUNC(sub_83247A58);
PPC_FUNC_IMPL(__imp__sub_83247A58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A5C"))) PPC_WEAK_FUNC(sub_83247A5C);
PPC_FUNC_IMPL(__imp__sub_83247A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A60"))) PPC_WEAK_FUNC(sub_83247A60);
PPC_FUNC_IMPL(__imp__sub_83247A60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A64"))) PPC_WEAK_FUNC(sub_83247A64);
PPC_FUNC_IMPL(__imp__sub_83247A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A68"))) PPC_WEAK_FUNC(sub_83247A68);
PPC_FUNC_IMPL(__imp__sub_83247A68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A6C"))) PPC_WEAK_FUNC(sub_83247A6C);
PPC_FUNC_IMPL(__imp__sub_83247A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A70"))) PPC_WEAK_FUNC(sub_83247A70);
PPC_FUNC_IMPL(__imp__sub_83247A70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A74"))) PPC_WEAK_FUNC(sub_83247A74);
PPC_FUNC_IMPL(__imp__sub_83247A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A78"))) PPC_WEAK_FUNC(sub_83247A78);
PPC_FUNC_IMPL(__imp__sub_83247A78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A7C"))) PPC_WEAK_FUNC(sub_83247A7C);
PPC_FUNC_IMPL(__imp__sub_83247A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A80"))) PPC_WEAK_FUNC(sub_83247A80);
PPC_FUNC_IMPL(__imp__sub_83247A80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A84"))) PPC_WEAK_FUNC(sub_83247A84);
PPC_FUNC_IMPL(__imp__sub_83247A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A88"))) PPC_WEAK_FUNC(sub_83247A88);
PPC_FUNC_IMPL(__imp__sub_83247A88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A8C"))) PPC_WEAK_FUNC(sub_83247A8C);
PPC_FUNC_IMPL(__imp__sub_83247A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A90"))) PPC_WEAK_FUNC(sub_83247A90);
PPC_FUNC_IMPL(__imp__sub_83247A90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A94"))) PPC_WEAK_FUNC(sub_83247A94);
PPC_FUNC_IMPL(__imp__sub_83247A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247A98"))) PPC_WEAK_FUNC(sub_83247A98);
PPC_FUNC_IMPL(__imp__sub_83247A98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247A9C"))) PPC_WEAK_FUNC(sub_83247A9C);
PPC_FUNC_IMPL(__imp__sub_83247A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AA0"))) PPC_WEAK_FUNC(sub_83247AA0);
PPC_FUNC_IMPL(__imp__sub_83247AA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AA4"))) PPC_WEAK_FUNC(sub_83247AA4);
PPC_FUNC_IMPL(__imp__sub_83247AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AA8"))) PPC_WEAK_FUNC(sub_83247AA8);
PPC_FUNC_IMPL(__imp__sub_83247AA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AAC"))) PPC_WEAK_FUNC(sub_83247AAC);
PPC_FUNC_IMPL(__imp__sub_83247AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AB0"))) PPC_WEAK_FUNC(sub_83247AB0);
PPC_FUNC_IMPL(__imp__sub_83247AB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AB4"))) PPC_WEAK_FUNC(sub_83247AB4);
PPC_FUNC_IMPL(__imp__sub_83247AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AB8"))) PPC_WEAK_FUNC(sub_83247AB8);
PPC_FUNC_IMPL(__imp__sub_83247AB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247ABC"))) PPC_WEAK_FUNC(sub_83247ABC);
PPC_FUNC_IMPL(__imp__sub_83247ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AC0"))) PPC_WEAK_FUNC(sub_83247AC0);
PPC_FUNC_IMPL(__imp__sub_83247AC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AC4"))) PPC_WEAK_FUNC(sub_83247AC4);
PPC_FUNC_IMPL(__imp__sub_83247AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AC8"))) PPC_WEAK_FUNC(sub_83247AC8);
PPC_FUNC_IMPL(__imp__sub_83247AC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247ACC"))) PPC_WEAK_FUNC(sub_83247ACC);
PPC_FUNC_IMPL(__imp__sub_83247ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AD0"))) PPC_WEAK_FUNC(sub_83247AD0);
PPC_FUNC_IMPL(__imp__sub_83247AD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AD4"))) PPC_WEAK_FUNC(sub_83247AD4);
PPC_FUNC_IMPL(__imp__sub_83247AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AD8"))) PPC_WEAK_FUNC(sub_83247AD8);
PPC_FUNC_IMPL(__imp__sub_83247AD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247ADC"))) PPC_WEAK_FUNC(sub_83247ADC);
PPC_FUNC_IMPL(__imp__sub_83247ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AE0"))) PPC_WEAK_FUNC(sub_83247AE0);
PPC_FUNC_IMPL(__imp__sub_83247AE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AE4"))) PPC_WEAK_FUNC(sub_83247AE4);
PPC_FUNC_IMPL(__imp__sub_83247AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AE8"))) PPC_WEAK_FUNC(sub_83247AE8);
PPC_FUNC_IMPL(__imp__sub_83247AE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AEC"))) PPC_WEAK_FUNC(sub_83247AEC);
PPC_FUNC_IMPL(__imp__sub_83247AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AF0"))) PPC_WEAK_FUNC(sub_83247AF0);
PPC_FUNC_IMPL(__imp__sub_83247AF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AF4"))) PPC_WEAK_FUNC(sub_83247AF4);
PPC_FUNC_IMPL(__imp__sub_83247AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247AF8"))) PPC_WEAK_FUNC(sub_83247AF8);
PPC_FUNC_IMPL(__imp__sub_83247AF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247AFC"))) PPC_WEAK_FUNC(sub_83247AFC);
PPC_FUNC_IMPL(__imp__sub_83247AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B00"))) PPC_WEAK_FUNC(sub_83247B00);
PPC_FUNC_IMPL(__imp__sub_83247B00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B04"))) PPC_WEAK_FUNC(sub_83247B04);
PPC_FUNC_IMPL(__imp__sub_83247B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B08"))) PPC_WEAK_FUNC(sub_83247B08);
PPC_FUNC_IMPL(__imp__sub_83247B08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B0C"))) PPC_WEAK_FUNC(sub_83247B0C);
PPC_FUNC_IMPL(__imp__sub_83247B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B10"))) PPC_WEAK_FUNC(sub_83247B10);
PPC_FUNC_IMPL(__imp__sub_83247B10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B14"))) PPC_WEAK_FUNC(sub_83247B14);
PPC_FUNC_IMPL(__imp__sub_83247B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B18"))) PPC_WEAK_FUNC(sub_83247B18);
PPC_FUNC_IMPL(__imp__sub_83247B18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B1C"))) PPC_WEAK_FUNC(sub_83247B1C);
PPC_FUNC_IMPL(__imp__sub_83247B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B20"))) PPC_WEAK_FUNC(sub_83247B20);
PPC_FUNC_IMPL(__imp__sub_83247B20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B24"))) PPC_WEAK_FUNC(sub_83247B24);
PPC_FUNC_IMPL(__imp__sub_83247B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

