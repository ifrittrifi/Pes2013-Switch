#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8324F904"))) PPC_WEAK_FUNC(sub_8324F904);
PPC_FUNC_IMPL(__imp__sub_8324F904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F908"))) PPC_WEAK_FUNC(sub_8324F908);
PPC_FUNC_IMPL(__imp__sub_8324F908) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F90C"))) PPC_WEAK_FUNC(sub_8324F90C);
PPC_FUNC_IMPL(__imp__sub_8324F90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F910"))) PPC_WEAK_FUNC(sub_8324F910);
PPC_FUNC_IMPL(__imp__sub_8324F910) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F914"))) PPC_WEAK_FUNC(sub_8324F914);
PPC_FUNC_IMPL(__imp__sub_8324F914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F918"))) PPC_WEAK_FUNC(sub_8324F918);
PPC_FUNC_IMPL(__imp__sub_8324F918) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F91C"))) PPC_WEAK_FUNC(sub_8324F91C);
PPC_FUNC_IMPL(__imp__sub_8324F91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F920"))) PPC_WEAK_FUNC(sub_8324F920);
PPC_FUNC_IMPL(__imp__sub_8324F920) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F924"))) PPC_WEAK_FUNC(sub_8324F924);
PPC_FUNC_IMPL(__imp__sub_8324F924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F928"))) PPC_WEAK_FUNC(sub_8324F928);
PPC_FUNC_IMPL(__imp__sub_8324F928) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F92C"))) PPC_WEAK_FUNC(sub_8324F92C);
PPC_FUNC_IMPL(__imp__sub_8324F92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F930"))) PPC_WEAK_FUNC(sub_8324F930);
PPC_FUNC_IMPL(__imp__sub_8324F930) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F934"))) PPC_WEAK_FUNC(sub_8324F934);
PPC_FUNC_IMPL(__imp__sub_8324F934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F938"))) PPC_WEAK_FUNC(sub_8324F938);
PPC_FUNC_IMPL(__imp__sub_8324F938) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F93C"))) PPC_WEAK_FUNC(sub_8324F93C);
PPC_FUNC_IMPL(__imp__sub_8324F93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F940"))) PPC_WEAK_FUNC(sub_8324F940);
PPC_FUNC_IMPL(__imp__sub_8324F940) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,18476
	ctx.r31.s64 = ctx.r11.s64 + 18476;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x83038358
	ctx.lr = 0x8324F96C;
	sub_83038358(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0060
	ctx.lr = 0x8324F974;
	sub_821B0060(ctx, base);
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

__attribute__((alias("__imp__sub_8324F988"))) PPC_WEAK_FUNC(sub_8324F988);
PPC_FUNC_IMPL(__imp__sub_8324F988) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F98C"))) PPC_WEAK_FUNC(sub_8324F98C);
PPC_FUNC_IMPL(__imp__sub_8324F98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F990"))) PPC_WEAK_FUNC(sub_8324F990);
PPC_FUNC_IMPL(__imp__sub_8324F990) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F994"))) PPC_WEAK_FUNC(sub_8324F994);
PPC_FUNC_IMPL(__imp__sub_8324F994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F998"))) PPC_WEAK_FUNC(sub_8324F998);
PPC_FUNC_IMPL(__imp__sub_8324F998) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F99C"))) PPC_WEAK_FUNC(sub_8324F99C);
PPC_FUNC_IMPL(__imp__sub_8324F99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9A0"))) PPC_WEAK_FUNC(sub_8324F9A0);
PPC_FUNC_IMPL(__imp__sub_8324F9A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9A4"))) PPC_WEAK_FUNC(sub_8324F9A4);
PPC_FUNC_IMPL(__imp__sub_8324F9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9A8"))) PPC_WEAK_FUNC(sub_8324F9A8);
PPC_FUNC_IMPL(__imp__sub_8324F9A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9AC"))) PPC_WEAK_FUNC(sub_8324F9AC);
PPC_FUNC_IMPL(__imp__sub_8324F9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9B0"))) PPC_WEAK_FUNC(sub_8324F9B0);
PPC_FUNC_IMPL(__imp__sub_8324F9B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9B4"))) PPC_WEAK_FUNC(sub_8324F9B4);
PPC_FUNC_IMPL(__imp__sub_8324F9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9B8"))) PPC_WEAK_FUNC(sub_8324F9B8);
PPC_FUNC_IMPL(__imp__sub_8324F9B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9BC"))) PPC_WEAK_FUNC(sub_8324F9BC);
PPC_FUNC_IMPL(__imp__sub_8324F9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9C0"))) PPC_WEAK_FUNC(sub_8324F9C0);
PPC_FUNC_IMPL(__imp__sub_8324F9C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9C4"))) PPC_WEAK_FUNC(sub_8324F9C4);
PPC_FUNC_IMPL(__imp__sub_8324F9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9C8"))) PPC_WEAK_FUNC(sub_8324F9C8);
PPC_FUNC_IMPL(__imp__sub_8324F9C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9CC"))) PPC_WEAK_FUNC(sub_8324F9CC);
PPC_FUNC_IMPL(__imp__sub_8324F9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9D0"))) PPC_WEAK_FUNC(sub_8324F9D0);
PPC_FUNC_IMPL(__imp__sub_8324F9D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9D4"))) PPC_WEAK_FUNC(sub_8324F9D4);
PPC_FUNC_IMPL(__imp__sub_8324F9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9D8"))) PPC_WEAK_FUNC(sub_8324F9D8);
PPC_FUNC_IMPL(__imp__sub_8324F9D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9DC"))) PPC_WEAK_FUNC(sub_8324F9DC);
PPC_FUNC_IMPL(__imp__sub_8324F9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9E0"))) PPC_WEAK_FUNC(sub_8324F9E0);
PPC_FUNC_IMPL(__imp__sub_8324F9E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9E4"))) PPC_WEAK_FUNC(sub_8324F9E4);
PPC_FUNC_IMPL(__imp__sub_8324F9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9E8"))) PPC_WEAK_FUNC(sub_8324F9E8);
PPC_FUNC_IMPL(__imp__sub_8324F9E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9EC"))) PPC_WEAK_FUNC(sub_8324F9EC);
PPC_FUNC_IMPL(__imp__sub_8324F9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9F0"))) PPC_WEAK_FUNC(sub_8324F9F0);
PPC_FUNC_IMPL(__imp__sub_8324F9F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9F4"))) PPC_WEAK_FUNC(sub_8324F9F4);
PPC_FUNC_IMPL(__imp__sub_8324F9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324F9F8"))) PPC_WEAK_FUNC(sub_8324F9F8);
PPC_FUNC_IMPL(__imp__sub_8324F9F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324F9FC"))) PPC_WEAK_FUNC(sub_8324F9FC);
PPC_FUNC_IMPL(__imp__sub_8324F9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA00"))) PPC_WEAK_FUNC(sub_8324FA00);
PPC_FUNC_IMPL(__imp__sub_8324FA00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA04"))) PPC_WEAK_FUNC(sub_8324FA04);
PPC_FUNC_IMPL(__imp__sub_8324FA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA08"))) PPC_WEAK_FUNC(sub_8324FA08);
PPC_FUNC_IMPL(__imp__sub_8324FA08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA0C"))) PPC_WEAK_FUNC(sub_8324FA0C);
PPC_FUNC_IMPL(__imp__sub_8324FA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA10"))) PPC_WEAK_FUNC(sub_8324FA10);
PPC_FUNC_IMPL(__imp__sub_8324FA10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA14"))) PPC_WEAK_FUNC(sub_8324FA14);
PPC_FUNC_IMPL(__imp__sub_8324FA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA18"))) PPC_WEAK_FUNC(sub_8324FA18);
PPC_FUNC_IMPL(__imp__sub_8324FA18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA1C"))) PPC_WEAK_FUNC(sub_8324FA1C);
PPC_FUNC_IMPL(__imp__sub_8324FA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA20"))) PPC_WEAK_FUNC(sub_8324FA20);
PPC_FUNC_IMPL(__imp__sub_8324FA20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA24"))) PPC_WEAK_FUNC(sub_8324FA24);
PPC_FUNC_IMPL(__imp__sub_8324FA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA28"))) PPC_WEAK_FUNC(sub_8324FA28);
PPC_FUNC_IMPL(__imp__sub_8324FA28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA2C"))) PPC_WEAK_FUNC(sub_8324FA2C);
PPC_FUNC_IMPL(__imp__sub_8324FA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA30"))) PPC_WEAK_FUNC(sub_8324FA30);
PPC_FUNC_IMPL(__imp__sub_8324FA30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA34"))) PPC_WEAK_FUNC(sub_8324FA34);
PPC_FUNC_IMPL(__imp__sub_8324FA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA38"))) PPC_WEAK_FUNC(sub_8324FA38);
PPC_FUNC_IMPL(__imp__sub_8324FA38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA3C"))) PPC_WEAK_FUNC(sub_8324FA3C);
PPC_FUNC_IMPL(__imp__sub_8324FA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA40"))) PPC_WEAK_FUNC(sub_8324FA40);
PPC_FUNC_IMPL(__imp__sub_8324FA40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA44"))) PPC_WEAK_FUNC(sub_8324FA44);
PPC_FUNC_IMPL(__imp__sub_8324FA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA48"))) PPC_WEAK_FUNC(sub_8324FA48);
PPC_FUNC_IMPL(__imp__sub_8324FA48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA4C"))) PPC_WEAK_FUNC(sub_8324FA4C);
PPC_FUNC_IMPL(__imp__sub_8324FA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA50"))) PPC_WEAK_FUNC(sub_8324FA50);
PPC_FUNC_IMPL(__imp__sub_8324FA50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA54"))) PPC_WEAK_FUNC(sub_8324FA54);
PPC_FUNC_IMPL(__imp__sub_8324FA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA58"))) PPC_WEAK_FUNC(sub_8324FA58);
PPC_FUNC_IMPL(__imp__sub_8324FA58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA5C"))) PPC_WEAK_FUNC(sub_8324FA5C);
PPC_FUNC_IMPL(__imp__sub_8324FA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA60"))) PPC_WEAK_FUNC(sub_8324FA60);
PPC_FUNC_IMPL(__imp__sub_8324FA60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA64"))) PPC_WEAK_FUNC(sub_8324FA64);
PPC_FUNC_IMPL(__imp__sub_8324FA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA68"))) PPC_WEAK_FUNC(sub_8324FA68);
PPC_FUNC_IMPL(__imp__sub_8324FA68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA6C"))) PPC_WEAK_FUNC(sub_8324FA6C);
PPC_FUNC_IMPL(__imp__sub_8324FA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA70"))) PPC_WEAK_FUNC(sub_8324FA70);
PPC_FUNC_IMPL(__imp__sub_8324FA70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA74"))) PPC_WEAK_FUNC(sub_8324FA74);
PPC_FUNC_IMPL(__imp__sub_8324FA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA78"))) PPC_WEAK_FUNC(sub_8324FA78);
PPC_FUNC_IMPL(__imp__sub_8324FA78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA7C"))) PPC_WEAK_FUNC(sub_8324FA7C);
PPC_FUNC_IMPL(__imp__sub_8324FA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA80"))) PPC_WEAK_FUNC(sub_8324FA80);
PPC_FUNC_IMPL(__imp__sub_8324FA80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA84"))) PPC_WEAK_FUNC(sub_8324FA84);
PPC_FUNC_IMPL(__imp__sub_8324FA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA88"))) PPC_WEAK_FUNC(sub_8324FA88);
PPC_FUNC_IMPL(__imp__sub_8324FA88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA8C"))) PPC_WEAK_FUNC(sub_8324FA8C);
PPC_FUNC_IMPL(__imp__sub_8324FA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA90"))) PPC_WEAK_FUNC(sub_8324FA90);
PPC_FUNC_IMPL(__imp__sub_8324FA90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA94"))) PPC_WEAK_FUNC(sub_8324FA94);
PPC_FUNC_IMPL(__imp__sub_8324FA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FA98"))) PPC_WEAK_FUNC(sub_8324FA98);
PPC_FUNC_IMPL(__imp__sub_8324FA98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FA9C"))) PPC_WEAK_FUNC(sub_8324FA9C);
PPC_FUNC_IMPL(__imp__sub_8324FA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAA0"))) PPC_WEAK_FUNC(sub_8324FAA0);
PPC_FUNC_IMPL(__imp__sub_8324FAA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAA4"))) PPC_WEAK_FUNC(sub_8324FAA4);
PPC_FUNC_IMPL(__imp__sub_8324FAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAA8"))) PPC_WEAK_FUNC(sub_8324FAA8);
PPC_FUNC_IMPL(__imp__sub_8324FAA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAAC"))) PPC_WEAK_FUNC(sub_8324FAAC);
PPC_FUNC_IMPL(__imp__sub_8324FAAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAB0"))) PPC_WEAK_FUNC(sub_8324FAB0);
PPC_FUNC_IMPL(__imp__sub_8324FAB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAB4"))) PPC_WEAK_FUNC(sub_8324FAB4);
PPC_FUNC_IMPL(__imp__sub_8324FAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAB8"))) PPC_WEAK_FUNC(sub_8324FAB8);
PPC_FUNC_IMPL(__imp__sub_8324FAB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FABC"))) PPC_WEAK_FUNC(sub_8324FABC);
PPC_FUNC_IMPL(__imp__sub_8324FABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAC0"))) PPC_WEAK_FUNC(sub_8324FAC0);
PPC_FUNC_IMPL(__imp__sub_8324FAC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAC4"))) PPC_WEAK_FUNC(sub_8324FAC4);
PPC_FUNC_IMPL(__imp__sub_8324FAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAC8"))) PPC_WEAK_FUNC(sub_8324FAC8);
PPC_FUNC_IMPL(__imp__sub_8324FAC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FACC"))) PPC_WEAK_FUNC(sub_8324FACC);
PPC_FUNC_IMPL(__imp__sub_8324FACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAD0"))) PPC_WEAK_FUNC(sub_8324FAD0);
PPC_FUNC_IMPL(__imp__sub_8324FAD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAD4"))) PPC_WEAK_FUNC(sub_8324FAD4);
PPC_FUNC_IMPL(__imp__sub_8324FAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAD8"))) PPC_WEAK_FUNC(sub_8324FAD8);
PPC_FUNC_IMPL(__imp__sub_8324FAD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FADC"))) PPC_WEAK_FUNC(sub_8324FADC);
PPC_FUNC_IMPL(__imp__sub_8324FADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAE0"))) PPC_WEAK_FUNC(sub_8324FAE0);
PPC_FUNC_IMPL(__imp__sub_8324FAE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAE4"))) PPC_WEAK_FUNC(sub_8324FAE4);
PPC_FUNC_IMPL(__imp__sub_8324FAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAE8"))) PPC_WEAK_FUNC(sub_8324FAE8);
PPC_FUNC_IMPL(__imp__sub_8324FAE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAEC"))) PPC_WEAK_FUNC(sub_8324FAEC);
PPC_FUNC_IMPL(__imp__sub_8324FAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAF0"))) PPC_WEAK_FUNC(sub_8324FAF0);
PPC_FUNC_IMPL(__imp__sub_8324FAF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAF4"))) PPC_WEAK_FUNC(sub_8324FAF4);
PPC_FUNC_IMPL(__imp__sub_8324FAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FAF8"))) PPC_WEAK_FUNC(sub_8324FAF8);
PPC_FUNC_IMPL(__imp__sub_8324FAF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FAFC"))) PPC_WEAK_FUNC(sub_8324FAFC);
PPC_FUNC_IMPL(__imp__sub_8324FAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB00"))) PPC_WEAK_FUNC(sub_8324FB00);
PPC_FUNC_IMPL(__imp__sub_8324FB00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB04"))) PPC_WEAK_FUNC(sub_8324FB04);
PPC_FUNC_IMPL(__imp__sub_8324FB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB08"))) PPC_WEAK_FUNC(sub_8324FB08);
PPC_FUNC_IMPL(__imp__sub_8324FB08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB0C"))) PPC_WEAK_FUNC(sub_8324FB0C);
PPC_FUNC_IMPL(__imp__sub_8324FB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB10"))) PPC_WEAK_FUNC(sub_8324FB10);
PPC_FUNC_IMPL(__imp__sub_8324FB10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB14"))) PPC_WEAK_FUNC(sub_8324FB14);
PPC_FUNC_IMPL(__imp__sub_8324FB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB18"))) PPC_WEAK_FUNC(sub_8324FB18);
PPC_FUNC_IMPL(__imp__sub_8324FB18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB1C"))) PPC_WEAK_FUNC(sub_8324FB1C);
PPC_FUNC_IMPL(__imp__sub_8324FB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB20"))) PPC_WEAK_FUNC(sub_8324FB20);
PPC_FUNC_IMPL(__imp__sub_8324FB20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB24"))) PPC_WEAK_FUNC(sub_8324FB24);
PPC_FUNC_IMPL(__imp__sub_8324FB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB28"))) PPC_WEAK_FUNC(sub_8324FB28);
PPC_FUNC_IMPL(__imp__sub_8324FB28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB2C"))) PPC_WEAK_FUNC(sub_8324FB2C);
PPC_FUNC_IMPL(__imp__sub_8324FB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB30"))) PPC_WEAK_FUNC(sub_8324FB30);
PPC_FUNC_IMPL(__imp__sub_8324FB30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB34"))) PPC_WEAK_FUNC(sub_8324FB34);
PPC_FUNC_IMPL(__imp__sub_8324FB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB38"))) PPC_WEAK_FUNC(sub_8324FB38);
PPC_FUNC_IMPL(__imp__sub_8324FB38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB3C"))) PPC_WEAK_FUNC(sub_8324FB3C);
PPC_FUNC_IMPL(__imp__sub_8324FB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB40"))) PPC_WEAK_FUNC(sub_8324FB40);
PPC_FUNC_IMPL(__imp__sub_8324FB40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB44"))) PPC_WEAK_FUNC(sub_8324FB44);
PPC_FUNC_IMPL(__imp__sub_8324FB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB48"))) PPC_WEAK_FUNC(sub_8324FB48);
PPC_FUNC_IMPL(__imp__sub_8324FB48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB4C"))) PPC_WEAK_FUNC(sub_8324FB4C);
PPC_FUNC_IMPL(__imp__sub_8324FB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB50"))) PPC_WEAK_FUNC(sub_8324FB50);
PPC_FUNC_IMPL(__imp__sub_8324FB50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB54"))) PPC_WEAK_FUNC(sub_8324FB54);
PPC_FUNC_IMPL(__imp__sub_8324FB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB58"))) PPC_WEAK_FUNC(sub_8324FB58);
PPC_FUNC_IMPL(__imp__sub_8324FB58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB5C"))) PPC_WEAK_FUNC(sub_8324FB5C);
PPC_FUNC_IMPL(__imp__sub_8324FB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB60"))) PPC_WEAK_FUNC(sub_8324FB60);
PPC_FUNC_IMPL(__imp__sub_8324FB60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB64"))) PPC_WEAK_FUNC(sub_8324FB64);
PPC_FUNC_IMPL(__imp__sub_8324FB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB68"))) PPC_WEAK_FUNC(sub_8324FB68);
PPC_FUNC_IMPL(__imp__sub_8324FB68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB6C"))) PPC_WEAK_FUNC(sub_8324FB6C);
PPC_FUNC_IMPL(__imp__sub_8324FB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB70"))) PPC_WEAK_FUNC(sub_8324FB70);
PPC_FUNC_IMPL(__imp__sub_8324FB70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB74"))) PPC_WEAK_FUNC(sub_8324FB74);
PPC_FUNC_IMPL(__imp__sub_8324FB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB78"))) PPC_WEAK_FUNC(sub_8324FB78);
PPC_FUNC_IMPL(__imp__sub_8324FB78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB7C"))) PPC_WEAK_FUNC(sub_8324FB7C);
PPC_FUNC_IMPL(__imp__sub_8324FB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB80"))) PPC_WEAK_FUNC(sub_8324FB80);
PPC_FUNC_IMPL(__imp__sub_8324FB80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB84"))) PPC_WEAK_FUNC(sub_8324FB84);
PPC_FUNC_IMPL(__imp__sub_8324FB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB88"))) PPC_WEAK_FUNC(sub_8324FB88);
PPC_FUNC_IMPL(__imp__sub_8324FB88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB8C"))) PPC_WEAK_FUNC(sub_8324FB8C);
PPC_FUNC_IMPL(__imp__sub_8324FB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB90"))) PPC_WEAK_FUNC(sub_8324FB90);
PPC_FUNC_IMPL(__imp__sub_8324FB90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB94"))) PPC_WEAK_FUNC(sub_8324FB94);
PPC_FUNC_IMPL(__imp__sub_8324FB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FB98"))) PPC_WEAK_FUNC(sub_8324FB98);
PPC_FUNC_IMPL(__imp__sub_8324FB98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FB9C"))) PPC_WEAK_FUNC(sub_8324FB9C);
PPC_FUNC_IMPL(__imp__sub_8324FB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBA0"))) PPC_WEAK_FUNC(sub_8324FBA0);
PPC_FUNC_IMPL(__imp__sub_8324FBA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBA4"))) PPC_WEAK_FUNC(sub_8324FBA4);
PPC_FUNC_IMPL(__imp__sub_8324FBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBA8"))) PPC_WEAK_FUNC(sub_8324FBA8);
PPC_FUNC_IMPL(__imp__sub_8324FBA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBAC"))) PPC_WEAK_FUNC(sub_8324FBAC);
PPC_FUNC_IMPL(__imp__sub_8324FBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBB0"))) PPC_WEAK_FUNC(sub_8324FBB0);
PPC_FUNC_IMPL(__imp__sub_8324FBB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBB4"))) PPC_WEAK_FUNC(sub_8324FBB4);
PPC_FUNC_IMPL(__imp__sub_8324FBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBB8"))) PPC_WEAK_FUNC(sub_8324FBB8);
PPC_FUNC_IMPL(__imp__sub_8324FBB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBBC"))) PPC_WEAK_FUNC(sub_8324FBBC);
PPC_FUNC_IMPL(__imp__sub_8324FBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBC0"))) PPC_WEAK_FUNC(sub_8324FBC0);
PPC_FUNC_IMPL(__imp__sub_8324FBC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBC4"))) PPC_WEAK_FUNC(sub_8324FBC4);
PPC_FUNC_IMPL(__imp__sub_8324FBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBC8"))) PPC_WEAK_FUNC(sub_8324FBC8);
PPC_FUNC_IMPL(__imp__sub_8324FBC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBCC"))) PPC_WEAK_FUNC(sub_8324FBCC);
PPC_FUNC_IMPL(__imp__sub_8324FBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBD0"))) PPC_WEAK_FUNC(sub_8324FBD0);
PPC_FUNC_IMPL(__imp__sub_8324FBD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBD4"))) PPC_WEAK_FUNC(sub_8324FBD4);
PPC_FUNC_IMPL(__imp__sub_8324FBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBD8"))) PPC_WEAK_FUNC(sub_8324FBD8);
PPC_FUNC_IMPL(__imp__sub_8324FBD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBDC"))) PPC_WEAK_FUNC(sub_8324FBDC);
PPC_FUNC_IMPL(__imp__sub_8324FBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBE0"))) PPC_WEAK_FUNC(sub_8324FBE0);
PPC_FUNC_IMPL(__imp__sub_8324FBE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBE4"))) PPC_WEAK_FUNC(sub_8324FBE4);
PPC_FUNC_IMPL(__imp__sub_8324FBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBE8"))) PPC_WEAK_FUNC(sub_8324FBE8);
PPC_FUNC_IMPL(__imp__sub_8324FBE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBEC"))) PPC_WEAK_FUNC(sub_8324FBEC);
PPC_FUNC_IMPL(__imp__sub_8324FBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBF0"))) PPC_WEAK_FUNC(sub_8324FBF0);
PPC_FUNC_IMPL(__imp__sub_8324FBF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBF4"))) PPC_WEAK_FUNC(sub_8324FBF4);
PPC_FUNC_IMPL(__imp__sub_8324FBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FBF8"))) PPC_WEAK_FUNC(sub_8324FBF8);
PPC_FUNC_IMPL(__imp__sub_8324FBF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FBFC"))) PPC_WEAK_FUNC(sub_8324FBFC);
PPC_FUNC_IMPL(__imp__sub_8324FBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC00"))) PPC_WEAK_FUNC(sub_8324FC00);
PPC_FUNC_IMPL(__imp__sub_8324FC00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC04"))) PPC_WEAK_FUNC(sub_8324FC04);
PPC_FUNC_IMPL(__imp__sub_8324FC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC08"))) PPC_WEAK_FUNC(sub_8324FC08);
PPC_FUNC_IMPL(__imp__sub_8324FC08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC0C"))) PPC_WEAK_FUNC(sub_8324FC0C);
PPC_FUNC_IMPL(__imp__sub_8324FC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC10"))) PPC_WEAK_FUNC(sub_8324FC10);
PPC_FUNC_IMPL(__imp__sub_8324FC10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC14"))) PPC_WEAK_FUNC(sub_8324FC14);
PPC_FUNC_IMPL(__imp__sub_8324FC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC18"))) PPC_WEAK_FUNC(sub_8324FC18);
PPC_FUNC_IMPL(__imp__sub_8324FC18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC1C"))) PPC_WEAK_FUNC(sub_8324FC1C);
PPC_FUNC_IMPL(__imp__sub_8324FC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC20"))) PPC_WEAK_FUNC(sub_8324FC20);
PPC_FUNC_IMPL(__imp__sub_8324FC20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC24"))) PPC_WEAK_FUNC(sub_8324FC24);
PPC_FUNC_IMPL(__imp__sub_8324FC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC28"))) PPC_WEAK_FUNC(sub_8324FC28);
PPC_FUNC_IMPL(__imp__sub_8324FC28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC2C"))) PPC_WEAK_FUNC(sub_8324FC2C);
PPC_FUNC_IMPL(__imp__sub_8324FC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC30"))) PPC_WEAK_FUNC(sub_8324FC30);
PPC_FUNC_IMPL(__imp__sub_8324FC30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC34"))) PPC_WEAK_FUNC(sub_8324FC34);
PPC_FUNC_IMPL(__imp__sub_8324FC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC38"))) PPC_WEAK_FUNC(sub_8324FC38);
PPC_FUNC_IMPL(__imp__sub_8324FC38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC3C"))) PPC_WEAK_FUNC(sub_8324FC3C);
PPC_FUNC_IMPL(__imp__sub_8324FC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC40"))) PPC_WEAK_FUNC(sub_8324FC40);
PPC_FUNC_IMPL(__imp__sub_8324FC40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC44"))) PPC_WEAK_FUNC(sub_8324FC44);
PPC_FUNC_IMPL(__imp__sub_8324FC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC48"))) PPC_WEAK_FUNC(sub_8324FC48);
PPC_FUNC_IMPL(__imp__sub_8324FC48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC4C"))) PPC_WEAK_FUNC(sub_8324FC4C);
PPC_FUNC_IMPL(__imp__sub_8324FC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC50"))) PPC_WEAK_FUNC(sub_8324FC50);
PPC_FUNC_IMPL(__imp__sub_8324FC50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC54"))) PPC_WEAK_FUNC(sub_8324FC54);
PPC_FUNC_IMPL(__imp__sub_8324FC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC58"))) PPC_WEAK_FUNC(sub_8324FC58);
PPC_FUNC_IMPL(__imp__sub_8324FC58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC5C"))) PPC_WEAK_FUNC(sub_8324FC5C);
PPC_FUNC_IMPL(__imp__sub_8324FC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC60"))) PPC_WEAK_FUNC(sub_8324FC60);
PPC_FUNC_IMPL(__imp__sub_8324FC60) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC64"))) PPC_WEAK_FUNC(sub_8324FC64);
PPC_FUNC_IMPL(__imp__sub_8324FC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC68"))) PPC_WEAK_FUNC(sub_8324FC68);
PPC_FUNC_IMPL(__imp__sub_8324FC68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC6C"))) PPC_WEAK_FUNC(sub_8324FC6C);
PPC_FUNC_IMPL(__imp__sub_8324FC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC70"))) PPC_WEAK_FUNC(sub_8324FC70);
PPC_FUNC_IMPL(__imp__sub_8324FC70) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC74"))) PPC_WEAK_FUNC(sub_8324FC74);
PPC_FUNC_IMPL(__imp__sub_8324FC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC78"))) PPC_WEAK_FUNC(sub_8324FC78);
PPC_FUNC_IMPL(__imp__sub_8324FC78) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC7C"))) PPC_WEAK_FUNC(sub_8324FC7C);
PPC_FUNC_IMPL(__imp__sub_8324FC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC80"))) PPC_WEAK_FUNC(sub_8324FC80);
PPC_FUNC_IMPL(__imp__sub_8324FC80) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC84"))) PPC_WEAK_FUNC(sub_8324FC84);
PPC_FUNC_IMPL(__imp__sub_8324FC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC88"))) PPC_WEAK_FUNC(sub_8324FC88);
PPC_FUNC_IMPL(__imp__sub_8324FC88) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC8C"))) PPC_WEAK_FUNC(sub_8324FC8C);
PPC_FUNC_IMPL(__imp__sub_8324FC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC90"))) PPC_WEAK_FUNC(sub_8324FC90);
PPC_FUNC_IMPL(__imp__sub_8324FC90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC94"))) PPC_WEAK_FUNC(sub_8324FC94);
PPC_FUNC_IMPL(__imp__sub_8324FC94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FC98"))) PPC_WEAK_FUNC(sub_8324FC98);
PPC_FUNC_IMPL(__imp__sub_8324FC98) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FC9C"))) PPC_WEAK_FUNC(sub_8324FC9C);
PPC_FUNC_IMPL(__imp__sub_8324FC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCA0"))) PPC_WEAK_FUNC(sub_8324FCA0);
PPC_FUNC_IMPL(__imp__sub_8324FCA0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCA4"))) PPC_WEAK_FUNC(sub_8324FCA4);
PPC_FUNC_IMPL(__imp__sub_8324FCA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCA8"))) PPC_WEAK_FUNC(sub_8324FCA8);
PPC_FUNC_IMPL(__imp__sub_8324FCA8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCAC"))) PPC_WEAK_FUNC(sub_8324FCAC);
PPC_FUNC_IMPL(__imp__sub_8324FCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCB0"))) PPC_WEAK_FUNC(sub_8324FCB0);
PPC_FUNC_IMPL(__imp__sub_8324FCB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCB4"))) PPC_WEAK_FUNC(sub_8324FCB4);
PPC_FUNC_IMPL(__imp__sub_8324FCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCB8"))) PPC_WEAK_FUNC(sub_8324FCB8);
PPC_FUNC_IMPL(__imp__sub_8324FCB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCBC"))) PPC_WEAK_FUNC(sub_8324FCBC);
PPC_FUNC_IMPL(__imp__sub_8324FCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCC0"))) PPC_WEAK_FUNC(sub_8324FCC0);
PPC_FUNC_IMPL(__imp__sub_8324FCC0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCC4"))) PPC_WEAK_FUNC(sub_8324FCC4);
PPC_FUNC_IMPL(__imp__sub_8324FCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCC8"))) PPC_WEAK_FUNC(sub_8324FCC8);
PPC_FUNC_IMPL(__imp__sub_8324FCC8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCCC"))) PPC_WEAK_FUNC(sub_8324FCCC);
PPC_FUNC_IMPL(__imp__sub_8324FCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCD0"))) PPC_WEAK_FUNC(sub_8324FCD0);
PPC_FUNC_IMPL(__imp__sub_8324FCD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCD4"))) PPC_WEAK_FUNC(sub_8324FCD4);
PPC_FUNC_IMPL(__imp__sub_8324FCD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCD8"))) PPC_WEAK_FUNC(sub_8324FCD8);
PPC_FUNC_IMPL(__imp__sub_8324FCD8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCDC"))) PPC_WEAK_FUNC(sub_8324FCDC);
PPC_FUNC_IMPL(__imp__sub_8324FCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCE0"))) PPC_WEAK_FUNC(sub_8324FCE0);
PPC_FUNC_IMPL(__imp__sub_8324FCE0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCE4"))) PPC_WEAK_FUNC(sub_8324FCE4);
PPC_FUNC_IMPL(__imp__sub_8324FCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCE8"))) PPC_WEAK_FUNC(sub_8324FCE8);
PPC_FUNC_IMPL(__imp__sub_8324FCE8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCEC"))) PPC_WEAK_FUNC(sub_8324FCEC);
PPC_FUNC_IMPL(__imp__sub_8324FCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCF0"))) PPC_WEAK_FUNC(sub_8324FCF0);
PPC_FUNC_IMPL(__imp__sub_8324FCF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCF4"))) PPC_WEAK_FUNC(sub_8324FCF4);
PPC_FUNC_IMPL(__imp__sub_8324FCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FCF8"))) PPC_WEAK_FUNC(sub_8324FCF8);
PPC_FUNC_IMPL(__imp__sub_8324FCF8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FCFC"))) PPC_WEAK_FUNC(sub_8324FCFC);
PPC_FUNC_IMPL(__imp__sub_8324FCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD00"))) PPC_WEAK_FUNC(sub_8324FD00);
PPC_FUNC_IMPL(__imp__sub_8324FD00) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD04"))) PPC_WEAK_FUNC(sub_8324FD04);
PPC_FUNC_IMPL(__imp__sub_8324FD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD08"))) PPC_WEAK_FUNC(sub_8324FD08);
PPC_FUNC_IMPL(__imp__sub_8324FD08) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD0C"))) PPC_WEAK_FUNC(sub_8324FD0C);
PPC_FUNC_IMPL(__imp__sub_8324FD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD10"))) PPC_WEAK_FUNC(sub_8324FD10);
PPC_FUNC_IMPL(__imp__sub_8324FD10) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD14"))) PPC_WEAK_FUNC(sub_8324FD14);
PPC_FUNC_IMPL(__imp__sub_8324FD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD18"))) PPC_WEAK_FUNC(sub_8324FD18);
PPC_FUNC_IMPL(__imp__sub_8324FD18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD1C"))) PPC_WEAK_FUNC(sub_8324FD1C);
PPC_FUNC_IMPL(__imp__sub_8324FD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD20"))) PPC_WEAK_FUNC(sub_8324FD20);
PPC_FUNC_IMPL(__imp__sub_8324FD20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD24"))) PPC_WEAK_FUNC(sub_8324FD24);
PPC_FUNC_IMPL(__imp__sub_8324FD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD28"))) PPC_WEAK_FUNC(sub_8324FD28);
PPC_FUNC_IMPL(__imp__sub_8324FD28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD2C"))) PPC_WEAK_FUNC(sub_8324FD2C);
PPC_FUNC_IMPL(__imp__sub_8324FD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD30"))) PPC_WEAK_FUNC(sub_8324FD30);
PPC_FUNC_IMPL(__imp__sub_8324FD30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD34"))) PPC_WEAK_FUNC(sub_8324FD34);
PPC_FUNC_IMPL(__imp__sub_8324FD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD38"))) PPC_WEAK_FUNC(sub_8324FD38);
PPC_FUNC_IMPL(__imp__sub_8324FD38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD3C"))) PPC_WEAK_FUNC(sub_8324FD3C);
PPC_FUNC_IMPL(__imp__sub_8324FD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8324FD40"))) PPC_WEAK_FUNC(sub_8324FD40);
PPC_FUNC_IMPL(__imp__sub_8324FD40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324FD44"))) PPC_WEAK_FUNC(sub_8324FD44);
PPC_FUNC_IMPL(__imp__sub_8324FD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

