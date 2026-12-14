#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F8790"))) PPC_WEAK_FUNC(sub_831F8790);
PPC_FUNC_IMPL(__imp__sub_831F8790) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30792
	ctx.r7.s64 = ctx.r8.s64 + 30792;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30792(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30792);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30792(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30792, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F87B8"))) PPC_WEAK_FUNC(sub_831F87B8);
PPC_FUNC_IMPL(__imp__sub_831F87B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30800
	ctx.r7.s64 = ctx.r8.s64 + 30800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30800(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F87E0"))) PPC_WEAK_FUNC(sub_831F87E0);
PPC_FUNC_IMPL(__imp__sub_831F87E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30808
	ctx.r7.s64 = ctx.r8.s64 + 30808;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30808(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30808);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30808(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30808, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8808"))) PPC_WEAK_FUNC(sub_831F8808);
PPC_FUNC_IMPL(__imp__sub_831F8808) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30812
	ctx.r7.s64 = ctx.r8.s64 + 30812;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30812(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30812);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30812(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30812, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8830"))) PPC_WEAK_FUNC(sub_831F8830);
PPC_FUNC_IMPL(__imp__sub_831F8830) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30816
	ctx.r7.s64 = ctx.r8.s64 + 30816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8858"))) PPC_WEAK_FUNC(sub_831F8858);
PPC_FUNC_IMPL(__imp__sub_831F8858) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30820
	ctx.r7.s64 = ctx.r8.s64 + 30820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8880"))) PPC_WEAK_FUNC(sub_831F8880);
PPC_FUNC_IMPL(__imp__sub_831F8880) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30824
	ctx.r7.s64 = ctx.r8.s64 + 30824;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30824(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30824);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30824(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30824, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F88A8"))) PPC_WEAK_FUNC(sub_831F88A8);
PPC_FUNC_IMPL(__imp__sub_831F88A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30828
	ctx.r7.s64 = ctx.r8.s64 + 30828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F88D0"))) PPC_WEAK_FUNC(sub_831F88D0);
PPC_FUNC_IMPL(__imp__sub_831F88D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30832
	ctx.r7.s64 = ctx.r8.s64 + 30832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F88F8"))) PPC_WEAK_FUNC(sub_831F88F8);
PPC_FUNC_IMPL(__imp__sub_831F88F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30836
	ctx.r7.s64 = ctx.r8.s64 + 30836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8920"))) PPC_WEAK_FUNC(sub_831F8920);
PPC_FUNC_IMPL(__imp__sub_831F8920) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30840
	ctx.r7.s64 = ctx.r8.s64 + 30840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8948"))) PPC_WEAK_FUNC(sub_831F8948);
PPC_FUNC_IMPL(__imp__sub_831F8948) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30844
	ctx.r7.s64 = ctx.r8.s64 + 30844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8970"))) PPC_WEAK_FUNC(sub_831F8970);
PPC_FUNC_IMPL(__imp__sub_831F8970) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30852
	ctx.r7.s64 = ctx.r8.s64 + 30852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8998"))) PPC_WEAK_FUNC(sub_831F8998);
PPC_FUNC_IMPL(__imp__sub_831F8998) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30952
	ctx.r7.s64 = ctx.r8.s64 + 30952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F89C0"))) PPC_WEAK_FUNC(sub_831F89C0);
PPC_FUNC_IMPL(__imp__sub_831F89C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30956
	ctx.r7.s64 = ctx.r8.s64 + 30956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F89E8"))) PPC_WEAK_FUNC(sub_831F89E8);
PPC_FUNC_IMPL(__imp__sub_831F89E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30960
	ctx.r7.s64 = ctx.r8.s64 + 30960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8A10"))) PPC_WEAK_FUNC(sub_831F8A10);
PPC_FUNC_IMPL(__imp__sub_831F8A10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31072
	ctx.r7.s64 = ctx.r8.s64 + 31072;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31072(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31072);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31072, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8A38"))) PPC_WEAK_FUNC(sub_831F8A38);
PPC_FUNC_IMPL(__imp__sub_831F8A38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31084
	ctx.r7.s64 = ctx.r8.s64 + 31084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8A60"))) PPC_WEAK_FUNC(sub_831F8A60);
PPC_FUNC_IMPL(__imp__sub_831F8A60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31092
	ctx.r7.s64 = ctx.r8.s64 + 31092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8A88"))) PPC_WEAK_FUNC(sub_831F8A88);
PPC_FUNC_IMPL(__imp__sub_831F8A88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31096
	ctx.r7.s64 = ctx.r8.s64 + 31096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31096(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8AB0"))) PPC_WEAK_FUNC(sub_831F8AB0);
PPC_FUNC_IMPL(__imp__sub_831F8AB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31100
	ctx.r7.s64 = ctx.r8.s64 + 31100;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31100(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31100);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31100(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31100, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8AD8"))) PPC_WEAK_FUNC(sub_831F8AD8);
PPC_FUNC_IMPL(__imp__sub_831F8AD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31104
	ctx.r7.s64 = ctx.r8.s64 + 31104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8B00"))) PPC_WEAK_FUNC(sub_831F8B00);
PPC_FUNC_IMPL(__imp__sub_831F8B00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31108
	ctx.r7.s64 = ctx.r8.s64 + 31108;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31108(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31108);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31108(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31108, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8B28"))) PPC_WEAK_FUNC(sub_831F8B28);
PPC_FUNC_IMPL(__imp__sub_831F8B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31112
	ctx.r7.s64 = ctx.r8.s64 + 31112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8B50"))) PPC_WEAK_FUNC(sub_831F8B50);
PPC_FUNC_IMPL(__imp__sub_831F8B50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31116
	ctx.r7.s64 = ctx.r8.s64 + 31116;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31116(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31116);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31116(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31116, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8B78"))) PPC_WEAK_FUNC(sub_831F8B78);
PPC_FUNC_IMPL(__imp__sub_831F8B78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31120
	ctx.r7.s64 = ctx.r8.s64 + 31120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8BA0"))) PPC_WEAK_FUNC(sub_831F8BA0);
PPC_FUNC_IMPL(__imp__sub_831F8BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31128
	ctx.r7.s64 = ctx.r8.s64 + 31128;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31128);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31128(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31128, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8BC8"))) PPC_WEAK_FUNC(sub_831F8BC8);
PPC_FUNC_IMPL(__imp__sub_831F8BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31132
	ctx.r7.s64 = ctx.r8.s64 + 31132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8BF0"))) PPC_WEAK_FUNC(sub_831F8BF0);
PPC_FUNC_IMPL(__imp__sub_831F8BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31140
	ctx.r7.s64 = ctx.r8.s64 + 31140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8C18"))) PPC_WEAK_FUNC(sub_831F8C18);
PPC_FUNC_IMPL(__imp__sub_831F8C18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31144
	ctx.r7.s64 = ctx.r8.s64 + 31144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31144(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31144);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31144, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8C40"))) PPC_WEAK_FUNC(sub_831F8C40);
PPC_FUNC_IMPL(__imp__sub_831F8C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31148
	ctx.r7.s64 = ctx.r8.s64 + 31148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8C68"))) PPC_WEAK_FUNC(sub_831F8C68);
PPC_FUNC_IMPL(__imp__sub_831F8C68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31152
	ctx.r7.s64 = ctx.r8.s64 + 31152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8C90"))) PPC_WEAK_FUNC(sub_831F8C90);
PPC_FUNC_IMPL(__imp__sub_831F8C90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31156
	ctx.r7.s64 = ctx.r8.s64 + 31156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8CB8"))) PPC_WEAK_FUNC(sub_831F8CB8);
PPC_FUNC_IMPL(__imp__sub_831F8CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31160
	ctx.r7.s64 = ctx.r8.s64 + 31160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8CE0"))) PPC_WEAK_FUNC(sub_831F8CE0);
PPC_FUNC_IMPL(__imp__sub_831F8CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31164
	ctx.r7.s64 = ctx.r8.s64 + 31164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8D08"))) PPC_WEAK_FUNC(sub_831F8D08);
PPC_FUNC_IMPL(__imp__sub_831F8D08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31168
	ctx.r7.s64 = ctx.r8.s64 + 31168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8D30"))) PPC_WEAK_FUNC(sub_831F8D30);
PPC_FUNC_IMPL(__imp__sub_831F8D30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31172
	ctx.r7.s64 = ctx.r8.s64 + 31172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8D58"))) PPC_WEAK_FUNC(sub_831F8D58);
PPC_FUNC_IMPL(__imp__sub_831F8D58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30320
	ctx.r3.s64 = ctx.r11.s64 + -30320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F8D64"))) PPC_WEAK_FUNC(sub_831F8D64);
PPC_FUNC_IMPL(__imp__sub_831F8D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8D68"))) PPC_WEAK_FUNC(sub_831F8D68);
PPC_FUNC_IMPL(__imp__sub_831F8D68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31180
	ctx.r7.s64 = ctx.r8.s64 + 31180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8D90"))) PPC_WEAK_FUNC(sub_831F8D90);
PPC_FUNC_IMPL(__imp__sub_831F8D90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31184
	ctx.r7.s64 = ctx.r8.s64 + 31184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8DB8"))) PPC_WEAK_FUNC(sub_831F8DB8);
PPC_FUNC_IMPL(__imp__sub_831F8DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31188
	ctx.r7.s64 = ctx.r8.s64 + 31188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8DE0"))) PPC_WEAK_FUNC(sub_831F8DE0);
PPC_FUNC_IMPL(__imp__sub_831F8DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31200
	ctx.r7.s64 = ctx.r8.s64 + 31200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31200(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8E08"))) PPC_WEAK_FUNC(sub_831F8E08);
PPC_FUNC_IMPL(__imp__sub_831F8E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a158c0
	ctx.lr = 0x831F8E1C;
	__savefpr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lfd f30,7248(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7248);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831F8E30;
	sub_82A11788(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831F8E3C;
	sub_82A116A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r31,r10,-25344
	ctx.r31.s64 = ctx.r10.s64 + -25344;
	// lfs f27,-13884(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -13884);
	ctx.f27.f64 = double(temp.f32);
	// fmuls f0,f31,f27
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f27.f64));
	// lfs f28,-13888(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -13888);
	ctx.f28.f64 = double(temp.f32);
	// lfs f31,17968(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,19276(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 19276);
	ctx.f29.f64 = double(temp.f32);
	// fmuls f13,f13,f28
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f28.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f31,88(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f29,92(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// bl 0x82a11788
	ctx.lr = 0x831F8E88;
	sub_82A11788(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831F8E94;
	sub_82A116A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmuls f0,f26,f27
	ctx.f0.f64 = double(float(ctx.f26.f64 * ctx.f27.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f0,100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// stfs f31,104(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stfs f29,108(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lfs f0,-27900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27900);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-13892(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -13892);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,26464(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26464);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,7320(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7320);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// fmuls f11,f11,f28
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f28.f64));
	// stfs f13,116(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// stfs f31,120(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 120, temp.u32);
	// stfs f29,124(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// stfs f12,128(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stfs f31,132(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f11,96(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f31,136(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f29,140(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f10,148(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f31,152(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f29,156(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// bl 0x82a11788
	ctx.lr = 0x831F8F08;
	sub_82A11788(ctx, base);
	// frsp f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831F8F14;
	sub_82A116A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// stfs f31,168(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 168, temp.u32);
	// fmuls f0,f27,f28
	ctx.f0.f64 = double(float(ctx.f27.f64 * ctx.f28.f64));
	// stfs f0,164(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 164, temp.u32);
	// stfs f29,172(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// fmuls f0,f13,f28
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f28.f64));
	// stfs f0,160(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 160, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a1590c
	ctx.lr = 0x831F8F3C;
	__restfpr_26(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8F4C"))) PPC_WEAK_FUNC(sub_831F8F4C);
PPC_FUNC_IMPL(__imp__sub_831F8F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8F50"))) PPC_WEAK_FUNC(sub_831F8F50);
PPC_FUNC_IMPL(__imp__sub_831F8F50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31204
	ctx.r7.s64 = ctx.r8.s64 + 31204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8F78"))) PPC_WEAK_FUNC(sub_831F8F78);
PPC_FUNC_IMPL(__imp__sub_831F8F78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31208
	ctx.r7.s64 = ctx.r8.s64 + 31208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8FA0"))) PPC_WEAK_FUNC(sub_831F8FA0);
PPC_FUNC_IMPL(__imp__sub_831F8FA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31212
	ctx.r7.s64 = ctx.r8.s64 + 31212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8FC8"))) PPC_WEAK_FUNC(sub_831F8FC8);
PPC_FUNC_IMPL(__imp__sub_831F8FC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31216
	ctx.r7.s64 = ctx.r8.s64 + 31216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8FF0"))) PPC_WEAK_FUNC(sub_831F8FF0);
PPC_FUNC_IMPL(__imp__sub_831F8FF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31220
	ctx.r7.s64 = ctx.r8.s64 + 31220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9018"))) PPC_WEAK_FUNC(sub_831F9018);
PPC_FUNC_IMPL(__imp__sub_831F9018) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31224
	ctx.r7.s64 = ctx.r8.s64 + 31224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31224(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9040"))) PPC_WEAK_FUNC(sub_831F9040);
PPC_FUNC_IMPL(__imp__sub_831F9040) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31228
	ctx.r7.s64 = ctx.r8.s64 + 31228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31228(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9068"))) PPC_WEAK_FUNC(sub_831F9068);
PPC_FUNC_IMPL(__imp__sub_831F9068) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31232
	ctx.r7.s64 = ctx.r8.s64 + 31232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9090"))) PPC_WEAK_FUNC(sub_831F9090);
PPC_FUNC_IMPL(__imp__sub_831F9090) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31236
	ctx.r7.s64 = ctx.r8.s64 + 31236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F90B8"))) PPC_WEAK_FUNC(sub_831F90B8);
PPC_FUNC_IMPL(__imp__sub_831F90B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31240
	ctx.r7.s64 = ctx.r8.s64 + 31240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F90E0"))) PPC_WEAK_FUNC(sub_831F90E0);
PPC_FUNC_IMPL(__imp__sub_831F90E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31244
	ctx.r7.s64 = ctx.r8.s64 + 31244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9108"))) PPC_WEAK_FUNC(sub_831F9108);
PPC_FUNC_IMPL(__imp__sub_831F9108) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31248
	ctx.r7.s64 = ctx.r8.s64 + 31248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9130"))) PPC_WEAK_FUNC(sub_831F9130);
PPC_FUNC_IMPL(__imp__sub_831F9130) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,31256
	ctx.r7.s64 = ctx.r8.s64 + 31256;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,31256(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31256);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,31256(r8)
	PPC_STORE_U32(ctx.r8.u32 + 31256, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9158"))) PPC_WEAK_FUNC(sub_831F9158);
PPC_FUNC_IMPL(__imp__sub_831F9158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30280
	ctx.r3.s64 = ctx.r11.s64 + -30280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F9164"))) PPC_WEAK_FUNC(sub_831F9164);
PPC_FUNC_IMPL(__imp__sub_831F9164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F9168"))) PPC_WEAK_FUNC(sub_831F9168);
PPC_FUNC_IMPL(__imp__sub_831F9168) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,31536
	ctx.r31.s64 = ctx.r11.s64 + 31536;
	// addi r4,r10,680
	ctx.r4.s64 = ctx.r10.s64 + 680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9190;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,664
	ctx.r4.s64 = ctx.r11.s64 + 664;
	// bl 0x821ba028
	ctx.lr = 0x831F91A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,648
	ctx.r4.s64 = ctx.r11.s64 + 648;
	// bl 0x821ba028
	ctx.lr = 0x831F91B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,632
	ctx.r4.s64 = ctx.r11.s64 + 632;
	// bl 0x821ba028
	ctx.lr = 0x831F91C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,616
	ctx.r4.s64 = ctx.r11.s64 + 616;
	// bl 0x821ba028
	ctx.lr = 0x831F91D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,600
	ctx.r4.s64 = ctx.r11.s64 + 600;
	// bl 0x821ba028
	ctx.lr = 0x831F91E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,584
	ctx.r4.s64 = ctx.r11.s64 + 584;
	// bl 0x821ba028
	ctx.lr = 0x831F91F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,568
	ctx.r4.s64 = ctx.r11.s64 + 568;
	// bl 0x821ba028
	ctx.lr = 0x831F9200;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,552
	ctx.r4.s64 = ctx.r11.s64 + 552;
	// bl 0x821ba028
	ctx.lr = 0x831F9210;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,536
	ctx.r4.s64 = ctx.r11.s64 + 536;
	// bl 0x821ba028
	ctx.lr = 0x831F9220;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,520
	ctx.r4.s64 = ctx.r11.s64 + 520;
	// bl 0x821ba028
	ctx.lr = 0x831F9230;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,504
	ctx.r4.s64 = ctx.r11.s64 + 504;
	// bl 0x821ba028
	ctx.lr = 0x831F9240;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,488
	ctx.r4.s64 = ctx.r11.s64 + 488;
	// bl 0x821ba028
	ctx.lr = 0x831F9250;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,472
	ctx.r4.s64 = ctx.r11.s64 + 472;
	// bl 0x821ba028
	ctx.lr = 0x831F9260;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,456
	ctx.r4.s64 = ctx.r11.s64 + 456;
	// bl 0x821ba028
	ctx.lr = 0x831F9270;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,440
	ctx.r4.s64 = ctx.r11.s64 + 440;
	// bl 0x821ba028
	ctx.lr = 0x831F9280;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,424
	ctx.r4.s64 = ctx.r11.s64 + 424;
	// bl 0x821ba028
	ctx.lr = 0x831F9290;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,408
	ctx.r4.s64 = ctx.r11.s64 + 408;
	// bl 0x821ba028
	ctx.lr = 0x831F92A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,392
	ctx.r4.s64 = ctx.r11.s64 + 392;
	// bl 0x821ba028
	ctx.lr = 0x831F92B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r4,r11,376
	ctx.r4.s64 = ctx.r11.s64 + 376;
	// bl 0x821ba028
	ctx.lr = 0x831F92C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,360
	ctx.r4.s64 = ctx.r11.s64 + 360;
	// bl 0x821ba028
	ctx.lr = 0x831F92D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,588
	ctx.r3.s64 = ctx.r31.s64 + 588;
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// bl 0x821ba028
	ctx.lr = 0x831F92E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,616
	ctx.r3.s64 = ctx.r31.s64 + 616;
	// addi r4,r11,328
	ctx.r4.s64 = ctx.r11.s64 + 328;
	// bl 0x821ba028
	ctx.lr = 0x831F92F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// addi r4,r11,312
	ctx.r4.s64 = ctx.r11.s64 + 312;
	// bl 0x821ba028
	ctx.lr = 0x831F9300;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,672
	ctx.r3.s64 = ctx.r31.s64 + 672;
	// addi r4,r11,296
	ctx.r4.s64 = ctx.r11.s64 + 296;
	// bl 0x821ba028
	ctx.lr = 0x831F9310;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// addi r4,r11,280
	ctx.r4.s64 = ctx.r11.s64 + 280;
	// bl 0x821ba028
	ctx.lr = 0x831F9320;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,728
	ctx.r3.s64 = ctx.r31.s64 + 728;
	// addi r4,r11,264
	ctx.r4.s64 = ctx.r11.s64 + 264;
	// bl 0x821ba028
	ctx.lr = 0x831F9330;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,756
	ctx.r3.s64 = ctx.r31.s64 + 756;
	// addi r4,r11,248
	ctx.r4.s64 = ctx.r11.s64 + 248;
	// bl 0x821ba028
	ctx.lr = 0x831F9340;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,784
	ctx.r3.s64 = ctx.r31.s64 + 784;
	// addi r4,r11,232
	ctx.r4.s64 = ctx.r11.s64 + 232;
	// bl 0x821ba028
	ctx.lr = 0x831F9350;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// addi r4,r11,216
	ctx.r4.s64 = ctx.r11.s64 + 216;
	// bl 0x821ba028
	ctx.lr = 0x831F9360;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,840
	ctx.r3.s64 = ctx.r31.s64 + 840;
	// addi r4,r11,200
	ctx.r4.s64 = ctx.r11.s64 + 200;
	// bl 0x821ba028
	ctx.lr = 0x831F9370;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,868
	ctx.r3.s64 = ctx.r31.s64 + 868;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// bl 0x821ba028
	ctx.lr = 0x831F9380;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// addi r4,r11,168
	ctx.r4.s64 = ctx.r11.s64 + 168;
	// bl 0x821ba028
	ctx.lr = 0x831F9390;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,924
	ctx.r3.s64 = ctx.r31.s64 + 924;
	// addi r4,r11,152
	ctx.r4.s64 = ctx.r11.s64 + 152;
	// bl 0x821ba028
	ctx.lr = 0x831F93A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,952
	ctx.r3.s64 = ctx.r31.s64 + 952;
	// addi r4,r11,136
	ctx.r4.s64 = ctx.r11.s64 + 136;
	// bl 0x821ba028
	ctx.lr = 0x831F93B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// bl 0x821ba028
	ctx.lr = 0x831F93C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1008
	ctx.r3.s64 = ctx.r31.s64 + 1008;
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// bl 0x821ba028
	ctx.lr = 0x831F93D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1036
	ctx.r3.s64 = ctx.r31.s64 + 1036;
	// addi r4,r11,88
	ctx.r4.s64 = ctx.r11.s64 + 88;
	// bl 0x821ba028
	ctx.lr = 0x831F93E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// addi r4,r11,72
	ctx.r4.s64 = ctx.r11.s64 + 72;
	// bl 0x821ba028
	ctx.lr = 0x831F93F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1092
	ctx.r3.s64 = ctx.r31.s64 + 1092;
	// addi r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 56;
	// bl 0x821ba028
	ctx.lr = 0x831F9400;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1120
	ctx.r3.s64 = ctx.r31.s64 + 1120;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x821ba028
	ctx.lr = 0x831F9410;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1148
	ctx.r3.s64 = ctx.r31.s64 + 1148;
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// bl 0x821ba028
	ctx.lr = 0x831F9420;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1176
	ctx.r3.s64 = ctx.r31.s64 + 1176;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x821ba028
	ctx.lr = 0x831F9430;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1204
	ctx.r3.s64 = ctx.r31.s64 + 1204;
	// addi r4,r11,-8
	ctx.r4.s64 = ctx.r11.s64 + -8;
	// bl 0x821ba028
	ctx.lr = 0x831F9440;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1232
	ctx.r3.s64 = ctx.r31.s64 + 1232;
	// addi r4,r11,-24
	ctx.r4.s64 = ctx.r11.s64 + -24;
	// bl 0x821ba028
	ctx.lr = 0x831F9450;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1260
	ctx.r3.s64 = ctx.r31.s64 + 1260;
	// addi r4,r11,-40
	ctx.r4.s64 = ctx.r11.s64 + -40;
	// bl 0x821ba028
	ctx.lr = 0x831F9460;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1288
	ctx.r3.s64 = ctx.r31.s64 + 1288;
	// addi r4,r11,-56
	ctx.r4.s64 = ctx.r11.s64 + -56;
	// bl 0x821ba028
	ctx.lr = 0x831F9470;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1316
	ctx.r3.s64 = ctx.r31.s64 + 1316;
	// addi r4,r11,-72
	ctx.r4.s64 = ctx.r11.s64 + -72;
	// bl 0x821ba028
	ctx.lr = 0x831F9480;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1344
	ctx.r3.s64 = ctx.r31.s64 + 1344;
	// addi r4,r11,-88
	ctx.r4.s64 = ctx.r11.s64 + -88;
	// bl 0x821ba028
	ctx.lr = 0x831F9490;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1372
	ctx.r3.s64 = ctx.r31.s64 + 1372;
	// addi r4,r11,-104
	ctx.r4.s64 = ctx.r11.s64 + -104;
	// bl 0x821ba028
	ctx.lr = 0x831F94A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1400
	ctx.r3.s64 = ctx.r31.s64 + 1400;
	// addi r4,r11,-120
	ctx.r4.s64 = ctx.r11.s64 + -120;
	// bl 0x821ba028
	ctx.lr = 0x831F94B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1428
	ctx.r3.s64 = ctx.r31.s64 + 1428;
	// addi r4,r11,-136
	ctx.r4.s64 = ctx.r11.s64 + -136;
	// bl 0x821ba028
	ctx.lr = 0x831F94C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1456
	ctx.r3.s64 = ctx.r31.s64 + 1456;
	// addi r4,r11,-152
	ctx.r4.s64 = ctx.r11.s64 + -152;
	// bl 0x821ba028
	ctx.lr = 0x831F94D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1484
	ctx.r3.s64 = ctx.r31.s64 + 1484;
	// addi r4,r11,-168
	ctx.r4.s64 = ctx.r11.s64 + -168;
	// bl 0x821ba028
	ctx.lr = 0x831F94E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1512
	ctx.r3.s64 = ctx.r31.s64 + 1512;
	// addi r4,r11,-184
	ctx.r4.s64 = ctx.r11.s64 + -184;
	// bl 0x821ba028
	ctx.lr = 0x831F94F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1540
	ctx.r3.s64 = ctx.r31.s64 + 1540;
	// addi r4,r11,-200
	ctx.r4.s64 = ctx.r11.s64 + -200;
	// bl 0x821ba028
	ctx.lr = 0x831F9500;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1568
	ctx.r3.s64 = ctx.r31.s64 + 1568;
	// addi r4,r11,-216
	ctx.r4.s64 = ctx.r11.s64 + -216;
	// bl 0x821ba028
	ctx.lr = 0x831F9510;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1596
	ctx.r3.s64 = ctx.r31.s64 + 1596;
	// addi r4,r11,-232
	ctx.r4.s64 = ctx.r11.s64 + -232;
	// bl 0x821ba028
	ctx.lr = 0x831F9520;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1624
	ctx.r3.s64 = ctx.r31.s64 + 1624;
	// addi r4,r11,-248
	ctx.r4.s64 = ctx.r11.s64 + -248;
	// bl 0x821ba028
	ctx.lr = 0x831F9530;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1652
	ctx.r3.s64 = ctx.r31.s64 + 1652;
	// addi r4,r11,-264
	ctx.r4.s64 = ctx.r11.s64 + -264;
	// bl 0x821ba028
	ctx.lr = 0x831F9540;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-280
	ctx.r4.s64 = ctx.r11.s64 + -280;
	// addi r3,r31,1680
	ctx.r3.s64 = ctx.r31.s64 + 1680;
	// bl 0x821ba028
	ctx.lr = 0x831F9550;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1708
	ctx.r3.s64 = ctx.r31.s64 + 1708;
	// addi r4,r11,-296
	ctx.r4.s64 = ctx.r11.s64 + -296;
	// bl 0x821ba028
	ctx.lr = 0x831F9560;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1736
	ctx.r3.s64 = ctx.r31.s64 + 1736;
	// addi r4,r11,-312
	ctx.r4.s64 = ctx.r11.s64 + -312;
	// bl 0x821ba028
	ctx.lr = 0x831F9570;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1764
	ctx.r3.s64 = ctx.r31.s64 + 1764;
	// addi r4,r11,-328
	ctx.r4.s64 = ctx.r11.s64 + -328;
	// bl 0x821ba028
	ctx.lr = 0x831F9580;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1792
	ctx.r3.s64 = ctx.r31.s64 + 1792;
	// addi r4,r11,-344
	ctx.r4.s64 = ctx.r11.s64 + -344;
	// bl 0x821ba028
	ctx.lr = 0x831F9590;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1820
	ctx.r3.s64 = ctx.r31.s64 + 1820;
	// addi r4,r11,-360
	ctx.r4.s64 = ctx.r11.s64 + -360;
	// bl 0x821ba028
	ctx.lr = 0x831F95A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1848
	ctx.r3.s64 = ctx.r31.s64 + 1848;
	// addi r4,r11,-376
	ctx.r4.s64 = ctx.r11.s64 + -376;
	// bl 0x821ba028
	ctx.lr = 0x831F95B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1876
	ctx.r3.s64 = ctx.r31.s64 + 1876;
	// addi r4,r11,-392
	ctx.r4.s64 = ctx.r11.s64 + -392;
	// bl 0x821ba028
	ctx.lr = 0x831F95C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1904
	ctx.r3.s64 = ctx.r31.s64 + 1904;
	// addi r4,r11,-408
	ctx.r4.s64 = ctx.r11.s64 + -408;
	// bl 0x821ba028
	ctx.lr = 0x831F95D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1932
	ctx.r3.s64 = ctx.r31.s64 + 1932;
	// addi r4,r11,-424
	ctx.r4.s64 = ctx.r11.s64 + -424;
	// bl 0x821ba028
	ctx.lr = 0x831F95E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1960
	ctx.r3.s64 = ctx.r31.s64 + 1960;
	// addi r4,r11,-440
	ctx.r4.s64 = ctx.r11.s64 + -440;
	// bl 0x821ba028
	ctx.lr = 0x831F95F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1988
	ctx.r3.s64 = ctx.r31.s64 + 1988;
	// addi r4,r11,-456
	ctx.r4.s64 = ctx.r11.s64 + -456;
	// bl 0x821ba028
	ctx.lr = 0x831F9600;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2016
	ctx.r3.s64 = ctx.r31.s64 + 2016;
	// addi r4,r11,-472
	ctx.r4.s64 = ctx.r11.s64 + -472;
	// bl 0x821ba028
	ctx.lr = 0x831F9610;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2044
	ctx.r3.s64 = ctx.r31.s64 + 2044;
	// addi r4,r11,-488
	ctx.r4.s64 = ctx.r11.s64 + -488;
	// bl 0x821ba028
	ctx.lr = 0x831F9620;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2072
	ctx.r3.s64 = ctx.r31.s64 + 2072;
	// addi r4,r11,-504
	ctx.r4.s64 = ctx.r11.s64 + -504;
	// bl 0x821ba028
	ctx.lr = 0x831F9630;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2100
	ctx.r3.s64 = ctx.r31.s64 + 2100;
	// addi r4,r11,-520
	ctx.r4.s64 = ctx.r11.s64 + -520;
	// bl 0x821ba028
	ctx.lr = 0x831F9640;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2128
	ctx.r3.s64 = ctx.r31.s64 + 2128;
	// addi r4,r11,-536
	ctx.r4.s64 = ctx.r11.s64 + -536;
	// bl 0x821ba028
	ctx.lr = 0x831F9650;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2156
	ctx.r3.s64 = ctx.r31.s64 + 2156;
	// addi r4,r11,-552
	ctx.r4.s64 = ctx.r11.s64 + -552;
	// bl 0x821ba028
	ctx.lr = 0x831F9660;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2184
	ctx.r3.s64 = ctx.r31.s64 + 2184;
	// addi r4,r11,-568
	ctx.r4.s64 = ctx.r11.s64 + -568;
	// bl 0x821ba028
	ctx.lr = 0x831F9670;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2212
	ctx.r3.s64 = ctx.r31.s64 + 2212;
	// addi r4,r11,-584
	ctx.r4.s64 = ctx.r11.s64 + -584;
	// bl 0x821ba028
	ctx.lr = 0x831F9680;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-600
	ctx.r4.s64 = ctx.r11.s64 + -600;
	// addi r3,r31,2240
	ctx.r3.s64 = ctx.r31.s64 + 2240;
	// bl 0x821ba028
	ctx.lr = 0x831F9690;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30272
	ctx.r3.s64 = ctx.r11.s64 + -30272;
	// bl 0x82a10528
	ctx.lr = 0x831F969C;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F96B0"))) PPC_WEAK_FUNC(sub_831F96B0);
PPC_FUNC_IMPL(__imp__sub_831F96B0) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,31280
	ctx.r31.s64 = ctx.r11.s64 + 31280;
	// addi r4,r10,808
	ctx.r4.s64 = ctx.r10.s64 + 808;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F96D8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,792
	ctx.r4.s64 = ctx.r11.s64 + 792;
	// bl 0x821ba028
	ctx.lr = 0x831F96E8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,776
	ctx.r4.s64 = ctx.r11.s64 + 776;
	// bl 0x821ba028
	ctx.lr = 0x831F96F8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,760
	ctx.r4.s64 = ctx.r11.s64 + 760;
	// bl 0x821ba028
	ctx.lr = 0x831F9708;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,744
	ctx.r4.s64 = ctx.r11.s64 + 744;
	// bl 0x821ba028
	ctx.lr = 0x831F9718;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,728
	ctx.r4.s64 = ctx.r11.s64 + 728;
	// bl 0x821ba028
	ctx.lr = 0x831F9728;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,712
	ctx.r4.s64 = ctx.r11.s64 + 712;
	// bl 0x821ba028
	ctx.lr = 0x831F9738;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,696
	ctx.r4.s64 = ctx.r11.s64 + 696;
	// bl 0x821ba028
	ctx.lr = 0x831F9748;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30184
	ctx.r3.s64 = ctx.r11.s64 + -30184;
	// bl 0x82a10528
	ctx.lr = 0x831F9754;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F9768"))) PPC_WEAK_FUNC(sub_831F9768);
PPC_FUNC_IMPL(__imp__sub_831F9768) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r4,r11,824
	ctx.r4.s64 = ctx.r11.s64 + 824;
	// addi r3,r10,31504
	ctx.r3.s64 = ctx.r10.s64 + 31504;
	// bl 0x821ba028
	ctx.lr = 0x831F9788;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30096
	ctx.r3.s64 = ctx.r11.s64 + -30096;
	// bl 0x82a10528
	ctx.lr = 0x831F9794;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F97A4"))) PPC_WEAK_FUNC(sub_831F97A4);
PPC_FUNC_IMPL(__imp__sub_831F97A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F97A8"))) PPC_WEAK_FUNC(sub_831F97A8);
PPC_FUNC_IMPL(__imp__sub_831F97A8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-31728
	ctx.r31.s64 = ctx.r11.s64 + -31728;
	// addi r4,r10,1604
	ctx.r4.s64 = ctx.r10.s64 + 1604;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F97D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,1588
	ctx.r4.s64 = ctx.r11.s64 + 1588;
	// bl 0x821ba028
	ctx.lr = 0x831F97E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,1572
	ctx.r4.s64 = ctx.r11.s64 + 1572;
	// bl 0x821ba028
	ctx.lr = 0x831F97F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,1556
	ctx.r4.s64 = ctx.r11.s64 + 1556;
	// bl 0x821ba028
	ctx.lr = 0x831F9800;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,1540
	ctx.r4.s64 = ctx.r11.s64 + 1540;
	// bl 0x821ba028
	ctx.lr = 0x831F9810;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,1524
	ctx.r4.s64 = ctx.r11.s64 + 1524;
	// bl 0x821ba028
	ctx.lr = 0x831F9820;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,1508
	ctx.r4.s64 = ctx.r11.s64 + 1508;
	// bl 0x821ba028
	ctx.lr = 0x831F9830;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,1492
	ctx.r4.s64 = ctx.r11.s64 + 1492;
	// bl 0x821ba028
	ctx.lr = 0x831F9840;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,1476
	ctx.r4.s64 = ctx.r11.s64 + 1476;
	// bl 0x821ba028
	ctx.lr = 0x831F9850;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,1460
	ctx.r4.s64 = ctx.r11.s64 + 1460;
	// bl 0x821ba028
	ctx.lr = 0x831F9860;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,1444
	ctx.r4.s64 = ctx.r11.s64 + 1444;
	// bl 0x821ba028
	ctx.lr = 0x831F9870;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,1428
	ctx.r4.s64 = ctx.r11.s64 + 1428;
	// bl 0x821ba028
	ctx.lr = 0x831F9880;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,1412
	ctx.r4.s64 = ctx.r11.s64 + 1412;
	// bl 0x821ba028
	ctx.lr = 0x831F9890;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,1396
	ctx.r4.s64 = ctx.r11.s64 + 1396;
	// bl 0x821ba028
	ctx.lr = 0x831F98A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,1380
	ctx.r4.s64 = ctx.r11.s64 + 1380;
	// bl 0x821ba028
	ctx.lr = 0x831F98B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,1364
	ctx.r4.s64 = ctx.r11.s64 + 1364;
	// bl 0x821ba028
	ctx.lr = 0x831F98C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,1348
	ctx.r4.s64 = ctx.r11.s64 + 1348;
	// bl 0x821ba028
	ctx.lr = 0x831F98D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,1332
	ctx.r4.s64 = ctx.r11.s64 + 1332;
	// bl 0x821ba028
	ctx.lr = 0x831F98E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,1316
	ctx.r4.s64 = ctx.r11.s64 + 1316;
	// bl 0x821ba028
	ctx.lr = 0x831F98F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r4,r11,1300
	ctx.r4.s64 = ctx.r11.s64 + 1300;
	// bl 0x821ba028
	ctx.lr = 0x831F9900;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,1284
	ctx.r4.s64 = ctx.r11.s64 + 1284;
	// bl 0x821ba028
	ctx.lr = 0x831F9910;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,588
	ctx.r3.s64 = ctx.r31.s64 + 588;
	// addi r4,r11,1268
	ctx.r4.s64 = ctx.r11.s64 + 1268;
	// bl 0x821ba028
	ctx.lr = 0x831F9920;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,616
	ctx.r3.s64 = ctx.r31.s64 + 616;
	// addi r4,r11,1252
	ctx.r4.s64 = ctx.r11.s64 + 1252;
	// bl 0x821ba028
	ctx.lr = 0x831F9930;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// addi r4,r11,1236
	ctx.r4.s64 = ctx.r11.s64 + 1236;
	// bl 0x821ba028
	ctx.lr = 0x831F9940;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,672
	ctx.r3.s64 = ctx.r31.s64 + 672;
	// addi r4,r11,1220
	ctx.r4.s64 = ctx.r11.s64 + 1220;
	// bl 0x821ba028
	ctx.lr = 0x831F9950;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// addi r4,r11,1204
	ctx.r4.s64 = ctx.r11.s64 + 1204;
	// bl 0x821ba028
	ctx.lr = 0x831F9960;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,728
	ctx.r3.s64 = ctx.r31.s64 + 728;
	// addi r4,r11,1188
	ctx.r4.s64 = ctx.r11.s64 + 1188;
	// bl 0x821ba028
	ctx.lr = 0x831F9970;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,756
	ctx.r3.s64 = ctx.r31.s64 + 756;
	// addi r4,r11,1172
	ctx.r4.s64 = ctx.r11.s64 + 1172;
	// bl 0x821ba028
	ctx.lr = 0x831F9980;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,784
	ctx.r3.s64 = ctx.r31.s64 + 784;
	// addi r4,r11,1156
	ctx.r4.s64 = ctx.r11.s64 + 1156;
	// bl 0x821ba028
	ctx.lr = 0x831F9990;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// addi r4,r11,1140
	ctx.r4.s64 = ctx.r11.s64 + 1140;
	// bl 0x821ba028
	ctx.lr = 0x831F99A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,840
	ctx.r3.s64 = ctx.r31.s64 + 840;
	// addi r4,r11,1124
	ctx.r4.s64 = ctx.r11.s64 + 1124;
	// bl 0x821ba028
	ctx.lr = 0x831F99B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,868
	ctx.r3.s64 = ctx.r31.s64 + 868;
	// addi r4,r11,1108
	ctx.r4.s64 = ctx.r11.s64 + 1108;
	// bl 0x821ba028
	ctx.lr = 0x831F99C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// addi r4,r11,1092
	ctx.r4.s64 = ctx.r11.s64 + 1092;
	// bl 0x821ba028
	ctx.lr = 0x831F99D0;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30072
	ctx.r3.s64 = ctx.r11.s64 + -30072;
	// bl 0x82a10528
	ctx.lr = 0x831F99DC;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F99F0"))) PPC_WEAK_FUNC(sub_831F99F0);
PPC_FUNC_IMPL(__imp__sub_831F99F0) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r4,r11,824
	ctx.r4.s64 = ctx.r11.s64 + 824;
	// addi r3,r10,-30804
	ctx.r3.s64 = ctx.r10.s64 + -30804;
	// bl 0x821ba028
	ctx.lr = 0x831F9A10;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29984
	ctx.r3.s64 = ctx.r11.s64 + -29984;
	// bl 0x82a10528
	ctx.lr = 0x831F9A1C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9A2C"))) PPC_WEAK_FUNC(sub_831F9A2C);
PPC_FUNC_IMPL(__imp__sub_831F9A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F9A30"))) PPC_WEAK_FUNC(sub_831F9A30);
PPC_FUNC_IMPL(__imp__sub_831F9A30) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-30744
	ctx.r31.s64 = ctx.r11.s64 + -30744;
	// addi r4,r10,2172
	ctx.r4.s64 = ctx.r10.s64 + 2172;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9A58;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,2156
	ctx.r4.s64 = ctx.r11.s64 + 2156;
	// bl 0x821ba028
	ctx.lr = 0x831F9A68;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,2140
	ctx.r4.s64 = ctx.r11.s64 + 2140;
	// bl 0x821ba028
	ctx.lr = 0x831F9A78;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,2124
	ctx.r4.s64 = ctx.r11.s64 + 2124;
	// bl 0x821ba028
	ctx.lr = 0x831F9A88;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,2108
	ctx.r4.s64 = ctx.r11.s64 + 2108;
	// bl 0x821ba028
	ctx.lr = 0x831F9A98;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,2092
	ctx.r4.s64 = ctx.r11.s64 + 2092;
	// bl 0x821ba028
	ctx.lr = 0x831F9AA8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,2076
	ctx.r4.s64 = ctx.r11.s64 + 2076;
	// bl 0x821ba028
	ctx.lr = 0x831F9AB8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,2060
	ctx.r4.s64 = ctx.r11.s64 + 2060;
	// bl 0x821ba028
	ctx.lr = 0x831F9AC8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2044
	ctx.r4.s64 = ctx.r11.s64 + 2044;
	// bl 0x821ba028
	ctx.lr = 0x831F9AD8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2028
	ctx.r4.s64 = ctx.r11.s64 + 2028;
	// bl 0x821ba028
	ctx.lr = 0x831F9AE8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2012
	ctx.r4.s64 = ctx.r11.s64 + 2012;
	// bl 0x821ba028
	ctx.lr = 0x831F9AF8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,1996
	ctx.r4.s64 = ctx.r11.s64 + 1996;
	// bl 0x821ba028
	ctx.lr = 0x831F9B08;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,1980
	ctx.r4.s64 = ctx.r11.s64 + 1980;
	// bl 0x821ba028
	ctx.lr = 0x831F9B18;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,1964
	ctx.r4.s64 = ctx.r11.s64 + 1964;
	// bl 0x821ba028
	ctx.lr = 0x831F9B28;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,1948
	ctx.r4.s64 = ctx.r11.s64 + 1948;
	// bl 0x821ba028
	ctx.lr = 0x831F9B38;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,1932
	ctx.r4.s64 = ctx.r11.s64 + 1932;
	// bl 0x821ba028
	ctx.lr = 0x831F9B48;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,1916
	ctx.r4.s64 = ctx.r11.s64 + 1916;
	// bl 0x821ba028
	ctx.lr = 0x831F9B58;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,1900
	ctx.r4.s64 = ctx.r11.s64 + 1900;
	// bl 0x821ba028
	ctx.lr = 0x831F9B68;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,1884
	ctx.r4.s64 = ctx.r11.s64 + 1884;
	// bl 0x821ba028
	ctx.lr = 0x831F9B78;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r4,r11,1868
	ctx.r4.s64 = ctx.r11.s64 + 1868;
	// bl 0x821ba028
	ctx.lr = 0x831F9B88;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,1852
	ctx.r4.s64 = ctx.r11.s64 + 1852;
	// bl 0x821ba028
	ctx.lr = 0x831F9B98;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29960
	ctx.r3.s64 = ctx.r11.s64 + -29960;
	// bl 0x82a10528
	ctx.lr = 0x831F9BA4;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F9BB8"))) PPC_WEAK_FUNC(sub_831F9BB8);
PPC_FUNC_IMPL(__imp__sub_831F9BB8) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r4,r11,-4984
	ctx.r4.s64 = ctx.r11.s64 + -4984;
	// addi r3,r10,-30776
	ctx.r3.s64 = ctx.r10.s64 + -30776;
	// bl 0x821ba028
	ctx.lr = 0x831F9BD8;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29872
	ctx.r3.s64 = ctx.r11.s64 + -29872;
	// bl 0x82a10528
	ctx.lr = 0x831F9BE4;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9BF4"))) PPC_WEAK_FUNC(sub_831F9BF4);
PPC_FUNC_IMPL(__imp__sub_831F9BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F9BF8"))) PPC_WEAK_FUNC(sub_831F9BF8);
PPC_FUNC_IMPL(__imp__sub_831F9BF8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-30152
	ctx.r31.s64 = ctx.r11.s64 + -30152;
	// addi r4,r10,2720
	ctx.r4.s64 = ctx.r10.s64 + 2720;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9C20;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,2704
	ctx.r4.s64 = ctx.r11.s64 + 2704;
	// bl 0x821ba028
	ctx.lr = 0x831F9C30;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,2688
	ctx.r4.s64 = ctx.r11.s64 + 2688;
	// bl 0x821ba028
	ctx.lr = 0x831F9C40;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,2672
	ctx.r4.s64 = ctx.r11.s64 + 2672;
	// bl 0x821ba028
	ctx.lr = 0x831F9C50;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,2656
	ctx.r4.s64 = ctx.r11.s64 + 2656;
	// bl 0x821ba028
	ctx.lr = 0x831F9C60;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,2640
	ctx.r4.s64 = ctx.r11.s64 + 2640;
	// bl 0x821ba028
	ctx.lr = 0x831F9C70;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,2624
	ctx.r4.s64 = ctx.r11.s64 + 2624;
	// bl 0x821ba028
	ctx.lr = 0x831F9C80;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,2608
	ctx.r4.s64 = ctx.r11.s64 + 2608;
	// bl 0x821ba028
	ctx.lr = 0x831F9C90;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2592
	ctx.r4.s64 = ctx.r11.s64 + 2592;
	// bl 0x821ba028
	ctx.lr = 0x831F9CA0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2576
	ctx.r4.s64 = ctx.r11.s64 + 2576;
	// bl 0x821ba028
	ctx.lr = 0x831F9CB0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2560
	ctx.r4.s64 = ctx.r11.s64 + 2560;
	// bl 0x821ba028
	ctx.lr = 0x831F9CC0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,2544
	ctx.r4.s64 = ctx.r11.s64 + 2544;
	// bl 0x821ba028
	ctx.lr = 0x831F9CD0;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29848
	ctx.r3.s64 = ctx.r11.s64 + -29848;
	// bl 0x82a10528
	ctx.lr = 0x831F9CDC;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F9CF0"))) PPC_WEAK_FUNC(sub_831F9CF0);
PPC_FUNC_IMPL(__imp__sub_831F9CF0) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r4,r11,2736
	ctx.r4.s64 = ctx.r11.s64 + 2736;
	// addi r3,r10,-29788
	ctx.r3.s64 = ctx.r10.s64 + -29788;
	// bl 0x821ba028
	ctx.lr = 0x831F9D10;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29760
	ctx.r3.s64 = ctx.r11.s64 + -29760;
	// bl 0x82a10528
	ctx.lr = 0x831F9D1C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9D2C"))) PPC_WEAK_FUNC(sub_831F9D2C);
PPC_FUNC_IMPL(__imp__sub_831F9D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F9D30"))) PPC_WEAK_FUNC(sub_831F9D30);
PPC_FUNC_IMPL(__imp__sub_831F9D30) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-29424
	ctx.r31.s64 = ctx.r11.s64 + -29424;
	// addi r4,r10,2928
	ctx.r4.s64 = ctx.r10.s64 + 2928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9D58;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,2912
	ctx.r4.s64 = ctx.r11.s64 + 2912;
	// bl 0x821ba028
	ctx.lr = 0x831F9D68;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,2896
	ctx.r4.s64 = ctx.r11.s64 + 2896;
	// bl 0x821ba028
	ctx.lr = 0x831F9D78;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,2880
	ctx.r4.s64 = ctx.r11.s64 + 2880;
	// bl 0x821ba028
	ctx.lr = 0x831F9D88;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,2864
	ctx.r4.s64 = ctx.r11.s64 + 2864;
	// bl 0x821ba028
	ctx.lr = 0x831F9D98;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,2848
	ctx.r4.s64 = ctx.r11.s64 + 2848;
	// bl 0x821ba028
	ctx.lr = 0x831F9DA8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,2832
	ctx.r4.s64 = ctx.r11.s64 + 2832;
	// bl 0x821ba028
	ctx.lr = 0x831F9DB8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,2816
	ctx.r4.s64 = ctx.r11.s64 + 2816;
	// bl 0x821ba028
	ctx.lr = 0x831F9DC8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2800
	ctx.r4.s64 = ctx.r11.s64 + 2800;
	// bl 0x821ba028
	ctx.lr = 0x831F9DD8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2784
	ctx.r4.s64 = ctx.r11.s64 + 2784;
	// bl 0x821ba028
	ctx.lr = 0x831F9DE8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2768
	ctx.r4.s64 = ctx.r11.s64 + 2768;
	// bl 0x821ba028
	ctx.lr = 0x831F9DF8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,2752
	ctx.r4.s64 = ctx.r11.s64 + 2752;
	// bl 0x821ba028
	ctx.lr = 0x831F9E08;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29736
	ctx.r3.s64 = ctx.r11.s64 + -29736;
	// bl 0x82a10528
	ctx.lr = 0x831F9E14;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F9E28"))) PPC_WEAK_FUNC(sub_831F9E28);
PPC_FUNC_IMPL(__imp__sub_831F9E28) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-29760
	ctx.r31.s64 = ctx.r11.s64 + -29760;
	// addi r4,r10,3120
	ctx.r4.s64 = ctx.r10.s64 + 3120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9E50;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,3104
	ctx.r4.s64 = ctx.r11.s64 + 3104;
	// bl 0x821ba028
	ctx.lr = 0x831F9E60;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,3088
	ctx.r4.s64 = ctx.r11.s64 + 3088;
	// bl 0x821ba028
	ctx.lr = 0x831F9E70;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,3072
	ctx.r4.s64 = ctx.r11.s64 + 3072;
	// bl 0x821ba028
	ctx.lr = 0x831F9E80;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,3056
	ctx.r4.s64 = ctx.r11.s64 + 3056;
	// bl 0x821ba028
	ctx.lr = 0x831F9E90;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,3040
	ctx.r4.s64 = ctx.r11.s64 + 3040;
	// bl 0x821ba028
	ctx.lr = 0x831F9EA0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,3024
	ctx.r4.s64 = ctx.r11.s64 + 3024;
	// bl 0x821ba028
	ctx.lr = 0x831F9EB0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,3008
	ctx.r4.s64 = ctx.r11.s64 + 3008;
	// bl 0x821ba028
	ctx.lr = 0x831F9EC0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2992
	ctx.r4.s64 = ctx.r11.s64 + 2992;
	// bl 0x821ba028
	ctx.lr = 0x831F9ED0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2976
	ctx.r4.s64 = ctx.r11.s64 + 2976;
	// bl 0x821ba028
	ctx.lr = 0x831F9EE0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2960
	ctx.r4.s64 = ctx.r11.s64 + 2960;
	// bl 0x821ba028
	ctx.lr = 0x831F9EF0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,2944
	ctx.r4.s64 = ctx.r11.s64 + 2944;
	// bl 0x821ba028
	ctx.lr = 0x831F9F00;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29648
	ctx.r3.s64 = ctx.r11.s64 + -29648;
	// bl 0x82a10528
	ctx.lr = 0x831F9F0C;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831F9F20"))) PPC_WEAK_FUNC(sub_831F9F20);
PPC_FUNC_IMPL(__imp__sub_831F9F20) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r4,r11,-4984
	ctx.r4.s64 = ctx.r11.s64 + -4984;
	// addi r3,r10,-29816
	ctx.r3.s64 = ctx.r10.s64 + -29816;
	// bl 0x821ba028
	ctx.lr = 0x831F9F40;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29560
	ctx.r3.s64 = ctx.r11.s64 + -29560;
	// bl 0x82a10528
	ctx.lr = 0x831F9F4C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9F5C"))) PPC_WEAK_FUNC(sub_831F9F5C);
PPC_FUNC_IMPL(__imp__sub_831F9F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F9F60"))) PPC_WEAK_FUNC(sub_831F9F60);
PPC_FUNC_IMPL(__imp__sub_831F9F60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-29088
	ctx.r7.s64 = ctx.r8.s64 + -29088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-29088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -29088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-29088(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F9F88"))) PPC_WEAK_FUNC(sub_831F9F88);
PPC_FUNC_IMPL(__imp__sub_831F9F88) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-29080
	ctx.r31.s64 = ctx.r11.s64 + -29080;
	// addi r4,r10,824
	ctx.r4.s64 = ctx.r10.s64 + 824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831F9FB0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,680
	ctx.r4.s64 = ctx.r11.s64 + 680;
	// bl 0x821ba028
	ctx.lr = 0x831F9FC0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,664
	ctx.r4.s64 = ctx.r11.s64 + 664;
	// bl 0x821ba028
	ctx.lr = 0x831F9FD0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,648
	ctx.r4.s64 = ctx.r11.s64 + 648;
	// bl 0x821ba028
	ctx.lr = 0x831F9FE0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,632
	ctx.r4.s64 = ctx.r11.s64 + 632;
	// bl 0x821ba028
	ctx.lr = 0x831F9FF0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,616
	ctx.r4.s64 = ctx.r11.s64 + 616;
	// bl 0x821ba028
	ctx.lr = 0x831FA000;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,600
	ctx.r4.s64 = ctx.r11.s64 + 600;
	// bl 0x821ba028
	ctx.lr = 0x831FA010;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,584
	ctx.r4.s64 = ctx.r11.s64 + 584;
	// bl 0x821ba028
	ctx.lr = 0x831FA020;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,568
	ctx.r4.s64 = ctx.r11.s64 + 568;
	// bl 0x821ba028
	ctx.lr = 0x831FA030;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,552
	ctx.r4.s64 = ctx.r11.s64 + 552;
	// bl 0x821ba028
	ctx.lr = 0x831FA040;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,536
	ctx.r4.s64 = ctx.r11.s64 + 536;
	// bl 0x821ba028
	ctx.lr = 0x831FA050;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,520
	ctx.r4.s64 = ctx.r11.s64 + 520;
	// bl 0x821ba028
	ctx.lr = 0x831FA060;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,504
	ctx.r4.s64 = ctx.r11.s64 + 504;
	// bl 0x821ba028
	ctx.lr = 0x831FA070;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,488
	ctx.r4.s64 = ctx.r11.s64 + 488;
	// bl 0x821ba028
	ctx.lr = 0x831FA080;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,472
	ctx.r4.s64 = ctx.r11.s64 + 472;
	// bl 0x821ba028
	ctx.lr = 0x831FA090;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,456
	ctx.r4.s64 = ctx.r11.s64 + 456;
	// bl 0x821ba028
	ctx.lr = 0x831FA0A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,440
	ctx.r4.s64 = ctx.r11.s64 + 440;
	// bl 0x821ba028
	ctx.lr = 0x831FA0B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,424
	ctx.r4.s64 = ctx.r11.s64 + 424;
	// bl 0x821ba028
	ctx.lr = 0x831FA0C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,408
	ctx.r4.s64 = ctx.r11.s64 + 408;
	// bl 0x821ba028
	ctx.lr = 0x831FA0D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r4,r11,392
	ctx.r4.s64 = ctx.r11.s64 + 392;
	// bl 0x821ba028
	ctx.lr = 0x831FA0E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,376
	ctx.r4.s64 = ctx.r11.s64 + 376;
	// bl 0x821ba028
	ctx.lr = 0x831FA0F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,588
	ctx.r3.s64 = ctx.r31.s64 + 588;
	// addi r4,r11,360
	ctx.r4.s64 = ctx.r11.s64 + 360;
	// bl 0x821ba028
	ctx.lr = 0x831FA100;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,616
	ctx.r3.s64 = ctx.r31.s64 + 616;
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// bl 0x821ba028
	ctx.lr = 0x831FA110;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// addi r4,r11,328
	ctx.r4.s64 = ctx.r11.s64 + 328;
	// bl 0x821ba028
	ctx.lr = 0x831FA120;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,672
	ctx.r3.s64 = ctx.r31.s64 + 672;
	// addi r4,r11,312
	ctx.r4.s64 = ctx.r11.s64 + 312;
	// bl 0x821ba028
	ctx.lr = 0x831FA130;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// addi r4,r11,296
	ctx.r4.s64 = ctx.r11.s64 + 296;
	// bl 0x821ba028
	ctx.lr = 0x831FA140;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,728
	ctx.r3.s64 = ctx.r31.s64 + 728;
	// addi r4,r11,280
	ctx.r4.s64 = ctx.r11.s64 + 280;
	// bl 0x821ba028
	ctx.lr = 0x831FA150;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,756
	ctx.r3.s64 = ctx.r31.s64 + 756;
	// addi r4,r11,264
	ctx.r4.s64 = ctx.r11.s64 + 264;
	// bl 0x821ba028
	ctx.lr = 0x831FA160;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,784
	ctx.r3.s64 = ctx.r31.s64 + 784;
	// addi r4,r11,248
	ctx.r4.s64 = ctx.r11.s64 + 248;
	// bl 0x821ba028
	ctx.lr = 0x831FA170;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// addi r4,r11,232
	ctx.r4.s64 = ctx.r11.s64 + 232;
	// bl 0x821ba028
	ctx.lr = 0x831FA180;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,840
	ctx.r3.s64 = ctx.r31.s64 + 840;
	// addi r4,r11,216
	ctx.r4.s64 = ctx.r11.s64 + 216;
	// bl 0x821ba028
	ctx.lr = 0x831FA190;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,868
	ctx.r3.s64 = ctx.r31.s64 + 868;
	// addi r4,r11,200
	ctx.r4.s64 = ctx.r11.s64 + 200;
	// bl 0x821ba028
	ctx.lr = 0x831FA1A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// bl 0x821ba028
	ctx.lr = 0x831FA1B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,924
	ctx.r3.s64 = ctx.r31.s64 + 924;
	// addi r4,r11,168
	ctx.r4.s64 = ctx.r11.s64 + 168;
	// bl 0x821ba028
	ctx.lr = 0x831FA1C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,952
	ctx.r3.s64 = ctx.r31.s64 + 952;
	// addi r4,r11,152
	ctx.r4.s64 = ctx.r11.s64 + 152;
	// bl 0x821ba028
	ctx.lr = 0x831FA1D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,980
	ctx.r3.s64 = ctx.r31.s64 + 980;
	// addi r4,r11,136
	ctx.r4.s64 = ctx.r11.s64 + 136;
	// bl 0x821ba028
	ctx.lr = 0x831FA1E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1008
	ctx.r3.s64 = ctx.r31.s64 + 1008;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// bl 0x821ba028
	ctx.lr = 0x831FA1F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1036
	ctx.r3.s64 = ctx.r31.s64 + 1036;
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// bl 0x821ba028
	ctx.lr = 0x831FA200;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// addi r4,r11,88
	ctx.r4.s64 = ctx.r11.s64 + 88;
	// bl 0x821ba028
	ctx.lr = 0x831FA210;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1092
	ctx.r3.s64 = ctx.r31.s64 + 1092;
	// addi r4,r11,72
	ctx.r4.s64 = ctx.r11.s64 + 72;
	// bl 0x821ba028
	ctx.lr = 0x831FA220;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1120
	ctx.r3.s64 = ctx.r31.s64 + 1120;
	// addi r4,r11,56
	ctx.r4.s64 = ctx.r11.s64 + 56;
	// bl 0x821ba028
	ctx.lr = 0x831FA230;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1148
	ctx.r3.s64 = ctx.r31.s64 + 1148;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x821ba028
	ctx.lr = 0x831FA240;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1176
	ctx.r3.s64 = ctx.r31.s64 + 1176;
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// bl 0x821ba028
	ctx.lr = 0x831FA250;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1204
	ctx.r3.s64 = ctx.r31.s64 + 1204;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x821ba028
	ctx.lr = 0x831FA260;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1232
	ctx.r3.s64 = ctx.r31.s64 + 1232;
	// addi r4,r11,-8
	ctx.r4.s64 = ctx.r11.s64 + -8;
	// bl 0x821ba028
	ctx.lr = 0x831FA270;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1260
	ctx.r3.s64 = ctx.r31.s64 + 1260;
	// addi r4,r11,-24
	ctx.r4.s64 = ctx.r11.s64 + -24;
	// bl 0x821ba028
	ctx.lr = 0x831FA280;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1288
	ctx.r3.s64 = ctx.r31.s64 + 1288;
	// addi r4,r11,-40
	ctx.r4.s64 = ctx.r11.s64 + -40;
	// bl 0x821ba028
	ctx.lr = 0x831FA290;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1316
	ctx.r3.s64 = ctx.r31.s64 + 1316;
	// addi r4,r11,-56
	ctx.r4.s64 = ctx.r11.s64 + -56;
	// bl 0x821ba028
	ctx.lr = 0x831FA2A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1344
	ctx.r3.s64 = ctx.r31.s64 + 1344;
	// addi r4,r11,-72
	ctx.r4.s64 = ctx.r11.s64 + -72;
	// bl 0x821ba028
	ctx.lr = 0x831FA2B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1372
	ctx.r3.s64 = ctx.r31.s64 + 1372;
	// addi r4,r11,-88
	ctx.r4.s64 = ctx.r11.s64 + -88;
	// bl 0x821ba028
	ctx.lr = 0x831FA2C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1400
	ctx.r3.s64 = ctx.r31.s64 + 1400;
	// addi r4,r11,-104
	ctx.r4.s64 = ctx.r11.s64 + -104;
	// bl 0x821ba028
	ctx.lr = 0x831FA2D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1428
	ctx.r3.s64 = ctx.r31.s64 + 1428;
	// addi r4,r11,-120
	ctx.r4.s64 = ctx.r11.s64 + -120;
	// bl 0x821ba028
	ctx.lr = 0x831FA2E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1456
	ctx.r3.s64 = ctx.r31.s64 + 1456;
	// addi r4,r11,-136
	ctx.r4.s64 = ctx.r11.s64 + -136;
	// bl 0x821ba028
	ctx.lr = 0x831FA2F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1484
	ctx.r3.s64 = ctx.r31.s64 + 1484;
	// addi r4,r11,-152
	ctx.r4.s64 = ctx.r11.s64 + -152;
	// bl 0x821ba028
	ctx.lr = 0x831FA300;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1512
	ctx.r3.s64 = ctx.r31.s64 + 1512;
	// addi r4,r11,-168
	ctx.r4.s64 = ctx.r11.s64 + -168;
	// bl 0x821ba028
	ctx.lr = 0x831FA310;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1540
	ctx.r3.s64 = ctx.r31.s64 + 1540;
	// addi r4,r11,-184
	ctx.r4.s64 = ctx.r11.s64 + -184;
	// bl 0x821ba028
	ctx.lr = 0x831FA320;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1568
	ctx.r3.s64 = ctx.r31.s64 + 1568;
	// addi r4,r11,-200
	ctx.r4.s64 = ctx.r11.s64 + -200;
	// bl 0x821ba028
	ctx.lr = 0x831FA330;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1596
	ctx.r3.s64 = ctx.r31.s64 + 1596;
	// addi r4,r11,-216
	ctx.r4.s64 = ctx.r11.s64 + -216;
	// bl 0x821ba028
	ctx.lr = 0x831FA340;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1624
	ctx.r3.s64 = ctx.r31.s64 + 1624;
	// addi r4,r11,-232
	ctx.r4.s64 = ctx.r11.s64 + -232;
	// bl 0x821ba028
	ctx.lr = 0x831FA350;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1652
	ctx.r3.s64 = ctx.r31.s64 + 1652;
	// addi r4,r11,-248
	ctx.r4.s64 = ctx.r11.s64 + -248;
	// bl 0x821ba028
	ctx.lr = 0x831FA360;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-264
	ctx.r4.s64 = ctx.r11.s64 + -264;
	// addi r3,r31,1680
	ctx.r3.s64 = ctx.r31.s64 + 1680;
	// bl 0x821ba028
	ctx.lr = 0x831FA370;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1708
	ctx.r3.s64 = ctx.r31.s64 + 1708;
	// addi r4,r11,-280
	ctx.r4.s64 = ctx.r11.s64 + -280;
	// bl 0x821ba028
	ctx.lr = 0x831FA380;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1736
	ctx.r3.s64 = ctx.r31.s64 + 1736;
	// addi r4,r11,-296
	ctx.r4.s64 = ctx.r11.s64 + -296;
	// bl 0x821ba028
	ctx.lr = 0x831FA390;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1764
	ctx.r3.s64 = ctx.r31.s64 + 1764;
	// addi r4,r11,-312
	ctx.r4.s64 = ctx.r11.s64 + -312;
	// bl 0x821ba028
	ctx.lr = 0x831FA3A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1792
	ctx.r3.s64 = ctx.r31.s64 + 1792;
	// addi r4,r11,-328
	ctx.r4.s64 = ctx.r11.s64 + -328;
	// bl 0x821ba028
	ctx.lr = 0x831FA3B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1820
	ctx.r3.s64 = ctx.r31.s64 + 1820;
	// addi r4,r11,-344
	ctx.r4.s64 = ctx.r11.s64 + -344;
	// bl 0x821ba028
	ctx.lr = 0x831FA3C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1848
	ctx.r3.s64 = ctx.r31.s64 + 1848;
	// addi r4,r11,-360
	ctx.r4.s64 = ctx.r11.s64 + -360;
	// bl 0x821ba028
	ctx.lr = 0x831FA3D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1876
	ctx.r3.s64 = ctx.r31.s64 + 1876;
	// addi r4,r11,-376
	ctx.r4.s64 = ctx.r11.s64 + -376;
	// bl 0x821ba028
	ctx.lr = 0x831FA3E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1904
	ctx.r3.s64 = ctx.r31.s64 + 1904;
	// addi r4,r11,-392
	ctx.r4.s64 = ctx.r11.s64 + -392;
	// bl 0x821ba028
	ctx.lr = 0x831FA3F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1932
	ctx.r3.s64 = ctx.r31.s64 + 1932;
	// addi r4,r11,-408
	ctx.r4.s64 = ctx.r11.s64 + -408;
	// bl 0x821ba028
	ctx.lr = 0x831FA400;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1960
	ctx.r3.s64 = ctx.r31.s64 + 1960;
	// addi r4,r11,-424
	ctx.r4.s64 = ctx.r11.s64 + -424;
	// bl 0x821ba028
	ctx.lr = 0x831FA410;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,1988
	ctx.r3.s64 = ctx.r31.s64 + 1988;
	// addi r4,r11,-440
	ctx.r4.s64 = ctx.r11.s64 + -440;
	// bl 0x821ba028
	ctx.lr = 0x831FA420;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2016
	ctx.r3.s64 = ctx.r31.s64 + 2016;
	// addi r4,r11,-456
	ctx.r4.s64 = ctx.r11.s64 + -456;
	// bl 0x821ba028
	ctx.lr = 0x831FA430;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2044
	ctx.r3.s64 = ctx.r31.s64 + 2044;
	// addi r4,r11,-472
	ctx.r4.s64 = ctx.r11.s64 + -472;
	// bl 0x821ba028
	ctx.lr = 0x831FA440;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2072
	ctx.r3.s64 = ctx.r31.s64 + 2072;
	// addi r4,r11,-488
	ctx.r4.s64 = ctx.r11.s64 + -488;
	// bl 0x821ba028
	ctx.lr = 0x831FA450;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2100
	ctx.r3.s64 = ctx.r31.s64 + 2100;
	// addi r4,r11,-504
	ctx.r4.s64 = ctx.r11.s64 + -504;
	// bl 0x821ba028
	ctx.lr = 0x831FA460;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2128
	ctx.r3.s64 = ctx.r31.s64 + 2128;
	// addi r4,r11,-520
	ctx.r4.s64 = ctx.r11.s64 + -520;
	// bl 0x821ba028
	ctx.lr = 0x831FA470;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2156
	ctx.r3.s64 = ctx.r31.s64 + 2156;
	// addi r4,r11,-536
	ctx.r4.s64 = ctx.r11.s64 + -536;
	// bl 0x821ba028
	ctx.lr = 0x831FA480;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2184
	ctx.r3.s64 = ctx.r31.s64 + 2184;
	// addi r4,r11,-552
	ctx.r4.s64 = ctx.r11.s64 + -552;
	// bl 0x821ba028
	ctx.lr = 0x831FA490;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2212
	ctx.r3.s64 = ctx.r31.s64 + 2212;
	// addi r4,r11,-568
	ctx.r4.s64 = ctx.r11.s64 + -568;
	// bl 0x821ba028
	ctx.lr = 0x831FA4A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-584
	ctx.r4.s64 = ctx.r11.s64 + -584;
	// addi r3,r31,2240
	ctx.r3.s64 = ctx.r31.s64 + 2240;
	// bl 0x821ba028
	ctx.lr = 0x831FA4B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,2268
	ctx.r3.s64 = ctx.r31.s64 + 2268;
	// addi r4,r11,-600
	ctx.r4.s64 = ctx.r11.s64 + -600;
	// bl 0x821ba028
	ctx.lr = 0x831FA4C0;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29536
	ctx.r3.s64 = ctx.r11.s64 + -29536;
	// bl 0x82a10528
	ctx.lr = 0x831FA4CC;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831FA4E0"))) PPC_WEAK_FUNC(sub_831FA4E0);
PPC_FUNC_IMPL(__imp__sub_831FA4E0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-26784
	ctx.r31.s64 = ctx.r11.s64 + -26784;
	// addi r4,r10,808
	ctx.r4.s64 = ctx.r10.s64 + 808;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831FA508;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,792
	ctx.r4.s64 = ctx.r11.s64 + 792;
	// bl 0x821ba028
	ctx.lr = 0x831FA518;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,776
	ctx.r4.s64 = ctx.r11.s64 + 776;
	// bl 0x821ba028
	ctx.lr = 0x831FA528;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,760
	ctx.r4.s64 = ctx.r11.s64 + 760;
	// bl 0x821ba028
	ctx.lr = 0x831FA538;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,744
	ctx.r4.s64 = ctx.r11.s64 + 744;
	// bl 0x821ba028
	ctx.lr = 0x831FA548;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,728
	ctx.r4.s64 = ctx.r11.s64 + 728;
	// bl 0x821ba028
	ctx.lr = 0x831FA558;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,712
	ctx.r4.s64 = ctx.r11.s64 + 712;
	// bl 0x821ba028
	ctx.lr = 0x831FA568;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,696
	ctx.r4.s64 = ctx.r11.s64 + 696;
	// bl 0x821ba028
	ctx.lr = 0x831FA578;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29448
	ctx.r3.s64 = ctx.r11.s64 + -29448;
	// bl 0x82a10528
	ctx.lr = 0x831FA584;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831FA598"))) PPC_WEAK_FUNC(sub_831FA598);
PPC_FUNC_IMPL(__imp__sub_831FA598) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-26560
	ctx.r31.s64 = ctx.r11.s64 + -26560;
	// addi r4,r10,824
	ctx.r4.s64 = ctx.r10.s64 + 824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831FA5C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,1604
	ctx.r4.s64 = ctx.r11.s64 + 1604;
	// bl 0x821ba028
	ctx.lr = 0x831FA5D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,1588
	ctx.r4.s64 = ctx.r11.s64 + 1588;
	// bl 0x821ba028
	ctx.lr = 0x831FA5E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,1572
	ctx.r4.s64 = ctx.r11.s64 + 1572;
	// bl 0x821ba028
	ctx.lr = 0x831FA5F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,1556
	ctx.r4.s64 = ctx.r11.s64 + 1556;
	// bl 0x821ba028
	ctx.lr = 0x831FA600;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,1540
	ctx.r4.s64 = ctx.r11.s64 + 1540;
	// bl 0x821ba028
	ctx.lr = 0x831FA610;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,1524
	ctx.r4.s64 = ctx.r11.s64 + 1524;
	// bl 0x821ba028
	ctx.lr = 0x831FA620;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,1508
	ctx.r4.s64 = ctx.r11.s64 + 1508;
	// bl 0x821ba028
	ctx.lr = 0x831FA630;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,1492
	ctx.r4.s64 = ctx.r11.s64 + 1492;
	// bl 0x821ba028
	ctx.lr = 0x831FA640;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,1476
	ctx.r4.s64 = ctx.r11.s64 + 1476;
	// bl 0x821ba028
	ctx.lr = 0x831FA650;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,1460
	ctx.r4.s64 = ctx.r11.s64 + 1460;
	// bl 0x821ba028
	ctx.lr = 0x831FA660;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,1444
	ctx.r4.s64 = ctx.r11.s64 + 1444;
	// bl 0x821ba028
	ctx.lr = 0x831FA670;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,1428
	ctx.r4.s64 = ctx.r11.s64 + 1428;
	// bl 0x821ba028
	ctx.lr = 0x831FA680;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,1412
	ctx.r4.s64 = ctx.r11.s64 + 1412;
	// bl 0x821ba028
	ctx.lr = 0x831FA690;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,1396
	ctx.r4.s64 = ctx.r11.s64 + 1396;
	// bl 0x821ba028
	ctx.lr = 0x831FA6A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,1380
	ctx.r4.s64 = ctx.r11.s64 + 1380;
	// bl 0x821ba028
	ctx.lr = 0x831FA6B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,1364
	ctx.r4.s64 = ctx.r11.s64 + 1364;
	// bl 0x821ba028
	ctx.lr = 0x831FA6C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,1348
	ctx.r4.s64 = ctx.r11.s64 + 1348;
	// bl 0x821ba028
	ctx.lr = 0x831FA6D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,1332
	ctx.r4.s64 = ctx.r11.s64 + 1332;
	// bl 0x821ba028
	ctx.lr = 0x831FA6E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// addi r4,r11,1316
	ctx.r4.s64 = ctx.r11.s64 + 1316;
	// bl 0x821ba028
	ctx.lr = 0x831FA6F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,1300
	ctx.r4.s64 = ctx.r11.s64 + 1300;
	// bl 0x821ba028
	ctx.lr = 0x831FA700;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,588
	ctx.r3.s64 = ctx.r31.s64 + 588;
	// addi r4,r11,1284
	ctx.r4.s64 = ctx.r11.s64 + 1284;
	// bl 0x821ba028
	ctx.lr = 0x831FA710;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,616
	ctx.r3.s64 = ctx.r31.s64 + 616;
	// addi r4,r11,1268
	ctx.r4.s64 = ctx.r11.s64 + 1268;
	// bl 0x821ba028
	ctx.lr = 0x831FA720;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// addi r4,r11,1252
	ctx.r4.s64 = ctx.r11.s64 + 1252;
	// bl 0x821ba028
	ctx.lr = 0x831FA730;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,672
	ctx.r3.s64 = ctx.r31.s64 + 672;
	// addi r4,r11,1236
	ctx.r4.s64 = ctx.r11.s64 + 1236;
	// bl 0x821ba028
	ctx.lr = 0x831FA740;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// addi r4,r11,1220
	ctx.r4.s64 = ctx.r11.s64 + 1220;
	// bl 0x821ba028
	ctx.lr = 0x831FA750;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,728
	ctx.r3.s64 = ctx.r31.s64 + 728;
	// addi r4,r11,1204
	ctx.r4.s64 = ctx.r11.s64 + 1204;
	// bl 0x821ba028
	ctx.lr = 0x831FA760;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,756
	ctx.r3.s64 = ctx.r31.s64 + 756;
	// addi r4,r11,1188
	ctx.r4.s64 = ctx.r11.s64 + 1188;
	// bl 0x821ba028
	ctx.lr = 0x831FA770;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,784
	ctx.r3.s64 = ctx.r31.s64 + 784;
	// addi r4,r11,1172
	ctx.r4.s64 = ctx.r11.s64 + 1172;
	// bl 0x821ba028
	ctx.lr = 0x831FA780;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// addi r4,r11,1156
	ctx.r4.s64 = ctx.r11.s64 + 1156;
	// bl 0x821ba028
	ctx.lr = 0x831FA790;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,840
	ctx.r3.s64 = ctx.r31.s64 + 840;
	// addi r4,r11,1140
	ctx.r4.s64 = ctx.r11.s64 + 1140;
	// bl 0x821ba028
	ctx.lr = 0x831FA7A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,868
	ctx.r3.s64 = ctx.r31.s64 + 868;
	// addi r4,r11,1124
	ctx.r4.s64 = ctx.r11.s64 + 1124;
	// bl 0x821ba028
	ctx.lr = 0x831FA7B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,896
	ctx.r3.s64 = ctx.r31.s64 + 896;
	// addi r4,r11,1108
	ctx.r4.s64 = ctx.r11.s64 + 1108;
	// bl 0x821ba028
	ctx.lr = 0x831FA7C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,924
	ctx.r3.s64 = ctx.r31.s64 + 924;
	// addi r4,r11,1092
	ctx.r4.s64 = ctx.r11.s64 + 1092;
	// bl 0x821ba028
	ctx.lr = 0x831FA7D0;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29360
	ctx.r3.s64 = ctx.r11.s64 + -29360;
	// bl 0x82a10528
	ctx.lr = 0x831FA7DC;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831FA7F0"))) PPC_WEAK_FUNC(sub_831FA7F0);
PPC_FUNC_IMPL(__imp__sub_831FA7F0) {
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
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r30,r11,-4984
	ctx.r30.s64 = ctx.r11.s64 + -4984;
	// addi r31,r10,-25608
	ctx.r31.s64 = ctx.r10.s64 + -25608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831FA820;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,2172
	ctx.r4.s64 = ctx.r11.s64 + 2172;
	// bl 0x821ba028
	ctx.lr = 0x831FA830;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,2156
	ctx.r4.s64 = ctx.r11.s64 + 2156;
	// bl 0x821ba028
	ctx.lr = 0x831FA840;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,2140
	ctx.r4.s64 = ctx.r11.s64 + 2140;
	// bl 0x821ba028
	ctx.lr = 0x831FA850;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,2124
	ctx.r4.s64 = ctx.r11.s64 + 2124;
	// bl 0x821ba028
	ctx.lr = 0x831FA860;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,2108
	ctx.r4.s64 = ctx.r11.s64 + 2108;
	// bl 0x821ba028
	ctx.lr = 0x831FA870;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,2092
	ctx.r4.s64 = ctx.r11.s64 + 2092;
	// bl 0x821ba028
	ctx.lr = 0x831FA880;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,2076
	ctx.r4.s64 = ctx.r11.s64 + 2076;
	// bl 0x821ba028
	ctx.lr = 0x831FA890;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2060
	ctx.r4.s64 = ctx.r11.s64 + 2060;
	// bl 0x821ba028
	ctx.lr = 0x831FA8A0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2044
	ctx.r4.s64 = ctx.r11.s64 + 2044;
	// bl 0x821ba028
	ctx.lr = 0x831FA8B0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2028
	ctx.r4.s64 = ctx.r11.s64 + 2028;
	// bl 0x821ba028
	ctx.lr = 0x831FA8C0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,2012
	ctx.r4.s64 = ctx.r11.s64 + 2012;
	// bl 0x821ba028
	ctx.lr = 0x831FA8D0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// addi r4,r11,1996
	ctx.r4.s64 = ctx.r11.s64 + 1996;
	// bl 0x821ba028
	ctx.lr = 0x831FA8E0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// addi r4,r11,1980
	ctx.r4.s64 = ctx.r11.s64 + 1980;
	// bl 0x821ba028
	ctx.lr = 0x831FA8F0;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// addi r4,r11,1964
	ctx.r4.s64 = ctx.r11.s64 + 1964;
	// bl 0x821ba028
	ctx.lr = 0x831FA900;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,420
	ctx.r3.s64 = ctx.r31.s64 + 420;
	// addi r4,r11,1948
	ctx.r4.s64 = ctx.r11.s64 + 1948;
	// bl 0x821ba028
	ctx.lr = 0x831FA910;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// addi r4,r11,1932
	ctx.r4.s64 = ctx.r11.s64 + 1932;
	// bl 0x821ba028
	ctx.lr = 0x831FA920;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,476
	ctx.r3.s64 = ctx.r31.s64 + 476;
	// addi r4,r11,1916
	ctx.r4.s64 = ctx.r11.s64 + 1916;
	// bl 0x821ba028
	ctx.lr = 0x831FA930;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// addi r4,r11,1900
	ctx.r4.s64 = ctx.r11.s64 + 1900;
	// bl 0x821ba028
	ctx.lr = 0x831FA940;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,1884
	ctx.r4.s64 = ctx.r11.s64 + 1884;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// bl 0x821ba028
	ctx.lr = 0x831FA950;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// addi r4,r11,1868
	ctx.r4.s64 = ctx.r11.s64 + 1868;
	// bl 0x821ba028
	ctx.lr = 0x831FA960;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,588
	ctx.r3.s64 = ctx.r31.s64 + 588;
	// addi r4,r11,1852
	ctx.r4.s64 = ctx.r11.s64 + 1852;
	// bl 0x821ba028
	ctx.lr = 0x831FA970;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,616
	ctx.r3.s64 = ctx.r31.s64 + 616;
	// bl 0x821ba028
	ctx.lr = 0x831FA97C;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// bl 0x821ba028
	ctx.lr = 0x831FA988;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29272
	ctx.r3.s64 = ctx.r11.s64 + -29272;
	// bl 0x82a10528
	ctx.lr = 0x831FA994;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831FA9AC"))) PPC_WEAK_FUNC(sub_831FA9AC);
PPC_FUNC_IMPL(__imp__sub_831FA9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FA9B0"))) PPC_WEAK_FUNC(sub_831FA9B0);
PPC_FUNC_IMPL(__imp__sub_831FA9B0) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-24936
	ctx.r31.s64 = ctx.r11.s64 + -24936;
	// addi r4,r10,2720
	ctx.r4.s64 = ctx.r10.s64 + 2720;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831FA9D8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// addi r4,r11,2704
	ctx.r4.s64 = ctx.r11.s64 + 2704;
	// bl 0x821ba028
	ctx.lr = 0x831FA9E8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,56
	ctx.r3.s64 = ctx.r31.s64 + 56;
	// addi r4,r11,2688
	ctx.r4.s64 = ctx.r11.s64 + 2688;
	// bl 0x821ba028
	ctx.lr = 0x831FA9F8;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,2672
	ctx.r4.s64 = ctx.r11.s64 + 2672;
	// bl 0x821ba028
	ctx.lr = 0x831FAA08;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// addi r4,r11,2656
	ctx.r4.s64 = ctx.r11.s64 + 2656;
	// bl 0x821ba028
	ctx.lr = 0x831FAA18;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,140
	ctx.r3.s64 = ctx.r31.s64 + 140;
	// addi r4,r11,2640
	ctx.r4.s64 = ctx.r11.s64 + 2640;
	// bl 0x821ba028
	ctx.lr = 0x831FAA28;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// addi r4,r11,2624
	ctx.r4.s64 = ctx.r11.s64 + 2624;
	// bl 0x821ba028
	ctx.lr = 0x831FAA38;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,196
	ctx.r3.s64 = ctx.r31.s64 + 196;
	// addi r4,r11,2608
	ctx.r4.s64 = ctx.r11.s64 + 2608;
	// bl 0x821ba028
	ctx.lr = 0x831FAA48;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// addi r4,r11,2592
	ctx.r4.s64 = ctx.r11.s64 + 2592;
	// bl 0x821ba028
	ctx.lr = 0x831FAA58;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,2576
	ctx.r4.s64 = ctx.r11.s64 + 2576;
	// bl 0x821ba028
	ctx.lr = 0x831FAA68;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// addi r4,r11,2560
	ctx.r4.s64 = ctx.r11.s64 + 2560;
	// bl 0x821ba028
	ctx.lr = 0x831FAA78;
	sub_821BA028(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// addi r4,r11,2544
	ctx.r4.s64 = ctx.r11.s64 + 2544;
	// bl 0x821ba028
	ctx.lr = 0x831FAA88;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29184
	ctx.r3.s64 = ctx.r11.s64 + -29184;
	// bl 0x82a10528
	ctx.lr = 0x831FAA94;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831FAAA8"))) PPC_WEAK_FUNC(sub_831FAAA8);
PPC_FUNC_IMPL(__imp__sub_831FAAA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24600
	ctx.r7.s64 = ctx.r8.s64 + -24600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24600(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAAD0"))) PPC_WEAK_FUNC(sub_831FAAD0);
PPC_FUNC_IMPL(__imp__sub_831FAAD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24596
	ctx.r7.s64 = ctx.r8.s64 + -24596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24596(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAAF8"))) PPC_WEAK_FUNC(sub_831FAAF8);
PPC_FUNC_IMPL(__imp__sub_831FAAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24592
	ctx.r7.s64 = ctx.r8.s64 + -24592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24592(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAB20"))) PPC_WEAK_FUNC(sub_831FAB20);
PPC_FUNC_IMPL(__imp__sub_831FAB20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24588
	ctx.r7.s64 = ctx.r8.s64 + -24588;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24588(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24588);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24588(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24588, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAB48"))) PPC_WEAK_FUNC(sub_831FAB48);
PPC_FUNC_IMPL(__imp__sub_831FAB48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24584
	ctx.r7.s64 = ctx.r8.s64 + -24584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24584(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAB70"))) PPC_WEAK_FUNC(sub_831FAB70);
PPC_FUNC_IMPL(__imp__sub_831FAB70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24580
	ctx.r7.s64 = ctx.r8.s64 + -24580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24580(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAB98"))) PPC_WEAK_FUNC(sub_831FAB98);
PPC_FUNC_IMPL(__imp__sub_831FAB98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24572
	ctx.r7.s64 = ctx.r8.s64 + -24572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24572(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FABC0"))) PPC_WEAK_FUNC(sub_831FABC0);
PPC_FUNC_IMPL(__imp__sub_831FABC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24564
	ctx.r7.s64 = ctx.r8.s64 + -24564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24564(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FABE8"))) PPC_WEAK_FUNC(sub_831FABE8);
PPC_FUNC_IMPL(__imp__sub_831FABE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24560
	ctx.r7.s64 = ctx.r8.s64 + -24560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24560(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAC10"))) PPC_WEAK_FUNC(sub_831FAC10);
PPC_FUNC_IMPL(__imp__sub_831FAC10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24544
	ctx.r7.s64 = ctx.r8.s64 + -24544;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24544(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24544);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24544(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24544, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAC38"))) PPC_WEAK_FUNC(sub_831FAC38);
PPC_FUNC_IMPL(__imp__sub_831FAC38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24536
	ctx.r7.s64 = ctx.r8.s64 + -24536;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24536(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24536);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24536(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24536, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAC60"))) PPC_WEAK_FUNC(sub_831FAC60);
PPC_FUNC_IMPL(__imp__sub_831FAC60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24460
	ctx.r7.s64 = ctx.r8.s64 + -24460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24460(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAC88"))) PPC_WEAK_FUNC(sub_831FAC88);
PPC_FUNC_IMPL(__imp__sub_831FAC88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24456
	ctx.r7.s64 = ctx.r8.s64 + -24456;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24456(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24456);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24456(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24456, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FACB0"))) PPC_WEAK_FUNC(sub_831FACB0);
PPC_FUNC_IMPL(__imp__sub_831FACB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24452
	ctx.r7.s64 = ctx.r8.s64 + -24452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24452(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FACD8"))) PPC_WEAK_FUNC(sub_831FACD8);
PPC_FUNC_IMPL(__imp__sub_831FACD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24444
	ctx.r7.s64 = ctx.r8.s64 + -24444;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24444(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24444);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24444(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24444, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAD00"))) PPC_WEAK_FUNC(sub_831FAD00);
PPC_FUNC_IMPL(__imp__sub_831FAD00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24440
	ctx.r7.s64 = ctx.r8.s64 + -24440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24440(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAD28"))) PPC_WEAK_FUNC(sub_831FAD28);
PPC_FUNC_IMPL(__imp__sub_831FAD28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24436
	ctx.r7.s64 = ctx.r8.s64 + -24436;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24436(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24436);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24436(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24436, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAD50"))) PPC_WEAK_FUNC(sub_831FAD50);
PPC_FUNC_IMPL(__imp__sub_831FAD50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24428
	ctx.r7.s64 = ctx.r8.s64 + -24428;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24428(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24428);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24428(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24428, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAD78"))) PPC_WEAK_FUNC(sub_831FAD78);
PPC_FUNC_IMPL(__imp__sub_831FAD78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24424
	ctx.r7.s64 = ctx.r8.s64 + -24424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24424(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FADA0"))) PPC_WEAK_FUNC(sub_831FADA0);
PPC_FUNC_IMPL(__imp__sub_831FADA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-24420
	ctx.r7.s64 = ctx.r8.s64 + -24420;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-24420(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24420);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-24420(r8)
	PPC_STORE_U32(ctx.r8.u32 + -24420, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FADC8"))) PPC_WEAK_FUNC(sub_831FADC8);
PPC_FUNC_IMPL(__imp__sub_831FADC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29096
	ctx.r3.s64 = ctx.r11.s64 + -29096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FADD4"))) PPC_WEAK_FUNC(sub_831FADD4);
PPC_FUNC_IMPL(__imp__sub_831FADD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FADD8"))) PPC_WEAK_FUNC(sub_831FADD8);
PPC_FUNC_IMPL(__imp__sub_831FADD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29072
	ctx.r3.s64 = ctx.r11.s64 + -29072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FADE4"))) PPC_WEAK_FUNC(sub_831FADE4);
PPC_FUNC_IMPL(__imp__sub_831FADE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FADE8"))) PPC_WEAK_FUNC(sub_831FADE8);
PPC_FUNC_IMPL(__imp__sub_831FADE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29048
	ctx.r3.s64 = ctx.r11.s64 + -29048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FADF4"))) PPC_WEAK_FUNC(sub_831FADF4);
PPC_FUNC_IMPL(__imp__sub_831FADF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FADF8"))) PPC_WEAK_FUNC(sub_831FADF8);
PPC_FUNC_IMPL(__imp__sub_831FADF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28944
	ctx.r3.s64 = ctx.r11.s64 + -28944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FAE04"))) PPC_WEAK_FUNC(sub_831FAE04);
PPC_FUNC_IMPL(__imp__sub_831FAE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAE08"))) PPC_WEAK_FUNC(sub_831FAE08);
PPC_FUNC_IMPL(__imp__sub_831FAE08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-29024
	ctx.r3.s64 = ctx.r11.s64 + -29024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FAE14"))) PPC_WEAK_FUNC(sub_831FAE14);
PPC_FUNC_IMPL(__imp__sub_831FAE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAE18"))) PPC_WEAK_FUNC(sub_831FAE18);
PPC_FUNC_IMPL(__imp__sub_831FAE18) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r3,r11,-24232
	ctx.r3.s64 = ctx.r11.s64 + -24232;
	// bl 0x82a0f9b0
	ctx.lr = 0x831FAE30;
	sub_82A0F9B0(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28928
	ctx.r3.s64 = ctx.r11.s64 + -28928;
	// bl 0x82a10528
	ctx.lr = 0x831FAE3C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAE4C"))) PPC_WEAK_FUNC(sub_831FAE4C);
PPC_FUNC_IMPL(__imp__sub_831FAE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAE50"))) PPC_WEAK_FUNC(sub_831FAE50);
PPC_FUNC_IMPL(__imp__sub_831FAE50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28912
	ctx.r3.s64 = ctx.r11.s64 + -28912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FAE5C"))) PPC_WEAK_FUNC(sub_831FAE5C);
PPC_FUNC_IMPL(__imp__sub_831FAE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAE60"))) PPC_WEAK_FUNC(sub_831FAE60);
PPC_FUNC_IMPL(__imp__sub_831FAE60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r9,8
	ctx.r9.s64 = 8;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-23452
	ctx.r11.s64 = ctx.r11.s64 + -23452;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_831FAE78:
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x831fae78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831FAE78;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f0,-30584(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -30584);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4732(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4732);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lfs f12,-30588(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -30588);
	ctx.f12.f64 = double(temp.f32);
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// lfs f11,-30592(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -30592);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f11,20(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAEC4"))) PPC_WEAK_FUNC(sub_831FAEC4);
PPC_FUNC_IMPL(__imp__sub_831FAEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAEC8"))) PPC_WEAK_FUNC(sub_831FAEC8);
PPC_FUNC_IMPL(__imp__sub_831FAEC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r9,8
	ctx.r9.s64 = 8;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-23388
	ctx.r11.s64 = ctx.r11.s64 + -23388;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_831FAEE0:
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x831faee0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831FAEE0;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f0,-30584(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -30584);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4732(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4732);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lfs f12,-30588(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -30588);
	ctx.f12.f64 = double(temp.f32);
	// stw r9,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r9.u32);
	// lfs f11,-30592(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -30592);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f11,20(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FAF2C"))) PPC_WEAK_FUNC(sub_831FAF2C);
PPC_FUNC_IMPL(__imp__sub_831FAF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAF30"))) PPC_WEAK_FUNC(sub_831FAF30);
PPC_FUNC_IMPL(__imp__sub_831FAF30) {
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
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,504
	ctx.r5.s64 = 504;
	// addi r31,r11,20496
	ctx.r31.s64 = ctx.r11.s64 + 20496;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FAF58;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831FAF6C;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FAF7C;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831FAFC0"))) PPC_WEAK_FUNC(sub_831FAFC0);
PPC_FUNC_IMPL(__imp__sub_831FAFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28880
	ctx.r3.s64 = ctx.r11.s64 + -28880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FAFCC"))) PPC_WEAK_FUNC(sub_831FAFCC);
PPC_FUNC_IMPL(__imp__sub_831FAFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FAFD0"))) PPC_WEAK_FUNC(sub_831FAFD0);
PPC_FUNC_IMPL(__imp__sub_831FAFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32200, ctx.r11.u16);
	// ble cr6,0x831faff0
	if (!cr6.gt) goto loc_831FAFF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32200, ctx.r11.u16);
loc_831FAFF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28872
	ctx.r3.s64 = ctx.r11.s64 + -28872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FAFFC"))) PPC_WEAK_FUNC(sub_831FAFFC);
PPC_FUNC_IMPL(__imp__sub_831FAFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB000"))) PPC_WEAK_FUNC(sub_831FB000);
PPC_FUNC_IMPL(__imp__sub_831FB000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32192, ctx.r11.u16);
	// ble cr6,0x831fb020
	if (!cr6.gt) goto loc_831FB020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32192, ctx.r11.u16);
loc_831FB020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28864
	ctx.r3.s64 = ctx.r11.s64 + -28864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB02C"))) PPC_WEAK_FUNC(sub_831FB02C);
PPC_FUNC_IMPL(__imp__sub_831FB02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB030"))) PPC_WEAK_FUNC(sub_831FB030);
PPC_FUNC_IMPL(__imp__sub_831FB030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32184, ctx.r11.u16);
	// ble cr6,0x831fb050
	if (!cr6.gt) goto loc_831FB050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32184, ctx.r11.u16);
loc_831FB050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28856
	ctx.r3.s64 = ctx.r11.s64 + -28856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB05C"))) PPC_WEAK_FUNC(sub_831FB05C);
PPC_FUNC_IMPL(__imp__sub_831FB05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB060"))) PPC_WEAK_FUNC(sub_831FB060);
PPC_FUNC_IMPL(__imp__sub_831FB060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32176, ctx.r11.u16);
	// ble cr6,0x831fb080
	if (!cr6.gt) goto loc_831FB080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32176, ctx.r11.u16);
loc_831FB080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28848
	ctx.r3.s64 = ctx.r11.s64 + -28848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB08C"))) PPC_WEAK_FUNC(sub_831FB08C);
PPC_FUNC_IMPL(__imp__sub_831FB08C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB090"))) PPC_WEAK_FUNC(sub_831FB090);
PPC_FUNC_IMPL(__imp__sub_831FB090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32168, ctx.r11.u16);
	// ble cr6,0x831fb0b0
	if (!cr6.gt) goto loc_831FB0B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32168, ctx.r11.u16);
loc_831FB0B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28840
	ctx.r3.s64 = ctx.r11.s64 + -28840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB0BC"))) PPC_WEAK_FUNC(sub_831FB0BC);
PPC_FUNC_IMPL(__imp__sub_831FB0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB0C0"))) PPC_WEAK_FUNC(sub_831FB0C0);
PPC_FUNC_IMPL(__imp__sub_831FB0C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32160, ctx.r11.u16);
	// ble cr6,0x831fb0e0
	if (!cr6.gt) goto loc_831FB0E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32160, ctx.r11.u16);
loc_831FB0E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28832
	ctx.r3.s64 = ctx.r11.s64 + -28832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB0EC"))) PPC_WEAK_FUNC(sub_831FB0EC);
PPC_FUNC_IMPL(__imp__sub_831FB0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB0F0"))) PPC_WEAK_FUNC(sub_831FB0F0);
PPC_FUNC_IMPL(__imp__sub_831FB0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32152, ctx.r11.u16);
	// ble cr6,0x831fb110
	if (!cr6.gt) goto loc_831FB110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32152, ctx.r11.u16);
loc_831FB110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28824
	ctx.r3.s64 = ctx.r11.s64 + -28824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB11C"))) PPC_WEAK_FUNC(sub_831FB11C);
PPC_FUNC_IMPL(__imp__sub_831FB11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB120"))) PPC_WEAK_FUNC(sub_831FB120);
PPC_FUNC_IMPL(__imp__sub_831FB120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32144, ctx.r11.u16);
	// ble cr6,0x831fb140
	if (!cr6.gt) goto loc_831FB140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32144, ctx.r11.u16);
loc_831FB140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28816
	ctx.r3.s64 = ctx.r11.s64 + -28816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB14C"))) PPC_WEAK_FUNC(sub_831FB14C);
PPC_FUNC_IMPL(__imp__sub_831FB14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB150"))) PPC_WEAK_FUNC(sub_831FB150);
PPC_FUNC_IMPL(__imp__sub_831FB150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32136, ctx.r11.u16);
	// ble cr6,0x831fb170
	if (!cr6.gt) goto loc_831FB170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32136, ctx.r11.u16);
loc_831FB170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28808
	ctx.r3.s64 = ctx.r11.s64 + -28808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB17C"))) PPC_WEAK_FUNC(sub_831FB17C);
PPC_FUNC_IMPL(__imp__sub_831FB17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB180"))) PPC_WEAK_FUNC(sub_831FB180);
PPC_FUNC_IMPL(__imp__sub_831FB180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32128, ctx.r11.u16);
	// ble cr6,0x831fb1a0
	if (!cr6.gt) goto loc_831FB1A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32128, ctx.r11.u16);
loc_831FB1A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28800
	ctx.r3.s64 = ctx.r11.s64 + -28800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB1AC"))) PPC_WEAK_FUNC(sub_831FB1AC);
PPC_FUNC_IMPL(__imp__sub_831FB1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB1B0"))) PPC_WEAK_FUNC(sub_831FB1B0);
PPC_FUNC_IMPL(__imp__sub_831FB1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32120, ctx.r11.u16);
	// ble cr6,0x831fb1d0
	if (!cr6.gt) goto loc_831FB1D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32120, ctx.r11.u16);
loc_831FB1D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28792
	ctx.r3.s64 = ctx.r11.s64 + -28792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB1DC"))) PPC_WEAK_FUNC(sub_831FB1DC);
PPC_FUNC_IMPL(__imp__sub_831FB1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB1E0"))) PPC_WEAK_FUNC(sub_831FB1E0);
PPC_FUNC_IMPL(__imp__sub_831FB1E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28784
	ctx.r3.s64 = ctx.r11.s64 + -28784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB1EC"))) PPC_WEAK_FUNC(sub_831FB1EC);
PPC_FUNC_IMPL(__imp__sub_831FB1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB1F0"))) PPC_WEAK_FUNC(sub_831FB1F0);
PPC_FUNC_IMPL(__imp__sub_831FB1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-32108(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32108);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3720, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB20C"))) PPC_WEAK_FUNC(sub_831FB20C);
PPC_FUNC_IMPL(__imp__sub_831FB20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB210"))) PPC_WEAK_FUNC(sub_831FB210);
PPC_FUNC_IMPL(__imp__sub_831FB210) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3724
	ctx.r7.s64 = ctx.r8.s64 + -3724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3724(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB238"))) PPC_WEAK_FUNC(sub_831FB238);
PPC_FUNC_IMPL(__imp__sub_831FB238) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28776
	ctx.r3.s64 = ctx.r11.s64 + -28776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB244"))) PPC_WEAK_FUNC(sub_831FB244);
PPC_FUNC_IMPL(__imp__sub_831FB244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB248"))) PPC_WEAK_FUNC(sub_831FB248);
PPC_FUNC_IMPL(__imp__sub_831FB248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32064, ctx.r11.u16);
	// ble cr6,0x831fb268
	if (!cr6.gt) goto loc_831FB268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32064, ctx.r11.u16);
loc_831FB268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28768
	ctx.r3.s64 = ctx.r11.s64 + -28768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB274"))) PPC_WEAK_FUNC(sub_831FB274);
PPC_FUNC_IMPL(__imp__sub_831FB274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB278"))) PPC_WEAK_FUNC(sub_831FB278);
PPC_FUNC_IMPL(__imp__sub_831FB278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32056, ctx.r11.u16);
	// ble cr6,0x831fb298
	if (!cr6.gt) goto loc_831FB298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32056, ctx.r11.u16);
loc_831FB298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28760
	ctx.r3.s64 = ctx.r11.s64 + -28760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB2A4"))) PPC_WEAK_FUNC(sub_831FB2A4);
PPC_FUNC_IMPL(__imp__sub_831FB2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB2A8"))) PPC_WEAK_FUNC(sub_831FB2A8);
PPC_FUNC_IMPL(__imp__sub_831FB2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32048, ctx.r11.u16);
	// ble cr6,0x831fb2c8
	if (!cr6.gt) goto loc_831FB2C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32048, ctx.r11.u16);
loc_831FB2C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28752
	ctx.r3.s64 = ctx.r11.s64 + -28752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB2D4"))) PPC_WEAK_FUNC(sub_831FB2D4);
PPC_FUNC_IMPL(__imp__sub_831FB2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB2D8"))) PPC_WEAK_FUNC(sub_831FB2D8);
PPC_FUNC_IMPL(__imp__sub_831FB2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32040, ctx.r11.u16);
	// ble cr6,0x831fb2f8
	if (!cr6.gt) goto loc_831FB2F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32040, ctx.r11.u16);
loc_831FB2F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28744
	ctx.r3.s64 = ctx.r11.s64 + -28744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB304"))) PPC_WEAK_FUNC(sub_831FB304);
PPC_FUNC_IMPL(__imp__sub_831FB304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB308"))) PPC_WEAK_FUNC(sub_831FB308);
PPC_FUNC_IMPL(__imp__sub_831FB308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32032, ctx.r11.u16);
	// ble cr6,0x831fb328
	if (!cr6.gt) goto loc_831FB328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32032, ctx.r11.u16);
loc_831FB328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28736
	ctx.r3.s64 = ctx.r11.s64 + -28736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB334"))) PPC_WEAK_FUNC(sub_831FB334);
PPC_FUNC_IMPL(__imp__sub_831FB334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB338"))) PPC_WEAK_FUNC(sub_831FB338);
PPC_FUNC_IMPL(__imp__sub_831FB338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32024, ctx.r11.u16);
	// ble cr6,0x831fb358
	if (!cr6.gt) goto loc_831FB358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32024, ctx.r11.u16);
loc_831FB358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28728
	ctx.r3.s64 = ctx.r11.s64 + -28728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB364"))) PPC_WEAK_FUNC(sub_831FB364);
PPC_FUNC_IMPL(__imp__sub_831FB364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB368"))) PPC_WEAK_FUNC(sub_831FB368);
PPC_FUNC_IMPL(__imp__sub_831FB368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32016, ctx.r11.u16);
	// ble cr6,0x831fb388
	if (!cr6.gt) goto loc_831FB388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32016, ctx.r11.u16);
loc_831FB388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28720
	ctx.r3.s64 = ctx.r11.s64 + -28720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB394"))) PPC_WEAK_FUNC(sub_831FB394);
PPC_FUNC_IMPL(__imp__sub_831FB394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB398"))) PPC_WEAK_FUNC(sub_831FB398);
PPC_FUNC_IMPL(__imp__sub_831FB398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32008, ctx.r11.u16);
	// ble cr6,0x831fb3b8
	if (!cr6.gt) goto loc_831FB3B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32008, ctx.r11.u16);
loc_831FB3B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28712
	ctx.r3.s64 = ctx.r11.s64 + -28712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB3C4"))) PPC_WEAK_FUNC(sub_831FB3C4);
PPC_FUNC_IMPL(__imp__sub_831FB3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB3C8"))) PPC_WEAK_FUNC(sub_831FB3C8);
PPC_FUNC_IMPL(__imp__sub_831FB3C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32000, ctx.r11.u16);
	// ble cr6,0x831fb3e8
	if (!cr6.gt) goto loc_831FB3E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32000, ctx.r11.u16);
loc_831FB3E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28704
	ctx.r3.s64 = ctx.r11.s64 + -28704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB3F4"))) PPC_WEAK_FUNC(sub_831FB3F4);
PPC_FUNC_IMPL(__imp__sub_831FB3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB3F8"))) PPC_WEAK_FUNC(sub_831FB3F8);
PPC_FUNC_IMPL(__imp__sub_831FB3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31992, ctx.r11.u16);
	// ble cr6,0x831fb418
	if (!cr6.gt) goto loc_831FB418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31992, ctx.r11.u16);
loc_831FB418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28696
	ctx.r3.s64 = ctx.r11.s64 + -28696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB424"))) PPC_WEAK_FUNC(sub_831FB424);
PPC_FUNC_IMPL(__imp__sub_831FB424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB428"))) PPC_WEAK_FUNC(sub_831FB428);
PPC_FUNC_IMPL(__imp__sub_831FB428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-32072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -32072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31984, ctx.r11.u16);
	// ble cr6,0x831fb448
	if (!cr6.gt) goto loc_831FB448;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31984, ctx.r11.u16);
loc_831FB448:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28688
	ctx.r3.s64 = ctx.r11.s64 + -28688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB454"))) PPC_WEAK_FUNC(sub_831FB454);
PPC_FUNC_IMPL(__imp__sub_831FB454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB458"))) PPC_WEAK_FUNC(sub_831FB458);
PPC_FUNC_IMPL(__imp__sub_831FB458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28680
	ctx.r3.s64 = ctx.r11.s64 + -28680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB464"))) PPC_WEAK_FUNC(sub_831FB464);
PPC_FUNC_IMPL(__imp__sub_831FB464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB468"))) PPC_WEAK_FUNC(sub_831FB468);
PPC_FUNC_IMPL(__imp__sub_831FB468) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31972(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31972);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3712, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB484"))) PPC_WEAK_FUNC(sub_831FB484);
PPC_FUNC_IMPL(__imp__sub_831FB484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB488"))) PPC_WEAK_FUNC(sub_831FB488);
PPC_FUNC_IMPL(__imp__sub_831FB488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3716
	ctx.r7.s64 = ctx.r8.s64 + -3716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3716(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB4B0"))) PPC_WEAK_FUNC(sub_831FB4B0);
PPC_FUNC_IMPL(__imp__sub_831FB4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28672
	ctx.r3.s64 = ctx.r11.s64 + -28672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB4BC"))) PPC_WEAK_FUNC(sub_831FB4BC);
PPC_FUNC_IMPL(__imp__sub_831FB4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB4C0"))) PPC_WEAK_FUNC(sub_831FB4C0);
PPC_FUNC_IMPL(__imp__sub_831FB4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31928, ctx.r11.u16);
	// ble cr6,0x831fb4e0
	if (!cr6.gt) goto loc_831FB4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31928, ctx.r11.u16);
loc_831FB4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28664
	ctx.r3.s64 = ctx.r11.s64 + -28664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB4EC"))) PPC_WEAK_FUNC(sub_831FB4EC);
PPC_FUNC_IMPL(__imp__sub_831FB4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB4F0"))) PPC_WEAK_FUNC(sub_831FB4F0);
PPC_FUNC_IMPL(__imp__sub_831FB4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31920, ctx.r11.u16);
	// ble cr6,0x831fb510
	if (!cr6.gt) goto loc_831FB510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31920, ctx.r11.u16);
loc_831FB510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28656
	ctx.r3.s64 = ctx.r11.s64 + -28656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB51C"))) PPC_WEAK_FUNC(sub_831FB51C);
PPC_FUNC_IMPL(__imp__sub_831FB51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB520"))) PPC_WEAK_FUNC(sub_831FB520);
PPC_FUNC_IMPL(__imp__sub_831FB520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31912, ctx.r11.u16);
	// ble cr6,0x831fb540
	if (!cr6.gt) goto loc_831FB540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31912, ctx.r11.u16);
loc_831FB540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28648
	ctx.r3.s64 = ctx.r11.s64 + -28648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB54C"))) PPC_WEAK_FUNC(sub_831FB54C);
PPC_FUNC_IMPL(__imp__sub_831FB54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB550"))) PPC_WEAK_FUNC(sub_831FB550);
PPC_FUNC_IMPL(__imp__sub_831FB550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31904, ctx.r11.u16);
	// ble cr6,0x831fb570
	if (!cr6.gt) goto loc_831FB570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31904, ctx.r11.u16);
loc_831FB570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28640
	ctx.r3.s64 = ctx.r11.s64 + -28640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB57C"))) PPC_WEAK_FUNC(sub_831FB57C);
PPC_FUNC_IMPL(__imp__sub_831FB57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB580"))) PPC_WEAK_FUNC(sub_831FB580);
PPC_FUNC_IMPL(__imp__sub_831FB580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31896, ctx.r11.u16);
	// ble cr6,0x831fb5a0
	if (!cr6.gt) goto loc_831FB5A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31896, ctx.r11.u16);
loc_831FB5A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28632
	ctx.r3.s64 = ctx.r11.s64 + -28632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB5AC"))) PPC_WEAK_FUNC(sub_831FB5AC);
PPC_FUNC_IMPL(__imp__sub_831FB5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB5B0"))) PPC_WEAK_FUNC(sub_831FB5B0);
PPC_FUNC_IMPL(__imp__sub_831FB5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31888, ctx.r11.u16);
	// ble cr6,0x831fb5d0
	if (!cr6.gt) goto loc_831FB5D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31888, ctx.r11.u16);
loc_831FB5D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28624
	ctx.r3.s64 = ctx.r11.s64 + -28624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB5DC"))) PPC_WEAK_FUNC(sub_831FB5DC);
PPC_FUNC_IMPL(__imp__sub_831FB5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB5E0"))) PPC_WEAK_FUNC(sub_831FB5E0);
PPC_FUNC_IMPL(__imp__sub_831FB5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31880, ctx.r11.u16);
	// ble cr6,0x831fb600
	if (!cr6.gt) goto loc_831FB600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31880, ctx.r11.u16);
loc_831FB600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28616
	ctx.r3.s64 = ctx.r11.s64 + -28616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB60C"))) PPC_WEAK_FUNC(sub_831FB60C);
PPC_FUNC_IMPL(__imp__sub_831FB60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB610"))) PPC_WEAK_FUNC(sub_831FB610);
PPC_FUNC_IMPL(__imp__sub_831FB610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31872, ctx.r11.u16);
	// ble cr6,0x831fb630
	if (!cr6.gt) goto loc_831FB630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31872, ctx.r11.u16);
loc_831FB630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28608
	ctx.r3.s64 = ctx.r11.s64 + -28608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB63C"))) PPC_WEAK_FUNC(sub_831FB63C);
PPC_FUNC_IMPL(__imp__sub_831FB63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB640"))) PPC_WEAK_FUNC(sub_831FB640);
PPC_FUNC_IMPL(__imp__sub_831FB640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31864, ctx.r11.u16);
	// ble cr6,0x831fb660
	if (!cr6.gt) goto loc_831FB660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31864, ctx.r11.u16);
loc_831FB660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28600
	ctx.r3.s64 = ctx.r11.s64 + -28600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB66C"))) PPC_WEAK_FUNC(sub_831FB66C);
PPC_FUNC_IMPL(__imp__sub_831FB66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB670"))) PPC_WEAK_FUNC(sub_831FB670);
PPC_FUNC_IMPL(__imp__sub_831FB670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31856, ctx.r11.u16);
	// ble cr6,0x831fb690
	if (!cr6.gt) goto loc_831FB690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31856, ctx.r11.u16);
loc_831FB690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28592
	ctx.r3.s64 = ctx.r11.s64 + -28592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB69C"))) PPC_WEAK_FUNC(sub_831FB69C);
PPC_FUNC_IMPL(__imp__sub_831FB69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB6A0"))) PPC_WEAK_FUNC(sub_831FB6A0);
PPC_FUNC_IMPL(__imp__sub_831FB6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31848, ctx.r11.u16);
	// ble cr6,0x831fb6c0
	if (!cr6.gt) goto loc_831FB6C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31848, ctx.r11.u16);
loc_831FB6C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28584
	ctx.r3.s64 = ctx.r11.s64 + -28584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB6CC"))) PPC_WEAK_FUNC(sub_831FB6CC);
PPC_FUNC_IMPL(__imp__sub_831FB6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB6D0"))) PPC_WEAK_FUNC(sub_831FB6D0);
PPC_FUNC_IMPL(__imp__sub_831FB6D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28576
	ctx.r3.s64 = ctx.r11.s64 + -28576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB6DC"))) PPC_WEAK_FUNC(sub_831FB6DC);
PPC_FUNC_IMPL(__imp__sub_831FB6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB6E0"))) PPC_WEAK_FUNC(sub_831FB6E0);
PPC_FUNC_IMPL(__imp__sub_831FB6E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31836(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31836);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3684, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB6FC"))) PPC_WEAK_FUNC(sub_831FB6FC);
PPC_FUNC_IMPL(__imp__sub_831FB6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB700"))) PPC_WEAK_FUNC(sub_831FB700);
PPC_FUNC_IMPL(__imp__sub_831FB700) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3708
	ctx.r7.s64 = ctx.r8.s64 + -3708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3708(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB728"))) PPC_WEAK_FUNC(sub_831FB728);
PPC_FUNC_IMPL(__imp__sub_831FB728) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-3704
	ctx.r3.s64 = ctx.r11.s64 + -3704;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x831FB748;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28568
	ctx.r3.s64 = ctx.r11.s64 + -28568;
	// bl 0x82a10528
	ctx.lr = 0x831FB754;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB764"))) PPC_WEAK_FUNC(sub_831FB764);
PPC_FUNC_IMPL(__imp__sub_831FB764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB768"))) PPC_WEAK_FUNC(sub_831FB768);
PPC_FUNC_IMPL(__imp__sub_831FB768) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// addi r3,r11,-3680
	ctx.r3.s64 = ctx.r11.s64 + -3680;
	// bl 0x82fc8220
	ctx.lr = 0x831FB780;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28552
	ctx.r3.s64 = ctx.r11.s64 + -28552;
	// bl 0x82a10528
	ctx.lr = 0x831FB78C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB79C"))) PPC_WEAK_FUNC(sub_831FB79C);
PPC_FUNC_IMPL(__imp__sub_831FB79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB7A0"))) PPC_WEAK_FUNC(sub_831FB7A0);
PPC_FUNC_IMPL(__imp__sub_831FB7A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28536
	ctx.r3.s64 = ctx.r11.s64 + -28536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB7AC"))) PPC_WEAK_FUNC(sub_831FB7AC);
PPC_FUNC_IMPL(__imp__sub_831FB7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB7B0"))) PPC_WEAK_FUNC(sub_831FB7B0);
PPC_FUNC_IMPL(__imp__sub_831FB7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31316, ctx.r11.u16);
	// ble cr6,0x831fb7d0
	if (!cr6.gt) goto loc_831FB7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31316, ctx.r11.u16);
loc_831FB7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28528
	ctx.r3.s64 = ctx.r11.s64 + -28528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB7DC"))) PPC_WEAK_FUNC(sub_831FB7DC);
PPC_FUNC_IMPL(__imp__sub_831FB7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB7E0"))) PPC_WEAK_FUNC(sub_831FB7E0);
PPC_FUNC_IMPL(__imp__sub_831FB7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31308, ctx.r11.u16);
	// ble cr6,0x831fb800
	if (!cr6.gt) goto loc_831FB800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31308, ctx.r11.u16);
loc_831FB800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28520
	ctx.r3.s64 = ctx.r11.s64 + -28520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB80C"))) PPC_WEAK_FUNC(sub_831FB80C);
PPC_FUNC_IMPL(__imp__sub_831FB80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB810"))) PPC_WEAK_FUNC(sub_831FB810);
PPC_FUNC_IMPL(__imp__sub_831FB810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31300, ctx.r11.u16);
	// ble cr6,0x831fb830
	if (!cr6.gt) goto loc_831FB830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31300, ctx.r11.u16);
loc_831FB830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28512
	ctx.r3.s64 = ctx.r11.s64 + -28512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB83C"))) PPC_WEAK_FUNC(sub_831FB83C);
PPC_FUNC_IMPL(__imp__sub_831FB83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB840"))) PPC_WEAK_FUNC(sub_831FB840);
PPC_FUNC_IMPL(__imp__sub_831FB840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31292, ctx.r11.u16);
	// ble cr6,0x831fb860
	if (!cr6.gt) goto loc_831FB860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31292, ctx.r11.u16);
loc_831FB860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28504
	ctx.r3.s64 = ctx.r11.s64 + -28504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB86C"))) PPC_WEAK_FUNC(sub_831FB86C);
PPC_FUNC_IMPL(__imp__sub_831FB86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB870"))) PPC_WEAK_FUNC(sub_831FB870);
PPC_FUNC_IMPL(__imp__sub_831FB870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31284, ctx.r11.u16);
	// ble cr6,0x831fb890
	if (!cr6.gt) goto loc_831FB890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31284, ctx.r11.u16);
loc_831FB890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28496
	ctx.r3.s64 = ctx.r11.s64 + -28496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB89C"))) PPC_WEAK_FUNC(sub_831FB89C);
PPC_FUNC_IMPL(__imp__sub_831FB89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB8A0"))) PPC_WEAK_FUNC(sub_831FB8A0);
PPC_FUNC_IMPL(__imp__sub_831FB8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31276, ctx.r11.u16);
	// ble cr6,0x831fb8c0
	if (!cr6.gt) goto loc_831FB8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31276, ctx.r11.u16);
loc_831FB8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28488
	ctx.r3.s64 = ctx.r11.s64 + -28488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB8CC"))) PPC_WEAK_FUNC(sub_831FB8CC);
PPC_FUNC_IMPL(__imp__sub_831FB8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB8D0"))) PPC_WEAK_FUNC(sub_831FB8D0);
PPC_FUNC_IMPL(__imp__sub_831FB8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31268, ctx.r11.u16);
	// ble cr6,0x831fb8f0
	if (!cr6.gt) goto loc_831FB8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31268, ctx.r11.u16);
loc_831FB8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28480
	ctx.r3.s64 = ctx.r11.s64 + -28480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB8FC"))) PPC_WEAK_FUNC(sub_831FB8FC);
PPC_FUNC_IMPL(__imp__sub_831FB8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB900"))) PPC_WEAK_FUNC(sub_831FB900);
PPC_FUNC_IMPL(__imp__sub_831FB900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31260, ctx.r11.u16);
	// ble cr6,0x831fb920
	if (!cr6.gt) goto loc_831FB920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31260, ctx.r11.u16);
loc_831FB920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28472
	ctx.r3.s64 = ctx.r11.s64 + -28472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB92C"))) PPC_WEAK_FUNC(sub_831FB92C);
PPC_FUNC_IMPL(__imp__sub_831FB92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB930"))) PPC_WEAK_FUNC(sub_831FB930);
PPC_FUNC_IMPL(__imp__sub_831FB930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31252, ctx.r11.u16);
	// ble cr6,0x831fb950
	if (!cr6.gt) goto loc_831FB950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31252, ctx.r11.u16);
loc_831FB950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28464
	ctx.r3.s64 = ctx.r11.s64 + -28464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB95C"))) PPC_WEAK_FUNC(sub_831FB95C);
PPC_FUNC_IMPL(__imp__sub_831FB95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB960"))) PPC_WEAK_FUNC(sub_831FB960);
PPC_FUNC_IMPL(__imp__sub_831FB960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31244, ctx.r11.u16);
	// ble cr6,0x831fb980
	if (!cr6.gt) goto loc_831FB980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31244, ctx.r11.u16);
loc_831FB980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28456
	ctx.r3.s64 = ctx.r11.s64 + -28456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB98C"))) PPC_WEAK_FUNC(sub_831FB98C);
PPC_FUNC_IMPL(__imp__sub_831FB98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB990"))) PPC_WEAK_FUNC(sub_831FB990);
PPC_FUNC_IMPL(__imp__sub_831FB990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31236, ctx.r11.u16);
	// ble cr6,0x831fb9b0
	if (!cr6.gt) goto loc_831FB9B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31236, ctx.r11.u16);
loc_831FB9B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28448
	ctx.r3.s64 = ctx.r11.s64 + -28448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB9BC"))) PPC_WEAK_FUNC(sub_831FB9BC);
PPC_FUNC_IMPL(__imp__sub_831FB9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB9C0"))) PPC_WEAK_FUNC(sub_831FB9C0);
PPC_FUNC_IMPL(__imp__sub_831FB9C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28440
	ctx.r3.s64 = ctx.r11.s64 + -28440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FB9CC"))) PPC_WEAK_FUNC(sub_831FB9CC);
PPC_FUNC_IMPL(__imp__sub_831FB9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB9D0"))) PPC_WEAK_FUNC(sub_831FB9D0);
PPC_FUNC_IMPL(__imp__sub_831FB9D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31224);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3652, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FB9EC"))) PPC_WEAK_FUNC(sub_831FB9EC);
PPC_FUNC_IMPL(__imp__sub_831FB9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FB9F0"))) PPC_WEAK_FUNC(sub_831FB9F0);
PPC_FUNC_IMPL(__imp__sub_831FB9F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3656
	ctx.r7.s64 = ctx.r8.s64 + -3656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3656(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FBA18"))) PPC_WEAK_FUNC(sub_831FBA18);
PPC_FUNC_IMPL(__imp__sub_831FBA18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3648
	ctx.r7.s64 = ctx.r8.s64 + -3648;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3648(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3648);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3648(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3648, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FBA40"))) PPC_WEAK_FUNC(sub_831FBA40);
PPC_FUNC_IMPL(__imp__sub_831FBA40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28432
	ctx.r3.s64 = ctx.r11.s64 + -28432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBA4C"))) PPC_WEAK_FUNC(sub_831FBA4C);
PPC_FUNC_IMPL(__imp__sub_831FBA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FBA50"))) PPC_WEAK_FUNC(sub_831FBA50);
PPC_FUNC_IMPL(__imp__sub_831FBA50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31180, ctx.r11.u16);
	// ble cr6,0x831fba70
	if (!cr6.gt) goto loc_831FBA70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31180, ctx.r11.u16);
loc_831FBA70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28424
	ctx.r3.s64 = ctx.r11.s64 + -28424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBA7C"))) PPC_WEAK_FUNC(sub_831FBA7C);
PPC_FUNC_IMPL(__imp__sub_831FBA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FBA80"))) PPC_WEAK_FUNC(sub_831FBA80);
PPC_FUNC_IMPL(__imp__sub_831FBA80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31172, ctx.r11.u16);
	// ble cr6,0x831fbaa0
	if (!cr6.gt) goto loc_831FBAA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31172, ctx.r11.u16);
loc_831FBAA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28416
	ctx.r3.s64 = ctx.r11.s64 + -28416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBAAC"))) PPC_WEAK_FUNC(sub_831FBAAC);
PPC_FUNC_IMPL(__imp__sub_831FBAAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FBAB0"))) PPC_WEAK_FUNC(sub_831FBAB0);
PPC_FUNC_IMPL(__imp__sub_831FBAB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31164, ctx.r11.u16);
	// ble cr6,0x831fbad0
	if (!cr6.gt) goto loc_831FBAD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31164, ctx.r11.u16);
loc_831FBAD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28408
	ctx.r3.s64 = ctx.r11.s64 + -28408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBADC"))) PPC_WEAK_FUNC(sub_831FBADC);
PPC_FUNC_IMPL(__imp__sub_831FBADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FBAE0"))) PPC_WEAK_FUNC(sub_831FBAE0);
PPC_FUNC_IMPL(__imp__sub_831FBAE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31156, ctx.r11.u16);
	// ble cr6,0x831fbb00
	if (!cr6.gt) goto loc_831FBB00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31156, ctx.r11.u16);
loc_831FBB00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28400
	ctx.r3.s64 = ctx.r11.s64 + -28400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBB0C"))) PPC_WEAK_FUNC(sub_831FBB0C);
PPC_FUNC_IMPL(__imp__sub_831FBB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FBB10"))) PPC_WEAK_FUNC(sub_831FBB10);
PPC_FUNC_IMPL(__imp__sub_831FBB10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-31188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31148, ctx.r11.u16);
	// ble cr6,0x831fbb30
	if (!cr6.gt) goto loc_831FBB30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31148, ctx.r11.u16);
loc_831FBB30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28392
	ctx.r3.s64 = ctx.r11.s64 + -28392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FBB3C"))) PPC_WEAK_FUNC(sub_831FBB3C);
PPC_FUNC_IMPL(__imp__sub_831FBB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

