#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_83247B28"))) PPC_WEAK_FUNC(sub_83247B28);
PPC_FUNC_IMPL(__imp__sub_83247B28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B2C"))) PPC_WEAK_FUNC(sub_83247B2C);
PPC_FUNC_IMPL(__imp__sub_83247B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B30"))) PPC_WEAK_FUNC(sub_83247B30);
PPC_FUNC_IMPL(__imp__sub_83247B30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B34"))) PPC_WEAK_FUNC(sub_83247B34);
PPC_FUNC_IMPL(__imp__sub_83247B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B38"))) PPC_WEAK_FUNC(sub_83247B38);
PPC_FUNC_IMPL(__imp__sub_83247B38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B3C"))) PPC_WEAK_FUNC(sub_83247B3C);
PPC_FUNC_IMPL(__imp__sub_83247B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B40"))) PPC_WEAK_FUNC(sub_83247B40);
PPC_FUNC_IMPL(__imp__sub_83247B40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B44"))) PPC_WEAK_FUNC(sub_83247B44);
PPC_FUNC_IMPL(__imp__sub_83247B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B48"))) PPC_WEAK_FUNC(sub_83247B48);
PPC_FUNC_IMPL(__imp__sub_83247B48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B4C"))) PPC_WEAK_FUNC(sub_83247B4C);
PPC_FUNC_IMPL(__imp__sub_83247B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B50"))) PPC_WEAK_FUNC(sub_83247B50);
PPC_FUNC_IMPL(__imp__sub_83247B50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B54"))) PPC_WEAK_FUNC(sub_83247B54);
PPC_FUNC_IMPL(__imp__sub_83247B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B58"))) PPC_WEAK_FUNC(sub_83247B58);
PPC_FUNC_IMPL(__imp__sub_83247B58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B5C"))) PPC_WEAK_FUNC(sub_83247B5C);
PPC_FUNC_IMPL(__imp__sub_83247B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B60"))) PPC_WEAK_FUNC(sub_83247B60);
PPC_FUNC_IMPL(__imp__sub_83247B60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B64"))) PPC_WEAK_FUNC(sub_83247B64);
PPC_FUNC_IMPL(__imp__sub_83247B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B68"))) PPC_WEAK_FUNC(sub_83247B68);
PPC_FUNC_IMPL(__imp__sub_83247B68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B6C"))) PPC_WEAK_FUNC(sub_83247B6C);
PPC_FUNC_IMPL(__imp__sub_83247B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B70"))) PPC_WEAK_FUNC(sub_83247B70);
PPC_FUNC_IMPL(__imp__sub_83247B70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B74"))) PPC_WEAK_FUNC(sub_83247B74);
PPC_FUNC_IMPL(__imp__sub_83247B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B78"))) PPC_WEAK_FUNC(sub_83247B78);
PPC_FUNC_IMPL(__imp__sub_83247B78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B7C"))) PPC_WEAK_FUNC(sub_83247B7C);
PPC_FUNC_IMPL(__imp__sub_83247B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B80"))) PPC_WEAK_FUNC(sub_83247B80);
PPC_FUNC_IMPL(__imp__sub_83247B80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B84"))) PPC_WEAK_FUNC(sub_83247B84);
PPC_FUNC_IMPL(__imp__sub_83247B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B88"))) PPC_WEAK_FUNC(sub_83247B88);
PPC_FUNC_IMPL(__imp__sub_83247B88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B8C"))) PPC_WEAK_FUNC(sub_83247B8C);
PPC_FUNC_IMPL(__imp__sub_83247B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B90"))) PPC_WEAK_FUNC(sub_83247B90);
PPC_FUNC_IMPL(__imp__sub_83247B90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B94"))) PPC_WEAK_FUNC(sub_83247B94);
PPC_FUNC_IMPL(__imp__sub_83247B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247B98"))) PPC_WEAK_FUNC(sub_83247B98);
PPC_FUNC_IMPL(__imp__sub_83247B98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247B9C"))) PPC_WEAK_FUNC(sub_83247B9C);
PPC_FUNC_IMPL(__imp__sub_83247B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BA0"))) PPC_WEAK_FUNC(sub_83247BA0);
PPC_FUNC_IMPL(__imp__sub_83247BA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BA4"))) PPC_WEAK_FUNC(sub_83247BA4);
PPC_FUNC_IMPL(__imp__sub_83247BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BA8"))) PPC_WEAK_FUNC(sub_83247BA8);
PPC_FUNC_IMPL(__imp__sub_83247BA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BAC"))) PPC_WEAK_FUNC(sub_83247BAC);
PPC_FUNC_IMPL(__imp__sub_83247BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BB0"))) PPC_WEAK_FUNC(sub_83247BB0);
PPC_FUNC_IMPL(__imp__sub_83247BB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BB4"))) PPC_WEAK_FUNC(sub_83247BB4);
PPC_FUNC_IMPL(__imp__sub_83247BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BB8"))) PPC_WEAK_FUNC(sub_83247BB8);
PPC_FUNC_IMPL(__imp__sub_83247BB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BBC"))) PPC_WEAK_FUNC(sub_83247BBC);
PPC_FUNC_IMPL(__imp__sub_83247BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BC0"))) PPC_WEAK_FUNC(sub_83247BC0);
PPC_FUNC_IMPL(__imp__sub_83247BC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BC4"))) PPC_WEAK_FUNC(sub_83247BC4);
PPC_FUNC_IMPL(__imp__sub_83247BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BC8"))) PPC_WEAK_FUNC(sub_83247BC8);
PPC_FUNC_IMPL(__imp__sub_83247BC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BCC"))) PPC_WEAK_FUNC(sub_83247BCC);
PPC_FUNC_IMPL(__imp__sub_83247BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BD0"))) PPC_WEAK_FUNC(sub_83247BD0);
PPC_FUNC_IMPL(__imp__sub_83247BD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BD4"))) PPC_WEAK_FUNC(sub_83247BD4);
PPC_FUNC_IMPL(__imp__sub_83247BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BD8"))) PPC_WEAK_FUNC(sub_83247BD8);
PPC_FUNC_IMPL(__imp__sub_83247BD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BDC"))) PPC_WEAK_FUNC(sub_83247BDC);
PPC_FUNC_IMPL(__imp__sub_83247BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BE0"))) PPC_WEAK_FUNC(sub_83247BE0);
PPC_FUNC_IMPL(__imp__sub_83247BE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BE4"))) PPC_WEAK_FUNC(sub_83247BE4);
PPC_FUNC_IMPL(__imp__sub_83247BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BE8"))) PPC_WEAK_FUNC(sub_83247BE8);
PPC_FUNC_IMPL(__imp__sub_83247BE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BEC"))) PPC_WEAK_FUNC(sub_83247BEC);
PPC_FUNC_IMPL(__imp__sub_83247BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BF0"))) PPC_WEAK_FUNC(sub_83247BF0);
PPC_FUNC_IMPL(__imp__sub_83247BF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BF4"))) PPC_WEAK_FUNC(sub_83247BF4);
PPC_FUNC_IMPL(__imp__sub_83247BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247BF8"))) PPC_WEAK_FUNC(sub_83247BF8);
PPC_FUNC_IMPL(__imp__sub_83247BF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247BFC"))) PPC_WEAK_FUNC(sub_83247BFC);
PPC_FUNC_IMPL(__imp__sub_83247BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C00"))) PPC_WEAK_FUNC(sub_83247C00);
PPC_FUNC_IMPL(__imp__sub_83247C00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C04"))) PPC_WEAK_FUNC(sub_83247C04);
PPC_FUNC_IMPL(__imp__sub_83247C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C08"))) PPC_WEAK_FUNC(sub_83247C08);
PPC_FUNC_IMPL(__imp__sub_83247C08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C0C"))) PPC_WEAK_FUNC(sub_83247C0C);
PPC_FUNC_IMPL(__imp__sub_83247C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C10"))) PPC_WEAK_FUNC(sub_83247C10);
PPC_FUNC_IMPL(__imp__sub_83247C10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C14"))) PPC_WEAK_FUNC(sub_83247C14);
PPC_FUNC_IMPL(__imp__sub_83247C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C18"))) PPC_WEAK_FUNC(sub_83247C18);
PPC_FUNC_IMPL(__imp__sub_83247C18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C1C"))) PPC_WEAK_FUNC(sub_83247C1C);
PPC_FUNC_IMPL(__imp__sub_83247C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C20"))) PPC_WEAK_FUNC(sub_83247C20);
PPC_FUNC_IMPL(__imp__sub_83247C20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C24"))) PPC_WEAK_FUNC(sub_83247C24);
PPC_FUNC_IMPL(__imp__sub_83247C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C28"))) PPC_WEAK_FUNC(sub_83247C28);
PPC_FUNC_IMPL(__imp__sub_83247C28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C2C"))) PPC_WEAK_FUNC(sub_83247C2C);
PPC_FUNC_IMPL(__imp__sub_83247C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C30"))) PPC_WEAK_FUNC(sub_83247C30);
PPC_FUNC_IMPL(__imp__sub_83247C30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C34"))) PPC_WEAK_FUNC(sub_83247C34);
PPC_FUNC_IMPL(__imp__sub_83247C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C38"))) PPC_WEAK_FUNC(sub_83247C38);
PPC_FUNC_IMPL(__imp__sub_83247C38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C3C"))) PPC_WEAK_FUNC(sub_83247C3C);
PPC_FUNC_IMPL(__imp__sub_83247C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C40"))) PPC_WEAK_FUNC(sub_83247C40);
PPC_FUNC_IMPL(__imp__sub_83247C40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C44"))) PPC_WEAK_FUNC(sub_83247C44);
PPC_FUNC_IMPL(__imp__sub_83247C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C48"))) PPC_WEAK_FUNC(sub_83247C48);
PPC_FUNC_IMPL(__imp__sub_83247C48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C4C"))) PPC_WEAK_FUNC(sub_83247C4C);
PPC_FUNC_IMPL(__imp__sub_83247C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C50"))) PPC_WEAK_FUNC(sub_83247C50);
PPC_FUNC_IMPL(__imp__sub_83247C50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C54"))) PPC_WEAK_FUNC(sub_83247C54);
PPC_FUNC_IMPL(__imp__sub_83247C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C58"))) PPC_WEAK_FUNC(sub_83247C58);
PPC_FUNC_IMPL(__imp__sub_83247C58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C5C"))) PPC_WEAK_FUNC(sub_83247C5C);
PPC_FUNC_IMPL(__imp__sub_83247C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C60"))) PPC_WEAK_FUNC(sub_83247C60);
PPC_FUNC_IMPL(__imp__sub_83247C60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C64"))) PPC_WEAK_FUNC(sub_83247C64);
PPC_FUNC_IMPL(__imp__sub_83247C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C68"))) PPC_WEAK_FUNC(sub_83247C68);
PPC_FUNC_IMPL(__imp__sub_83247C68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C6C"))) PPC_WEAK_FUNC(sub_83247C6C);
PPC_FUNC_IMPL(__imp__sub_83247C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C70"))) PPC_WEAK_FUNC(sub_83247C70);
PPC_FUNC_IMPL(__imp__sub_83247C70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C74"))) PPC_WEAK_FUNC(sub_83247C74);
PPC_FUNC_IMPL(__imp__sub_83247C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C78"))) PPC_WEAK_FUNC(sub_83247C78);
PPC_FUNC_IMPL(__imp__sub_83247C78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C7C"))) PPC_WEAK_FUNC(sub_83247C7C);
PPC_FUNC_IMPL(__imp__sub_83247C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C80"))) PPC_WEAK_FUNC(sub_83247C80);
PPC_FUNC_IMPL(__imp__sub_83247C80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C84"))) PPC_WEAK_FUNC(sub_83247C84);
PPC_FUNC_IMPL(__imp__sub_83247C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C88"))) PPC_WEAK_FUNC(sub_83247C88);
PPC_FUNC_IMPL(__imp__sub_83247C88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C8C"))) PPC_WEAK_FUNC(sub_83247C8C);
PPC_FUNC_IMPL(__imp__sub_83247C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C90"))) PPC_WEAK_FUNC(sub_83247C90);
PPC_FUNC_IMPL(__imp__sub_83247C90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C94"))) PPC_WEAK_FUNC(sub_83247C94);
PPC_FUNC_IMPL(__imp__sub_83247C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247C98"))) PPC_WEAK_FUNC(sub_83247C98);
PPC_FUNC_IMPL(__imp__sub_83247C98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247C9C"))) PPC_WEAK_FUNC(sub_83247C9C);
PPC_FUNC_IMPL(__imp__sub_83247C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CA0"))) PPC_WEAK_FUNC(sub_83247CA0);
PPC_FUNC_IMPL(__imp__sub_83247CA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247CA4"))) PPC_WEAK_FUNC(sub_83247CA4);
PPC_FUNC_IMPL(__imp__sub_83247CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CA8"))) PPC_WEAK_FUNC(sub_83247CA8);
PPC_FUNC_IMPL(__imp__sub_83247CA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247CAC"))) PPC_WEAK_FUNC(sub_83247CAC);
PPC_FUNC_IMPL(__imp__sub_83247CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CB0"))) PPC_WEAK_FUNC(sub_83247CB0);
PPC_FUNC_IMPL(__imp__sub_83247CB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247CB4"))) PPC_WEAK_FUNC(sub_83247CB4);
PPC_FUNC_IMPL(__imp__sub_83247CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CB8"))) PPC_WEAK_FUNC(sub_83247CB8);
PPC_FUNC_IMPL(__imp__sub_83247CB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247CBC"))) PPC_WEAK_FUNC(sub_83247CBC);
PPC_FUNC_IMPL(__imp__sub_83247CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CC0"))) PPC_WEAK_FUNC(sub_83247CC0);
PPC_FUNC_IMPL(__imp__sub_83247CC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r3,r11,17624
	ctx.r3.s64 = ctx.r11.s64 + 17624;
	// b 0x8296f1a0
	sub_8296F1A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247CCC"))) PPC_WEAK_FUNC(sub_83247CCC);
PPC_FUNC_IMPL(__imp__sub_83247CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CD0"))) PPC_WEAK_FUNC(sub_83247CD0);
PPC_FUNC_IMPL(__imp__sub_83247CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r3,r11,17656
	ctx.r3.s64 = ctx.r11.s64 + 17656;
	// b 0x8296f1a0
	sub_8296F1A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83247CDC"))) PPC_WEAK_FUNC(sub_83247CDC);
PPC_FUNC_IMPL(__imp__sub_83247CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247CE0"))) PPC_WEAK_FUNC(sub_83247CE0);
PPC_FUNC_IMPL(__imp__sub_83247CE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r10,r10,-18172
	ctx.r10.s64 = ctx.r10.s64 + -18172;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
loc_83247CFC:
	// stwu r11,-12(r10)
	ea = -12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x83247cfc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83247CFC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247D08"))) PPC_WEAK_FUNC(sub_83247D08);
PPC_FUNC_IMPL(__imp__sub_83247D08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,-18148(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18148, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247D1C"))) PPC_WEAK_FUNC(sub_83247D1C);
PPC_FUNC_IMPL(__imp__sub_83247D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247D20"))) PPC_WEAK_FUNC(sub_83247D20);
PPC_FUNC_IMPL(__imp__sub_83247D20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r10,r10,-18136
	ctx.r10.s64 = ctx.r10.s64 + -18136;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
loc_83247D3C:
	// stwu r11,-12(r10)
	ea = -12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x83247d3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83247D3C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247D48"))) PPC_WEAK_FUNC(sub_83247D48);
PPC_FUNC_IMPL(__imp__sub_83247D48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,-18112(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18112, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247D5C"))) PPC_WEAK_FUNC(sub_83247D5C);
PPC_FUNC_IMPL(__imp__sub_83247D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247D60"))) PPC_WEAK_FUNC(sub_83247D60);
PPC_FUNC_IMPL(__imp__sub_83247D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,-18100(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18100, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247D74"))) PPC_WEAK_FUNC(sub_83247D74);
PPC_FUNC_IMPL(__imp__sub_83247D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247D78"))) PPC_WEAK_FUNC(sub_83247D78);
PPC_FUNC_IMPL(__imp__sub_83247D78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r10,r10,-18088
	ctx.r10.s64 = ctx.r10.s64 + -18088;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
loc_83247D94:
	// stwu r11,-12(r10)
	ea = -12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x83247d94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83247D94;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247DA0"))) PPC_WEAK_FUNC(sub_83247DA0);
PPC_FUNC_IMPL(__imp__sub_83247DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r10,r10,-18028
	ctx.r10.s64 = ctx.r10.s64 + -18028;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
loc_83247DBC:
	// stwu r11,-12(r10)
	ea = -12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x83247dbc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83247DBC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247DC8"))) PPC_WEAK_FUNC(sub_83247DC8);
PPC_FUNC_IMPL(__imp__sub_83247DC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,10
	ctx.r11.s64 = 10;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r10,r10,-17992
	ctx.r10.s64 = ctx.r10.s64 + -17992;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
loc_83247DE4:
	// stwu r11,-12(r10)
	ea = -12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x83247de4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83247DE4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247DF0"))) PPC_WEAK_FUNC(sub_83247DF0);
PPC_FUNC_IMPL(__imp__sub_83247DF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,-1076
	ctx.r11.s64 = ctx.r11.s64 + -1076;
	// stw r11,-32432(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32432, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E04"))) PPC_WEAK_FUNC(sub_83247E04);
PPC_FUNC_IMPL(__imp__sub_83247E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247E08"))) PPC_WEAK_FUNC(sub_83247E08);
PPC_FUNC_IMPL(__imp__sub_83247E08) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17736
	ctx.r10.s64 = ctx.r10.s64 + 17736;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E20"))) PPC_WEAK_FUNC(sub_83247E20);
PPC_FUNC_IMPL(__imp__sub_83247E20) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17764
	ctx.r10.s64 = ctx.r10.s64 + 17764;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E38"))) PPC_WEAK_FUNC(sub_83247E38);
PPC_FUNC_IMPL(__imp__sub_83247E38) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17812
	ctx.r10.s64 = ctx.r10.s64 + 17812;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E50"))) PPC_WEAK_FUNC(sub_83247E50);
PPC_FUNC_IMPL(__imp__sub_83247E50) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17832
	ctx.r10.s64 = ctx.r10.s64 + 17832;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E68"))) PPC_WEAK_FUNC(sub_83247E68);
PPC_FUNC_IMPL(__imp__sub_83247E68) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17920
	ctx.r10.s64 = ctx.r10.s64 + 17920;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E80"))) PPC_WEAK_FUNC(sub_83247E80);
PPC_FUNC_IMPL(__imp__sub_83247E80) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17940
	ctx.r10.s64 = ctx.r10.s64 + 17940;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247E98"))) PPC_WEAK_FUNC(sub_83247E98);
PPC_FUNC_IMPL(__imp__sub_83247E98) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,17960
	ctx.r10.s64 = ctx.r10.s64 + 17960;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EB0"))) PPC_WEAK_FUNC(sub_83247EB0);
PPC_FUNC_IMPL(__imp__sub_83247EB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EB4"))) PPC_WEAK_FUNC(sub_83247EB4);
PPC_FUNC_IMPL(__imp__sub_83247EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EB8"))) PPC_WEAK_FUNC(sub_83247EB8);
PPC_FUNC_IMPL(__imp__sub_83247EB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EBC"))) PPC_WEAK_FUNC(sub_83247EBC);
PPC_FUNC_IMPL(__imp__sub_83247EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EC0"))) PPC_WEAK_FUNC(sub_83247EC0);
PPC_FUNC_IMPL(__imp__sub_83247EC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EC4"))) PPC_WEAK_FUNC(sub_83247EC4);
PPC_FUNC_IMPL(__imp__sub_83247EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EC8"))) PPC_WEAK_FUNC(sub_83247EC8);
PPC_FUNC_IMPL(__imp__sub_83247EC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247ECC"))) PPC_WEAK_FUNC(sub_83247ECC);
PPC_FUNC_IMPL(__imp__sub_83247ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247ED0"))) PPC_WEAK_FUNC(sub_83247ED0);
PPC_FUNC_IMPL(__imp__sub_83247ED0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247ED4"))) PPC_WEAK_FUNC(sub_83247ED4);
PPC_FUNC_IMPL(__imp__sub_83247ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247ED8"))) PPC_WEAK_FUNC(sub_83247ED8);
PPC_FUNC_IMPL(__imp__sub_83247ED8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EDC"))) PPC_WEAK_FUNC(sub_83247EDC);
PPC_FUNC_IMPL(__imp__sub_83247EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EE0"))) PPC_WEAK_FUNC(sub_83247EE0);
PPC_FUNC_IMPL(__imp__sub_83247EE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EE4"))) PPC_WEAK_FUNC(sub_83247EE4);
PPC_FUNC_IMPL(__imp__sub_83247EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EE8"))) PPC_WEAK_FUNC(sub_83247EE8);
PPC_FUNC_IMPL(__imp__sub_83247EE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247EEC"))) PPC_WEAK_FUNC(sub_83247EEC);
PPC_FUNC_IMPL(__imp__sub_83247EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247EF0"))) PPC_WEAK_FUNC(sub_83247EF0);
PPC_FUNC_IMPL(__imp__sub_83247EF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r11,r11,7248
	ctx.r11.s64 = ctx.r11.s64 + 7248;
	// stw r11,-32436(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32436, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F04"))) PPC_WEAK_FUNC(sub_83247F04);
PPC_FUNC_IMPL(__imp__sub_83247F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F08"))) PPC_WEAK_FUNC(sub_83247F08);
PPC_FUNC_IMPL(__imp__sub_83247F08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F0C"))) PPC_WEAK_FUNC(sub_83247F0C);
PPC_FUNC_IMPL(__imp__sub_83247F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F10"))) PPC_WEAK_FUNC(sub_83247F10);
PPC_FUNC_IMPL(__imp__sub_83247F10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F14"))) PPC_WEAK_FUNC(sub_83247F14);
PPC_FUNC_IMPL(__imp__sub_83247F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F18"))) PPC_WEAK_FUNC(sub_83247F18);
PPC_FUNC_IMPL(__imp__sub_83247F18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F1C"))) PPC_WEAK_FUNC(sub_83247F1C);
PPC_FUNC_IMPL(__imp__sub_83247F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F20"))) PPC_WEAK_FUNC(sub_83247F20);
PPC_FUNC_IMPL(__imp__sub_83247F20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F24"))) PPC_WEAK_FUNC(sub_83247F24);
PPC_FUNC_IMPL(__imp__sub_83247F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F28"))) PPC_WEAK_FUNC(sub_83247F28);
PPC_FUNC_IMPL(__imp__sub_83247F28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F2C"))) PPC_WEAK_FUNC(sub_83247F2C);
PPC_FUNC_IMPL(__imp__sub_83247F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F30"))) PPC_WEAK_FUNC(sub_83247F30);
PPC_FUNC_IMPL(__imp__sub_83247F30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F34"))) PPC_WEAK_FUNC(sub_83247F34);
PPC_FUNC_IMPL(__imp__sub_83247F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F38"))) PPC_WEAK_FUNC(sub_83247F38);
PPC_FUNC_IMPL(__imp__sub_83247F38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F3C"))) PPC_WEAK_FUNC(sub_83247F3C);
PPC_FUNC_IMPL(__imp__sub_83247F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F40"))) PPC_WEAK_FUNC(sub_83247F40);
PPC_FUNC_IMPL(__imp__sub_83247F40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F44"))) PPC_WEAK_FUNC(sub_83247F44);
PPC_FUNC_IMPL(__imp__sub_83247F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F48"))) PPC_WEAK_FUNC(sub_83247F48);
PPC_FUNC_IMPL(__imp__sub_83247F48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F4C"))) PPC_WEAK_FUNC(sub_83247F4C);
PPC_FUNC_IMPL(__imp__sub_83247F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F50"))) PPC_WEAK_FUNC(sub_83247F50);
PPC_FUNC_IMPL(__imp__sub_83247F50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F54"))) PPC_WEAK_FUNC(sub_83247F54);
PPC_FUNC_IMPL(__imp__sub_83247F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F58"))) PPC_WEAK_FUNC(sub_83247F58);
PPC_FUNC_IMPL(__imp__sub_83247F58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F5C"))) PPC_WEAK_FUNC(sub_83247F5C);
PPC_FUNC_IMPL(__imp__sub_83247F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F60"))) PPC_WEAK_FUNC(sub_83247F60);
PPC_FUNC_IMPL(__imp__sub_83247F60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F64"))) PPC_WEAK_FUNC(sub_83247F64);
PPC_FUNC_IMPL(__imp__sub_83247F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F68"))) PPC_WEAK_FUNC(sub_83247F68);
PPC_FUNC_IMPL(__imp__sub_83247F68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F6C"))) PPC_WEAK_FUNC(sub_83247F6C);
PPC_FUNC_IMPL(__imp__sub_83247F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F70"))) PPC_WEAK_FUNC(sub_83247F70);
PPC_FUNC_IMPL(__imp__sub_83247F70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F74"))) PPC_WEAK_FUNC(sub_83247F74);
PPC_FUNC_IMPL(__imp__sub_83247F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F78"))) PPC_WEAK_FUNC(sub_83247F78);
PPC_FUNC_IMPL(__imp__sub_83247F78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F7C"))) PPC_WEAK_FUNC(sub_83247F7C);
PPC_FUNC_IMPL(__imp__sub_83247F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F80"))) PPC_WEAK_FUNC(sub_83247F80);
PPC_FUNC_IMPL(__imp__sub_83247F80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F84"))) PPC_WEAK_FUNC(sub_83247F84);
PPC_FUNC_IMPL(__imp__sub_83247F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F88"))) PPC_WEAK_FUNC(sub_83247F88);
PPC_FUNC_IMPL(__imp__sub_83247F88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F8C"))) PPC_WEAK_FUNC(sub_83247F8C);
PPC_FUNC_IMPL(__imp__sub_83247F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F90"))) PPC_WEAK_FUNC(sub_83247F90);
PPC_FUNC_IMPL(__imp__sub_83247F90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F94"))) PPC_WEAK_FUNC(sub_83247F94);
PPC_FUNC_IMPL(__imp__sub_83247F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247F98"))) PPC_WEAK_FUNC(sub_83247F98);
PPC_FUNC_IMPL(__imp__sub_83247F98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247F9C"))) PPC_WEAK_FUNC(sub_83247F9C);
PPC_FUNC_IMPL(__imp__sub_83247F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83247FA0"))) PPC_WEAK_FUNC(sub_83247FA0);
PPC_FUNC_IMPL(__imp__sub_83247FA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83247FA4"))) PPC_WEAK_FUNC(sub_83247FA4);
PPC_FUNC_IMPL(__imp__sub_83247FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

