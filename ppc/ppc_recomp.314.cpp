#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F20A0"))) PPC_WEAK_FUNC(sub_831F20A0);
PPC_FUNC_IMPL(__imp__sub_831F20A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31632
	ctx.r3.s64 = ctx.r11.s64 + 31632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F20AC"))) PPC_WEAK_FUNC(sub_831F20AC);
PPC_FUNC_IMPL(__imp__sub_831F20AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F20B0"))) PPC_WEAK_FUNC(sub_831F20B0);
PPC_FUNC_IMPL(__imp__sub_831F20B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31640
	ctx.r3.s64 = ctx.r11.s64 + 31640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F20BC"))) PPC_WEAK_FUNC(sub_831F20BC);
PPC_FUNC_IMPL(__imp__sub_831F20BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F20C0"))) PPC_WEAK_FUNC(sub_831F20C0);
PPC_FUNC_IMPL(__imp__sub_831F20C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30240
	ctx.r7.s64 = ctx.r8.s64 + 30240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F20E8"))) PPC_WEAK_FUNC(sub_831F20E8);
PPC_FUNC_IMPL(__imp__sub_831F20E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31648
	ctx.r3.s64 = ctx.r11.s64 + 31648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F20F4"))) PPC_WEAK_FUNC(sub_831F20F4);
PPC_FUNC_IMPL(__imp__sub_831F20F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F20F8"))) PPC_WEAK_FUNC(sub_831F20F8);
PPC_FUNC_IMPL(__imp__sub_831F20F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31656
	ctx.r3.s64 = ctx.r11.s64 + 31656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2104"))) PPC_WEAK_FUNC(sub_831F2104);
PPC_FUNC_IMPL(__imp__sub_831F2104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2108"))) PPC_WEAK_FUNC(sub_831F2108);
PPC_FUNC_IMPL(__imp__sub_831F2108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31664
	ctx.r3.s64 = ctx.r11.s64 + 31664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2114"))) PPC_WEAK_FUNC(sub_831F2114);
PPC_FUNC_IMPL(__imp__sub_831F2114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2118"))) PPC_WEAK_FUNC(sub_831F2118);
PPC_FUNC_IMPL(__imp__sub_831F2118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31672
	ctx.r3.s64 = ctx.r11.s64 + 31672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2124"))) PPC_WEAK_FUNC(sub_831F2124);
PPC_FUNC_IMPL(__imp__sub_831F2124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2128"))) PPC_WEAK_FUNC(sub_831F2128);
PPC_FUNC_IMPL(__imp__sub_831F2128) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30244
	ctx.r7.s64 = ctx.r8.s64 + 30244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2150"))) PPC_WEAK_FUNC(sub_831F2150);
PPC_FUNC_IMPL(__imp__sub_831F2150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31680
	ctx.r3.s64 = ctx.r11.s64 + 31680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F215C"))) PPC_WEAK_FUNC(sub_831F215C);
PPC_FUNC_IMPL(__imp__sub_831F215C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2160"))) PPC_WEAK_FUNC(sub_831F2160);
PPC_FUNC_IMPL(__imp__sub_831F2160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31688
	ctx.r3.s64 = ctx.r11.s64 + 31688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F216C"))) PPC_WEAK_FUNC(sub_831F216C);
PPC_FUNC_IMPL(__imp__sub_831F216C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2170"))) PPC_WEAK_FUNC(sub_831F2170);
PPC_FUNC_IMPL(__imp__sub_831F2170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31696
	ctx.r3.s64 = ctx.r11.s64 + 31696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F217C"))) PPC_WEAK_FUNC(sub_831F217C);
PPC_FUNC_IMPL(__imp__sub_831F217C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2180"))) PPC_WEAK_FUNC(sub_831F2180);
PPC_FUNC_IMPL(__imp__sub_831F2180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31704
	ctx.r3.s64 = ctx.r11.s64 + 31704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F218C"))) PPC_WEAK_FUNC(sub_831F218C);
PPC_FUNC_IMPL(__imp__sub_831F218C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2190"))) PPC_WEAK_FUNC(sub_831F2190);
PPC_FUNC_IMPL(__imp__sub_831F2190) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30248
	ctx.r7.s64 = ctx.r8.s64 + 30248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F21B8"))) PPC_WEAK_FUNC(sub_831F21B8);
PPC_FUNC_IMPL(__imp__sub_831F21B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30252
	ctx.r7.s64 = ctx.r8.s64 + 30252;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30252(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30252);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30252(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30252, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F21E0"))) PPC_WEAK_FUNC(sub_831F21E0);
PPC_FUNC_IMPL(__imp__sub_831F21E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30256
	ctx.r7.s64 = ctx.r8.s64 + 30256;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30256(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30256);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30256(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30256, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2208"))) PPC_WEAK_FUNC(sub_831F2208);
PPC_FUNC_IMPL(__imp__sub_831F2208) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30260
	ctx.r7.s64 = ctx.r8.s64 + 30260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2230"))) PPC_WEAK_FUNC(sub_831F2230);
PPC_FUNC_IMPL(__imp__sub_831F2230) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30264
	ctx.r7.s64 = ctx.r8.s64 + 30264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2258"))) PPC_WEAK_FUNC(sub_831F2258);
PPC_FUNC_IMPL(__imp__sub_831F2258) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30268
	ctx.r7.s64 = ctx.r8.s64 + 30268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2280"))) PPC_WEAK_FUNC(sub_831F2280);
PPC_FUNC_IMPL(__imp__sub_831F2280) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30272
	ctx.r7.s64 = ctx.r8.s64 + 30272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F22A8"))) PPC_WEAK_FUNC(sub_831F22A8);
PPC_FUNC_IMPL(__imp__sub_831F22A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30276
	ctx.r7.s64 = ctx.r8.s64 + 30276;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30276(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30276);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30276(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30276, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F22D0"))) PPC_WEAK_FUNC(sub_831F22D0);
PPC_FUNC_IMPL(__imp__sub_831F22D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30280
	ctx.r7.s64 = ctx.r8.s64 + 30280;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30280(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30280);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30280(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30280, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F22F8"))) PPC_WEAK_FUNC(sub_831F22F8);
PPC_FUNC_IMPL(__imp__sub_831F22F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31712
	ctx.r3.s64 = ctx.r11.s64 + 31712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2304"))) PPC_WEAK_FUNC(sub_831F2304);
PPC_FUNC_IMPL(__imp__sub_831F2304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2308"))) PPC_WEAK_FUNC(sub_831F2308);
PPC_FUNC_IMPL(__imp__sub_831F2308) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31720
	ctx.r3.s64 = ctx.r11.s64 + 31720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2314"))) PPC_WEAK_FUNC(sub_831F2314);
PPC_FUNC_IMPL(__imp__sub_831F2314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2318"))) PPC_WEAK_FUNC(sub_831F2318);
PPC_FUNC_IMPL(__imp__sub_831F2318) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31728
	ctx.r3.s64 = ctx.r11.s64 + 31728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2324"))) PPC_WEAK_FUNC(sub_831F2324);
PPC_FUNC_IMPL(__imp__sub_831F2324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2328"))) PPC_WEAK_FUNC(sub_831F2328);
PPC_FUNC_IMPL(__imp__sub_831F2328) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31736
	ctx.r3.s64 = ctx.r11.s64 + 31736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2334"))) PPC_WEAK_FUNC(sub_831F2334);
PPC_FUNC_IMPL(__imp__sub_831F2334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2338"))) PPC_WEAK_FUNC(sub_831F2338);
PPC_FUNC_IMPL(__imp__sub_831F2338) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30284
	ctx.r7.s64 = ctx.r8.s64 + 30284;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30284);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30284(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30284, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2360"))) PPC_WEAK_FUNC(sub_831F2360);
PPC_FUNC_IMPL(__imp__sub_831F2360) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30288
	ctx.r7.s64 = ctx.r8.s64 + 30288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2388"))) PPC_WEAK_FUNC(sub_831F2388);
PPC_FUNC_IMPL(__imp__sub_831F2388) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30292
	ctx.r7.s64 = ctx.r8.s64 + 30292;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30292(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30292);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30292(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30292, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F23B0"))) PPC_WEAK_FUNC(sub_831F23B0);
PPC_FUNC_IMPL(__imp__sub_831F23B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30296
	ctx.r7.s64 = ctx.r8.s64 + 30296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F23D8"))) PPC_WEAK_FUNC(sub_831F23D8);
PPC_FUNC_IMPL(__imp__sub_831F23D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31744
	ctx.r3.s64 = ctx.r11.s64 + 31744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F23E4"))) PPC_WEAK_FUNC(sub_831F23E4);
PPC_FUNC_IMPL(__imp__sub_831F23E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F23E8"))) PPC_WEAK_FUNC(sub_831F23E8);
PPC_FUNC_IMPL(__imp__sub_831F23E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31752
	ctx.r3.s64 = ctx.r11.s64 + 31752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F23F4"))) PPC_WEAK_FUNC(sub_831F23F4);
PPC_FUNC_IMPL(__imp__sub_831F23F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F23F8"))) PPC_WEAK_FUNC(sub_831F23F8);
PPC_FUNC_IMPL(__imp__sub_831F23F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31760
	ctx.r3.s64 = ctx.r11.s64 + 31760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2404"))) PPC_WEAK_FUNC(sub_831F2404);
PPC_FUNC_IMPL(__imp__sub_831F2404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2408"))) PPC_WEAK_FUNC(sub_831F2408);
PPC_FUNC_IMPL(__imp__sub_831F2408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31768
	ctx.r3.s64 = ctx.r11.s64 + 31768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2414"))) PPC_WEAK_FUNC(sub_831F2414);
PPC_FUNC_IMPL(__imp__sub_831F2414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2418"))) PPC_WEAK_FUNC(sub_831F2418);
PPC_FUNC_IMPL(__imp__sub_831F2418) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30300
	ctx.r7.s64 = ctx.r8.s64 + 30300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2440"))) PPC_WEAK_FUNC(sub_831F2440);
PPC_FUNC_IMPL(__imp__sub_831F2440) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30304
	ctx.r7.s64 = ctx.r8.s64 + 30304;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30304(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30304);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30304(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30304, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2468"))) PPC_WEAK_FUNC(sub_831F2468);
PPC_FUNC_IMPL(__imp__sub_831F2468) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31776
	ctx.r3.s64 = ctx.r11.s64 + 31776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2474"))) PPC_WEAK_FUNC(sub_831F2474);
PPC_FUNC_IMPL(__imp__sub_831F2474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2478"))) PPC_WEAK_FUNC(sub_831F2478);
PPC_FUNC_IMPL(__imp__sub_831F2478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31784
	ctx.r3.s64 = ctx.r11.s64 + 31784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2484"))) PPC_WEAK_FUNC(sub_831F2484);
PPC_FUNC_IMPL(__imp__sub_831F2484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2488"))) PPC_WEAK_FUNC(sub_831F2488);
PPC_FUNC_IMPL(__imp__sub_831F2488) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31792
	ctx.r3.s64 = ctx.r11.s64 + 31792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2494"))) PPC_WEAK_FUNC(sub_831F2494);
PPC_FUNC_IMPL(__imp__sub_831F2494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2498"))) PPC_WEAK_FUNC(sub_831F2498);
PPC_FUNC_IMPL(__imp__sub_831F2498) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31800
	ctx.r3.s64 = ctx.r11.s64 + 31800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F24A4"))) PPC_WEAK_FUNC(sub_831F24A4);
PPC_FUNC_IMPL(__imp__sub_831F24A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F24A8"))) PPC_WEAK_FUNC(sub_831F24A8);
PPC_FUNC_IMPL(__imp__sub_831F24A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31808
	ctx.r3.s64 = ctx.r11.s64 + 31808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F24B4"))) PPC_WEAK_FUNC(sub_831F24B4);
PPC_FUNC_IMPL(__imp__sub_831F24B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F24B8"))) PPC_WEAK_FUNC(sub_831F24B8);
PPC_FUNC_IMPL(__imp__sub_831F24B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30308
	ctx.r7.s64 = ctx.r8.s64 + 30308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F24E0"))) PPC_WEAK_FUNC(sub_831F24E0);
PPC_FUNC_IMPL(__imp__sub_831F24E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31816
	ctx.r3.s64 = ctx.r11.s64 + 31816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F24EC"))) PPC_WEAK_FUNC(sub_831F24EC);
PPC_FUNC_IMPL(__imp__sub_831F24EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F24F0"))) PPC_WEAK_FUNC(sub_831F24F0);
PPC_FUNC_IMPL(__imp__sub_831F24F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31824
	ctx.r3.s64 = ctx.r11.s64 + 31824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F24FC"))) PPC_WEAK_FUNC(sub_831F24FC);
PPC_FUNC_IMPL(__imp__sub_831F24FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2500"))) PPC_WEAK_FUNC(sub_831F2500);
PPC_FUNC_IMPL(__imp__sub_831F2500) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31832
	ctx.r3.s64 = ctx.r11.s64 + 31832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F250C"))) PPC_WEAK_FUNC(sub_831F250C);
PPC_FUNC_IMPL(__imp__sub_831F250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2510"))) PPC_WEAK_FUNC(sub_831F2510);
PPC_FUNC_IMPL(__imp__sub_831F2510) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31840
	ctx.r3.s64 = ctx.r11.s64 + 31840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F251C"))) PPC_WEAK_FUNC(sub_831F251C);
PPC_FUNC_IMPL(__imp__sub_831F251C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2520"))) PPC_WEAK_FUNC(sub_831F2520);
PPC_FUNC_IMPL(__imp__sub_831F2520) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31848
	ctx.r3.s64 = ctx.r11.s64 + 31848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F252C"))) PPC_WEAK_FUNC(sub_831F252C);
PPC_FUNC_IMPL(__imp__sub_831F252C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2530"))) PPC_WEAK_FUNC(sub_831F2530);
PPC_FUNC_IMPL(__imp__sub_831F2530) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30312
	ctx.r7.s64 = ctx.r8.s64 + 30312;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30312(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30312);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30312(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30312, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2558"))) PPC_WEAK_FUNC(sub_831F2558);
PPC_FUNC_IMPL(__imp__sub_831F2558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31856
	ctx.r3.s64 = ctx.r11.s64 + 31856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2564"))) PPC_WEAK_FUNC(sub_831F2564);
PPC_FUNC_IMPL(__imp__sub_831F2564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2568"))) PPC_WEAK_FUNC(sub_831F2568);
PPC_FUNC_IMPL(__imp__sub_831F2568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31864
	ctx.r3.s64 = ctx.r11.s64 + 31864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2574"))) PPC_WEAK_FUNC(sub_831F2574);
PPC_FUNC_IMPL(__imp__sub_831F2574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2578"))) PPC_WEAK_FUNC(sub_831F2578);
PPC_FUNC_IMPL(__imp__sub_831F2578) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31872
	ctx.r3.s64 = ctx.r11.s64 + 31872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2584"))) PPC_WEAK_FUNC(sub_831F2584);
PPC_FUNC_IMPL(__imp__sub_831F2584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2588"))) PPC_WEAK_FUNC(sub_831F2588);
PPC_FUNC_IMPL(__imp__sub_831F2588) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31880
	ctx.r3.s64 = ctx.r11.s64 + 31880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2594"))) PPC_WEAK_FUNC(sub_831F2594);
PPC_FUNC_IMPL(__imp__sub_831F2594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2598"))) PPC_WEAK_FUNC(sub_831F2598);
PPC_FUNC_IMPL(__imp__sub_831F2598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31888
	ctx.r3.s64 = ctx.r11.s64 + 31888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F25A4"))) PPC_WEAK_FUNC(sub_831F25A4);
PPC_FUNC_IMPL(__imp__sub_831F25A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F25A8"))) PPC_WEAK_FUNC(sub_831F25A8);
PPC_FUNC_IMPL(__imp__sub_831F25A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30316
	ctx.r7.s64 = ctx.r8.s64 + 30316;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30316);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30316(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30316, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F25D0"))) PPC_WEAK_FUNC(sub_831F25D0);
PPC_FUNC_IMPL(__imp__sub_831F25D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31896
	ctx.r3.s64 = ctx.r11.s64 + 31896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F25DC"))) PPC_WEAK_FUNC(sub_831F25DC);
PPC_FUNC_IMPL(__imp__sub_831F25DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F25E0"))) PPC_WEAK_FUNC(sub_831F25E0);
PPC_FUNC_IMPL(__imp__sub_831F25E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31904
	ctx.r3.s64 = ctx.r11.s64 + 31904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F25EC"))) PPC_WEAK_FUNC(sub_831F25EC);
PPC_FUNC_IMPL(__imp__sub_831F25EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F25F0"))) PPC_WEAK_FUNC(sub_831F25F0);
PPC_FUNC_IMPL(__imp__sub_831F25F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31912
	ctx.r3.s64 = ctx.r11.s64 + 31912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F25FC"))) PPC_WEAK_FUNC(sub_831F25FC);
PPC_FUNC_IMPL(__imp__sub_831F25FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2600"))) PPC_WEAK_FUNC(sub_831F2600);
PPC_FUNC_IMPL(__imp__sub_831F2600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31920
	ctx.r3.s64 = ctx.r11.s64 + 31920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F260C"))) PPC_WEAK_FUNC(sub_831F260C);
PPC_FUNC_IMPL(__imp__sub_831F260C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2610"))) PPC_WEAK_FUNC(sub_831F2610);
PPC_FUNC_IMPL(__imp__sub_831F2610) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31928
	ctx.r3.s64 = ctx.r11.s64 + 31928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F261C"))) PPC_WEAK_FUNC(sub_831F261C);
PPC_FUNC_IMPL(__imp__sub_831F261C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2620"))) PPC_WEAK_FUNC(sub_831F2620);
PPC_FUNC_IMPL(__imp__sub_831F2620) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30320
	ctx.r7.s64 = ctx.r8.s64 + 30320;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30320(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30320);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30320(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30320, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2648"))) PPC_WEAK_FUNC(sub_831F2648);
PPC_FUNC_IMPL(__imp__sub_831F2648) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30324
	ctx.r7.s64 = ctx.r8.s64 + 30324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2670"))) PPC_WEAK_FUNC(sub_831F2670);
PPC_FUNC_IMPL(__imp__sub_831F2670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31936
	ctx.r3.s64 = ctx.r11.s64 + 31936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F267C"))) PPC_WEAK_FUNC(sub_831F267C);
PPC_FUNC_IMPL(__imp__sub_831F267C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2680"))) PPC_WEAK_FUNC(sub_831F2680);
PPC_FUNC_IMPL(__imp__sub_831F2680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31952
	ctx.r3.s64 = ctx.r11.s64 + 31952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F268C"))) PPC_WEAK_FUNC(sub_831F268C);
PPC_FUNC_IMPL(__imp__sub_831F268C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2690"))) PPC_WEAK_FUNC(sub_831F2690);
PPC_FUNC_IMPL(__imp__sub_831F2690) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30328
	ctx.r7.s64 = ctx.r8.s64 + 30328;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30328(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30328);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30328(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30328, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F26B8"))) PPC_WEAK_FUNC(sub_831F26B8);
PPC_FUNC_IMPL(__imp__sub_831F26B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30332
	ctx.r7.s64 = ctx.r8.s64 + 30332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F26E0"))) PPC_WEAK_FUNC(sub_831F26E0);
PPC_FUNC_IMPL(__imp__sub_831F26E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30336
	ctx.r7.s64 = ctx.r8.s64 + 30336;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30336);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30336(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30336, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2708"))) PPC_WEAK_FUNC(sub_831F2708);
PPC_FUNC_IMPL(__imp__sub_831F2708) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30340
	ctx.r7.s64 = ctx.r8.s64 + 30340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2730"))) PPC_WEAK_FUNC(sub_831F2730);
PPC_FUNC_IMPL(__imp__sub_831F2730) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30344
	ctx.r7.s64 = ctx.r8.s64 + 30344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2758"))) PPC_WEAK_FUNC(sub_831F2758);
PPC_FUNC_IMPL(__imp__sub_831F2758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30348
	ctx.r7.s64 = ctx.r8.s64 + 30348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2780"))) PPC_WEAK_FUNC(sub_831F2780);
PPC_FUNC_IMPL(__imp__sub_831F2780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30352
	ctx.r7.s64 = ctx.r8.s64 + 30352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F27A8"))) PPC_WEAK_FUNC(sub_831F27A8);
PPC_FUNC_IMPL(__imp__sub_831F27A8) {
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
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x831F27C0;
	sub_821B0158(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F27D0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r10,r11,17736
	ctx.r10.s64 = ctx.r11.s64 + 17736;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F2814;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32264
	ctx.r3.s64 = ctx.r11.s64 + 32264;
	// bl 0x82a10528
	ctx.lr = 0x831F2820;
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

__attribute__((alias("__imp__sub_831F2834"))) PPC_WEAK_FUNC(sub_831F2834);
PPC_FUNC_IMPL(__imp__sub_831F2834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2838"))) PPC_WEAK_FUNC(sub_831F2838);
PPC_FUNC_IMPL(__imp__sub_831F2838) {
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
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x831F2854;
	sub_821B0158(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F2864;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r30,r11,17764
	ctx.r30.s64 = ctx.r11.s64 + 17764;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x831F287C;
	sub_82A12C20(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F289C;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32288
	ctx.r3.s64 = ctx.r11.s64 + 32288;
	// bl 0x82a10528
	ctx.lr = 0x831F28A8;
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

__attribute__((alias("__imp__sub_831F28C0"))) PPC_WEAK_FUNC(sub_831F28C0);
PPC_FUNC_IMPL(__imp__sub_831F28C0) {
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
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x831F28D8;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F28E8;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r10,17812
	ctx.r9.s64 = ctx.r10.s64 + 17812;
	// stw r11,17812(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17812, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F2918;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32312
	ctx.r3.s64 = ctx.r11.s64 + 32312;
	// bl 0x82a10528
	ctx.lr = 0x831F2924;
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

__attribute__((alias("__imp__sub_831F2938"))) PPC_WEAK_FUNC(sub_831F2938);
PPC_FUNC_IMPL(__imp__sub_831F2938) {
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
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x831F2954;
	sub_821B0158(ctx, base);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F2964;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r30,r11,17832
	ctx.r30.s64 = ctx.r11.s64 + 17832;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x831F297C;
	sub_82A12C20(ctx, base);
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r11.u32);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// stw r11,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r11.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F299C;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32336
	ctx.r3.s64 = ctx.r11.s64 + 32336;
	// bl 0x82a10528
	ctx.lr = 0x831F29A8;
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

__attribute__((alias("__imp__sub_831F29C0"))) PPC_WEAK_FUNC(sub_831F29C0);
PPC_FUNC_IMPL(__imp__sub_831F29C0) {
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
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x831F29D8;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F29E8;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r10,17920
	ctx.r9.s64 = ctx.r10.s64 + 17920;
	// stw r11,17920(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17920, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F2A18;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32360
	ctx.r3.s64 = ctx.r11.s64 + 32360;
	// bl 0x82a10528
	ctx.lr = 0x831F2A24;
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

__attribute__((alias("__imp__sub_831F2A38"))) PPC_WEAK_FUNC(sub_831F2A38);
PPC_FUNC_IMPL(__imp__sub_831F2A38) {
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
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x831F2A50;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F2A60;
	sub_82A0FBE0(ctx, base);
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r10,17940
	ctx.r9.s64 = ctx.r10.s64 + 17940;
	// stw r11,17940(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17940, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F2A90;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32384
	ctx.r3.s64 = ctx.r11.s64 + 32384;
	// bl 0x82a10528
	ctx.lr = 0x831F2A9C;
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

__attribute__((alias("__imp__sub_831F2AB0"))) PPC_WEAK_FUNC(sub_831F2AB0);
PPC_FUNC_IMPL(__imp__sub_831F2AB0) {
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
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x831F2ACC;
	sub_821B0158(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F2ADC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r30,r11,17960
	ctx.r30.s64 = ctx.r11.s64 + 17960;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x831F2AF4;
	sub_82A12C20(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x831F2B14;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32408
	ctx.r3.s64 = ctx.r11.s64 + 32408;
	// bl 0x82a10528
	ctx.lr = 0x831F2B20;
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

__attribute__((alias("__imp__sub_831F2B38"))) PPC_WEAK_FUNC(sub_831F2B38);
PPC_FUNC_IMPL(__imp__sub_831F2B38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30356
	ctx.r7.s64 = ctx.r8.s64 + 30356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2B60"))) PPC_WEAK_FUNC(sub_831F2B60);
PPC_FUNC_IMPL(__imp__sub_831F2B60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30360
	ctx.r7.s64 = ctx.r8.s64 + 30360;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30360(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30360);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30360(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30360, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2B88"))) PPC_WEAK_FUNC(sub_831F2B88);
PPC_FUNC_IMPL(__imp__sub_831F2B88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30364
	ctx.r7.s64 = ctx.r8.s64 + 30364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2BB0"))) PPC_WEAK_FUNC(sub_831F2BB0);
PPC_FUNC_IMPL(__imp__sub_831F2BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32432
	ctx.r3.s64 = ctx.r11.s64 + 32432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2BBC"))) PPC_WEAK_FUNC(sub_831F2BBC);
PPC_FUNC_IMPL(__imp__sub_831F2BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2BC0"))) PPC_WEAK_FUNC(sub_831F2BC0);
PPC_FUNC_IMPL(__imp__sub_831F2BC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32440
	ctx.r3.s64 = ctx.r11.s64 + 32440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2BCC"))) PPC_WEAK_FUNC(sub_831F2BCC);
PPC_FUNC_IMPL(__imp__sub_831F2BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2BD0"))) PPC_WEAK_FUNC(sub_831F2BD0);
PPC_FUNC_IMPL(__imp__sub_831F2BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32448
	ctx.r3.s64 = ctx.r11.s64 + 32448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2BDC"))) PPC_WEAK_FUNC(sub_831F2BDC);
PPC_FUNC_IMPL(__imp__sub_831F2BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2BE0"))) PPC_WEAK_FUNC(sub_831F2BE0);
PPC_FUNC_IMPL(__imp__sub_831F2BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32456
	ctx.r3.s64 = ctx.r11.s64 + 32456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2BEC"))) PPC_WEAK_FUNC(sub_831F2BEC);
PPC_FUNC_IMPL(__imp__sub_831F2BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2BF0"))) PPC_WEAK_FUNC(sub_831F2BF0);
PPC_FUNC_IMPL(__imp__sub_831F2BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32464
	ctx.r3.s64 = ctx.r11.s64 + 32464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2BFC"))) PPC_WEAK_FUNC(sub_831F2BFC);
PPC_FUNC_IMPL(__imp__sub_831F2BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2C00"))) PPC_WEAK_FUNC(sub_831F2C00);
PPC_FUNC_IMPL(__imp__sub_831F2C00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32472
	ctx.r3.s64 = ctx.r11.s64 + 32472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2C0C"))) PPC_WEAK_FUNC(sub_831F2C0C);
PPC_FUNC_IMPL(__imp__sub_831F2C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2C10"))) PPC_WEAK_FUNC(sub_831F2C10);
PPC_FUNC_IMPL(__imp__sub_831F2C10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32480
	ctx.r3.s64 = ctx.r11.s64 + 32480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2C1C"))) PPC_WEAK_FUNC(sub_831F2C1C);
PPC_FUNC_IMPL(__imp__sub_831F2C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2C20"))) PPC_WEAK_FUNC(sub_831F2C20);
PPC_FUNC_IMPL(__imp__sub_831F2C20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32488
	ctx.r3.s64 = ctx.r11.s64 + 32488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2C2C"))) PPC_WEAK_FUNC(sub_831F2C2C);
PPC_FUNC_IMPL(__imp__sub_831F2C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2C30"))) PPC_WEAK_FUNC(sub_831F2C30);
PPC_FUNC_IMPL(__imp__sub_831F2C30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30368
	ctx.r7.s64 = ctx.r8.s64 + 30368;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30368(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30368);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30368(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30368, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2C58"))) PPC_WEAK_FUNC(sub_831F2C58);
PPC_FUNC_IMPL(__imp__sub_831F2C58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30372
	ctx.r7.s64 = ctx.r8.s64 + 30372;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30372);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30372, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2C80"))) PPC_WEAK_FUNC(sub_831F2C80);
PPC_FUNC_IMPL(__imp__sub_831F2C80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30376
	ctx.r7.s64 = ctx.r8.s64 + 30376;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30376(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30376);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30376(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30376, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2CA8"))) PPC_WEAK_FUNC(sub_831F2CA8);
PPC_FUNC_IMPL(__imp__sub_831F2CA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30380
	ctx.r7.s64 = ctx.r8.s64 + 30380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30380(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2CD0"))) PPC_WEAK_FUNC(sub_831F2CD0);
PPC_FUNC_IMPL(__imp__sub_831F2CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32520
	ctx.r3.s64 = ctx.r11.s64 + 32520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2CDC"))) PPC_WEAK_FUNC(sub_831F2CDC);
PPC_FUNC_IMPL(__imp__sub_831F2CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2CE0"))) PPC_WEAK_FUNC(sub_831F2CE0);
PPC_FUNC_IMPL(__imp__sub_831F2CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18048, ctx.r11.u16);
	// ble cr6,0x831f2d00
	if (!cr6.gt) goto loc_831F2D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18048, ctx.r11.u16);
loc_831F2D00:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32528
	ctx.r3.s64 = ctx.r11.s64 + 32528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2D0C"))) PPC_WEAK_FUNC(sub_831F2D0C);
PPC_FUNC_IMPL(__imp__sub_831F2D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2D10"))) PPC_WEAK_FUNC(sub_831F2D10);
PPC_FUNC_IMPL(__imp__sub_831F2D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18056, ctx.r11.u16);
	// ble cr6,0x831f2d30
	if (!cr6.gt) goto loc_831F2D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18056, ctx.r11.u16);
loc_831F2D30:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32536
	ctx.r3.s64 = ctx.r11.s64 + 32536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2D3C"))) PPC_WEAK_FUNC(sub_831F2D3C);
PPC_FUNC_IMPL(__imp__sub_831F2D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2D40"))) PPC_WEAK_FUNC(sub_831F2D40);
PPC_FUNC_IMPL(__imp__sub_831F2D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18064, ctx.r11.u16);
	// ble cr6,0x831f2d60
	if (!cr6.gt) goto loc_831F2D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18064, ctx.r11.u16);
loc_831F2D60:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32544
	ctx.r3.s64 = ctx.r11.s64 + 32544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2D6C"))) PPC_WEAK_FUNC(sub_831F2D6C);
PPC_FUNC_IMPL(__imp__sub_831F2D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2D70"))) PPC_WEAK_FUNC(sub_831F2D70);
PPC_FUNC_IMPL(__imp__sub_831F2D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18072, ctx.r11.u16);
	// ble cr6,0x831f2d90
	if (!cr6.gt) goto loc_831F2D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18072, ctx.r11.u16);
loc_831F2D90:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32552
	ctx.r3.s64 = ctx.r11.s64 + 32552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2D9C"))) PPC_WEAK_FUNC(sub_831F2D9C);
PPC_FUNC_IMPL(__imp__sub_831F2D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2DA0"))) PPC_WEAK_FUNC(sub_831F2DA0);
PPC_FUNC_IMPL(__imp__sub_831F2DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18080, ctx.r11.u16);
	// ble cr6,0x831f2dc0
	if (!cr6.gt) goto loc_831F2DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18080, ctx.r11.u16);
loc_831F2DC0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32560
	ctx.r3.s64 = ctx.r11.s64 + 32560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2DCC"))) PPC_WEAK_FUNC(sub_831F2DCC);
PPC_FUNC_IMPL(__imp__sub_831F2DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2DD0"))) PPC_WEAK_FUNC(sub_831F2DD0);
PPC_FUNC_IMPL(__imp__sub_831F2DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18088, ctx.r11.u16);
	// ble cr6,0x831f2df0
	if (!cr6.gt) goto loc_831F2DF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18088, ctx.r11.u16);
loc_831F2DF0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32568
	ctx.r3.s64 = ctx.r11.s64 + 32568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2DFC"))) PPC_WEAK_FUNC(sub_831F2DFC);
PPC_FUNC_IMPL(__imp__sub_831F2DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2E00"))) PPC_WEAK_FUNC(sub_831F2E00);
PPC_FUNC_IMPL(__imp__sub_831F2E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18096, ctx.r11.u16);
	// ble cr6,0x831f2e20
	if (!cr6.gt) goto loc_831F2E20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18096, ctx.r11.u16);
loc_831F2E20:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32576
	ctx.r3.s64 = ctx.r11.s64 + 32576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2E2C"))) PPC_WEAK_FUNC(sub_831F2E2C);
PPC_FUNC_IMPL(__imp__sub_831F2E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2E30"))) PPC_WEAK_FUNC(sub_831F2E30);
PPC_FUNC_IMPL(__imp__sub_831F2E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18104, ctx.r11.u16);
	// ble cr6,0x831f2e50
	if (!cr6.gt) goto loc_831F2E50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18104, ctx.r11.u16);
loc_831F2E50:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32584
	ctx.r3.s64 = ctx.r11.s64 + 32584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2E5C"))) PPC_WEAK_FUNC(sub_831F2E5C);
PPC_FUNC_IMPL(__imp__sub_831F2E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2E60"))) PPC_WEAK_FUNC(sub_831F2E60);
PPC_FUNC_IMPL(__imp__sub_831F2E60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18112, ctx.r11.u16);
	// ble cr6,0x831f2e80
	if (!cr6.gt) goto loc_831F2E80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18112, ctx.r11.u16);
loc_831F2E80:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32592
	ctx.r3.s64 = ctx.r11.s64 + 32592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2E8C"))) PPC_WEAK_FUNC(sub_831F2E8C);
PPC_FUNC_IMPL(__imp__sub_831F2E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2E90"))) PPC_WEAK_FUNC(sub_831F2E90);
PPC_FUNC_IMPL(__imp__sub_831F2E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18120, ctx.r11.u16);
	// ble cr6,0x831f2eb0
	if (!cr6.gt) goto loc_831F2EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18120, ctx.r11.u16);
loc_831F2EB0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32600
	ctx.r3.s64 = ctx.r11.s64 + 32600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2EBC"))) PPC_WEAK_FUNC(sub_831F2EBC);
PPC_FUNC_IMPL(__imp__sub_831F2EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2EC0"))) PPC_WEAK_FUNC(sub_831F2EC0);
PPC_FUNC_IMPL(__imp__sub_831F2EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18040);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18128, ctx.r11.u16);
	// ble cr6,0x831f2ee0
	if (!cr6.gt) goto loc_831F2EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18128, ctx.r11.u16);
loc_831F2EE0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32608
	ctx.r3.s64 = ctx.r11.s64 + 32608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2EEC"))) PPC_WEAK_FUNC(sub_831F2EEC);
PPC_FUNC_IMPL(__imp__sub_831F2EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2EF0"))) PPC_WEAK_FUNC(sub_831F2EF0);
PPC_FUNC_IMPL(__imp__sub_831F2EF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32616
	ctx.r3.s64 = ctx.r11.s64 + 32616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2EFC"))) PPC_WEAK_FUNC(sub_831F2EFC);
PPC_FUNC_IMPL(__imp__sub_831F2EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2F00"))) PPC_WEAK_FUNC(sub_831F2F00);
PPC_FUNC_IMPL(__imp__sub_831F2F00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18140(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18140);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30384, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F2F1C"))) PPC_WEAK_FUNC(sub_831F2F1C);
PPC_FUNC_IMPL(__imp__sub_831F2F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2F20"))) PPC_WEAK_FUNC(sub_831F2F20);
PPC_FUNC_IMPL(__imp__sub_831F2F20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32624
	ctx.r3.s64 = ctx.r11.s64 + 32624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2F2C"))) PPC_WEAK_FUNC(sub_831F2F2C);
PPC_FUNC_IMPL(__imp__sub_831F2F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2F30"))) PPC_WEAK_FUNC(sub_831F2F30);
PPC_FUNC_IMPL(__imp__sub_831F2F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18184, ctx.r11.u16);
	// ble cr6,0x831f2f50
	if (!cr6.gt) goto loc_831F2F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18184, ctx.r11.u16);
loc_831F2F50:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32632
	ctx.r3.s64 = ctx.r11.s64 + 32632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2F5C"))) PPC_WEAK_FUNC(sub_831F2F5C);
PPC_FUNC_IMPL(__imp__sub_831F2F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2F60"))) PPC_WEAK_FUNC(sub_831F2F60);
PPC_FUNC_IMPL(__imp__sub_831F2F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18192, ctx.r11.u16);
	// ble cr6,0x831f2f80
	if (!cr6.gt) goto loc_831F2F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18192, ctx.r11.u16);
loc_831F2F80:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32640
	ctx.r3.s64 = ctx.r11.s64 + 32640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2F8C"))) PPC_WEAK_FUNC(sub_831F2F8C);
PPC_FUNC_IMPL(__imp__sub_831F2F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2F90"))) PPC_WEAK_FUNC(sub_831F2F90);
PPC_FUNC_IMPL(__imp__sub_831F2F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18200, ctx.r11.u16);
	// ble cr6,0x831f2fb0
	if (!cr6.gt) goto loc_831F2FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18200, ctx.r11.u16);
loc_831F2FB0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32648
	ctx.r3.s64 = ctx.r11.s64 + 32648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2FBC"))) PPC_WEAK_FUNC(sub_831F2FBC);
PPC_FUNC_IMPL(__imp__sub_831F2FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2FC0"))) PPC_WEAK_FUNC(sub_831F2FC0);
PPC_FUNC_IMPL(__imp__sub_831F2FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18208, ctx.r11.u16);
	// ble cr6,0x831f2fe0
	if (!cr6.gt) goto loc_831F2FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18208, ctx.r11.u16);
loc_831F2FE0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32656
	ctx.r3.s64 = ctx.r11.s64 + 32656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F2FEC"))) PPC_WEAK_FUNC(sub_831F2FEC);
PPC_FUNC_IMPL(__imp__sub_831F2FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F2FF0"))) PPC_WEAK_FUNC(sub_831F2FF0);
PPC_FUNC_IMPL(__imp__sub_831F2FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18216, ctx.r11.u16);
	// ble cr6,0x831f3010
	if (!cr6.gt) goto loc_831F3010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18216, ctx.r11.u16);
loc_831F3010:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32664
	ctx.r3.s64 = ctx.r11.s64 + 32664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F301C"))) PPC_WEAK_FUNC(sub_831F301C);
PPC_FUNC_IMPL(__imp__sub_831F301C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3020"))) PPC_WEAK_FUNC(sub_831F3020);
PPC_FUNC_IMPL(__imp__sub_831F3020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18224, ctx.r11.u16);
	// ble cr6,0x831f3040
	if (!cr6.gt) goto loc_831F3040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18224, ctx.r11.u16);
loc_831F3040:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32672
	ctx.r3.s64 = ctx.r11.s64 + 32672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F304C"))) PPC_WEAK_FUNC(sub_831F304C);
PPC_FUNC_IMPL(__imp__sub_831F304C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3050"))) PPC_WEAK_FUNC(sub_831F3050);
PPC_FUNC_IMPL(__imp__sub_831F3050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18232, ctx.r11.u16);
	// ble cr6,0x831f3070
	if (!cr6.gt) goto loc_831F3070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18232, ctx.r11.u16);
loc_831F3070:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32680
	ctx.r3.s64 = ctx.r11.s64 + 32680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F307C"))) PPC_WEAK_FUNC(sub_831F307C);
PPC_FUNC_IMPL(__imp__sub_831F307C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3080"))) PPC_WEAK_FUNC(sub_831F3080);
PPC_FUNC_IMPL(__imp__sub_831F3080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18240, ctx.r11.u16);
	// ble cr6,0x831f30a0
	if (!cr6.gt) goto loc_831F30A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18240, ctx.r11.u16);
loc_831F30A0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32688
	ctx.r3.s64 = ctx.r11.s64 + 32688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F30AC"))) PPC_WEAK_FUNC(sub_831F30AC);
PPC_FUNC_IMPL(__imp__sub_831F30AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F30B0"))) PPC_WEAK_FUNC(sub_831F30B0);
PPC_FUNC_IMPL(__imp__sub_831F30B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18248, ctx.r11.u16);
	// ble cr6,0x831f30d0
	if (!cr6.gt) goto loc_831F30D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18248, ctx.r11.u16);
loc_831F30D0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32696
	ctx.r3.s64 = ctx.r11.s64 + 32696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F30DC"))) PPC_WEAK_FUNC(sub_831F30DC);
PPC_FUNC_IMPL(__imp__sub_831F30DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F30E0"))) PPC_WEAK_FUNC(sub_831F30E0);
PPC_FUNC_IMPL(__imp__sub_831F30E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18256, ctx.r11.u16);
	// ble cr6,0x831f3100
	if (!cr6.gt) goto loc_831F3100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18256, ctx.r11.u16);
loc_831F3100:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32704
	ctx.r3.s64 = ctx.r11.s64 + 32704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F310C"))) PPC_WEAK_FUNC(sub_831F310C);
PPC_FUNC_IMPL(__imp__sub_831F310C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3110"))) PPC_WEAK_FUNC(sub_831F3110);
PPC_FUNC_IMPL(__imp__sub_831F3110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18176);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18264, ctx.r11.u16);
	// ble cr6,0x831f3130
	if (!cr6.gt) goto loc_831F3130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18264, ctx.r11.u16);
loc_831F3130:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32712
	ctx.r3.s64 = ctx.r11.s64 + 32712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F313C"))) PPC_WEAK_FUNC(sub_831F313C);
PPC_FUNC_IMPL(__imp__sub_831F313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3140"))) PPC_WEAK_FUNC(sub_831F3140);
PPC_FUNC_IMPL(__imp__sub_831F3140) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32720
	ctx.r3.s64 = ctx.r11.s64 + 32720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F314C"))) PPC_WEAK_FUNC(sub_831F314C);
PPC_FUNC_IMPL(__imp__sub_831F314C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3150"))) PPC_WEAK_FUNC(sub_831F3150);
PPC_FUNC_IMPL(__imp__sub_831F3150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18276(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18276);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30392, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F316C"))) PPC_WEAK_FUNC(sub_831F316C);
PPC_FUNC_IMPL(__imp__sub_831F316C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3170"))) PPC_WEAK_FUNC(sub_831F3170);
PPC_FUNC_IMPL(__imp__sub_831F3170) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30388
	ctx.r7.s64 = ctx.r8.s64 + 30388;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30388(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30388);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30388(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30388, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3198"))) PPC_WEAK_FUNC(sub_831F3198);
PPC_FUNC_IMPL(__imp__sub_831F3198) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32728
	ctx.r3.s64 = ctx.r11.s64 + 32728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F31A4"))) PPC_WEAK_FUNC(sub_831F31A4);
PPC_FUNC_IMPL(__imp__sub_831F31A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F31A8"))) PPC_WEAK_FUNC(sub_831F31A8);
PPC_FUNC_IMPL(__imp__sub_831F31A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18316, ctx.r11.u16);
	// ble cr6,0x831f31c8
	if (!cr6.gt) goto loc_831F31C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18316, ctx.r11.u16);
loc_831F31C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32736
	ctx.r3.s64 = ctx.r11.s64 + 32736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F31D4"))) PPC_WEAK_FUNC(sub_831F31D4);
PPC_FUNC_IMPL(__imp__sub_831F31D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F31D8"))) PPC_WEAK_FUNC(sub_831F31D8);
PPC_FUNC_IMPL(__imp__sub_831F31D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18324, ctx.r11.u16);
	// ble cr6,0x831f31f8
	if (!cr6.gt) goto loc_831F31F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18324, ctx.r11.u16);
loc_831F31F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32744
	ctx.r3.s64 = ctx.r11.s64 + 32744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3204"))) PPC_WEAK_FUNC(sub_831F3204);
PPC_FUNC_IMPL(__imp__sub_831F3204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3208"))) PPC_WEAK_FUNC(sub_831F3208);
PPC_FUNC_IMPL(__imp__sub_831F3208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18332, ctx.r11.u16);
	// ble cr6,0x831f3228
	if (!cr6.gt) goto loc_831F3228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18332, ctx.r11.u16);
loc_831F3228:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32752
	ctx.r3.s64 = ctx.r11.s64 + 32752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3234"))) PPC_WEAK_FUNC(sub_831F3234);
PPC_FUNC_IMPL(__imp__sub_831F3234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3238"))) PPC_WEAK_FUNC(sub_831F3238);
PPC_FUNC_IMPL(__imp__sub_831F3238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18340, ctx.r11.u16);
	// ble cr6,0x831f3258
	if (!cr6.gt) goto loc_831F3258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18340, ctx.r11.u16);
loc_831F3258:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,32760
	ctx.r3.s64 = ctx.r11.s64 + 32760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3264"))) PPC_WEAK_FUNC(sub_831F3264);
PPC_FUNC_IMPL(__imp__sub_831F3264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3268"))) PPC_WEAK_FUNC(sub_831F3268);
PPC_FUNC_IMPL(__imp__sub_831F3268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18348, ctx.r11.u16);
	// ble cr6,0x831f3288
	if (!cr6.gt) goto loc_831F3288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18348, ctx.r11.u16);
loc_831F3288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32768
	ctx.r3.s64 = ctx.r11.s64 + -32768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3294"))) PPC_WEAK_FUNC(sub_831F3294);
PPC_FUNC_IMPL(__imp__sub_831F3294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3298"))) PPC_WEAK_FUNC(sub_831F3298);
PPC_FUNC_IMPL(__imp__sub_831F3298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18356, ctx.r11.u16);
	// ble cr6,0x831f32b8
	if (!cr6.gt) goto loc_831F32B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18356, ctx.r11.u16);
loc_831F32B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32760
	ctx.r3.s64 = ctx.r11.s64 + -32760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F32C4"))) PPC_WEAK_FUNC(sub_831F32C4);
PPC_FUNC_IMPL(__imp__sub_831F32C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F32C8"))) PPC_WEAK_FUNC(sub_831F32C8);
PPC_FUNC_IMPL(__imp__sub_831F32C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18364, ctx.r11.u16);
	// ble cr6,0x831f32e8
	if (!cr6.gt) goto loc_831F32E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18364, ctx.r11.u16);
loc_831F32E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32752
	ctx.r3.s64 = ctx.r11.s64 + -32752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F32F4"))) PPC_WEAK_FUNC(sub_831F32F4);
PPC_FUNC_IMPL(__imp__sub_831F32F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F32F8"))) PPC_WEAK_FUNC(sub_831F32F8);
PPC_FUNC_IMPL(__imp__sub_831F32F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18372, ctx.r11.u16);
	// ble cr6,0x831f3318
	if (!cr6.gt) goto loc_831F3318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18372, ctx.r11.u16);
loc_831F3318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32744
	ctx.r3.s64 = ctx.r11.s64 + -32744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3324"))) PPC_WEAK_FUNC(sub_831F3324);
PPC_FUNC_IMPL(__imp__sub_831F3324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3328"))) PPC_WEAK_FUNC(sub_831F3328);
PPC_FUNC_IMPL(__imp__sub_831F3328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18380, ctx.r11.u16);
	// ble cr6,0x831f3348
	if (!cr6.gt) goto loc_831F3348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18380, ctx.r11.u16);
loc_831F3348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32736
	ctx.r3.s64 = ctx.r11.s64 + -32736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3354"))) PPC_WEAK_FUNC(sub_831F3354);
PPC_FUNC_IMPL(__imp__sub_831F3354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3358"))) PPC_WEAK_FUNC(sub_831F3358);
PPC_FUNC_IMPL(__imp__sub_831F3358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18388, ctx.r11.u16);
	// ble cr6,0x831f3378
	if (!cr6.gt) goto loc_831F3378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18388, ctx.r11.u16);
loc_831F3378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32728
	ctx.r3.s64 = ctx.r11.s64 + -32728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3384"))) PPC_WEAK_FUNC(sub_831F3384);
PPC_FUNC_IMPL(__imp__sub_831F3384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3388"))) PPC_WEAK_FUNC(sub_831F3388);
PPC_FUNC_IMPL(__imp__sub_831F3388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18396, ctx.r11.u16);
	// ble cr6,0x831f33a8
	if (!cr6.gt) goto loc_831F33A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18396, ctx.r11.u16);
loc_831F33A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32720
	ctx.r3.s64 = ctx.r11.s64 + -32720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F33B4"))) PPC_WEAK_FUNC(sub_831F33B4);
PPC_FUNC_IMPL(__imp__sub_831F33B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F33B8"))) PPC_WEAK_FUNC(sub_831F33B8);
PPC_FUNC_IMPL(__imp__sub_831F33B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32712
	ctx.r3.s64 = ctx.r11.s64 + -32712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F33C4"))) PPC_WEAK_FUNC(sub_831F33C4);
PPC_FUNC_IMPL(__imp__sub_831F33C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F33C8"))) PPC_WEAK_FUNC(sub_831F33C8);
PPC_FUNC_IMPL(__imp__sub_831F33C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18408);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30400, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F33E4"))) PPC_WEAK_FUNC(sub_831F33E4);
PPC_FUNC_IMPL(__imp__sub_831F33E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F33E8"))) PPC_WEAK_FUNC(sub_831F33E8);
PPC_FUNC_IMPL(__imp__sub_831F33E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30396
	ctx.r7.s64 = ctx.r8.s64 + 30396;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30396(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30396);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30396(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30396, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3410"))) PPC_WEAK_FUNC(sub_831F3410);
PPC_FUNC_IMPL(__imp__sub_831F3410) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32704
	ctx.r3.s64 = ctx.r11.s64 + -32704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F341C"))) PPC_WEAK_FUNC(sub_831F341C);
PPC_FUNC_IMPL(__imp__sub_831F341C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3420"))) PPC_WEAK_FUNC(sub_831F3420);
PPC_FUNC_IMPL(__imp__sub_831F3420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18452, ctx.r11.u16);
	// ble cr6,0x831f3440
	if (!cr6.gt) goto loc_831F3440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18452, ctx.r11.u16);
loc_831F3440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32696
	ctx.r3.s64 = ctx.r11.s64 + -32696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F344C"))) PPC_WEAK_FUNC(sub_831F344C);
PPC_FUNC_IMPL(__imp__sub_831F344C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3450"))) PPC_WEAK_FUNC(sub_831F3450);
PPC_FUNC_IMPL(__imp__sub_831F3450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18460, ctx.r11.u16);
	// ble cr6,0x831f3470
	if (!cr6.gt) goto loc_831F3470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18460, ctx.r11.u16);
loc_831F3470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32688
	ctx.r3.s64 = ctx.r11.s64 + -32688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F347C"))) PPC_WEAK_FUNC(sub_831F347C);
PPC_FUNC_IMPL(__imp__sub_831F347C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3480"))) PPC_WEAK_FUNC(sub_831F3480);
PPC_FUNC_IMPL(__imp__sub_831F3480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18468, ctx.r11.u16);
	// ble cr6,0x831f34a0
	if (!cr6.gt) goto loc_831F34A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18468, ctx.r11.u16);
loc_831F34A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32680
	ctx.r3.s64 = ctx.r11.s64 + -32680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F34AC"))) PPC_WEAK_FUNC(sub_831F34AC);
PPC_FUNC_IMPL(__imp__sub_831F34AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F34B0"))) PPC_WEAK_FUNC(sub_831F34B0);
PPC_FUNC_IMPL(__imp__sub_831F34B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18476, ctx.r11.u16);
	// ble cr6,0x831f34d0
	if (!cr6.gt) goto loc_831F34D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18476, ctx.r11.u16);
loc_831F34D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32672
	ctx.r3.s64 = ctx.r11.s64 + -32672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F34DC"))) PPC_WEAK_FUNC(sub_831F34DC);
PPC_FUNC_IMPL(__imp__sub_831F34DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F34E0"))) PPC_WEAK_FUNC(sub_831F34E0);
PPC_FUNC_IMPL(__imp__sub_831F34E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18484, ctx.r11.u16);
	// ble cr6,0x831f3500
	if (!cr6.gt) goto loc_831F3500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18484, ctx.r11.u16);
loc_831F3500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32664
	ctx.r3.s64 = ctx.r11.s64 + -32664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F350C"))) PPC_WEAK_FUNC(sub_831F350C);
PPC_FUNC_IMPL(__imp__sub_831F350C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3510"))) PPC_WEAK_FUNC(sub_831F3510);
PPC_FUNC_IMPL(__imp__sub_831F3510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18492, ctx.r11.u16);
	// ble cr6,0x831f3530
	if (!cr6.gt) goto loc_831F3530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18492, ctx.r11.u16);
loc_831F3530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32656
	ctx.r3.s64 = ctx.r11.s64 + -32656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F353C"))) PPC_WEAK_FUNC(sub_831F353C);
PPC_FUNC_IMPL(__imp__sub_831F353C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3540"))) PPC_WEAK_FUNC(sub_831F3540);
PPC_FUNC_IMPL(__imp__sub_831F3540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18500, ctx.r11.u16);
	// ble cr6,0x831f3560
	if (!cr6.gt) goto loc_831F3560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18500, ctx.r11.u16);
loc_831F3560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32648
	ctx.r3.s64 = ctx.r11.s64 + -32648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F356C"))) PPC_WEAK_FUNC(sub_831F356C);
PPC_FUNC_IMPL(__imp__sub_831F356C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3570"))) PPC_WEAK_FUNC(sub_831F3570);
PPC_FUNC_IMPL(__imp__sub_831F3570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18508, ctx.r11.u16);
	// ble cr6,0x831f3590
	if (!cr6.gt) goto loc_831F3590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18508, ctx.r11.u16);
loc_831F3590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32640
	ctx.r3.s64 = ctx.r11.s64 + -32640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F359C"))) PPC_WEAK_FUNC(sub_831F359C);
PPC_FUNC_IMPL(__imp__sub_831F359C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F35A0"))) PPC_WEAK_FUNC(sub_831F35A0);
PPC_FUNC_IMPL(__imp__sub_831F35A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18516, ctx.r11.u16);
	// ble cr6,0x831f35c0
	if (!cr6.gt) goto loc_831F35C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18516, ctx.r11.u16);
loc_831F35C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32632
	ctx.r3.s64 = ctx.r11.s64 + -32632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F35CC"))) PPC_WEAK_FUNC(sub_831F35CC);
PPC_FUNC_IMPL(__imp__sub_831F35CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F35D0"))) PPC_WEAK_FUNC(sub_831F35D0);
PPC_FUNC_IMPL(__imp__sub_831F35D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18524, ctx.r11.u16);
	// ble cr6,0x831f35f0
	if (!cr6.gt) goto loc_831F35F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18524, ctx.r11.u16);
loc_831F35F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32624
	ctx.r3.s64 = ctx.r11.s64 + -32624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F35FC"))) PPC_WEAK_FUNC(sub_831F35FC);
PPC_FUNC_IMPL(__imp__sub_831F35FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3600"))) PPC_WEAK_FUNC(sub_831F3600);
PPC_FUNC_IMPL(__imp__sub_831F3600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18444);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18532, ctx.r11.u16);
	// ble cr6,0x831f3620
	if (!cr6.gt) goto loc_831F3620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18532, ctx.r11.u16);
loc_831F3620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32616
	ctx.r3.s64 = ctx.r11.s64 + -32616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F362C"))) PPC_WEAK_FUNC(sub_831F362C);
PPC_FUNC_IMPL(__imp__sub_831F362C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3630"))) PPC_WEAK_FUNC(sub_831F3630);
PPC_FUNC_IMPL(__imp__sub_831F3630) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32608
	ctx.r3.s64 = ctx.r11.s64 + -32608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F363C"))) PPC_WEAK_FUNC(sub_831F363C);
PPC_FUNC_IMPL(__imp__sub_831F363C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3640"))) PPC_WEAK_FUNC(sub_831F3640);
PPC_FUNC_IMPL(__imp__sub_831F3640) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18544);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30408, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F365C"))) PPC_WEAK_FUNC(sub_831F365C);
PPC_FUNC_IMPL(__imp__sub_831F365C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3660"))) PPC_WEAK_FUNC(sub_831F3660);
PPC_FUNC_IMPL(__imp__sub_831F3660) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30404
	ctx.r7.s64 = ctx.r8.s64 + 30404;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30404(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30404);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30404(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30404, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3688"))) PPC_WEAK_FUNC(sub_831F3688);
PPC_FUNC_IMPL(__imp__sub_831F3688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32600
	ctx.r3.s64 = ctx.r11.s64 + -32600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

