#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831EB598"))) PPC_WEAK_FUNC(sub_831EB598);
PPC_FUNC_IMPL(__imp__sub_831EB598) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4252
	ctx.r7.s64 = ctx.r8.s64 + 4252;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4252(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4252);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4252(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4252, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB5C0"))) PPC_WEAK_FUNC(sub_831EB5C0);
PPC_FUNC_IMPL(__imp__sub_831EB5C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4256
	ctx.r7.s64 = ctx.r8.s64 + 4256;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4256(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4256);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4256(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4256, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB5E8"))) PPC_WEAK_FUNC(sub_831EB5E8);
PPC_FUNC_IMPL(__imp__sub_831EB5E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4260
	ctx.r7.s64 = ctx.r8.s64 + 4260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB610"))) PPC_WEAK_FUNC(sub_831EB610);
PPC_FUNC_IMPL(__imp__sub_831EB610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4264
	ctx.r7.s64 = ctx.r8.s64 + 4264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB638"))) PPC_WEAK_FUNC(sub_831EB638);
PPC_FUNC_IMPL(__imp__sub_831EB638) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4268
	ctx.r7.s64 = ctx.r8.s64 + 4268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB660"))) PPC_WEAK_FUNC(sub_831EB660);
PPC_FUNC_IMPL(__imp__sub_831EB660) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4272
	ctx.r7.s64 = ctx.r8.s64 + 4272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB688"))) PPC_WEAK_FUNC(sub_831EB688);
PPC_FUNC_IMPL(__imp__sub_831EB688) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4276
	ctx.r7.s64 = ctx.r8.s64 + 4276;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4276(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4276);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4276(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4276, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB6B0"))) PPC_WEAK_FUNC(sub_831EB6B0);
PPC_FUNC_IMPL(__imp__sub_831EB6B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4280
	ctx.r7.s64 = ctx.r8.s64 + 4280;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4280(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4280);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4280(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4280, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB6D8"))) PPC_WEAK_FUNC(sub_831EB6D8);
PPC_FUNC_IMPL(__imp__sub_831EB6D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4284
	ctx.r7.s64 = ctx.r8.s64 + 4284;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4284);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4284(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4284, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB700"))) PPC_WEAK_FUNC(sub_831EB700);
PPC_FUNC_IMPL(__imp__sub_831EB700) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4288
	ctx.r7.s64 = ctx.r8.s64 + 4288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB728"))) PPC_WEAK_FUNC(sub_831EB728);
PPC_FUNC_IMPL(__imp__sub_831EB728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4292
	ctx.r7.s64 = ctx.r8.s64 + 4292;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4292(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4292);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4292(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4292, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB750"))) PPC_WEAK_FUNC(sub_831EB750);
PPC_FUNC_IMPL(__imp__sub_831EB750) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4296
	ctx.r7.s64 = ctx.r8.s64 + 4296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB778"))) PPC_WEAK_FUNC(sub_831EB778);
PPC_FUNC_IMPL(__imp__sub_831EB778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4300
	ctx.r7.s64 = ctx.r8.s64 + 4300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7A0"))) PPC_WEAK_FUNC(sub_831EB7A0);
PPC_FUNC_IMPL(__imp__sub_831EB7A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4304
	ctx.r7.s64 = ctx.r8.s64 + 4304;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4304(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4304);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4304(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4304, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7C8"))) PPC_WEAK_FUNC(sub_831EB7C8);
PPC_FUNC_IMPL(__imp__sub_831EB7C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4308
	ctx.r7.s64 = ctx.r8.s64 + 4308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7F0"))) PPC_WEAK_FUNC(sub_831EB7F0);
PPC_FUNC_IMPL(__imp__sub_831EB7F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4312
	ctx.r7.s64 = ctx.r8.s64 + 4312;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4312(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4312);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4312(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4312, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB818"))) PPC_WEAK_FUNC(sub_831EB818);
PPC_FUNC_IMPL(__imp__sub_831EB818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27672
	ctx.r3.s64 = ctx.r11.s64 + 27672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB824"))) PPC_WEAK_FUNC(sub_831EB824);
PPC_FUNC_IMPL(__imp__sub_831EB824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB828"))) PPC_WEAK_FUNC(sub_831EB828);
PPC_FUNC_IMPL(__imp__sub_831EB828) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4316
	ctx.r7.s64 = ctx.r8.s64 + 4316;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4316);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4316(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4316, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB850"))) PPC_WEAK_FUNC(sub_831EB850);
PPC_FUNC_IMPL(__imp__sub_831EB850) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4320
	ctx.r7.s64 = ctx.r8.s64 + 4320;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4320(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4320);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4320(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4320, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB878"))) PPC_WEAK_FUNC(sub_831EB878);
PPC_FUNC_IMPL(__imp__sub_831EB878) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4324
	ctx.r7.s64 = ctx.r8.s64 + 4324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8A0"))) PPC_WEAK_FUNC(sub_831EB8A0);
PPC_FUNC_IMPL(__imp__sub_831EB8A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4328
	ctx.r7.s64 = ctx.r8.s64 + 4328;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4328(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4328);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4328(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4328, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8C8"))) PPC_WEAK_FUNC(sub_831EB8C8);
PPC_FUNC_IMPL(__imp__sub_831EB8C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4332
	ctx.r7.s64 = ctx.r8.s64 + 4332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8F0"))) PPC_WEAK_FUNC(sub_831EB8F0);
PPC_FUNC_IMPL(__imp__sub_831EB8F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4336
	ctx.r7.s64 = ctx.r8.s64 + 4336;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4336);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4336(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4336, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB918"))) PPC_WEAK_FUNC(sub_831EB918);
PPC_FUNC_IMPL(__imp__sub_831EB918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4340
	ctx.r7.s64 = ctx.r8.s64 + 4340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB940"))) PPC_WEAK_FUNC(sub_831EB940);
PPC_FUNC_IMPL(__imp__sub_831EB940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4344
	ctx.r7.s64 = ctx.r8.s64 + 4344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB968"))) PPC_WEAK_FUNC(sub_831EB968);
PPC_FUNC_IMPL(__imp__sub_831EB968) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4348
	ctx.r7.s64 = ctx.r8.s64 + 4348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB990"))) PPC_WEAK_FUNC(sub_831EB990);
PPC_FUNC_IMPL(__imp__sub_831EB990) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4352
	ctx.r7.s64 = ctx.r8.s64 + 4352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB9B8"))) PPC_WEAK_FUNC(sub_831EB9B8);
PPC_FUNC_IMPL(__imp__sub_831EB9B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4356
	ctx.r7.s64 = ctx.r8.s64 + 4356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB9E0"))) PPC_WEAK_FUNC(sub_831EB9E0);
PPC_FUNC_IMPL(__imp__sub_831EB9E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4360
	ctx.r7.s64 = ctx.r8.s64 + 4360;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4360(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4360);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4360(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4360, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA08"))) PPC_WEAK_FUNC(sub_831EBA08);
PPC_FUNC_IMPL(__imp__sub_831EBA08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4364
	ctx.r7.s64 = ctx.r8.s64 + 4364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA30"))) PPC_WEAK_FUNC(sub_831EBA30);
PPC_FUNC_IMPL(__imp__sub_831EBA30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4368
	ctx.r7.s64 = ctx.r8.s64 + 4368;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4368(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4368);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4368(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4368, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA58"))) PPC_WEAK_FUNC(sub_831EBA58);
PPC_FUNC_IMPL(__imp__sub_831EBA58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4372
	ctx.r7.s64 = ctx.r8.s64 + 4372;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4372);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4372, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA80"))) PPC_WEAK_FUNC(sub_831EBA80);
PPC_FUNC_IMPL(__imp__sub_831EBA80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4376
	ctx.r7.s64 = ctx.r8.s64 + 4376;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4376(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4376);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4376(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4376, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAA8"))) PPC_WEAK_FUNC(sub_831EBAA8);
PPC_FUNC_IMPL(__imp__sub_831EBAA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4380
	ctx.r7.s64 = ctx.r8.s64 + 4380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4380(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAD0"))) PPC_WEAK_FUNC(sub_831EBAD0);
PPC_FUNC_IMPL(__imp__sub_831EBAD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4384
	ctx.r7.s64 = ctx.r8.s64 + 4384;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4384(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4384);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4384(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4384, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAF8"))) PPC_WEAK_FUNC(sub_831EBAF8);
PPC_FUNC_IMPL(__imp__sub_831EBAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4388
	ctx.r7.s64 = ctx.r8.s64 + 4388;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4388(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4388);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4388(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4388, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBB20"))) PPC_WEAK_FUNC(sub_831EBB20);
PPC_FUNC_IMPL(__imp__sub_831EBB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,22
	ctx.r10.s64 = 22;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r11,r11,4392
	ctx.r11.s64 = ctx.r11.s64 + 4392;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r7,r11,16
	ctx.r7.s64 = ctx.r11.s64 + 16;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831EBB3C:
	// stb r10,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r10.u8);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// sth r6,4(r7)
	PPC_STORE_U16(ctx.r7.u32 + 4, ctx.r6.u16);
	// sthu r6,6(r7)
	ea = 6 + ctx.r7.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r7.u32 = ea;
	// bdnz 0x831ebb3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EBB3C;
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r10,164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 164, ctx.r10.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 168, ctx.r10.u32);
	// addi r3,r7,27696
	ctx.r3.s64 = ctx.r7.s64 + 27696;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// stw r10,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r10.u32);
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EBB8C"))) PPC_WEAK_FUNC(sub_831EBB8C);
PPC_FUNC_IMPL(__imp__sub_831EBB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBB90"))) PPC_WEAK_FUNC(sub_831EBB90);
PPC_FUNC_IMPL(__imp__sub_831EBB90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4568
	ctx.r7.s64 = ctx.r8.s64 + 4568;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4568(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4568);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4568(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4568, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBBB8"))) PPC_WEAK_FUNC(sub_831EBBB8);
PPC_FUNC_IMPL(__imp__sub_831EBBB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4572
	ctx.r7.s64 = ctx.r8.s64 + 4572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4572(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBBE0"))) PPC_WEAK_FUNC(sub_831EBBE0);
PPC_FUNC_IMPL(__imp__sub_831EBBE0) {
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
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r31,r11,30740
	ctx.r31.s64 = ctx.r11.s64 + 30740;
	// lwz r10,30736(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 30736);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831ebc4c
	if (!cr0.eq) goto loc_831EBC4C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,17264
	ctx.r8.s64 = ctx.r11.s64 + 17264;
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// stb r9,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r9.u8);
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r9,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r9.u8);
	// stw r11,30736(r7)
	PPC_STORE_U32(ctx.r7.u32 + 30736, ctx.r11.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r3,r6,27784
	ctx.r3.s64 = ctx.r6.s64 + 27784;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// bl 0x82a10528
	ctx.lr = 0x831EBC4C;
	sub_82A10528(ctx, base);
loc_831EBC4C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r31,4576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4576, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_831EBC68"))) PPC_WEAK_FUNC(sub_831EBC68);
PPC_FUNC_IMPL(__imp__sub_831EBC68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4580
	ctx.r7.s64 = ctx.r8.s64 + 4580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBC90"))) PPC_WEAK_FUNC(sub_831EBC90);
PPC_FUNC_IMPL(__imp__sub_831EBC90) {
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
	// lis r30,-31889
	ctx.r30.s64 = -2089877504;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r31,r30,4584
	ctx.r31.s64 = ctx.r30.s64 + 4584;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBCBC;
	sub_82A0FBE0(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,15
	ctx.r11.s64 = 15;
	// addi r9,r10,17316
	ctx.r9.s64 = ctx.r10.s64 + 17316;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4584(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4584, ctx.r9.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r3,r10,27800
	ctx.r3.s64 = ctx.r10.s64 + 27800;
	// bl 0x82a10528
	ctx.lr = 0x831EBCEC;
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

__attribute__((alias("__imp__sub_831EBD04"))) PPC_WEAK_FUNC(sub_831EBD04);
PPC_FUNC_IMPL(__imp__sub_831EBD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBD08"))) PPC_WEAK_FUNC(sub_831EBD08);
PPC_FUNC_IMPL(__imp__sub_831EBD08) {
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
	// lis r30,-31889
	ctx.r30.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r31,r30,4648
	ctx.r31.s64 = ctx.r30.s64 + 4648;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBD34;
	sub_82A0FBE0(ctx, base);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,255
	ctx.r11.s64 = 255;
	// addi r7,r10,17388
	ctx.r7.s64 = ctx.r10.s64 + 17388;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r11.u8);
	// li r9,11
	ctx.r9.s64 = 11;
	// lbz r11,-11056(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -11056);
	// stb r10,55(r31)
	PPC_STORE_U8(ctx.r31.u32 + 55, ctx.r10.u8);
	// li r8,15
	ctx.r8.s64 = 15;
	// stb r9,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r9.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r8.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,43(r31)
	PPC_STORE_U8(ctx.r31.u32 + 43, ctx.r11.u8);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// addi r3,r10,27816
	ctx.r3.s64 = ctx.r10.s64 + 27816;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// stw r7,4648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4648, ctx.r7.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EBD8C;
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

__attribute__((alias("__imp__sub_831EBDA4"))) PPC_WEAK_FUNC(sub_831EBDA4);
PPC_FUNC_IMPL(__imp__sub_831EBDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBDA8"))) PPC_WEAK_FUNC(sub_831EBDA8);
PPC_FUNC_IMPL(__imp__sub_831EBDA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4704
	ctx.r7.s64 = ctx.r8.s64 + 4704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4704(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBDD0"))) PPC_WEAK_FUNC(sub_831EBDD0);
PPC_FUNC_IMPL(__imp__sub_831EBDD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4708
	ctx.r7.s64 = ctx.r8.s64 + 4708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4708(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBDF8"))) PPC_WEAK_FUNC(sub_831EBDF8);
PPC_FUNC_IMPL(__imp__sub_831EBDF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4712
	ctx.r7.s64 = ctx.r8.s64 + 4712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4712(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE20"))) PPC_WEAK_FUNC(sub_831EBE20);
PPC_FUNC_IMPL(__imp__sub_831EBE20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4716
	ctx.r7.s64 = ctx.r8.s64 + 4716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE48"))) PPC_WEAK_FUNC(sub_831EBE48);
PPC_FUNC_IMPL(__imp__sub_831EBE48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4720
	ctx.r7.s64 = ctx.r8.s64 + 4720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE70"))) PPC_WEAK_FUNC(sub_831EBE70);
PPC_FUNC_IMPL(__imp__sub_831EBE70) {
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
	// li r3,188
	ctx.r3.s64 = 188;
	// bl 0x821b0158
	ctx.lr = 0x831EBE88;
	sub_821B0158(ctx, base);
	// li r5,188
	ctx.r5.s64 = 188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBE98;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,4728
	ctx.r3.s64 = ctx.r11.s64 + 4728;
	// li r5,188
	ctx.r5.s64 = 188;
	// bl 0x82a12c20
	ctx.lr = 0x831EBEAC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x831EBEB4;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_831EBEC8"))) PPC_WEAK_FUNC(sub_831EBEC8);
PPC_FUNC_IMPL(__imp__sub_831EBEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4916
	ctx.r7.s64 = ctx.r8.s64 + 4916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBEF0"))) PPC_WEAK_FUNC(sub_831EBEF0);
PPC_FUNC_IMPL(__imp__sub_831EBEF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831EBEF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,1656
	ctx.r3.s64 = 1656;
	// bl 0x821b0158
	ctx.lr = 0x831EBF04;
	sub_821B0158(ctx, base);
	// li r5,1656
	ctx.r5.s64 = 1656;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBF14;
	sub_82A0FBE0(ctx, base);
	// lis r29,-31889
	ctx.r29.s64 = -2089877504;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r29,4920
	ctx.r31.s64 = ctx.r29.s64 + 4920;
	// li r5,1656
	ctx.r5.s64 = 1656;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a12c20
	ctx.lr = 0x831EBF2C;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x831EBF34;
	sub_82A10550(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,15
	ctx.r11.s64 = 15;
	// addi r9,r10,18348
	ctx.r9.s64 = ctx.r10.s64 + 18348;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4920(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4920, ctx.r9.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r3,r10,27840
	ctx.r3.s64 = ctx.r10.s64 + 27840;
	// bl 0x82a10528
	ctx.lr = 0x831EBF64;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EBF6C"))) PPC_WEAK_FUNC(sub_831EBF6C);
PPC_FUNC_IMPL(__imp__sub_831EBF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBF70"))) PPC_WEAK_FUNC(sub_831EBF70);
PPC_FUNC_IMPL(__imp__sub_831EBF70) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r3,r11,-26680
	ctx.r3.s64 = ctx.r11.s64 + -26680;
	// bl 0x8253c508
	ctx.lr = 0x831EBF88;
	sub_8253C508(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27856
	ctx.r3.s64 = ctx.r11.s64 + 27856;
	// bl 0x82a10528
	ctx.lr = 0x831EBF94;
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

__attribute__((alias("__imp__sub_831EBFA4"))) PPC_WEAK_FUNC(sub_831EBFA4);
PPC_FUNC_IMPL(__imp__sub_831EBFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBFA8"))) PPC_WEAK_FUNC(sub_831EBFA8);
PPC_FUNC_IMPL(__imp__sub_831EBFA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6608
	ctx.r7.s64 = ctx.r8.s64 + 6608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6608(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBFD0"))) PPC_WEAK_FUNC(sub_831EBFD0);
PPC_FUNC_IMPL(__imp__sub_831EBFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6612
	ctx.r7.s64 = ctx.r8.s64 + 6612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6612(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBFF8"))) PPC_WEAK_FUNC(sub_831EBFF8);
PPC_FUNC_IMPL(__imp__sub_831EBFF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6616
	ctx.r7.s64 = ctx.r8.s64 + 6616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC020"))) PPC_WEAK_FUNC(sub_831EC020);
PPC_FUNC_IMPL(__imp__sub_831EC020) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6620
	ctx.r7.s64 = ctx.r8.s64 + 6620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6620(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC048"))) PPC_WEAK_FUNC(sub_831EC048);
PPC_FUNC_IMPL(__imp__sub_831EC048) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6624
	ctx.r7.s64 = ctx.r8.s64 + 6624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC070"))) PPC_WEAK_FUNC(sub_831EC070);
PPC_FUNC_IMPL(__imp__sub_831EC070) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6628
	ctx.r7.s64 = ctx.r8.s64 + 6628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6628(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC098"))) PPC_WEAK_FUNC(sub_831EC098);
PPC_FUNC_IMPL(__imp__sub_831EC098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6632
	ctx.r7.s64 = ctx.r8.s64 + 6632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6632(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC0C0"))) PPC_WEAK_FUNC(sub_831EC0C0);
PPC_FUNC_IMPL(__imp__sub_831EC0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6636
	ctx.r7.s64 = ctx.r8.s64 + 6636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6636(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC0E8"))) PPC_WEAK_FUNC(sub_831EC0E8);
PPC_FUNC_IMPL(__imp__sub_831EC0E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6640
	ctx.r7.s64 = ctx.r8.s64 + 6640;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6640(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6640);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6640(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6640, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC110"))) PPC_WEAK_FUNC(sub_831EC110);
PPC_FUNC_IMPL(__imp__sub_831EC110) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6644
	ctx.r7.s64 = ctx.r8.s64 + 6644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6644(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC138"))) PPC_WEAK_FUNC(sub_831EC138);
PPC_FUNC_IMPL(__imp__sub_831EC138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6648
	ctx.r7.s64 = ctx.r8.s64 + 6648;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6648(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6648(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6648, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC160"))) PPC_WEAK_FUNC(sub_831EC160);
PPC_FUNC_IMPL(__imp__sub_831EC160) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6652
	ctx.r7.s64 = ctx.r8.s64 + 6652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6652(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC188"))) PPC_WEAK_FUNC(sub_831EC188);
PPC_FUNC_IMPL(__imp__sub_831EC188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6656
	ctx.r7.s64 = ctx.r8.s64 + 6656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6656(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC1B0"))) PPC_WEAK_FUNC(sub_831EC1B0);
PPC_FUNC_IMPL(__imp__sub_831EC1B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6660
	ctx.r7.s64 = ctx.r8.s64 + 6660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6660(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC1D8"))) PPC_WEAK_FUNC(sub_831EC1D8);
PPC_FUNC_IMPL(__imp__sub_831EC1D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6664
	ctx.r7.s64 = ctx.r8.s64 + 6664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC200"))) PPC_WEAK_FUNC(sub_831EC200);
PPC_FUNC_IMPL(__imp__sub_831EC200) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6668
	ctx.r7.s64 = ctx.r8.s64 + 6668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6668(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC228"))) PPC_WEAK_FUNC(sub_831EC228);
PPC_FUNC_IMPL(__imp__sub_831EC228) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6672
	ctx.r7.s64 = ctx.r8.s64 + 6672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC250"))) PPC_WEAK_FUNC(sub_831EC250);
PPC_FUNC_IMPL(__imp__sub_831EC250) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6676
	ctx.r7.s64 = ctx.r8.s64 + 6676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6676(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC278"))) PPC_WEAK_FUNC(sub_831EC278);
PPC_FUNC_IMPL(__imp__sub_831EC278) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6680
	ctx.r7.s64 = ctx.r8.s64 + 6680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC2A0"))) PPC_WEAK_FUNC(sub_831EC2A0);
PPC_FUNC_IMPL(__imp__sub_831EC2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6684
	ctx.r7.s64 = ctx.r8.s64 + 6684;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6684(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6684);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6684(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6684, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC2C8"))) PPC_WEAK_FUNC(sub_831EC2C8);
PPC_FUNC_IMPL(__imp__sub_831EC2C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6688
	ctx.r7.s64 = ctx.r8.s64 + 6688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6688(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC2F0"))) PPC_WEAK_FUNC(sub_831EC2F0);
PPC_FUNC_IMPL(__imp__sub_831EC2F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6692
	ctx.r7.s64 = ctx.r8.s64 + 6692;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6692(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6692);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6692(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6692, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC318"))) PPC_WEAK_FUNC(sub_831EC318);
PPC_FUNC_IMPL(__imp__sub_831EC318) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6696
	ctx.r7.s64 = ctx.r8.s64 + 6696;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6696(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6696);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6696(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6696, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC340"))) PPC_WEAK_FUNC(sub_831EC340);
PPC_FUNC_IMPL(__imp__sub_831EC340) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6700
	ctx.r7.s64 = ctx.r8.s64 + 6700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6700(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC368"))) PPC_WEAK_FUNC(sub_831EC368);
PPC_FUNC_IMPL(__imp__sub_831EC368) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6704
	ctx.r7.s64 = ctx.r8.s64 + 6704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6704(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC390"))) PPC_WEAK_FUNC(sub_831EC390);
PPC_FUNC_IMPL(__imp__sub_831EC390) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6708
	ctx.r7.s64 = ctx.r8.s64 + 6708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6708(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC3B8"))) PPC_WEAK_FUNC(sub_831EC3B8);
PPC_FUNC_IMPL(__imp__sub_831EC3B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6712
	ctx.r7.s64 = ctx.r8.s64 + 6712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6712(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC3E0"))) PPC_WEAK_FUNC(sub_831EC3E0);
PPC_FUNC_IMPL(__imp__sub_831EC3E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6716
	ctx.r7.s64 = ctx.r8.s64 + 6716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC408"))) PPC_WEAK_FUNC(sub_831EC408);
PPC_FUNC_IMPL(__imp__sub_831EC408) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6720
	ctx.r7.s64 = ctx.r8.s64 + 6720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC430"))) PPC_WEAK_FUNC(sub_831EC430);
PPC_FUNC_IMPL(__imp__sub_831EC430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6724
	ctx.r7.s64 = ctx.r8.s64 + 6724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6724(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC458"))) PPC_WEAK_FUNC(sub_831EC458);
PPC_FUNC_IMPL(__imp__sub_831EC458) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6728
	ctx.r7.s64 = ctx.r8.s64 + 6728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6728(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC480"))) PPC_WEAK_FUNC(sub_831EC480);
PPC_FUNC_IMPL(__imp__sub_831EC480) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6732
	ctx.r7.s64 = ctx.r8.s64 + 6732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6732(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC4A8"))) PPC_WEAK_FUNC(sub_831EC4A8);
PPC_FUNC_IMPL(__imp__sub_831EC4A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6736
	ctx.r7.s64 = ctx.r8.s64 + 6736;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6736(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6736);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6736(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6736, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC4D0"))) PPC_WEAK_FUNC(sub_831EC4D0);
PPC_FUNC_IMPL(__imp__sub_831EC4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6740
	ctx.r7.s64 = ctx.r8.s64 + 6740;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6740(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6740);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6740(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6740, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC4F8"))) PPC_WEAK_FUNC(sub_831EC4F8);
PPC_FUNC_IMPL(__imp__sub_831EC4F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6744
	ctx.r7.s64 = ctx.r8.s64 + 6744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC520"))) PPC_WEAK_FUNC(sub_831EC520);
PPC_FUNC_IMPL(__imp__sub_831EC520) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6748
	ctx.r7.s64 = ctx.r8.s64 + 6748;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6748(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6748);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6748(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6748, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC548"))) PPC_WEAK_FUNC(sub_831EC548);
PPC_FUNC_IMPL(__imp__sub_831EC548) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6752
	ctx.r7.s64 = ctx.r8.s64 + 6752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6752(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC570"))) PPC_WEAK_FUNC(sub_831EC570);
PPC_FUNC_IMPL(__imp__sub_831EC570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6756
	ctx.r7.s64 = ctx.r8.s64 + 6756;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6756(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6756);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6756(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6756, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC598"))) PPC_WEAK_FUNC(sub_831EC598);
PPC_FUNC_IMPL(__imp__sub_831EC598) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6760
	ctx.r7.s64 = ctx.r8.s64 + 6760;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6760(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6760);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6760(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6760, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC5C0"))) PPC_WEAK_FUNC(sub_831EC5C0);
PPC_FUNC_IMPL(__imp__sub_831EC5C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6764
	ctx.r7.s64 = ctx.r8.s64 + 6764;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6764(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6764);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6764(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6764, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC5E8"))) PPC_WEAK_FUNC(sub_831EC5E8);
PPC_FUNC_IMPL(__imp__sub_831EC5E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6768
	ctx.r7.s64 = ctx.r8.s64 + 6768;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6768(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6768);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6768(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6768, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC610"))) PPC_WEAK_FUNC(sub_831EC610);
PPC_FUNC_IMPL(__imp__sub_831EC610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6772
	ctx.r7.s64 = ctx.r8.s64 + 6772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC638"))) PPC_WEAK_FUNC(sub_831EC638);
PPC_FUNC_IMPL(__imp__sub_831EC638) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6776
	ctx.r7.s64 = ctx.r8.s64 + 6776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC660"))) PPC_WEAK_FUNC(sub_831EC660);
PPC_FUNC_IMPL(__imp__sub_831EC660) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6780
	ctx.r7.s64 = ctx.r8.s64 + 6780;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6780);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6780(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6780, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC688"))) PPC_WEAK_FUNC(sub_831EC688);
PPC_FUNC_IMPL(__imp__sub_831EC688) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6784
	ctx.r7.s64 = ctx.r8.s64 + 6784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC6B0"))) PPC_WEAK_FUNC(sub_831EC6B0);
PPC_FUNC_IMPL(__imp__sub_831EC6B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6788
	ctx.r7.s64 = ctx.r8.s64 + 6788;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6788(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6788);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6788(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6788, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC6D8"))) PPC_WEAK_FUNC(sub_831EC6D8);
PPC_FUNC_IMPL(__imp__sub_831EC6D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27928
	ctx.r3.s64 = ctx.r11.s64 + 27928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EC6E4"))) PPC_WEAK_FUNC(sub_831EC6E4);
PPC_FUNC_IMPL(__imp__sub_831EC6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EC6E8"))) PPC_WEAK_FUNC(sub_831EC6E8);
PPC_FUNC_IMPL(__imp__sub_831EC6E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28016
	ctx.r3.s64 = ctx.r11.s64 + 28016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EC6F4"))) PPC_WEAK_FUNC(sub_831EC6F4);
PPC_FUNC_IMPL(__imp__sub_831EC6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EC6F8"))) PPC_WEAK_FUNC(sub_831EC6F8);
PPC_FUNC_IMPL(__imp__sub_831EC6F8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r31,r11,-512
	ctx.r31.s64 = ctx.r11.s64 + -512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224bf48
	ctx.lr = 0x831EC718;
	sub_8224BF48(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r8,r10,-5728
	ctx.r8.s64 = ctx.r10.s64 + -5728;
	// addi r7,r11,5040
	ctx.r7.s64 = ctx.r11.s64 + 5040;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lfs f10,5040(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5040);
	ctx.f10.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f10,216(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// lfs f0,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,29468
	ctx.r10.s64 = ctx.r10.s64 + 29468;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f13,1092(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1092);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,992(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 992);
	ctx.f12.f64 = double(temp.f32);
	// stb r11,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r11.u8);
	// lfs f11,-19388(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -19388);
	ctx.f11.f64 = double(temp.f32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stfs f13,196(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stw r9,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r9.u32);
	// stfs f12,200(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// stfs f0,204(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// stfs f0,208(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// stfs f11,212(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// bl 0x821b0158
	ctx.lr = 0x831EC77C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x831ec7f0
	if (cr0.eq) goto loc_831EC7F0;
	// stw r3,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// lis r5,-31964
	ctx.r5.s64 = -2094792704;
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// addi r3,r5,28104
	ctx.r3.s64 = ctx.r5.s64 + 28104;
	// stb r6,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r6.u8);
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// stb r6,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r6.u8);
	// stw r10,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r10.u32);
	// stb r9,228(r31)
	PPC_STORE_U8(ctx.r31.u32 + 228, ctx.r9.u8);
	// stb r8,229(r31)
	PPC_STORE_U8(ctx.r31.u32 + 229, ctx.r8.u8);
	// stb r7,230(r31)
	PPC_STORE_U8(ctx.r31.u32 + 230, ctx.r7.u8);
	// bl 0x82a10528
	ctx.lr = 0x831EC7DC;
	sub_82A10528(ctx, base);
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
loc_831EC7F0:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x831EC808;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831EC808"))) PPC_WEAK_FUNC(sub_831EC808);
PPC_FUNC_IMPL(__imp__sub_831EC808) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6824
	ctx.r7.s64 = ctx.r8.s64 + 6824;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6824(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6824);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6824(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6824, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC830"))) PPC_WEAK_FUNC(sub_831EC830);
PPC_FUNC_IMPL(__imp__sub_831EC830) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28456
	ctx.r3.s64 = ctx.r11.s64 + 28456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EC83C"))) PPC_WEAK_FUNC(sub_831EC83C);
PPC_FUNC_IMPL(__imp__sub_831EC83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EC840"))) PPC_WEAK_FUNC(sub_831EC840);
PPC_FUNC_IMPL(__imp__sub_831EC840) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6828
	ctx.r7.s64 = ctx.r8.s64 + 6828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC868"))) PPC_WEAK_FUNC(sub_831EC868);
PPC_FUNC_IMPL(__imp__sub_831EC868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6832
	ctx.r7.s64 = ctx.r8.s64 + 6832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC890"))) PPC_WEAK_FUNC(sub_831EC890);
PPC_FUNC_IMPL(__imp__sub_831EC890) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7600
	ctx.r7.s64 = ctx.r8.s64 + 7600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7600(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC8B8"))) PPC_WEAK_FUNC(sub_831EC8B8);
PPC_FUNC_IMPL(__imp__sub_831EC8B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x831EC8C0;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a15890
	ctx.lr = 0x831EC8C8;
	__savefpr_14(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32241
	ctx.r29.s64 = -2112946176;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r28,r29,28272
	ctx.r28.s64 = ctx.r29.s64 + 28272;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lis r30,-31948
	ctx.r30.s64 = -2093744128;
	// lfs f17,28440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f17.f64 = double(temp.f32);
	// addi r26,r9,-5728
	ctx.r26.s64 = ctx.r9.s64 + -5728;
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// addi r27,r30,216
	ctx.r27.s64 = ctx.r30.s64 + 216;
	// lfs f30,22916(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 22916);
	ctx.f30.f64 = double(temp.f32);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// stfs f17,80(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r31,r11,312
	ctx.r31.s64 = ctx.r11.s64 + 312;
	// lfs f14,736(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 736);
	ctx.f14.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f27,84(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 84);
	ctx.f27.f64 = double(temp.f32);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// lfs f22,92(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	ctx.f22.f64 = double(temp.f32);
	// fmuls f26,f27,f14
	ctx.f26.f64 = double(float(ctx.f27.f64 * ctx.f14.f64));
	// lfs f19,72(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 72);
	ctx.f19.f64 = double(temp.f32);
	// fmuls f0,f22,f31
	ctx.f0.f64 = double(float(ctx.f22.f64 * ctx.f31.f64));
	// lfs f18,88(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 88);
	ctx.f18.f64 = double(temp.f32);
	// fmuls f25,f19,f14
	ctx.f25.f64 = double(float(ctx.f19.f64 * ctx.f14.f64));
	// lfs f28,80(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 80);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,-15180(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15180);
	ctx.f29.f64 = double(temp.f32);
	// lfs f24,-15176(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15176);
	ctx.f24.f64 = double(temp.f32);
	// fmuls f13,f28,f29
	ctx.f13.f64 = double(float(ctx.f28.f64 * ctx.f29.f64));
	// lfs f16,76(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 76);
	ctx.f16.f64 = double(temp.f32);
	// fmuls f12,f18,f24
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f24.f64));
	// stfs f14,216(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f27,124(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f22,96(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f19,108(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f28,168(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f16,16(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f18,28(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f12,40(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f26,24(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f25,12(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// stfs f26,36(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EC990;
	sub_82779738(ctx, base);
	// stfs f17,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,17
	ctx.r11.s64 = 17;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// fmuls f13,f22,f29
	ctx.f13.f64 = double(float(ctx.f22.f64 * ctx.f29.f64));
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// fmuls f0,f28,f31
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f31.f64));
	// lfs f29,28416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f29.f64 = double(temp.f32);
	// fmuls f12,f16,f24
	ctx.f12.f64 = double(float(ctx.f16.f64 * ctx.f24.f64));
	// stfs f29,60(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stfs f29,64(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stw r10,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r10.u32);
	// stfs f29,68(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f26,80(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f18,84(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f13,88(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f25,92(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f12,96(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f25,104(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stfs f0,100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stfs f16,108(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EC9FC;
	sub_82779738(ctx, base);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,17
	ctx.r11.s64 = 17;
	// stfs f17,88(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,1164(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1164);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmuls f0,f27,f0
	ctx.f0.f64 = double(float(ctx.f27.f64 * ctx.f0.f64));
	// lfs f25,40(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f25.f64 = double(temp.f32);
	// addi r3,r31,184
	ctx.r3.s64 = ctx.r31.s64 + 184;
	// lfs f15,31200(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 31200);
	ctx.f15.f64 = double(temp.f32);
	// fmuls f23,f25,f29
	ctx.f23.f64 = double(float(ctx.f25.f64 * ctx.f29.f64));
	// lfs f21,31196(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 31196);
	ctx.f21.f64 = double(temp.f32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stfs f0,172(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// fmuls f24,f27,f21
	ctx.f24.f64 = double(float(ctx.f27.f64 * ctx.f21.f64));
	// lfs f20,36(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	ctx.f20.f64 = double(temp.f32);
	// fmuls f0,f18,f15
	ctx.f0.f64 = double(float(ctx.f18.f64 * ctx.f15.f64));
	// lfs f26,44(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	ctx.f26.f64 = double(temp.f32);
	// stw r10,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r10.u32);
	// stfs f25,160(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f24,212(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f20,176(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f26,144(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f15,164(r1)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f29,128(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// stfs f29,132(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f29,136(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f18,152(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// stfs f22,156(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 156, temp.u32);
	// stfs f20,160(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 160, temp.u32);
	// stfs f26,168(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 168, temp.u32);
	// stfs f24,148(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f23,164(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 164, temp.u32);
	// stfs f0,176(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 176, temp.u32);
	// stfs f22,180(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 180, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECA94;
	sub_82779738(ctx, base);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f17,88(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// stfs f29,196(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f29,200(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// stfs f29,204(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// stw r10,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r10.u32);
	// stfs f24,216(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// stfs f18,220(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// stfs f22,224(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 224, temp.u32);
	// stfs f20,228(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 228, temp.u32);
	// stfs f25,232(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f26,236(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f20,240(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f23,244(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f26,248(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECAEC;
	sub_82779738(ctx, base);
	// lfs f26,28(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	ctx.f26.f64 = double(temp.f32);
	// lfs f13,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f16,f15
	ctx.f0.f64 = double(float(ctx.f16.f64 * ctx.f15.f64));
	// stfs f0,300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// fmuls f25,f19,f13
	ctx.f25.f64 = double(float(ctx.f19.f64 * ctx.f13.f64));
	// lfs f24,24(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	ctx.f24.f64 = double(temp.f32);
	// fmuls f0,f26,f29
	ctx.f0.f64 = double(float(ctx.f26.f64 * ctx.f29.f64));
	// lfs f23,32(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	ctx.f23.f64 = double(temp.f32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// stfs f29,264(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// stfs f29,268(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// stfs f29,272(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 272, temp.u32);
	// stfs f24,284(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f26,288(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f23,292(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// stfs f28,304(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// stfs f24,308(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// stfs f25,296(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// stfs f0,312(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 312, temp.u32);
	// stfs f23,316(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 316, temp.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r10,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r10.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECB60;
	sub_82779738(ctx, base);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,388
	ctx.r3.s64 = ctx.r31.s64 + 388;
	// fmuls f0,f19,f21
	ctx.f0.f64 = double(float(ctx.f19.f64 * ctx.f21.f64));
	// fmuls f13,f16,f29
	ctx.f13.f64 = double(float(ctx.f16.f64 * ctx.f29.f64));
	// stfs f0,192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f29,332(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stfs f29,336(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// stfs f29,340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// stfs f24,352(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 352, temp.u32);
	// stfs f26,356(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// stfs f23,360(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 360, temp.u32);
	// stfs f16,368(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 368, temp.u32);
	// stfs f28,372(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 372, temp.u32);
	// stfs f25,376(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 376, temp.u32);
	// stfs f0,364(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 364, temp.u32);
	// stfs f13,380(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 380, temp.u32);
	// stfs f28,384(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 384, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECBC4;
	sub_82779738(ctx, base);
	// stfs f17,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f17,88(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f25,-22572(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -22572);
	ctx.f25.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,600(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 600);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f22,f25
	ctx.f12.f64 = double(float(ctx.f22.f64 * ctx.f25.f64));
	// lfs f10,16(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f13,f27,f0
	ctx.f13.f64 = double(float(ctx.f27.f64 * ctx.f0.f64));
	// lfs f9,60(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 60);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f22,f10,f21
	ctx.f22.f64 = double(float(ctx.f10.f64 * ctx.f21.f64));
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// stfs f10,244(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// lfs f11,5108(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 5108);
	ctx.f11.f64 = double(temp.f32);
	// stw r10,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r10.u32);
	// lfs f10,740(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 740);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,64(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 64);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,68(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 68);
	ctx.f0.f64 = double(temp.f32);
	// lfs f27,12(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	ctx.f27.f64 = double(temp.f32);
	// lfs f15,20(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	ctx.f15.f64 = double(temp.f32);
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmuls f11,f27,f11
	ctx.f11.f64 = double(float(ctx.f27.f64 * ctx.f11.f64));
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f10,f15,f10
	ctx.f10.f64 = double(float(ctx.f15.f64 * ctx.f10.f64));
	// stfs f8,152(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmuls f8,f8,f21
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f21.f64));
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f0,f0,f25
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// stfs f13,200(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f29,400(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 400, temp.u32);
	// stfs f29,404(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 404, temp.u32);
	// stfs f29,408(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 408, temp.u32);
	// stfs f13,420(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 420, temp.u32);
	// stfs f18,424(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 424, temp.u32);
	// stfs f12,428(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 428, temp.u32);
	// stfs f11,432(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 432, temp.u32);
	// stfs f22,436(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 436, temp.u32);
	// stfs f10,440(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 440, temp.u32);
	// stfs f9,444(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 444, temp.u32);
	// stfs f8,448(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 448, temp.u32);
	// stfs f0,452(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 452, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECC98;
	sub_82779738(ctx, base);
	// stfs f17,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f17,88(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r31,524
	ctx.r3.s64 = ctx.r31.s64 + 524;
	// fmuls f0,f20,f0
	ctx.f0.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f20,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f20.f64 = double(temp.f32);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// lfs f12,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f20
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f20.f64));
	// lfs f11,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// stw r10,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r10.u32);
	// lfs f10,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f8.f64 = double(temp.f32);
	// stfs f29,468(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 468, temp.u32);
	// stfs f29,472(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 472, temp.u32);
	// stfs f14,476(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 476, temp.u32);
	// stfs f12,488(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 488, temp.u32);
	// stfs f18,492(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 492, temp.u32);
	// stfs f11,496(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// stfs f0,500(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 500, temp.u32);
	// stfs f10,504(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 504, temp.u32);
	// stfs f13,508(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 508, temp.u32);
	// stfs f9,512(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 512, temp.u32);
	// stfs f22,516(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 516, temp.u32);
	// stfs f8,520(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 520, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECD18;
	sub_82779738(ctx, base);
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f23,f20
	ctx.f13.f64 = double(float(ctx.f23.f64 * ctx.f20.f64));
	// lfs f12,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f24,f0
	ctx.f0.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// lfs f20,216(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	ctx.f20.f64 = double(temp.f32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f0,556(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 556, temp.u32);
	// fmuls f0,f20,f12
	ctx.f0.f64 = double(float(ctx.f20.f64 * ctx.f12.f64));
	// lfs f12,48(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f11,52(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r31,592
	ctx.r3.s64 = ctx.r31.s64 + 592;
	// lfs f10,56(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
	// lfs f9,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f6.f64 = double(temp.f32);
	// stfs f12,172(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fmuls f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// stfs f11,148(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f11,f11,f21
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f21.f64));
	// stfs f10,196(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmuls f10,f10,f25
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f25.f64));
	// stfs f9,248(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// fmuls f9,f9,f21
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f21.f64));
	// stfs f0,580(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 580, temp.u32);
	// fmuls f0,f8,f6
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// stfs f17,80(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,184(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f10,156(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f9,180(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f29,536(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 536, temp.u32);
	// stfs f29,540(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 540, temp.u32);
	// stfs f14,544(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 544, temp.u32);
	// stfs f26,560(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 560, temp.u32);
	// stfs f13,564(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 564, temp.u32);
	// stfs f12,568(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 568, temp.u32);
	// stfs f11,572(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 572, temp.u32);
	// stfs f10,576(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 576, temp.u32);
	// stfs f9,584(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 584, temp.u32);
	// stfs f0,588(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 588, temp.u32);
	// stw r10,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r10.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECDE4;
	sub_82779738(ctx, base);
	// stfs f17,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r31,660
	ctx.r3.s64 = ctx.r31.s64 + 660;
	// lfs f11,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f19,f0
	ctx.f0.f64 = double(float(ctx.f19.f64 * ctx.f0.f64));
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f28,f25
	ctx.f13.f64 = double(float(ctx.f28.f64 * ctx.f25.f64));
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// stw r11,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r11.u32);
	// lfs f9,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f9.f64 = double(temp.f32);
	// stw r10,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r10.u32);
	// lfs f8,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f8.f64 = double(temp.f32);
	// stfs f0,184(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f29,604(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 604, temp.u32);
	// stfs f29,608(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 608, temp.u32);
	// stfs f14,612(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 612, temp.u32);
	// stfs f12,624(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 624, temp.u32);
	// stfs f26,628(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 628, temp.u32);
	// stfs f11,632(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 632, temp.u32);
	// stfs f16,640(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 640, temp.u32);
	// stfs f13,644(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 644, temp.u32);
	// stfs f10,648(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 648, temp.u32);
	// stfs f0,636(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 636, temp.u32);
	// stfs f9,652(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 652, temp.u32);
	// stfs f8,656(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 656, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ECE60;
	sub_82779738(ctx, base);
	// lfs f13,196(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmuls f11,f28,f21
	ctx.f11.f64 = double(float(ctx.f28.f64 * ctx.f21.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f28,2728(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 2728);
	ctx.f28.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f14,2796(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 2796);
	ctx.f14.f64 = double(temp.f32);
	// lfs f19,12(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	ctx.f19.f64 = double(temp.f32);
	// fmuls f7,f13,f21
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f21.f64));
	// lfs f3,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f0,f0,f21
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f21.f64));
	// lfs f9,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f9.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f6,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f6.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f12,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f10,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f10.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f2,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f2.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,1472(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1472);
	ctx.f13.f64 = double(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stfs f0,220(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stw r11,684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 684, ctx.r11.u32);
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stw r10,688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 688, ctx.r10.u32);
	// stfs f29,672(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 672, temp.u32);
	// stw r9,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r9.u32);
	// stfs f29,676(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 676, temp.u32);
	// stw r8,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r8.u32);
	// stfs f3,680(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 680, temp.u32);
	// stfs f9,692(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 692, temp.u32);
	// stfs f16,696(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 696, temp.u32);
	// stfs f11,700(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 700, temp.u32);
	// stfs f6,704(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 704, temp.u32);
	// stfs f12,708(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 708, temp.u32);
	// stfs f0,712(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 712, temp.u32);
	// stfs f10,716(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 716, temp.u32);
	// stfs f2,720(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 720, temp.u32);
	// stfs f7,724(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 724, temp.u32);
	// stfs f14,728(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 728, temp.u32);
	// stfs f31,732(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 732, temp.u32);
	// stfs f31,736(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 736, temp.u32);
	// stfs f19,740(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 740, temp.u32);
	// stfs f28,744(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 744, temp.u32);
	// lfs f10,4116(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4116);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f1,f9,f13
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r7,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r7.u32);
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// stw r6,824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 824, ctx.r6.u32);
	// fmuls f5,f16,f8
	ctx.f5.f64 = double(float(ctx.f16.f64 * ctx.f8.f64));
	// stfd f26,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.f26.u64);
	// lfs f26,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f26.f64 = double(temp.f32);
	// fmuls f4,f12,f8
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f5,f2,f8
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r5,888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 888, ctx.r5.u32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// stw r4,892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 892, ctx.r4.u32);
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f4,f18,f8
	ctx.f4.f64 = double(float(ctx.f18.f64 * ctx.f8.f64));
	// stfs f5,108(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f8,f16,f13
	ctx.f8.f64 = double(float(ctx.f16.f64 * ctx.f13.f64));
	// stfd f24,280(r1)
	PPC_STORE_U64(ctx.r1.u32 + 280, ctx.f24.u64);
	// fmuls f5,f10,f21
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f21.f64));
	// lfs f24,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f24.f64 = double(temp.f32);
	// stw r3,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r3.u32);
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stw r30,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r30.u32);
	// stfd f20,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f20.u64);
	// stfd f25,232(r1)
	PPC_STORE_U64(ctx.r1.u32 + 232, ctx.f25.u64);
	// lfs f20,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f20.f64 = double(temp.f32);
	// lfs f25,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f25.f64 = double(temp.f32);
	// stfd f23,272(r1)
	PPC_STORE_U64(ctx.r1.u32 + 272, ctx.f23.u64);
	// stfs f16,764(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 764, temp.u32);
	// stfd f16,256(r1)
	PPC_STORE_U64(ctx.r1.u32 + 256, ctx.f16.u64);
	// lfs f23,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f23.f64 = double(temp.f32);
	// lfs f1,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f9,760(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 760, temp.u32);
	// stfs f20,772(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 772, temp.u32);
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// fmr f16,f8
	ctx.f16.f64 = ctx.f8.f64;
	// stfd f3,200(r1)
	PPC_STORE_U64(ctx.r1.u32 + 200, ctx.f3.u64);
	// stfs f8,832(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 832, temp.u32);
	// lfs f9,20(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f1,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// lfs f20,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f20.f64 = double(temp.f32);
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// stfd f29,288(r1)
	PPC_STORE_U64(ctx.r1.u32 + 288, ctx.f29.u64);
	// fmr f29,f23
	ctx.f29.f64 = ctx.f23.f64;
	// stfd f17,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f17.u64);
	// fmr f17,f26
	ctx.f17.f64 = ctx.f26.f64;
	// stfs f28,748(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 748, temp.u32);
	// stfs f11,768(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 768, temp.u32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f18,776(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 776, temp.u32);
	// stfs f5,780(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 780, temp.u32);
	// stfs f6,784(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 784, temp.u32);
	// stfs f12,788(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 788, temp.u32);
	// stfs f0,792(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 792, temp.u32);
	// lfs f8,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// stfs f14,796(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 796, temp.u32);
	// stfs f31,800(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 800, temp.u32);
	// stfs f31,804(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 804, temp.u32);
	// stfs f19,808(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 808, temp.u32);
	// stfs f28,812(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 812, temp.u32);
	// stfs f28,816(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 816, temp.u32);
	// stfs f23,828(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 828, temp.u32);
	// stfs f11,836(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 836, temp.u32);
	// stfs f26,840(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 840, temp.u32);
	// stfs f1,844(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 844, temp.u32);
	// stfs f0,848(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 848, temp.u32);
	// stfs f24,852(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 852, temp.u32);
	// stfs f20,856(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 856, temp.u32);
	// stfs f7,860(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 860, temp.u32);
	// stfs f14,864(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 864, temp.u32);
	// stfs f31,868(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 868, temp.u32);
	// stfs f31,872(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 872, temp.u32);
	// stfs f8,876(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 876, temp.u32);
	// stfs f28,880(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 880, temp.u32);
	// stfs f9,884(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 884, temp.u32);
	// stfs f23,896(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 896, temp.u32);
	// stfs f16,900(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 900, temp.u32);
	// lfs f8,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f8,f8,f13
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f8,108(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f8,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f8.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f1,924(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 924, temp.u32);
	// fmuls f1,f8,f13
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f8,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f8.f64 = double(temp.f32);
	// li r7,4
	ctx.r7.s64 = 4;
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f8,f18,f13
	ctx.f8.f64 = double(float(ctx.f18.f64 * ctx.f13.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f2,f6,f13
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// stfs f1,988(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 988, temp.u32);
	// fmuls f1,f12,f13
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,928(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 928, temp.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stfs f0,984(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 984, temp.u32);
	// stw r11,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r11.u32);
	// stfs f0,1064(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1064, temp.u32);
	// stw r10,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r10.u32);
	// lfs f0,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// stw r9,1092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1092, ctx.r9.u32);
	// stfs f1,980(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 980, temp.u32);
	// stw r8,1096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1096, ctx.r8.u32);
	// stfs f1,1060(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1060, temp.u32);
	// stw r7,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r7.u32);
	// stfs f11,904(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 904, temp.u32);
	// stw r6,1164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1164, ctx.r6.u32);
	// stfs f11,972(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 972, temp.u32);
	// stw r5,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r5.u32);
	// stfs f11,1040(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1040, temp.u32);
	// fmuls f11,f6,f21
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f21.f64));
	// lfs f6,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f6.f64 = double(temp.f32);
	// stw r4,1232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1232, ctx.r4.u32);
	// stfs f3,944(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 944, temp.u32);
	// fmr f3,f6
	ctx.f3.f64 = ctx.f6.f64;
	// stfs f25,908(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 908, temp.u32);
	// stfs f26,920(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 920, temp.u32);
	// stfs f7,996(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 996, temp.u32);
	// stfs f6,968(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 968, temp.u32);
	// lfs f25,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f25.f64 = double(temp.f32);
	// lfs f7,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f7.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f1,f10,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// stfs f13,156(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f26,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f26.f64 = double(temp.f32);
	// lfs f29,6448(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 6448);
	ctx.f29.f64 = double(temp.f32);
	// lfs f0,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1460(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1460);
	ctx.f13.f64 = double(temp.f32);
	// stfs f4,912(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 912, temp.u32);
	// stfs f5,916(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 916, temp.u32);
	// stfs f14,932(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 932, temp.u32);
	// stfs f31,936(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 936, temp.u32);
	// stfs f31,940(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 940, temp.u32);
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f28,948(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 948, temp.u32);
	// stfs f9,952(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 952, temp.u32);
	// stfs f2,976(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 976, temp.u32);
	// stfs f26,992(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 992, temp.u32);
	// stfs f14,1000(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1000, temp.u32);
	// stfs f31,1004(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1004, temp.u32);
	// stfs f31,1008(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1008, temp.u32);
	// stfs f7,1012(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1012, temp.u32);
	// lfs f24,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f24.f64 = double(temp.f32);
	// lfs f6,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f6.f64 = double(temp.f32);
	// stfs f24,964(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 964, temp.u32);
	// stfs f28,1016(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1016, temp.u32);
	// stfs f30,1020(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1020, temp.u32);
	// stfs f6,1032(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1032, temp.u32);
	// stfs f3,1036(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1036, temp.u32);
	// stfs f25,1044(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1044, temp.u32);
	// stfs f8,1048(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1048, temp.u32);
	// stfs f5,1052(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1052, temp.u32);
	// stfs f2,1056(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1056, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f14,1068(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1068, temp.u32);
	// stfs f31,1072(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1072, temp.u32);
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmr f6,f29
	ctx.f6.f64 = ctx.f29.f64;
	// stfs f1,1244(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1244, temp.u32);
	// fmuls f1,f12,f29
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f29,124(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// lfs f29,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f29.f64 = double(temp.f32);
	// li r9,4
	ctx.r9.s64 = 4;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// addi r4,r1,200
	ctx.r4.s64 = ctx.r1.s64 + 200;
	// lfs f6,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f6.f64 = double(temp.f32);
	// stw r11,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r11.u32);
	// lfd f3,200(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 200);
	// stfs f1,1264(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1264, temp.u32);
	// fmuls f1,f2,f6
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// stfs f18,1104(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1104, temp.u32);
	// stfs f10,1108(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1108, temp.u32);
	// stfs f18,1172(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1172, temp.u32);
	// stfs f10,1176(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1176, temp.u32);
	// fmuls f10,f10,f3
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// stfs f4,1240(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1240, temp.u32);
	// stfs f4,1308(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1308, temp.u32);
	// lfs f6,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f6.f64 = double(temp.f32);
	// lfs f18,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f18.f64 = double(temp.f32);
	// lfs f5,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// lfs f26,1504(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1504);
	ctx.f26.f64 = double(temp.f32);
	// lfd f17,184(r1)
	ctx.f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// stfs f31,1076(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1076, temp.u32);
	// lfs f25,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f25.f64 = double(temp.f32);
	// stfs f25,128(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfd f25,232(r1)
	ctx.f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 232);
	// stfs f7,1080(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1080, temp.u32);
	// stfs f28,1084(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1084, temp.u32);
	// stfs f30,1088(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1088, temp.u32);
	// stfs f0,1100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1100, temp.u32);
	// stfs f27,1112(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1112, temp.u32);
	// stfs f22,1116(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1116, temp.u32);
	// stfs f15,1120(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1120, temp.u32);
	// stfs f11,1124(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1124, temp.u32);
	// stfs f29,1128(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1128, temp.u32);
	// stfs f2,1132(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1132, temp.u32);
	// stfs f31,1136(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1136, temp.u32);
	// stfs f31,1140(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1140, temp.u32);
	// stfs f13,1144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1144, temp.u32);
	// stfs f28,1148(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1148, temp.u32);
	// stfs f28,1152(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1152, temp.u32);
	// stfs f19,1156(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1156, temp.u32);
	// stfs f0,1168(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1168, temp.u32);
	// stfs f6,1180(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1180, temp.u32);
	// lfs f4,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f4.f64 = double(temp.f32);
	// stfs f18,1184(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1184, temp.u32);
	// stfs f5,1188(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1188, temp.u32);
	// stfs f27,1192(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1192, temp.u32);
	// stfs f22,1196(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1196, temp.u32);
	// stfs f15,1200(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1200, temp.u32);
	// stfs f31,1204(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1204, temp.u32);
	// stfs f31,1208(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1208, temp.u32);
	// stfs f13,1212(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1212, temp.u32);
	// stfs f28,1216(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1216, temp.u32);
	// stfs f28,1220(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1220, temp.u32);
	// stfs f19,1224(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1224, temp.u32);
	// stfs f0,1236(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1236, temp.u32);
	// stfs f27,1248(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1248, temp.u32);
	// stfs f22,1252(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1252, temp.u32);
	// stfs f15,1256(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1256, temp.u32);
	// stfs f11,1260(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1260, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f26,116(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f1,1268(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1268, temp.u32);
	// stfs f31,1272(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1272, temp.u32);
	// stfs f31,1276(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1276, temp.u32);
	// stfs f13,1280(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1280, temp.u32);
	// stfs f9,1284(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1284, temp.u32);
	// stfs f30,200(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f31,204(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f17,208(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f28,1288(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1288, temp.u32);
	// stfs f25,1292(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1292, temp.u32);
	// stfs f0,1304(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1304, temp.u32);
	// stfs f4,1312(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1312, temp.u32);
	// stfs f6,1316(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1316, temp.u32);
	// stfs f9,1352(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1352, temp.u32);
	// fmr f9,f26
	ctx.f9.f64 = ctx.f26.f64;
	// addi r3,r31,1544
	ctx.r3.s64 = ctx.r31.s64 + 1544;
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f26.f64));
	// fmuls f9,f2,f3
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f3.f64));
	// stfs f18,1320(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1320, temp.u32);
	// stfs f5,1324(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1324, temp.u32);
	// stw r10,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r10.u32);
	// stfs f27,1328(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1328, temp.u32);
	// stw r9,1364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1364, ctx.r9.u32);
	// stfs f22,1332(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1332, temp.u32);
	// stw r8,1368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1368, ctx.r8.u32);
	// stfs f15,1336(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1336, temp.u32);
	// stw r7,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r7.u32);
	// stfs f31,1340(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1340, temp.u32);
	// stw r6,1436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1436, ctx.r6.u32);
	// stfs f31,1344(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1344, temp.u32);
	// stw r5,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r5.u32);
	// stfs f13,1348(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1348, temp.u32);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
	// stfs f28,1356(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1356, temp.u32);
	// stfs f25,1360(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1360, temp.u32);
	// stfs f0,1372(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1372, temp.u32);
	// stfs f8,1376(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1376, temp.u32);
	// stfs f10,1380(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1380, temp.u32);
	// stfs f27,1384(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1384, temp.u32);
	// stfs f22,1388(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1388, temp.u32);
	// stfs f15,1392(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1392, temp.u32);
	// stfs f11,1396(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1396, temp.u32);
	// stfs f12,1400(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1400, temp.u32);
	// stfs f9,1404(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1404, temp.u32);
	// stfs f31,1408(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1408, temp.u32);
	// stfs f31,1412(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1412, temp.u32);
	// stfs f13,1416(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1416, temp.u32);
	// stfs f30,1420(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1420, temp.u32);
	// stfs f28,1424(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1424, temp.u32);
	// stfs f7,1428(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1428, temp.u32);
	// stfs f0,1440(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1440, temp.u32);
	// stfs f8,1444(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1444, temp.u32);
	// stfs f10,1448(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1448, temp.u32);
	// stfs f6,1452(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1452, temp.u32);
	// stfs f18,1456(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1456, temp.u32);
	// stfs f5,1460(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1460, temp.u32);
	// stfs f27,1464(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1464, temp.u32);
	// stfs f22,1468(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1468, temp.u32);
	// stfs f15,1472(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1472, temp.u32);
	// stfs f31,1476(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1476, temp.u32);
	// stfs f31,1480(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1480, temp.u32);
	// stfs f13,1484(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1484, temp.u32);
	// stfs f30,1488(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1488, temp.u32);
	// stfs f28,1492(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1492, temp.u32);
	// stfs f7,1496(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1496, temp.u32);
	// stfs f0,1508(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1508, temp.u32);
	// stfs f8,1512(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1512, temp.u32);
	// stfs f10,1516(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1516, temp.u32);
	// stfs f27,1520(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1520, temp.u32);
	// stfs f22,1524(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1524, temp.u32);
	// stfs f15,1528(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1528, temp.u32);
	// stfs f11,1532(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1532, temp.u32);
	// stfs f12,1536(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1536, temp.u32);
	// stfs f9,1540(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1540, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ED3E4;
	sub_82779738(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// lfd f29,288(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 288);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,232
	ctx.r4.s64 = ctx.r1.s64 + 232;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r31,1612
	ctx.r3.s64 = ctx.r31.s64 + 1612;
	// lfs f11,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f11.f64 = double(temp.f32);
	// stw r11,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r11.u32);
	// lfs f10,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// stw r10,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r10.u32);
	// stfs f30,232(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f31,236(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// stfs f17,240(r1)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f30,1556(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1556, temp.u32);
	// stfs f29,1560(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1560, temp.u32);
	// stfs f29,1564(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1564, temp.u32);
	// stfs f0,1576(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1576, temp.u32);
	// stfs f13,1580(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1580, temp.u32);
	// stfs f12,1584(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1584, temp.u32);
	// stfs f11,1588(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1588, temp.u32);
	// stfs f18,1592(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1592, temp.u32);
	// stfs f10,1596(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1596, temp.u32);
	// stfs f27,1600(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1600, temp.u32);
	// stfs f22,1604(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1604, temp.u32);
	// stfs f15,1608(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1608, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ED454;
	sub_82779738(ctx, base);
	// lfs f13,172(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f13.f64 = double(temp.f32);
	// li r11,20
	ctx.r11.s64 = 20;
	// fmuls f18,f13,f21
	ctx.f18.f64 = double(float(ctx.f13.f64 * ctx.f21.f64));
	// lfs f13,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f13.f64 = double(temp.f32);
	// lfd f16,256(r1)
	ctx.f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 256);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f10,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stfs f16,1728(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1728, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f16,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f16.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f7,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f7.f64 = double(temp.f32);
	// li r5,2
	ctx.r5.s64 = 2;
	// fmuls f6,f13,f10
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// li r4,0
	ctx.r4.s64 = 0;
	// lfd f24,280(r1)
	ctx.f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + 280);
	// lfs f0,756(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 756);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r11.u32);
	// lfs f11,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f16,f7
	ctx.f7.f64 = double(float(ctx.f16.f64 * ctx.f7.f64));
	// lfd f26,264(r1)
	ctx.f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 264);
	// stw r10,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r10.u32);
	// lfd f23,272(r1)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 272);
	// stw r9,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r9.u32);
	// lfs f17,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f17.f64 = double(temp.f32);
	// stw r8,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r8.u32);
	// lfs f12,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// stw r7,1772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1772, ctx.r7.u32);
	// lfs f9,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f9.f64 = double(temp.f32);
	// stw r6,1776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1776, ctx.r6.u32);
	// lfs f8,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f8.f64 = double(temp.f32);
	// stw r5,1840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1840, ctx.r5.u32);
	// lfd f20,80(r1)
	ctx.f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// stw r4,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r4.u32);
	// stfs f6,1800(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1800, temp.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// lfs f6,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// stfs f30,1624(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1624, temp.u32);
	// stfs f29,1628(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1628, temp.u32);
	// stfs f29,1632(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1632, temp.u32);
	// stfs f24,1644(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1644, temp.u32);
	// stfs f26,1648(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1648, temp.u32);
	// stfs f23,1652(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1652, temp.u32);
	// stfs f11,1660(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1660, temp.u32);
	// stfs f13,1664(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1664, temp.u32);
	// stfs f20,1668(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1668, temp.u32);
	// stfs f18,1656(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1656, temp.u32);
	// stfs f17,1672(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1672, temp.u32);
	// stfs f12,1676(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1676, temp.u32);
	// stfs f31,1680(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1680, temp.u32);
	// stfs f31,1684(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1684, temp.u32);
	// stfs f0,1688(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1688, temp.u32);
	// stfs f28,1692(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1692, temp.u32);
	// stfs f28,1696(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1696, temp.u32);
	// stfs f19,1700(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1700, temp.u32);
	// stfs f24,1712(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1712, temp.u32);
	// stfs f26,1716(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1716, temp.u32);
	// stfs f23,1720(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1720, temp.u32);
	// stfs f9,1724(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1724, temp.u32);
	// stfs f8,1732(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1732, temp.u32);
	// stfs f18,1736(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1736, temp.u32);
	// stfs f11,1740(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1740, temp.u32);
	// stfs f13,1744(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1744, temp.u32);
	// stfs f31,1748(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1748, temp.u32);
	// stfs f31,1752(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1752, temp.u32);
	// stfs f0,1756(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1756, temp.u32);
	// stfs f28,1760(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1760, temp.u32);
	// stfs f28,1764(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1764, temp.u32);
	// stfs f19,1768(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1768, temp.u32);
	// stfs f24,1780(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1780, temp.u32);
	// stfs f7,1796(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1796, temp.u32);
	// fmuls f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// lfs f7,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f7.f64 = double(temp.f32);
	// stw r11,1908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1908, ctx.r11.u32);
	// lfs f5,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f5.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f10,1868(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1868, temp.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stfs f11,1876(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1876, temp.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// fmuls f10,f13,f7
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// li r7,0
	ctx.r7.s64 = 0;
	// fmuls f11,f16,f5
	ctx.f11.f64 = double(float(ctx.f16.f64 * ctx.f5.f64));
	// fmuls f8,f8,f7
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// stfs f13,1880(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1880, temp.u32);
	// lfs f13,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f5,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f5.f64 = double(temp.f32);
	// addi r3,r31,2088
	ctx.r3.s64 = ctx.r31.s64 + 2088;
	// lfs f7,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// stw r11,1912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1912, ctx.r11.u32);
	// stfs f26,1784(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1784, temp.u32);
	// stw r10,1976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1976, ctx.r10.u32);
	// stfs f23,1788(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1788, temp.u32);
	// stw r9,1980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1980, ctx.r9.u32);
	// stfs f18,1792(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1792, temp.u32);
	// stw r8,2044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2044, ctx.r8.u32);
	// stfs f20,1804(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1804, temp.u32);
	// stw r7,2048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2048, ctx.r7.u32);
	// stfs f17,1808(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1808, temp.u32);
	// stfs f12,1812(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1812, temp.u32);
	// stfs f31,1816(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1816, temp.u32);
	// stfs f31,1820(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1820, temp.u32);
	// stfs f0,1824(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1824, temp.u32);
	// stfs f6,1828(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1828, temp.u32);
	// stfs f28,1832(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1832, temp.u32);
	// stfs f25,1836(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1836, temp.u32);
	// stfs f24,1848(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1848, temp.u32);
	// stfs f26,1852(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1852, temp.u32);
	// stfs f23,1856(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1856, temp.u32);
	// stfs f9,1860(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1860, temp.u32);
	// stfs f30,80(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f5,1864(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1864, temp.u32);
	// stfs f18,1872(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1872, temp.u32);
	// stfs f11,180(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,168(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f31,1884(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1884, temp.u32);
	// stfs f31,1888(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1888, temp.u32);
	// stfs f0,1892(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1892, temp.u32);
	// stfs f6,1896(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1896, temp.u32);
	// stfs f28,1900(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1900, temp.u32);
	// stfs f25,1904(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1904, temp.u32);
	// stfs f24,1916(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1916, temp.u32);
	// stfs f26,1920(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1920, temp.u32);
	// stfs f23,1924(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1924, temp.u32);
	// stfs f18,1928(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1928, temp.u32);
	// stfs f11,1932(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1932, temp.u32);
	// stfs f10,1936(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1936, temp.u32);
	// stfs f20,1940(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1940, temp.u32);
	// stfs f17,1944(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1944, temp.u32);
	// stfs f12,1948(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1948, temp.u32);
	// stfs f31,1952(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1952, temp.u32);
	// stfs f31,1956(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1956, temp.u32);
	// stfs f0,1960(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1960, temp.u32);
	// stfs f30,1964(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1964, temp.u32);
	// stfs f28,1968(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1968, temp.u32);
	// stfs f13,1972(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1972, temp.u32);
	// stfs f24,1984(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1984, temp.u32);
	// stfs f26,1988(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1988, temp.u32);
	// stfs f23,1992(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1992, temp.u32);
	// stfs f9,1996(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1996, temp.u32);
	// stfs f7,2000(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2000, temp.u32);
	// stfs f8,2004(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2004, temp.u32);
	// stfs f18,2008(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2008, temp.u32);
	// stfs f11,2012(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2012, temp.u32);
	// stfs f10,2016(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2016, temp.u32);
	// stfs f31,2020(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2020, temp.u32);
	// stfs f31,2024(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2024, temp.u32);
	// stfs f0,2028(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2028, temp.u32);
	// stfs f30,2032(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2032, temp.u32);
	// stfs f28,2036(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2036, temp.u32);
	// stfs f13,2040(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2040, temp.u32);
	// stfs f24,2052(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2052, temp.u32);
	// stfs f26,2056(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2056, temp.u32);
	// stfs f23,2060(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2060, temp.u32);
	// stfs f18,2064(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2064, temp.u32);
	// stfs f11,2068(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2068, temp.u32);
	// stfs f10,2072(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2072, temp.u32);
	// stfs f20,2076(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2076, temp.u32);
	// stfs f17,2080(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2080, temp.u32);
	// stfs f12,2084(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2084, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ED6F4;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,2156
	ctx.r3.s64 = ctx.r31.s64 + 2156;
	// lfs f0,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r11.u32);
	// lfs f12,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f12.f64 = double(temp.f32);
	// stw r10,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r10.u32);
	// lfs f11,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f10.f64 = double(temp.f32);
	// stfs f30,2100(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2100, temp.u32);
	// stfs f29,2104(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2104, temp.u32);
	// stfs f29,2108(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2108, temp.u32);
	// stfs f24,2120(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2120, temp.u32);
	// stfs f26,2124(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2124, temp.u32);
	// stfs f23,2128(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2128, temp.u32);
	// stfs f0,2132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2132, temp.u32);
	// stfs f13,2136(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2136, temp.u32);
	// stfs f12,2140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2140, temp.u32);
	// stfs f18,2144(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2144, temp.u32);
	// stfs f11,2148(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2148, temp.u32);
	// stfs f10,2152(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2152, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ED760;
	sub_82779738(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// lfs f11,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// lfs f7,1496(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 1496);
	ctx.f7.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f29,2172(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2172, temp.u32);
	// li r7,8
	ctx.r7.s64 = 8;
	// stfs f29,2176(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2176, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f0,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f29.f64 = double(temp.f32);
	// fmuls f13,f15,f21
	ctx.f13.f64 = double(float(ctx.f15.f64 * ctx.f21.f64));
	// lfs f28,248(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f28.f64 = double(temp.f32);
	// fmuls f12,f11,f21
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f21.f64));
	// stw r11,2180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2180, ctx.r11.u32);
	// lfs f8,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f10.f64 = double(temp.f32);
	// stw r10,2184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2184, ctx.r10.u32);
	// lfs f9,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f9.f64 = double(temp.f32);
	// stw r9,2248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2248, ctx.r9.u32);
	// stfs f30,2168(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2168, temp.u32);
	// stw r8,2252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2252, ctx.r8.u32);
	// stfs f18,2188(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2188, temp.u32);
	// fmuls f6,f16,f7
	ctx.f6.f64 = double(float(ctx.f16.f64 * ctx.f7.f64));
	// stfs f16,2192(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2192, temp.u32);
	// stw r7,2316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2316, ctx.r7.u32);
	// stfs f0,2196(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2196, temp.u32);
	// stw r6,2320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2320, ctx.r6.u32);
	// stfs f27,2200(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2200, temp.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// stfs f29,2204(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2204, temp.u32);
	// stfs f13,2208(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2208, temp.u32);
	// stfs f20,2212(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2212, temp.u32);
	// stfs f28,2216(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2216, temp.u32);
	// stfs f12,2220(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2220, temp.u32);
	// stfs f31,2224(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2224, temp.u32);
	// stfs f14,2228(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2228, temp.u32);
	// stfs f31,2232(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2232, temp.u32);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lfs f5,28272(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 28272);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// stfs f7,2408(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2408, temp.u32);
	// lfs f4,3436(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 3436);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f7,f16,f5
	ctx.f7.f64 = double(float(ctx.f16.f64 * ctx.f5.f64));
	// stfs f16,2260(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2260, temp.u32);
	// stw r11,2384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2384, ctx.r11.u32);
	// stfs f0,2264(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2264, temp.u32);
	// stw r10,2388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2388, ctx.r10.u32);
	// lfs f21,9948(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9948);
	ctx.f21.f64 = double(temp.f32);
	// stw r9,2452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2452, ctx.r9.u32);
	// stfs f0,2332(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2332, temp.u32);
	// stw r8,2456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2456, ctx.r8.u32);
	// stfs f12,2356(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2356, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,2400(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2400, temp.u32);
	// stw r11,2520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2520, ctx.r11.u32);
	// stfs f0,2468(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2468, temp.u32);
	// fmuls f16,f11,f21
	ctx.f16.f64 = double(float(ctx.f11.f64 * ctx.f21.f64));
	// stfs f12,2492(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2492, temp.u32);
	// addi r3,r31,2632
	ctx.r3.s64 = ctx.r31.s64 + 2632;
	// stfs f0,2536(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2536, temp.u32);
	// fmuls f0,f10,f5
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// lfs f12,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f12.f64 = double(temp.f32);
	// stw r10,2524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2524, ctx.r10.u32);
	// stfs f19,2236(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2236, temp.u32);
	// stw r9,2588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2588, ctx.r9.u32);
	// stfs f19,2240(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2240, temp.u32);
	// stw r8,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r8.u32);
	// stfs f25,2244(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2244, temp.u32);
	// stfs f18,2256(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2256, temp.u32);
	// stfs f8,2268(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2268, temp.u32);
	// stfs f10,2272(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2272, temp.u32);
	// stfs f9,2276(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2276, temp.u32);
	// stfs f27,2280(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2280, temp.u32);
	// stfs f29,2284(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2284, temp.u32);
	// stfs f13,2288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2288, temp.u32);
	// stfs f31,2292(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2292, temp.u32);
	// stfs f14,2296(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2296, temp.u32);
	// stfs f31,2300(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2300, temp.u32);
	// stfs f19,2304(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2304, temp.u32);
	// stfs f19,2308(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2308, temp.u32);
	// stfs f25,2312(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2312, temp.u32);
	// stfs f18,2324(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2324, temp.u32);
	// stfs f6,2328(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2328, temp.u32);
	// stfs f27,2336(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2336, temp.u32);
	// stfs f29,2340(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2340, temp.u32);
	// stfs f13,2344(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2344, temp.u32);
	// stfs f20,2348(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2348, temp.u32);
	// stfs f28,2352(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2352, temp.u32);
	// stfs f31,2360(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2360, temp.u32);
	// stfs f14,2364(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2364, temp.u32);
	// stfs f31,2368(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2368, temp.u32);
	// stfs f19,2372(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2372, temp.u32);
	// stfs f25,2376(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2376, temp.u32);
	// stfs f25,2380(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2380, temp.u32);
	// stfs f18,2392(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2392, temp.u32);
	// stfs f6,2396(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2396, temp.u32);
	// stfs f8,2404(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2404, temp.u32);
	// stfs f9,2412(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2412, temp.u32);
	// stfs f27,2416(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2416, temp.u32);
	// stfs f29,2420(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2420, temp.u32);
	// stfs f13,2424(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2424, temp.u32);
	// stfs f31,2428(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2428, temp.u32);
	// stfs f14,2432(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2432, temp.u32);
	// stfs f31,2436(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2436, temp.u32);
	// stfs f19,2440(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2440, temp.u32);
	// stfs f25,2444(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2444, temp.u32);
	// stfs f25,2448(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2448, temp.u32);
	// stfs f18,2460(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2460, temp.u32);
	// stfs f30,80(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f27,2472(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2472, temp.u32);
	// stfs f29,2476(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2476, temp.u32);
	// stfs f13,2480(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2480, temp.u32);
	// stfs f20,2484(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2484, temp.u32);
	// stfs f28,2488(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2488, temp.u32);
	// stfs f4,2496(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2496, temp.u32);
	// stfs f7,2464(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2464, temp.u32);
	// stfs f14,2500(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2500, temp.u32);
	// stfs f31,2504(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2504, temp.u32);
	// stfs f19,2508(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2508, temp.u32);
	// stfs f12,2512(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2512, temp.u32);
	// stfs f25,2516(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2516, temp.u32);
	// stfs f18,2528(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2528, temp.u32);
	// stfs f7,2532(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2532, temp.u32);
	// stfs f8,2540(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2540, temp.u32);
	// stfs f0,2544(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2544, temp.u32);
	// stfs f9,2548(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2548, temp.u32);
	// stfs f27,2552(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2552, temp.u32);
	// stfs f29,2556(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2556, temp.u32);
	// stfs f13,2560(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2560, temp.u32);
	// stfs f4,2564(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2564, temp.u32);
	// stfs f14,2568(r31)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2568, temp.u32);
	// stfs f31,2572(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2572, temp.u32);
	// stfs f19,2576(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2576, temp.u32);
	// stfs f12,2580(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2580, temp.u32);
	// stfs f25,2584(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2584, temp.u32);
	// stfs f24,2596(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2596, temp.u32);
	// stfs f26,2600(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2600, temp.u32);
	// stfs f23,2604(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2604, temp.u32);
	// stfs f20,2608(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2608, temp.u32);
	// stfs f17,2612(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2612, temp.u32);
	// stfs f11,2616(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2616, temp.u32);
	// stfs f20,2620(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2620, temp.u32);
	// stfs f17,2624(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2624, temp.u32);
	// stfs f16,2628(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2628, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831ED9B4;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,2700
	ctx.r3.s64 = ctx.r31.s64 + 2700;
	// fmuls f0,f23,f21
	ctx.f0.f64 = double(float(ctx.f23.f64 * ctx.f21.f64));
	// stfs f30,2644(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2644, temp.u32);
	// stw r11,2656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2656, ctx.r11.u32);
	// stfs f31,2648(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2648, temp.u32);
	// stw r10,2660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2660, ctx.r10.u32);
	// stfs f31,2652(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2652, temp.u32);
	// stfs f24,2664(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2664, temp.u32);
	// stfs f26,2668(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2668, temp.u32);
	// stfs f0,2672(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2672, temp.u32);
	// stfs f24,2676(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2676, temp.u32);
	// stfs f26,2680(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2680, temp.u32);
	// stfs f23,2684(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2684, temp.u32);
	// stfs f20,2688(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2688, temp.u32);
	// stfs f17,2692(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2692, temp.u32);
	// stfs f16,2696(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2696, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EDA10;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f24,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f24.f64 = double(temp.f32);
	// addi r3,r31,2768
	ctx.r3.s64 = ctx.r31.s64 + 2768;
	// lfs f25,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f23.f64 = double(temp.f32);
	// fmuls f26,f15,f21
	ctx.f26.f64 = double(float(ctx.f15.f64 * ctx.f21.f64));
	// stfs f30,2712(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2712, temp.u32);
	// stw r11,2724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2724, ctx.r11.u32);
	// stfs f31,2716(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2716, temp.u32);
	// stw r10,2728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2728, ctx.r10.u32);
	// stfs f31,2720(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2720, temp.u32);
	// stfs f24,2732(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2732, temp.u32);
	// stfs f25,2736(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2736, temp.u32);
	// stfs f23,2740(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2740, temp.u32);
	// stfs f27,2744(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2744, temp.u32);
	// stfs f22,2748(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2748, temp.u32);
	// stfs f27,2756(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2756, temp.u32);
	// stfs f22,2760(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2760, temp.u32);
	// stfs f15,2764(r31)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2764, temp.u32);
	// stfs f26,2752(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2752, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EDA78;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmuls f0,f23,f21
	ctx.f0.f64 = double(float(ctx.f23.f64 * ctx.f21.f64));
	// addi r3,r31,2836
	ctx.r3.s64 = ctx.r31.s64 + 2836;
	// stfs f30,2780(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2780, temp.u32);
	// stfs f31,2784(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2784, temp.u32);
	// stw r11,2792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2792, ctx.r11.u32);
	// stfs f31,2788(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2788, temp.u32);
	// stw r10,2796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2796, ctx.r10.u32);
	// stfs f24,2800(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2800, temp.u32);
	// stfs f25,2804(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2804, temp.u32);
	// stfs f23,2808(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2808, temp.u32);
	// stfs f24,2812(r31)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2812, temp.u32);
	// stfs f25,2816(r31)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2816, temp.u32);
	// stfs f0,2820(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2820, temp.u32);
	// stfs f27,2824(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2824, temp.u32);
	// stfs f22,2828(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2828, temp.u32);
	// stfs f26,2832(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2832, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EDAD4;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f30,2848(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2848, temp.u32);
	// addi r3,r31,2904
	ctx.r3.s64 = ctx.r31.s64 + 2904;
	// stfs f31,2852(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2852, temp.u32);
	// stfs f31,2856(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2856, temp.u32);
	// stw r11,2860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2860, ctx.r11.u32);
	// stfs f20,2868(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2868, temp.u32);
	// stw r10,2864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2864, ctx.r10.u32);
	// stfs f28,2872(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2872, temp.u32);
	// stfs f16,2876(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2876, temp.u32);
	// stfs f27,2880(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2880, temp.u32);
	// stfs f22,2884(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2884, temp.u32);
	// stfs f26,2888(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2888, temp.u32);
	// stfs f20,2892(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2892, temp.u32);
	// stfs f17,2896(r31)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2896, temp.u32);
	// stfs f16,2900(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2900, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EDB2C;
	sub_82779738(ctx, base);
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r11,24
	ctx.r11.s64 = 24;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f30,2916(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2916, temp.u32);
	// addi r3,r31,2972
	ctx.r3.s64 = ctx.r31.s64 + 2972;
	// stfs f31,2920(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2920, temp.u32);
	// stfs f31,2924(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2924, temp.u32);
	// stw r11,2928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2928, ctx.r11.u32);
	// stfs f20,2936(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2936, temp.u32);
	// stw r10,2932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2932, ctx.r10.u32);
	// stfs f28,2940(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2940, temp.u32);
	// stfs f16,2944(r31)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2944, temp.u32);
	// stfs f27,2948(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2948, temp.u32);
	// stfs f29,2952(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2952, temp.u32);
	// stfs f26,2956(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2956, temp.u32);
	// stfs f27,2960(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2960, temp.u32);
	// stfs f22,2964(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2964, temp.u32);
	// stfs f26,2968(r31)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2968, temp.u32);
	// bl 0x82779738
	ctx.lr = 0x831EDB84;
	sub_82779738(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f30,2984(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2984, temp.u32);
	// stfs f31,2988(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2988, temp.u32);
	// stw r11,2996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2996, ctx.r11.u32);
	// stfs f31,2992(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2992, temp.u32);
	// stw r10,3000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3000, ctx.r10.u32);
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a158dc
	ctx.lr = 0x831EDBAC;
	__restfpr_14(ctx, base);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EDBB0"))) PPC_WEAK_FUNC(sub_831EDBB0);
PPC_FUNC_IMPL(__imp__sub_831EDBB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a15890
	ctx.lr = 0x831EDBC0;
	__savefpr_14(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r9,r11,216
	ctx.r9.s64 = ctx.r11.s64 + 216;
	// addi r8,r10,28024
	ctx.r8.s64 = ctx.r10.s64 + 28024;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lis r6,-31948
	ctx.r6.s64 = -2093744128;
	// addi r7,r7,-5728
	ctx.r7.s64 = ctx.r7.s64 + -5728;
	// lfs f26,56(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	ctx.f26.f64 = double(temp.f32);
	// lis r5,-32240
	ctx.r5.s64 = -2112880640;
	// lfs f27,-22324(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -22324);
	ctx.f27.f64 = double(temp.f32);
	// addi r6,r6,3320
	ctx.r6.s64 = ctx.r6.s64 + 3320;
	// lfs f25,68(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 68);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f10,f26,f27
	ctx.f10.f64 = double(float(ctx.f26.f64 * ctx.f27.f64));
	// fmuls f1,f25,f27
	ctx.f1.f64 = double(float(ctx.f25.f64 * ctx.f27.f64));
	// lfs f6,31448(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 31448);
	ctx.f6.f64 = double(temp.f32);
	// lfs f0,412(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 412);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,64(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,48(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f9,f6
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// lfs f28,52(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 52);
	ctx.f28.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f7,60(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f11,f28,f6
	ctx.f11.f64 = double(float(ctx.f28.f64 * ctx.f6.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// lfs f0,84(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f9,-272(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -272, temp.u32);
	// fmuls f9,f0,f6
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f6.f64));
	// lfs f4,72(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	ctx.f4.f64 = double(temp.f32);
	// stfs f0,-192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -192, temp.u32);
	// fmuls f5,f4,f6
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// lfs f8,80(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// fadds f29,f1,f10
	ctx.f29.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// lfs f0,92(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// fadds f23,f10,f1
	ctx.f23.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// fadds f22,f0,f8
	ctx.f22.f64 = double(float(ctx.f0.f64 + ctx.f8.f64));
	// lfs f30,76(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,88(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 88);
	ctx.f31.f64 = double(temp.f32);
	// fadds f21,f10,f1
	ctx.f21.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// fadds f20,f31,f30
	ctx.f20.f64 = double(float(ctx.f31.f64 + ctx.f30.f64));
	// stfs f0,-296(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -296, temp.u32);
	// fadds f24,f2,f11
	ctx.f24.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// lfs f0,28416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// fadds f19,f12,f3
	ctx.f19.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f9,-224(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -224, temp.u32);
	// fadds f18,f12,f3
	ctx.f18.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfd f6,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.f6.u64);
	// fadds f17,f11,f2
	ctx.f17.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfd f31,-312(r1)
	PPC_STORE_U64(ctx.r1.u32 + -312, ctx.f31.u64);
	// fadds f16,f5,f9
	ctx.f16.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// stfs f26,-336(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + -336, temp.u32);
	// fadds f15,f5,f9
	ctx.f15.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// stfs f25,-344(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -344, temp.u32);
	// stfs f4,-348(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// fadds f14,f12,f3
	ctx.f14.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// fmuls f9,f22,f0
	ctx.f9.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// stfs f9,112(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 112, temp.u32);
	// fmuls f9,f29,f0
	ctx.f9.f64 = double(float(ctx.f29.f64 * ctx.f0.f64));
	// stfs f9,44(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 44, temp.u32);
	// fmuls f9,f22,f0
	ctx.f9.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// stfs f13,-332(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -332, temp.u32);
	// stfs f5,-260(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -260, temp.u32);
	// fmuls f29,f20,f0
	ctx.f29.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f28,-324(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + -324, temp.u32);
	// fmuls f6,f20,f0
	ctx.f6.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f7,-320(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + -320, temp.u32);
	// fadds f31,f11,f2
	ctx.f31.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f8,-200(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -200, temp.u32);
	// fmuls f19,f19,f0
	ctx.f19.f64 = double(float(ctx.f19.f64 * ctx.f0.f64));
	// stfs f8,20(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 20, temp.u32);
	// fmuls f24,f24,f0
	ctx.f24.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// stfs f5,12(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// fmuls f18,f18,f0
	ctx.f18.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// stfs f30,16(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 16, temp.u32);
	// fmuls f17,f17,f0
	ctx.f17.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// stfs f12,24(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 24, temp.u32);
	// stfs f11,28(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 28, temp.u32);
	// stfs f10,32(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 32, temp.u32);
	// stfs f5,80(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 80, temp.u32);
	// stfs f30,84(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 84, temp.u32);
	// stfs f8,88(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 88, temp.u32);
	// stfs f9,156(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 156, temp.u32);
	// stfs f29,-284(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// lis r5,-31956
	ctx.r5.s64 = -2094268416;
	// lfs f29,588(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 588);
	ctx.f29.f64 = double(temp.f32);
	// fmuls f23,f23,f0
	ctx.f23.f64 = double(float(ctx.f23.f64 * ctx.f0.f64));
	// stfs f24,-328(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// fmuls f9,f13,f29
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// lfs f24,3444(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3444);
	ctx.f24.f64 = double(temp.f32);
	// fmuls f8,f8,f27
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f27.f64));
	// stfs f29,-252(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + -252, temp.u32);
	// fmuls f29,f7,f29
	ctx.f29.f64 = double(float(ctx.f7.f64 * ctx.f29.f64));
	// fmuls f7,f26,f24
	ctx.f7.f64 = double(float(ctx.f26.f64 * ctx.f24.f64));
	// lfs f26,3060(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 3060);
	ctx.f26.f64 = double(temp.f32);
	// lfs f13,-192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -192);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f4,f4,f26
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f26.f64));
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f26.f64));
	// stfs f13,-352(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// stfd f10,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.f10.u64);
	// lfs f10,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f10.f64 = double(temp.f32);
	// stfs f23,-352(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// fmuls f23,f16,f0
	ctx.f23.f64 = double(float(ctx.f16.f64 * ctx.f0.f64));
	// lfs f16,-328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	ctx.f16.f64 = double(temp.f32);
	// stfs f6,-244(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// stfs f10,-300(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -300, temp.u32);
	// lfs f6,-224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -224);
	ctx.f6.f64 = double(temp.f32);
	// lfs f13,24532(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 24532);
	ctx.f13.f64 = double(temp.f32);
	// fadds f10,f5,f6
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f6.f64));
	// stfs f8,-208(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -208, temp.u32);
	// fmuls f5,f19,f13
	ctx.f5.f64 = double(float(ctx.f19.f64 * ctx.f13.f64));
	// stfs f5,36(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 36, temp.u32);
	// fmuls f19,f15,f0
	ctx.f19.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// fmuls f5,f16,f0
	ctx.f5.f64 = double(float(ctx.f16.f64 * ctx.f0.f64));
	// stfs f5,40(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 40, temp.u32);
	// fmuls f16,f14,f0
	ctx.f16.f64 = double(float(ctx.f14.f64 * ctx.f0.f64));
	// lfs f15,-272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	ctx.f15.f64 = double(temp.f32);
	// fmuls f5,f21,f0
	ctx.f5.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f5,168(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 168, temp.u32);
	// fmuls f21,f31,f0
	ctx.f21.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// lfs f14,-296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -296);
	ctx.f14.f64 = double(temp.f32);
	// fmuls f5,f18,f13
	ctx.f5.f64 = double(float(ctx.f18.f64 * ctx.f13.f64));
	// stfs f5,92(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 92, temp.u32);
	// fmuls f8,f28,f26
	ctx.f8.f64 = double(float(ctx.f28.f64 * ctx.f26.f64));
	// lfs f18,-284(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -284);
	ctx.f18.f64 = double(temp.f32);
	// fmuls f5,f17,f0
	ctx.f5.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// stfs f5,96(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 96, temp.u32);
	// fmuls f28,f15,f26
	ctx.f28.f64 = double(float(ctx.f15.f64 * ctx.f26.f64));
	// lfs f17,-244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	ctx.f17.f64 = double(temp.f32);
	// fmuls f5,f23,f13
	ctx.f5.f64 = double(float(ctx.f23.f64 * ctx.f13.f64));
	// stfs f5,104(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 104, temp.u32);
	// fmuls f5,f19,f13
	ctx.f5.f64 = double(float(ctx.f19.f64 * ctx.f13.f64));
	// stfs f5,148(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 148, temp.u32);
	// fmuls f26,f25,f24
	ctx.f26.f64 = double(float(ctx.f25.f64 * ctx.f24.f64));
	// stfs f26,-304(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + -304, temp.u32);
	// fmuls f5,f16,f13
	ctx.f5.f64 = double(float(ctx.f16.f64 * ctx.f13.f64));
	// stfs f5,160(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 160, temp.u32);
	// lfs f26,-300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	ctx.f26.f64 = double(temp.f32);
	// fmuls f27,f14,f27
	ctx.f27.f64 = double(float(ctx.f14.f64 * ctx.f27.f64));
	// fmuls f5,f21,f0
	ctx.f5.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f5,164(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 164, temp.u32);
	// lfs f24,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f24.f64 = double(temp.f32);
	// fmuls f5,f22,f0
	ctx.f5.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// stfs f5,224(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 224, temp.u32);
	// fadds f19,f4,f26
	ctx.f19.f64 = double(float(ctx.f4.f64 + ctx.f26.f64));
	// stfs f24,100(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 100, temp.u32);
	// fmr f15,f6
	ctx.f15.f64 = ctx.f6.f64;
	// stfs f18,108(r6)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r6.u32 + 108, temp.u32);
	// fmr f23,f14
	ctx.f23.f64 = ctx.f14.f64;
	// lfs f5,-208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -208);
	ctx.f5.f64 = double(temp.f32);
	// fadds f25,f9,f29
	ctx.f25.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// stfs f4,-256(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -256, temp.u32);
	// fadds f22,f9,f29
	ctx.f22.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// stfs f27,-232(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + -232, temp.u32);
	// fadds f21,f8,f28
	ctx.f21.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f17,152(r6)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r6.u32 + 152, temp.u32);
	// fadds f24,f8,f28
	ctx.f24.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f3,172(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 172, temp.u32);
	// fmuls f26,f20,f0
	ctx.f26.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f2,176(r6)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r6.u32 + 176, temp.u32);
	// fmuls f18,f20,f0
	ctx.f18.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f1,180(r6)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r6.u32 + 180, temp.u32);
	// stfs f3,228(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 228, temp.u32);
	// stfs f2,232(r6)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r6.u32 + 232, temp.u32);
	// lfs f27,-304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	ctx.f27.f64 = double(temp.f32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// fadds f23,f7,f27
	ctx.f23.f64 = double(float(ctx.f7.f64 + ctx.f27.f64));
	// lfs f17,-232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	ctx.f17.f64 = double(temp.f32);
	// fadds f16,f7,f27
	ctx.f16.f64 = double(float(ctx.f7.f64 + ctx.f27.f64));
	// stfs f18,-284(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// fadds f18,f5,f17
	ctx.f18.f64 = double(float(ctx.f5.f64 + ctx.f17.f64));
	// lfs f27,-300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	ctx.f27.f64 = double(temp.f32);
	// fadds f17,f4,f27
	ctx.f17.f64 = double(float(ctx.f4.f64 + ctx.f27.f64));
	// stfs f5,292(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 292, temp.u32);
	// fadds f15,f4,f27
	ctx.f15.f64 = double(float(ctx.f4.f64 + ctx.f27.f64));
	// stfs f4,284(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 284, temp.u32);
	// fmuls f27,f10,f0
	ctx.f27.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f4,352(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 352, temp.u32);
	// lfs f5,9988(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f5.f64 = double(temp.f32);
	// lis r8,-31947
	ctx.r8.s64 = -2093678592;
	// stfs f5,-264(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -264, temp.u32);
	// fmuls f25,f25,f0
	ctx.f25.f64 = double(float(ctx.f25.f64 * ctx.f0.f64));
	// stfs f14,248(r6)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r6.u32 + 248, temp.u32);
	// fmuls f21,f21,f0
	ctx.f21.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// lfs f5,28024(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28024);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f22,f22,f0
	ctx.f22.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// fmuls f4,f23,f0
	ctx.f4.f64 = double(float(ctx.f23.f64 * ctx.f0.f64));
	// stfs f4,316(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 316, temp.u32);
	// fmuls f4,f16,f0
	ctx.f4.f64 = double(float(ctx.f16.f64 * ctx.f0.f64));
	// stfs f4,372(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 372, temp.u32);
	// lfs f14,-332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	ctx.f14.f64 = double(temp.f32);
	// fmuls f4,f18,f0
	ctx.f4.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// lfs f10,-320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f23,f14,f5
	ctx.f23.f64 = double(float(ctx.f14.f64 * ctx.f5.f64));
	// fmuls f16,f10,f5
	ctx.f16.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// stfs f4,384(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 384, temp.u32);
	// lfs f5,-15176(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -15176);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f19,f19,f0
	ctx.f19.f64 = double(float(ctx.f19.f64 * ctx.f0.f64));
	// lfs f4,-324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f24,f24,f0
	ctx.f24.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// lfs f18,-272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	ctx.f18.f64 = double(temp.f32);
	// fmuls f14,f4,f5
	ctx.f14.f64 = double(float(ctx.f4.f64 * ctx.f5.f64));
	// fmuls f18,f18,f5
	ctx.f18.f64 = double(float(ctx.f18.f64 * ctx.f5.f64));
	// stfs f5,-340(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -340, temp.u32);
	// stfs f6,240(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 240, temp.u32);
	// fmuls f5,f27,f13
	ctx.f5.f64 = double(float(ctx.f27.f64 * ctx.f13.f64));
	// lfs f4,-336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f4.f64 = double(temp.f32);
	// fadds f27,f9,f29
	ctx.f27.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// lfd f6,-216(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// stfs f5,216(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 216, temp.u32);
	// fmuls f5,f4,f6
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// stfs f5,-352(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// lfs f4,-284(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -284);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,-328(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// lfd f31,-312(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -312);
	// lfs f4,-264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	ctx.f4.f64 = double(temp.f32);
	// stfs f27,-312(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// fmuls f27,f25,f4
	ctx.f27.f64 = double(float(ctx.f25.f64 * ctx.f4.f64));
	// stfs f27,308(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 308, temp.u32);
	// fmuls f27,f21,f0
	ctx.f27.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f27,312(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 312, temp.u32);
	// fmuls f27,f22,f4
	ctx.f27.f64 = double(float(ctx.f22.f64 * ctx.f4.f64));
	// lfs f10,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f4,f19,f4
	ctx.f4.f64 = double(float(ctx.f19.f64 * ctx.f4.f64));
	// stfd f13,-168(r1)
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f13.u64);
	// fmuls f10,f10,f6
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// stfd f11,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.f11.u64);
	// fadds f11,f8,f28
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f27,364(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 364, temp.u32);
	// fmuls f27,f24,f0
	ctx.f27.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// stfs f4,376(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 376, temp.u32);
	// lfs f5,-208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -208);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,-300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,-304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	ctx.f4.f64 = double(temp.f32);
	// stfs f1,236(r6)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r6.u32 + 236, temp.u32);
	// stfs f31,244(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 244, temp.u32);
	// stfs f30,288(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 288, temp.u32);
	// stfs f23,-332(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + -332, temp.u32);
	// lfs f25,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f25.f64 = double(temp.f32);
	// stfs f16,-324(r1)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + -324, temp.u32);
	// stfs f25,-272(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -272, temp.u32);
	// stfs f10,-320(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -320, temp.u32);
	// stfs f14,-336(r1)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r1.u32 + -336, temp.u32);
	// stfs f18,-344(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -344, temp.u32);
	// stfs f9,296(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 296, temp.u32);
	// lfs f25,-328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f24,f20,f0
	ctx.f24.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f26,220(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 220, temp.u32);
	// fmuls f21,f11,f0
	ctx.f21.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f24,-244(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// fmr f24,f10
	ctx.f24.f64 = ctx.f10.f64;
	// stfs f25,380(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 380, temp.u32);
	// fmr f24,f16
	ctx.f24.f64 = ctx.f16.f64;
	// stfs f27,368(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 368, temp.u32);
	// fmuls f27,f20,f0
	ctx.f27.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// lfs f25,-340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -340);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f22,f17,f0
	ctx.f22.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// lfs f26,-348(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	ctx.f26.f64 = double(temp.f32);
	// fmuls f16,f15,f0
	ctx.f16.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// lfs f23,-200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -200);
	ctx.f23.f64 = double(temp.f32);
	// fmuls f26,f26,f25
	ctx.f26.f64 = double(float(ctx.f26.f64 * ctx.f25.f64));
	// stfs f27,-284(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// fmuls f23,f23,f6
	ctx.f23.f64 = double(float(ctx.f23.f64 * ctx.f6.f64));
	// stfs f4,452(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 452, temp.u32);
	// stfs f4,508(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 508, temp.u32);
	// fadds f4,f7,f4
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f4.f64));
	// lfs f27,-232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	ctx.f27.f64 = double(temp.f32);
	// stfs f23,-352(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// fadds f19,f5,f27
	ctx.f19.f64 = double(float(ctx.f5.f64 + ctx.f27.f64));
	// stfs f26,-328(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + -328, temp.u32);
	// fadds f18,f5,f27
	ctx.f18.f64 = double(float(ctx.f5.f64 + ctx.f27.f64));
	// lfs f23,-312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -312);
	ctx.f23.f64 = double(temp.f32);
	// fmuls f23,f23,f0
	ctx.f23.f64 = double(float(ctx.f23.f64 * ctx.f0.f64));
	// stfs f5,360(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 360, temp.u32);
	// lfs f5,-272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	ctx.f5.f64 = double(temp.f32);
	// lfs f26,-332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	ctx.f26.f64 = double(temp.f32);
	// fadds f17,f5,f10
	ctx.f17.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// stfs f13,512(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 512, temp.u32);
	// fadds f14,f26,f24
	ctx.f14.f64 = double(float(ctx.f26.f64 + ctx.f24.f64));
	// lfs f13,-336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f13.f64 = double(temp.f32);
	// fadds f24,f26,f24
	ctx.f24.f64 = double(float(ctx.f26.f64 + ctx.f24.f64));
	// lfs f15,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f15.f64 = double(temp.f32);
	// stfs f27,520(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 520, temp.u32);
	// fadds f15,f13,f15
	ctx.f15.f64 = double(float(ctx.f13.f64 + ctx.f15.f64));
	// fmuls f27,f4,f0
	ctx.f27.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// stfs f27,440(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 440, temp.u32);
	// fadds f13,f5,f10
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// lfs f5,-296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -296);
	ctx.f5.f64 = double(temp.f32);
	// fmr f4,f10
	ctx.f4.f64 = ctx.f10.f64;
	// lfs f4,-264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f27,f19,f0
	ctx.f27.f64 = double(float(ctx.f19.f64 * ctx.f0.f64));
	// stfs f27,496(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 496, temp.u32);
	// fmuls f19,f5,f6
	ctx.f19.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// lfs f6,-336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f27,f23,f4
	ctx.f27.f64 = double(float(ctx.f23.f64 * ctx.f4.f64));
	// stfs f27,432(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 432, temp.u32);
	// fmuls f5,f18,f0
	ctx.f5.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// lfs f18,-324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	ctx.f18.f64 = double(temp.f32);
	// fmuls f27,f21,f0
	ctx.f27.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// lfs f23,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f23.f64 = double(temp.f32);
	// lfs f11,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f11.f64 = double(temp.f32);
	// fadds f18,f26,f18
	ctx.f18.f64 = double(float(ctx.f26.f64 + ctx.f18.f64));
	// stfs f5,428(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 428, temp.u32);
	// fmuls f5,f22,f4
	ctx.f5.f64 = double(float(ctx.f22.f64 * ctx.f4.f64));
	// stfs f27,436(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 436, temp.u32);
	// fmuls f27,f17,f0
	ctx.f27.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// lfs f26,-192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -192);
	ctx.f26.f64 = double(temp.f32);
	// fadds f23,f6,f23
	ctx.f23.f64 = double(float(ctx.f6.f64 + ctx.f23.f64));
	// stfs f5,420(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 420, temp.u32);
	// fadds f21,f6,f11
	ctx.f21.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fmuls f17,f14,f0
	ctx.f17.f64 = double(float(ctx.f14.f64 * ctx.f0.f64));
	// lfs f22,404(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 404);
	ctx.f22.f64 = double(temp.f32);
	// lfs f6,-328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f25,f26,f25
	ctx.f25.f64 = double(float(ctx.f26.f64 * ctx.f25.f64));
	// lfs f14,-284(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -284);
	ctx.f14.f64 = double(temp.f32);
	// fmuls f15,f15,f0
	ctx.f15.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// lfs f5,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f24,f24,f0
	ctx.f24.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// stfs f8,300(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 300, temp.u32);
	// stfs f7,304(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 304, temp.u32);
	// stfs f30,356(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 356, temp.u32);
	// stfs f29,444(r6)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r6.u32 + 444, temp.u32);
	// stfs f28,448(r6)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r6.u32 + 448, temp.u32);
	// stfs f29,500(r6)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r6.u32 + 500, temp.u32);
	// stfs f28,504(r6)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r6.u32 + 504, temp.u32);
	// stfs f31,516(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 516, temp.u32);
	// stfs f25,-348(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// fmuls f25,f23,f0
	ctx.f25.f64 = double(float(ctx.f23.f64 * ctx.f0.f64));
	// stfs f27,588(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 588, temp.u32);
	// fmr f27,f22
	ctx.f27.f64 = ctx.f22.f64;
	// stfs f19,-340(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + -340, temp.u32);
	// fmuls f4,f16,f4
	ctx.f4.f64 = double(float(ctx.f16.f64 * ctx.f4.f64));
	// stfs f4,488(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 488, temp.u32);
	// fmuls f19,f20,f0
	ctx.f19.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f22,-312(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// fmuls f22,f20,f0
	ctx.f22.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f22,-284(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// fmuls f22,f20,f0
	ctx.f22.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// lfs f11,-244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f21,f21,f0
	ctx.f21.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f19,-244(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// fmuls f19,f18,f0
	ctx.f19.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// stfs f22,-188(r1)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + -188, temp.u32);
	// lfs f26,-272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	ctx.f26.f64 = double(temp.f32);
	// lfs f16,-332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	ctx.f16.f64 = double(temp.f32);
	// fmuls f4,f17,f27
	ctx.f4.f64 = double(float(ctx.f17.f64 * ctx.f27.f64));
	// stfs f4,580(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 580, temp.u32);
	// fmuls f4,f15,f0
	ctx.f4.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// stfs f4,584(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 584, temp.u32);
	// fmuls f4,f25,f0
	ctx.f4.f64 = double(float(ctx.f25.f64 * ctx.f0.f64));
	// stfs f16,568(r6)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r6.u32 + 568, temp.u32);
	// fmuls f24,f24,f27
	ctx.f24.f64 = double(float(ctx.f24.f64 * ctx.f27.f64));
	// stfs f24,-312(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// lfs f10,-336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f10.f64 = double(temp.f32);
	// stfs f14,424(r6)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r6.u32 + 424, temp.u32);
	// stfs f11,492(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 492, temp.u32);
	// stfs f10,572(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 572, temp.u32);
	// lfs f25,-324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	ctx.f25.f64 = double(temp.f32);
	// lfs f23,-348(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	ctx.f23.f64 = double(temp.f32);
	// fadds f20,f6,f23
	ctx.f20.f64 = double(float(ctx.f6.f64 + ctx.f23.f64));
	// stfs f4,-348(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// lfs f22,-340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -340);
	ctx.f22.f64 = double(temp.f32);
	// fadds f14,f6,f23
	ctx.f14.f64 = double(float(ctx.f6.f64 + ctx.f23.f64));
	// lfs f4,-320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	ctx.f4.f64 = double(temp.f32);
	// fadds f18,f5,f22
	ctx.f18.f64 = double(float(ctx.f5.f64 + ctx.f22.f64));
	// fadds f16,f26,f4
	ctx.f16.f64 = double(float(ctx.f26.f64 + ctx.f4.f64));
	// stfs f25,716(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 716, temp.u32);
	// fadds f17,f5,f22
	ctx.f17.f64 = double(float(ctx.f5.f64 + ctx.f22.f64));
	// stfs f25,772(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 772, temp.u32);
	// fadds f15,f5,f22
	ctx.f15.f64 = double(float(ctx.f5.f64 + ctx.f22.f64));
	// lfs f24,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f24.f64 = double(temp.f32);
	// fadds f11,f6,f23
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f23.f64));
	// stfs f26,576(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 576, temp.u32);
	// fmuls f25,f13,f0
	ctx.f25.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f25,644(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 644, temp.u32);
	// stfs f24,720(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 720, temp.u32);
	// stfs f24,776(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 776, temp.u32);
	// fmuls f10,f20,f0
	ctx.f10.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f6,556(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 556, temp.u32);
	// stfs f6,624(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 624, temp.u32);
	// fmuls f25,f18,f0
	ctx.f25.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// stfs f25,700(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 700, temp.u32);
	// fmuls f25,f19,f27
	ctx.f25.f64 = double(float(ctx.f19.f64 * ctx.f27.f64));
	// stfs f25,704(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 704, temp.u32);
	// fmuls f26,f17,f0
	ctx.f26.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// stfs f26,656(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 656, temp.u32);
	// fmuls f24,f16,f0
	ctx.f24.f64 = double(float(ctx.f16.f64 * ctx.f0.f64));
	// lfs f16,-312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -312);
	ctx.f16.f64 = double(temp.f32);
	// fmuls f20,f15,f0
	ctx.f20.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// stfs f24,712(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 712, temp.u32);
	// fmuls f15,f14,f0
	ctx.f15.f64 = double(float(ctx.f14.f64 * ctx.f0.f64));
	// lfs f19,40(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f19.f64 = double(temp.f32);
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f18,44(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,-284(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -284);
	ctx.f17.f64 = double(temp.f32);
	// fmuls f24,f21,f0
	ctx.f24.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// lfs f6,-348(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f25,f10,f27
	ctx.f25.f64 = double(float(ctx.f10.f64 * ctx.f27.f64));
	// lfs f14,-244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	ctx.f14.f64 = double(temp.f32);
	// lfs f26,-224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -224);
	ctx.f26.f64 = double(temp.f32);
	// lfs f11,-188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -188);
	ctx.f11.f64 = double(temp.f32);
	// stfs f30,560(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 560, temp.u32);
	// stfs f5,564(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 564, temp.u32);
	// stfs f5,632(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 632, temp.u32);
	// stfs f4,724(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 724, temp.u32);
	// stfs f4,780(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 780, temp.u32);
	// stfs f6,-312(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// stfs f19,-348(r1)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// lfs f19,-312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -312);
	ctx.f19.f64 = double(temp.f32);
	// stfs f20,768(r6)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r6.u32 + 768, temp.u32);
	// fmuls f20,f13,f27
	ctx.f20.f64 = double(float(ctx.f13.f64 * ctx.f27.f64));
	// stfs f24,708(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 708, temp.u32);
	// fmuls f24,f15,f27
	ctx.f24.f64 = double(float(ctx.f15.f64 * ctx.f27.f64));
	// stfs f19,640(r6)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r6.u32 + 640, temp.u32);
	// fmr f19,f18
	ctx.f19.f64 = ctx.f18.f64;
	// lfs f27,-296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -296);
	ctx.f27.f64 = double(temp.f32);
	// stfs f18,-340(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -340, temp.u32);
	// stfs f16,636(r6)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r6.u32 + 636, temp.u32);
	// stfs f17,652(r6)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r6.u32 + 652, temp.u32);
	// stfs f14,696(r6)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r6.u32 + 696, temp.u32);
	// stfs f20,760(r6)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r6.u32 + 760, temp.u32);
	// lfs f6,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,20(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f21,36(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f21.f64 = double(temp.f32);
	// lfs f18,-300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	ctx.f18.f64 = double(temp.f32);
	// lfs f17,-232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	ctx.f17.f64 = double(temp.f32);
	// lfs f16,-304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	ctx.f16.f64 = double(temp.f32);
	// lfs f15,-324(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	ctx.f15.f64 = double(temp.f32);
	// lfs f14,-344(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	ctx.f14.f64 = double(temp.f32);
	// lfs f20,-348(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	ctx.f20.f64 = double(temp.f32);
	// stfs f23,784(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 784, temp.u32);
	// stfs f31,788(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 788, temp.u32);
	// stfs f26,828(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 828, temp.u32);
	// stfs f31,832(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 832, temp.u32);
	// stfs f27,836(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 836, temp.u32);
	// stfs f25,648(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 648, temp.u32);
	// stfs f24,692(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 692, temp.u32);
	// stfs f26,896(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 896, temp.u32);
	// stfs f31,900(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 900, temp.u32);
	// stfs f27,904(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 904, temp.u32);
	// stfs f31,968(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 968, temp.u32);
	// stfs f31,1036(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1036, temp.u32);
	// stfs f23,1100(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1100, temp.u32);
	// stfs f31,1104(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1104, temp.u32);
	// stfs f23,1168(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1168, temp.u32);
	// stfs f31,1172(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1172, temp.u32);
	// lfs f23,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f23.f64 = double(temp.f32);
	// lfs f27,24(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,28(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	ctx.f26.f64 = double(temp.f32);
	// lfs f25,32(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,216(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	ctx.f24.f64 = double(temp.f32);
	// lfs f13,-320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f31.f64 = double(temp.f32);
	// stfs f30,628(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 628, temp.u32);
	// stfs f22,792(r6)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r6.u32 + 792, temp.u32);
	// stfs f11,764(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 764, temp.u32);
	// stfs f3,840(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 840, temp.u32);
	// stfs f2,844(r6)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r6.u32 + 844, temp.u32);
	// stfs f1,848(r6)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r6.u32 + 848, temp.u32);
	// stfs f6,852(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 852, temp.u32);
	// stfs f5,856(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 856, temp.u32);
	// stfs f4,860(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 860, temp.u32);
	// stfs f6,908(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 908, temp.u32);
	// stfs f5,912(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 912, temp.u32);
	// stfs f4,916(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 916, temp.u32);
	// stfs f21,920(r6)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r6.u32 + 920, temp.u32);
	// stfs f20,924(r6)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r6.u32 + 924, temp.u32);
	// stfs f19,928(r6)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r6.u32 + 928, temp.u32);
	// stfs f18,964(r6)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r6.u32 + 964, temp.u32);
	// stfs f17,972(r6)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r6.u32 + 972, temp.u32);
	// stfs f29,976(r6)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r6.u32 + 976, temp.u32);
	// stfs f28,980(r6)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r6.u32 + 980, temp.u32);
	// stfs f16,984(r6)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r6.u32 + 984, temp.u32);
	// stfs f6,988(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 988, temp.u32);
	// stfs f5,992(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 992, temp.u32);
	// stfs f4,996(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 996, temp.u32);
	// stfs f18,1032(r6)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1032, temp.u32);
	// stfs f17,1040(r6)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1040, temp.u32);
	// stfs f6,1044(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1044, temp.u32);
	// stfs f5,1048(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1048, temp.u32);
	// stfs f4,1052(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1052, temp.u32);
	// stfs f21,1056(r6)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1056, temp.u32);
	// stfs f20,1060(r6)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1060, temp.u32);
	// stfs f19,1064(r6)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1064, temp.u32);
	// stfs f22,1108(r6)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1108, temp.u32);
	// stfs f15,1112(r6)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1112, temp.u32);
	// stfs f14,1116(r6)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1116, temp.u32);
	// lfd f11,-216(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// fadds f16,f12,f3
	ctx.f16.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f21,1192(r6)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1192, temp.u32);
	// fadds f21,f24,f6
	ctx.f21.f64 = double(float(ctx.f24.f64 + ctx.f6.f64));
	// stfs f20,1196(r6)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1196, temp.u32);
	// fadds f20,f31,f5
	ctx.f20.f64 = double(float(ctx.f31.f64 + ctx.f5.f64));
	// stfs f22,1176(r6)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1176, temp.u32);
	// fadds f22,f12,f3
	ctx.f22.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// fadds f18,f11,f2
	ctx.f18.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// lfs f15,-256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	ctx.f15.f64 = double(temp.f32);
	// fadds f14,f11,f2
	ctx.f14.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f13,1120(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1120, temp.u32);
	// fadds f10,f23,f4
	ctx.f10.f64 = double(float(ctx.f23.f64 + ctx.f4.f64));
	// stfs f10,-256(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -256, temp.u32);
	// lfd f10,-176(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// stfs f23,-312(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + -312, temp.u32);
	// stfs f23,1256(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1256, temp.u32);
	// stfs f23,1392(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1392, temp.u32);
	// fmuls f16,f16,f0
	ctx.f16.f64 = double(float(ctx.f16.f64 * ctx.f0.f64));
	// stfs f23,1528(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1528, temp.u32);
	// lfs f13,-208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -208);
	ctx.f13.f64 = double(temp.f32);
	// lfs f23,-272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	ctx.f23.f64 = double(temp.f32);
	// fmuls f22,f22,f0
	ctx.f22.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// stfs f5,1128(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1128, temp.u32);
	// fmuls f18,f18,f0
	ctx.f18.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// stfs f5,1184(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1184, temp.u32);
	// fmuls f14,f14,f0
	ctx.f14.f64 = double(float(ctx.f14.f64 * ctx.f0.f64));
	// stfd f5,-232(r1)
	PPC_STORE_U64(ctx.r1.u32 + -232, ctx.f5.u64);
	// fadds f5,f10,f1
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f19,1200(r6)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1200, temp.u32);
	// lfs f19,-260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -260);
	ctx.f19.f64 = double(temp.f32);
	// stfd f28,-272(r1)
	PPC_STORE_U64(ctx.r1.u32 + -272, ctx.f28.u64);
	// fadds f28,f10,f1
	ctx.f28.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f6,1124(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1124, temp.u32);
	// stfs f4,1132(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1132, temp.u32);
	// stfs f6,1180(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1180, temp.u32);
	// stfs f4,1188(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1188, temp.u32);
	// stfd f4,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.f4.u64);
	// stfd f6,-208(r1)
	PPC_STORE_U64(ctx.r1.u32 + -208, ctx.f6.u64);
	// stfd f3,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.f3.u64);
	// lfs f17,-200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -200);
	ctx.f17.f64 = double(temp.f32);
	// lfs f4,-332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	ctx.f4.f64 = double(temp.f32);
	// lfs f6,-336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f3.f64 = double(temp.f32);
	// stfs f5,-260(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -260, temp.u32);
	// fmuls f5,f21,f0
	ctx.f5.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfd f2,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.f2.u64);
	// fmuls f2,f20,f0
	ctx.f2.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfd f29,-192(r1)
	PPC_STORE_U64(ctx.r1.u32 + -192, ctx.f29.u64);
	// fmr f29,f4
	ctx.f29.f64 = ctx.f4.f64;
	// stfs f28,-348(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// fmr f28,f6
	ctx.f28.f64 = ctx.f6.f64;
	// stfd f1,-200(r1)
	PPC_STORE_U64(ctx.r1.u32 + -200, ctx.f1.u64);
	// stfs f21,-340(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + -340, temp.u32);
	// fmuls f21,f21,f0
	ctx.f21.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f20,-352(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// fmuls f20,f20,f0
	ctx.f20.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// lfs f1,-328(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	ctx.f1.f64 = double(temp.f32);
	// stfs f27,1236(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1236, temp.u32);
	// stfs f26,1240(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1240, temp.u32);
	// stfs f25,1244(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1244, temp.u32);
	// stfs f24,1248(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1248, temp.u32);
	// stfs f31,1252(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1252, temp.u32);
	// stfs f12,1260(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1260, temp.u32);
	// stfs f11,1264(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1264, temp.u32);
	// stfs f10,1268(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1268, temp.u32);
	// stfs f27,1304(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1304, temp.u32);
	// stfs f26,1308(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1308, temp.u32);
	// stfs f25,1312(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1312, temp.u32);
	// stfs f12,1316(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1316, temp.u32);
	// stfs f11,1320(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1320, temp.u32);
	// stfs f10,1324(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1324, temp.u32);
	// stfs f19,1328(r6)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1328, temp.u32);
	// stfs f30,1332(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1332, temp.u32);
	// stfs f17,1336(r6)
	temp.f32 = float(ctx.f17.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1336, temp.u32);
	// stfs f27,1372(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1372, temp.u32);
	// stfs f26,1376(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1376, temp.u32);
	// stfs f25,1380(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1380, temp.u32);
	// stfs f24,1384(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1384, temp.u32);
	// stfs f31,1388(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1388, temp.u32);
	// stfs f9,1396(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1396, temp.u32);
	// stfs f2,-244(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// fmr f19,f5
	ctx.f19.f64 = ctx.f5.f64;
	// stfs f21,-288(r1)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + -288, temp.u32);
	// stfs f20,-284(r1)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// lfs f21,-256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	ctx.f21.f64 = double(temp.f32);
	// stfs f30,1468(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1468, temp.u32);
	// stfs f30,1604(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1604, temp.u32);
	// fmuls f30,f21,f0
	ctx.f30.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// lfd f2,-216(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// stfs f23,1540(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1540, temp.u32);
	// stfs f23,1596(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1596, temp.u32);
	// fadds f23,f11,f2
	ctx.f23.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f30,1676(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1676, temp.u32);
	// fmuls f30,f21,f0
	ctx.f30.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f13,1472(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1472, temp.u32);
	// stfs f1,1600(r6)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1600, temp.u32);
	// stfs f3,1608(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1608, temp.u32);
	// lfd f13,-168(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f3,-176(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f1,-200(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -200);
	// stfs f25,1448(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1448, temp.u32);
	// stfs f25,1516(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1516, temp.u32);
	// stfs f25,1584(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1584, temp.u32);
	// fadds f25,f12,f3
	ctx.f25.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f11,1648(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1648, temp.u32);
	// fmuls f20,f23,f0
	ctx.f20.f64 = double(float(ctx.f23.f64 * ctx.f0.f64));
	// stfs f11,1716(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1716, temp.u32);
	// fadds f11,f10,f1
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f30,1732(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1732, temp.u32);
	// fmuls f30,f22,f13
	ctx.f30.f64 = double(float(ctx.f22.f64 * ctx.f13.f64));
	// stfs f30,1736(r6)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1736, temp.u32);
	// lfs f30,-252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -252);
	ctx.f30.f64 = double(temp.f32);
	// stfs f26,1444(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1444, temp.u32);
	// stfs f26,1512(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1512, temp.u32);
	// stfs f26,1580(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1580, temp.u32);
	// fmuls f26,f18,f30
	ctx.f26.f64 = double(float(ctx.f18.f64 * ctx.f30.f64));
	// lfs f22,-260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -260);
	ctx.f22.f64 = double(temp.f32);
	// stfs f26,1740(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1740, temp.u32);
	// fmuls f26,f22,f0
	ctx.f26.f64 = double(float(ctx.f22.f64 * ctx.f0.f64));
	// stfs f26,1744(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1744, temp.u32);
	// fmuls f26,f16,f13
	ctx.f26.f64 = double(float(ctx.f16.f64 * ctx.f13.f64));
	// lfs f18,-348(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	ctx.f18.f64 = double(temp.f32);
	// fmuls f22,f25,f0
	ctx.f22.f64 = double(float(ctx.f25.f64 * ctx.f0.f64));
	// stfs f12,1644(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1644, temp.u32);
	// fmuls f23,f18,f0
	ctx.f23.f64 = double(float(ctx.f18.f64 * ctx.f0.f64));
	// stfs f12,1712(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1712, temp.u32);
	// fmuls f12,f21,f0
	ctx.f12.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f26,1780(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1780, temp.u32);
	// fmuls f26,f14,f30
	ctx.f26.f64 = double(float(ctx.f14.f64 * ctx.f30.f64));
	// stfs f15,1464(r6)
	temp.f32 = float(ctx.f15.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1464, temp.u32);
	// lfs f17,-340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -340);
	ctx.f17.f64 = double(temp.f32);
	// lfs f15,-352(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	ctx.f15.f64 = double(temp.f32);
	// stfs f12,1800(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1800, temp.u32);
	// fmuls f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f27,1440(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1440, temp.u32);
	// fmuls f25,f15,f0
	ctx.f25.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// stfs f27,1508(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1508, temp.u32);
	// fmuls f11,f17,f0
	ctx.f11.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// stfs f27,1576(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1576, temp.u32);
	// stfs f26,1784(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1784, temp.u32);
	// fmuls f26,f17,f0
	ctx.f26.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// stfs f23,1788(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1788, temp.u32);
	// fmuls f23,f15,f0
	ctx.f23.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// lfs f27,-312(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -312);
	ctx.f27.f64 = double(temp.f32);
	// lfs f18,-244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	ctx.f18.f64 = double(temp.f32);
	// lfs f16,-288(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	ctx.f16.f64 = double(temp.f32);
	// lfs f14,-284(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -284);
	ctx.f14.f64 = double(temp.f32);
	// stfs f8,1400(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1400, temp.u32);
	// stfs f7,1404(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1404, temp.u32);
	// stfs f9,1452(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1452, temp.u32);
	// stfs f8,1456(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1456, temp.u32);
	// stfs f7,1460(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1460, temp.u32);
	// stfs f24,1520(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1520, temp.u32);
	// stfs f31,1524(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1524, temp.u32);
	// stfs f5,-248(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -248, temp.u32);
	// stfs f4,1532(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1532, temp.u32);
	// stfs f6,1536(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1536, temp.u32);
	// stfs f4,1588(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1588, temp.u32);
	// stfs f6,1592(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1592, temp.u32);
	// stfs f12,1856(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1856, temp.u32);
	// stfs f10,1652(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1652, temp.u32);
	// fmuls f12,f15,f0
	ctx.f12.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// stfs f12,-252(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -252, temp.u32);
	// fmuls f12,f22,f13
	ctx.f12.f64 = double(float(ctx.f22.f64 * ctx.f13.f64));
	// lfd f29,-192(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -192);
	// stfs f12,1848(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1848, temp.u32);
	// fmuls f12,f20,f30
	ctx.f12.f64 = double(float(ctx.f20.f64 * ctx.f30.f64));
	// lfd f28,-272(r1)
	ctx.f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -272);
	// fadds f30,f9,f29
	ctx.f30.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// fadds f20,f8,f28
	ctx.f20.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f10,1720(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1720, temp.u32);
	// fadds f10,f9,f29
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// stfs f12,1852(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1852, temp.u32);
	// stfs f3,1872(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1872, temp.u32);
	// fmuls f12,f21,f0
	ctx.f12.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f1,1880(r6)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1880, temp.u32);
	// fadds f19,f8,f28
	ctx.f19.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f12,1948(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1948, temp.u32);
	// fmuls f22,f17,f0
	ctx.f22.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// lfs f12,-304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	ctx.f12.f64 = double(temp.f32);
	// stfs f31,1660(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1660, temp.u32);
	// stfs f18,1672(r6)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1672, temp.u32);
	// stfs f31,1932(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1932, temp.u32);
	// fadds f31,f7,f12
	ctx.f31.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// fmuls f3,f30,f0
	ctx.f3.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// stfs f11,1940(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1940, temp.u32);
	// fmuls f1,f20,f0
	ctx.f1.f64 = double(float(ctx.f20.f64 * ctx.f0.f64));
	// stfs f8,1920(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1920, temp.u32);
	// stfs f8,1988(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1988, temp.u32);
	// fadds f8,f8,f28
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f28.f64));
	// stfs f2,1876(r6)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1876, temp.u32);
	// fadds f2,f9,f29
	ctx.f2.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f9,1916(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1916, temp.u32);
	// stfs f9,1984(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1984, temp.u32);
	// fmuls f30,f19,f0
	ctx.f30.f64 = double(float(ctx.f19.f64 * ctx.f0.f64));
	// lfd f6,-208(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -208);
	// lfs f18,-252(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -252);
	ctx.f18.f64 = double(temp.f32);
	// fmr f11,f18
	ctx.f11.f64 = ctx.f18.f64;
	// stfs f27,1664(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1664, temp.u32);
	// fmuls f11,f21,f0
	ctx.f11.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f11,2004(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2004, temp.u32);
	// lfs f11,-264(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f3,f11
	ctx.f9.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// stfs f9,2008(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2008, temp.u32);
	// fmuls f9,f1,f13
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// stfs f9,2012(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2012, temp.u32);
	// fmuls f9,f31,f0
	ctx.f9.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// stfs f5,1668(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1668, temp.u32);
	// stfs f27,1936(r6)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1936, temp.u32);
	// fadds f27,f7,f12
	ctx.f27.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// lfd f5,-232(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -232);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfd f4,-224(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// stfs f6,1804(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1804, temp.u32);
	// stfs f6,1860(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1860, temp.u32);
	// stfs f7,1924(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1924, temp.u32);
	// stfs f7,1992(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1992, temp.u32);
	// fadds f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// stfs f6,2076(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2076, temp.u32);
	// stfs f6,2132(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2132, temp.u32);
	// fmuls f6,f2,f0
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f0.f64));
	// stfs f9,2016(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2016, temp.u32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f24,1656(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1656, temp.u32);
	// stfs f16,1724(r6)
	temp.f32 = float(ctx.f16.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1724, temp.u32);
	// stfs f14,1728(r6)
	temp.f32 = float(ctx.f14.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1728, temp.u32);
	// stfs f18,-284(r1)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// stfs f26,1792(r6)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1792, temp.u32);
	// stfs f25,1796(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1796, temp.u32);
	// stfs f5,1808(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1808, temp.u32);
	// stfs f4,1812(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1812, temp.u32);
	// stfs f5,1864(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1864, temp.u32);
	// stfs f4,1868(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1868, temp.u32);
	// stfs f24,1928(r6)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1928, temp.u32);
	// stfs f23,1944(r6)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1944, temp.u32);
	// stfs f22,1996(r6)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1996, temp.u32);
	// stfs f18,2000(r6)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2000, temp.u32);
	// stfs f5,2080(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2080, temp.u32);
	// stfs f4,2084(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2084, temp.u32);
	// stfs f5,2136(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2136, temp.u32);
	// stfs f4,2140(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2140, temp.u32);
	// stfs f9,2052(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2052, temp.u32);
	// fmuls f10,f17,f0
	ctx.f10.f64 = double(float(ctx.f17.f64 * ctx.f0.f64));
	// fmuls f9,f30,f13
	ctx.f9.f64 = double(float(ctx.f30.f64 * ctx.f13.f64));
	// stfs f10,2064(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2064, temp.u32);
	// stfs f9,2056(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2056, temp.u32);
	// fmuls f3,f15,f0
	ctx.f3.f64 = double(float(ctx.f15.f64 * ctx.f0.f64));
	// fmuls f9,f27,f0
	ctx.f9.f64 = double(float(ctx.f27.f64 * ctx.f0.f64));
	// stfs f3,2068(r6)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2068, temp.u32);
	// fmuls f10,f21,f0
	ctx.f10.f64 = double(float(ctx.f21.f64 * ctx.f0.f64));
	// stfs f9,2060(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2060, temp.u32);
	// fmuls f0,f7,f0
	ctx.f0.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// stfs f0,2128(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2128, temp.u32);
	// fmuls f0,f6,f11
	ctx.f0.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// stfs f0,2120(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2120, temp.u32);
	// fmuls f0,f8,f13
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f10,2072(r6)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2072, temp.u32);
	// stfs f29,2144(r6)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2144, temp.u32);
	// stfs f28,2148(r6)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2148, temp.u32);
	// stfs f12,2152(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2152, temp.u32);
	// stfs f0,2124(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2124, temp.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a158dc
	ctx.lr = 0x831EE77C;
	__restfpr_14(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EE788"))) PPC_WEAK_FUNC(sub_831EE788);
PPC_FUNC_IMPL(__imp__sub_831EE788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28472
	ctx.r3.s64 = ctx.r11.s64 + 28472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EE794"))) PPC_WEAK_FUNC(sub_831EE794);
PPC_FUNC_IMPL(__imp__sub_831EE794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EE798"))) PPC_WEAK_FUNC(sub_831EE798);
PPC_FUNC_IMPL(__imp__sub_831EE798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28488
	ctx.r3.s64 = ctx.r11.s64 + 28488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EE7A4"))) PPC_WEAK_FUNC(sub_831EE7A4);
PPC_FUNC_IMPL(__imp__sub_831EE7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EE7A8"))) PPC_WEAK_FUNC(sub_831EE7A8);
PPC_FUNC_IMPL(__imp__sub_831EE7A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7636
	ctx.r7.s64 = ctx.r8.s64 + 7636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7636(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EE7D0"))) PPC_WEAK_FUNC(sub_831EE7D0);
PPC_FUNC_IMPL(__imp__sub_831EE7D0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r31,r11,7640
	ctx.r31.s64 = ctx.r11.s64 + 7640;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EE7F8;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-29856
	ctx.r11.s64 = ctx.r11.s64 + -29856;
	// addi r9,r31,192
	ctx.r9.s64 = ctx.r31.s64 + 192;
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// li r6,255
	ctx.r6.s64 = 255;
loc_831EE814:
	// li r7,32
	ctx.r7.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_831EE820:
	// stbx r6,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r6.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x831ee820
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EE820;
	// li r7,18
	ctx.r7.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_831EE838:
	// li r7,0
	ctx.r7.s64 = 0;
	// stbx r7,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x831ee838
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EE838;
	// addi r10,r31,228
	ctx.r10.s64 = ctx.r31.s64 + 228;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// addi r7,r31,192
	ctx.r7.s64 = ctx.r31.s64 + 192;
	// addi r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 + 18;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// stbx r6,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r6.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// blt cr6,0x831ee814
	if (cr6.lt) goto loc_831EE814;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// addi r3,r11,28504
	ctx.r3.s64 = ctx.r11.s64 + 28504;
	// bl 0x82a10528
	ctx.lr = 0x831EE88C;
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

__attribute__((alias("__imp__sub_831EE8A0"))) PPC_WEAK_FUNC(sub_831EE8A0);
PPC_FUNC_IMPL(__imp__sub_831EE8A0) {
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
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0158
	ctx.lr = 0x831EE8B8;
	sub_821B0158(ctx, base);
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EE8C8;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r11,6452
	ctx.r11.s64 = ctx.r11.s64 + 6452;
	// addi r9,r31,-4
	ctx.r9.s64 = ctx.r31.s64 + -4;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EE8E0:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x831ee8e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EE8E0;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x831EE90C;
	sub_82A10550(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28528
	ctx.r3.s64 = ctx.r11.s64 + 28528;
	// bl 0x82a10528
	ctx.lr = 0x831EE918;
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

__attribute__((alias("__imp__sub_831EE92C"))) PPC_WEAK_FUNC(sub_831EE92C);
PPC_FUNC_IMPL(__imp__sub_831EE92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EE930"))) PPC_WEAK_FUNC(sub_831EE930);
PPC_FUNC_IMPL(__imp__sub_831EE930) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 + 7888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EE958"))) PPC_WEAK_FUNC(sub_831EE958);
PPC_FUNC_IMPL(__imp__sub_831EE958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x831EE960;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,7904
	ctx.r31.s64 = ctx.r11.s64 + 7904;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r5,-32240
	ctx.r5.s64 = -2112880640;
	// addi r7,r11,-13460
	ctx.r7.s64 = ctx.r11.s64 + -13460;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// lis r4,-32240
	ctx.r4.s64 = -2112880640;
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// stb r30,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lfs f0,9988(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r10,-29856
	ctx.r27.s64 = ctx.r10.s64 + -29856;
	// lfs f13,-14348(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// stfs f13,76(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stw r7,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stb r30,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r30.u8);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// stw r8,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r8.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stb r30,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r30.u8);
	// stb r30,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r30.u8);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r27,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r27.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831EEA14;
	sub_82A0FBE0(ctx, base);
	// li r5,68
	ctx.r5.s64 = 68;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,164
	ctx.r3.s64 = ctx.r31.s64 + 164;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EEA24;
	sub_82A0FBE0(ctx, base);
	// stw r30,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r30.u32);
	// stw r30,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r3,r11,28552
	ctx.r3.s64 = ctx.r11.s64 + 28552;
	// bl 0x82a10528
	ctx.lr = 0x831EEA44;
	sub_82A10528(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEA4C"))) PPC_WEAK_FUNC(sub_831EEA4C);
PPC_FUNC_IMPL(__imp__sub_831EEA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEA50"))) PPC_WEAK_FUNC(sub_831EEA50);
PPC_FUNC_IMPL(__imp__sub_831EEA50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8160
	ctx.r7.s64 = ctx.r8.s64 + 8160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEA78"))) PPC_WEAK_FUNC(sub_831EEA78);
PPC_FUNC_IMPL(__imp__sub_831EEA78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8164
	ctx.r7.s64 = ctx.r8.s64 + 8164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEAA0"))) PPC_WEAK_FUNC(sub_831EEAA0);
PPC_FUNC_IMPL(__imp__sub_831EEAA0) {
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
	// bl 0x82790930
	ctx.lr = 0x831EEAB0;
	sub_82790930(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// stw r11,8172(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8172, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEACC"))) PPC_WEAK_FUNC(sub_831EEACC);
PPC_FUNC_IMPL(__imp__sub_831EEACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEAD0"))) PPC_WEAK_FUNC(sub_831EEAD0);
PPC_FUNC_IMPL(__imp__sub_831EEAD0) {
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
	// bl 0x82790930
	ctx.lr = 0x831EEAE0;
	sub_82790930(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 + 40;
	// stw r11,8168(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8168, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEAFC"))) PPC_WEAK_FUNC(sub_831EEAFC);
PPC_FUNC_IMPL(__imp__sub_831EEAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEB00"))) PPC_WEAK_FUNC(sub_831EEB00);
PPC_FUNC_IMPL(__imp__sub_831EEB00) {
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
	// bl 0x82790930
	ctx.lr = 0x831EEB10;
	sub_82790930(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r3,42
	ctx.r11.s64 = ctx.r3.s64 + 42;
	// stw r11,8176(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8176, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEB2C"))) PPC_WEAK_FUNC(sub_831EEB2C);
PPC_FUNC_IMPL(__imp__sub_831EEB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEB30"))) PPC_WEAK_FUNC(sub_831EEB30);
PPC_FUNC_IMPL(__imp__sub_831EEB30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,23
	ctx.r10.s64 = 23;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,8184
	ctx.r11.s64 = ctx.r11.s64 + 8184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-16
	ctx.r11.s64 = ctx.r11.s64 + -16;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831EEB48:
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// stwu r10,40(r11)
	ea = 40 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x831eeb48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EEB48;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28608
	ctx.r3.s64 = ctx.r11.s64 + 28608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEB70"))) PPC_WEAK_FUNC(sub_831EEB70);
PPC_FUNC_IMPL(__imp__sub_831EEB70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28696
	ctx.r3.s64 = ctx.r11.s64 + 28696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEB7C"))) PPC_WEAK_FUNC(sub_831EEB7C);
PPC_FUNC_IMPL(__imp__sub_831EEB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEB80"))) PPC_WEAK_FUNC(sub_831EEB80);
PPC_FUNC_IMPL(__imp__sub_831EEB80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28720
	ctx.r3.s64 = ctx.r11.s64 + 28720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEB8C"))) PPC_WEAK_FUNC(sub_831EEB8C);
PPC_FUNC_IMPL(__imp__sub_831EEB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEB90"))) PPC_WEAK_FUNC(sub_831EEB90);
PPC_FUNC_IMPL(__imp__sub_831EEB90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28744
	ctx.r3.s64 = ctx.r11.s64 + 28744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEB9C"))) PPC_WEAK_FUNC(sub_831EEB9C);
PPC_FUNC_IMPL(__imp__sub_831EEB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEBA0"))) PPC_WEAK_FUNC(sub_831EEBA0);
PPC_FUNC_IMPL(__imp__sub_831EEBA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28768
	ctx.r3.s64 = ctx.r11.s64 + 28768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEBAC"))) PPC_WEAK_FUNC(sub_831EEBAC);
PPC_FUNC_IMPL(__imp__sub_831EEBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEBB0"))) PPC_WEAK_FUNC(sub_831EEBB0);
PPC_FUNC_IMPL(__imp__sub_831EEBB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28792
	ctx.r3.s64 = ctx.r11.s64 + 28792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEBBC"))) PPC_WEAK_FUNC(sub_831EEBBC);
PPC_FUNC_IMPL(__imp__sub_831EEBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEBC0"))) PPC_WEAK_FUNC(sub_831EEBC0);
PPC_FUNC_IMPL(__imp__sub_831EEBC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28816
	ctx.r3.s64 = ctx.r11.s64 + 28816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEBCC"))) PPC_WEAK_FUNC(sub_831EEBCC);
PPC_FUNC_IMPL(__imp__sub_831EEBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEBD0"))) PPC_WEAK_FUNC(sub_831EEBD0);
PPC_FUNC_IMPL(__imp__sub_831EEBD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28840
	ctx.r3.s64 = ctx.r11.s64 + 28840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEBDC"))) PPC_WEAK_FUNC(sub_831EEBDC);
PPC_FUNC_IMPL(__imp__sub_831EEBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEBE0"))) PPC_WEAK_FUNC(sub_831EEBE0);
PPC_FUNC_IMPL(__imp__sub_831EEBE0) {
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
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,1480
	ctx.r5.s64 = 1480;
	// addi r31,r11,6544
	ctx.r31.s64 = ctx.r11.s64 + 6544;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EEC08;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r11.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// stw r10,1516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1516, ctx.r10.u32);
	// addi r3,r11,28864
	ctx.r3.s64 = ctx.r11.s64 + 28864;
	// bl 0x82a10528
	ctx.lr = 0x831EEC24;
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

__attribute__((alias("__imp__sub_831EEC38"))) PPC_WEAK_FUNC(sub_831EEC38);
PPC_FUNC_IMPL(__imp__sub_831EEC38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9104
	ctx.r7.s64 = ctx.r8.s64 + 9104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEC60"))) PPC_WEAK_FUNC(sub_831EEC60);
PPC_FUNC_IMPL(__imp__sub_831EEC60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9108
	ctx.r7.s64 = ctx.r8.s64 + 9108;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9108(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9108);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9108(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9108, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEC88"))) PPC_WEAK_FUNC(sub_831EEC88);
PPC_FUNC_IMPL(__imp__sub_831EEC88) {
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
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r11,9112
	ctx.r30.s64 = ctx.r11.s64 + 9112;
loc_831EECA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827ce600
	ctx.lr = 0x831EECB0;
	sub_827CE600(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,8328
	ctx.r30.s64 = ctx.r30.s64 + 8328;
	// bge 0x831eeca8
	if (!cr0.lt) goto loc_831EECA8;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28888
	ctx.r3.s64 = ctx.r11.s64 + 28888;
	// bl 0x82a10528
	ctx.lr = 0x831EECC8;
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

__attribute__((alias("__imp__sub_831EECE0"))) PPC_WEAK_FUNC(sub_831EECE0);
PPC_FUNC_IMPL(__imp__sub_831EECE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25768
	ctx.r7.s64 = ctx.r8.s64 + 25768;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25768(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25768);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25768(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25768, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EED08"))) PPC_WEAK_FUNC(sub_831EED08);
PPC_FUNC_IMPL(__imp__sub_831EED08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25772
	ctx.r7.s64 = ctx.r8.s64 + 25772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EED30"))) PPC_WEAK_FUNC(sub_831EED30);
PPC_FUNC_IMPL(__imp__sub_831EED30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25776
	ctx.r7.s64 = ctx.r8.s64 + 25776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EED58"))) PPC_WEAK_FUNC(sub_831EED58);
PPC_FUNC_IMPL(__imp__sub_831EED58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25780
	ctx.r7.s64 = ctx.r8.s64 + 25780;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25780);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25780(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25780, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EED80"))) PPC_WEAK_FUNC(sub_831EED80);
PPC_FUNC_IMPL(__imp__sub_831EED80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28976
	ctx.r3.s64 = ctx.r11.s64 + 28976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EED8C"))) PPC_WEAK_FUNC(sub_831EED8C);
PPC_FUNC_IMPL(__imp__sub_831EED8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EED90"))) PPC_WEAK_FUNC(sub_831EED90);
PPC_FUNC_IMPL(__imp__sub_831EED90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28984
	ctx.r3.s64 = ctx.r11.s64 + 28984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EED9C"))) PPC_WEAK_FUNC(sub_831EED9C);
PPC_FUNC_IMPL(__imp__sub_831EED9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEDA0"))) PPC_WEAK_FUNC(sub_831EEDA0);
PPC_FUNC_IMPL(__imp__sub_831EEDA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,28992
	ctx.r3.s64 = ctx.r11.s64 + 28992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEDAC"))) PPC_WEAK_FUNC(sub_831EEDAC);
PPC_FUNC_IMPL(__imp__sub_831EEDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEDB0"))) PPC_WEAK_FUNC(sub_831EEDB0);
PPC_FUNC_IMPL(__imp__sub_831EEDB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29000
	ctx.r3.s64 = ctx.r11.s64 + 29000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EEDBC"))) PPC_WEAK_FUNC(sub_831EEDBC);
PPC_FUNC_IMPL(__imp__sub_831EEDBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEDC0"))) PPC_WEAK_FUNC(sub_831EEDC0);
PPC_FUNC_IMPL(__imp__sub_831EEDC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25784
	ctx.r7.s64 = ctx.r8.s64 + 25784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEDE8"))) PPC_WEAK_FUNC(sub_831EEDE8);
PPC_FUNC_IMPL(__imp__sub_831EEDE8) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r31,r7,25788
	ctx.r31.s64 = ctx.r7.s64 + 25788;
	// li r30,-1
	ctx.r30.s64 = -1;
	// addi r8,r11,-31464
	ctx.r8.s64 = ctx.r11.s64 + -31464;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// li r5,108
	ctx.r5.s64 = 108;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// stw r8,25788(r7)
	PPC_STORE_U32(ctx.r7.u32 + 25788, ctx.r8.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831EEE48;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x82a12c20
	ctx.lr = 0x831EEE58;
	sub_82A12C20(ctx, base);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// stw r10,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stw r9,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r9.u32);
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// addi r3,r10,29008
	ctx.r3.s64 = ctx.r10.s64 + 29008;
	// bl 0x82a10528
	ctx.lr = 0x831EEE88;
	sub_82A10528(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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

__attribute__((alias("__imp__sub_831EEEA0"))) PPC_WEAK_FUNC(sub_831EEEA0);
PPC_FUNC_IMPL(__imp__sub_831EEEA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,25936
	ctx.r7.s64 = ctx.r8.s64 + 25936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,25936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 25936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,25936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEEC8"))) PPC_WEAK_FUNC(sub_831EEEC8);
PPC_FUNC_IMPL(__imp__sub_831EEEC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r5,r11,-27272
	ctx.r5.s64 = ctx.r11.s64 + -27272;
	// addi r4,r10,-31348
	ctx.r4.s64 = ctx.r10.s64 + -31348;
	// addi r3,r9,8368
	ctx.r3.s64 = ctx.r9.s64 + 8368;
	// bl 0x8296f240
	ctx.lr = 0x831EEEF0;
	sub_8296F240(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29048
	ctx.r3.s64 = ctx.r11.s64 + 29048;
	// bl 0x82a10528
	ctx.lr = 0x831EEEFC;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEF0C"))) PPC_WEAK_FUNC(sub_831EEF0C);
PPC_FUNC_IMPL(__imp__sub_831EEF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEF10"))) PPC_WEAK_FUNC(sub_831EEF10);
PPC_FUNC_IMPL(__imp__sub_831EEF10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r5,r11,-27280
	ctx.r5.s64 = ctx.r11.s64 + -27280;
	// addi r4,r10,-31348
	ctx.r4.s64 = ctx.r10.s64 + -31348;
	// addi r3,r9,8404
	ctx.r3.s64 = ctx.r9.s64 + 8404;
	// bl 0x8296f240
	ctx.lr = 0x831EEF38;
	sub_8296F240(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29064
	ctx.r3.s64 = ctx.r11.s64 + 29064;
	// bl 0x82a10528
	ctx.lr = 0x831EEF44;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEF54"))) PPC_WEAK_FUNC(sub_831EEF54);
PPC_FUNC_IMPL(__imp__sub_831EEF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EEF58"))) PPC_WEAK_FUNC(sub_831EEF58);
PPC_FUNC_IMPL(__imp__sub_831EEF58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,26200
	ctx.r11.s64 = ctx.r11.s64 + 26200;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EEF70:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eef70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EEF70;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r10,r10,-19256
	ctx.r10.s64 = ctx.r10.s64 + -19256;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEF88"))) PPC_WEAK_FUNC(sub_831EEF88);
PPC_FUNC_IMPL(__imp__sub_831EEF88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,25944
	ctx.r11.s64 = ctx.r11.s64 + 25944;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EEFA0:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eefa0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EEFA0;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r10,r10,-19216
	ctx.r10.s64 = ctx.r10.s64 + -19216;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEFB8"))) PPC_WEAK_FUNC(sub_831EEFB8);
PPC_FUNC_IMPL(__imp__sub_831EEFB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,26008
	ctx.r11.s64 = ctx.r11.s64 + 26008;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EEFD0:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eefd0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EEFD0;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r10,r10,-19072
	ctx.r10.s64 = ctx.r10.s64 + -19072;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EEFE8"))) PPC_WEAK_FUNC(sub_831EEFE8);
PPC_FUNC_IMPL(__imp__sub_831EEFE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,26072
	ctx.r11.s64 = ctx.r11.s64 + 26072;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EF000:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831ef000
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EF000;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r10,r10,-18880
	ctx.r10.s64 = ctx.r10.s64 + -18880;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF018"))) PPC_WEAK_FUNC(sub_831EF018);
PPC_FUNC_IMPL(__imp__sub_831EF018) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,26136
	ctx.r11.s64 = ctx.r11.s64 + 26136;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EF030:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831ef030
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EF030;
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r10,r10,-18744
	ctx.r10.s64 = ctx.r10.s64 + -18744;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF048"))) PPC_WEAK_FUNC(sub_831EF048);
PPC_FUNC_IMPL(__imp__sub_831EF048) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,26264
	ctx.r7.s64 = ctx.r8.s64 + 26264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,26264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 26264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,26264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF070"))) PPC_WEAK_FUNC(sub_831EF070);
PPC_FUNC_IMPL(__imp__sub_831EF070) {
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
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r10,26268
	ctx.r4.s64 = ctx.r10.s64 + 26268;
	// li r10,36
	ctx.r10.s64 = 36;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// li r5,100
	ctx.r5.s64 = 100;
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r11.u32);
	// lis r3,-31964
	ctx.r3.s64 = -2094792704;
	// stw r11,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r11.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r11.u32);
	// stb r10,20(r4)
	PPC_STORE_U8(ctx.r4.u32 + 20, ctx.r10.u8);
	// li r10,100
	ctx.r10.s64 = 100;
	// stb r9,21(r4)
	PPC_STORE_U8(ctx.r4.u32 + 21, ctx.r9.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r8,22(r4)
	PPC_STORE_U8(ctx.r4.u32 + 22, ctx.r8.u8);
	// addi r3,r3,29096
	ctx.r3.s64 = ctx.r3.s64 + 29096;
	// stb r7,23(r4)
	PPC_STORE_U8(ctx.r4.u32 + 23, ctx.r7.u8);
	// stb r6,24(r4)
	PPC_STORE_U8(ctx.r4.u32 + 24, ctx.r6.u8);
	// stb r11,25(r4)
	PPC_STORE_U8(ctx.r4.u32 + 25, ctx.r11.u8);
	// stb r5,26(r4)
	PPC_STORE_U8(ctx.r4.u32 + 26, ctx.r5.u8);
	// stb r10,27(r4)
	PPC_STORE_U8(ctx.r4.u32 + 27, ctx.r10.u8);
	// sth r9,28(r4)
	PPC_STORE_U16(ctx.r4.u32 + 28, ctx.r9.u16);
	// bl 0x82a10528
	ctx.lr = 0x831EF0F4;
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

__attribute__((alias("__imp__sub_831EF108"))) PPC_WEAK_FUNC(sub_831EF108);
PPC_FUNC_IMPL(__imp__sub_831EF108) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,26304
	ctx.r7.s64 = ctx.r8.s64 + 26304;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,26304(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 26304);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,26304(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26304, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF130"))) PPC_WEAK_FUNC(sub_831EF130);
PPC_FUNC_IMPL(__imp__sub_831EF130) {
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
	// bl 0x8287fc78
	ctx.lr = 0x831EF140;
	sub_8287FC78(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29104
	ctx.r3.s64 = ctx.r11.s64 + 29104;
	// bl 0x82a10528
	ctx.lr = 0x831EF14C;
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

__attribute__((alias("__imp__sub_831EF15C"))) PPC_WEAK_FUNC(sub_831EF15C);
PPC_FUNC_IMPL(__imp__sub_831EF15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EF160"))) PPC_WEAK_FUNC(sub_831EF160);
PPC_FUNC_IMPL(__imp__sub_831EF160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29120
	ctx.r3.s64 = ctx.r11.s64 + 29120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EF16C"))) PPC_WEAK_FUNC(sub_831EF16C);
PPC_FUNC_IMPL(__imp__sub_831EF16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EF170"))) PPC_WEAK_FUNC(sub_831EF170);
PPC_FUNC_IMPL(__imp__sub_831EF170) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28592
	ctx.r7.s64 = ctx.r8.s64 + 28592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF198"))) PPC_WEAK_FUNC(sub_831EF198);
PPC_FUNC_IMPL(__imp__sub_831EF198) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28596
	ctx.r7.s64 = ctx.r8.s64 + 28596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28596(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF1C0"))) PPC_WEAK_FUNC(sub_831EF1C0);
PPC_FUNC_IMPL(__imp__sub_831EF1C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28600
	ctx.r7.s64 = ctx.r8.s64 + 28600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28600(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF1E8"))) PPC_WEAK_FUNC(sub_831EF1E8);
PPC_FUNC_IMPL(__imp__sub_831EF1E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,20
	ctx.r10.s64 = 20;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,28608
	ctx.r11.s64 = ctx.r11.s64 + 28608;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831EF200:
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stwu r10,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x831ef200
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EF200;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF214"))) PPC_WEAK_FUNC(sub_831EF214);
PPC_FUNC_IMPL(__imp__sub_831EF214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EF218"))) PPC_WEAK_FUNC(sub_831EF218);
PPC_FUNC_IMPL(__imp__sub_831EF218) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28848
	ctx.r7.s64 = ctx.r8.s64 + 28848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF240"))) PPC_WEAK_FUNC(sub_831EF240);
PPC_FUNC_IMPL(__imp__sub_831EF240) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28852
	ctx.r7.s64 = ctx.r8.s64 + 28852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF268"))) PPC_WEAK_FUNC(sub_831EF268);
PPC_FUNC_IMPL(__imp__sub_831EF268) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29152
	ctx.r3.s64 = ctx.r11.s64 + 29152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EF274"))) PPC_WEAK_FUNC(sub_831EF274);
PPC_FUNC_IMPL(__imp__sub_831EF274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EF278"))) PPC_WEAK_FUNC(sub_831EF278);
PPC_FUNC_IMPL(__imp__sub_831EF278) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28856
	ctx.r7.s64 = ctx.r8.s64 + 28856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF2A0"))) PPC_WEAK_FUNC(sub_831EF2A0);
PPC_FUNC_IMPL(__imp__sub_831EF2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28860
	ctx.r7.s64 = ctx.r8.s64 + 28860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF2C8"))) PPC_WEAK_FUNC(sub_831EF2C8);
PPC_FUNC_IMPL(__imp__sub_831EF2C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28864
	ctx.r7.s64 = ctx.r8.s64 + 28864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF2F0"))) PPC_WEAK_FUNC(sub_831EF2F0);
PPC_FUNC_IMPL(__imp__sub_831EF2F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29176
	ctx.r3.s64 = ctx.r11.s64 + 29176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EF2FC"))) PPC_WEAK_FUNC(sub_831EF2FC);
PPC_FUNC_IMPL(__imp__sub_831EF2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EF300"))) PPC_WEAK_FUNC(sub_831EF300);
PPC_FUNC_IMPL(__imp__sub_831EF300) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28868
	ctx.r7.s64 = ctx.r8.s64 + 28868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF328"))) PPC_WEAK_FUNC(sub_831EF328);
PPC_FUNC_IMPL(__imp__sub_831EF328) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28872
	ctx.r7.s64 = ctx.r8.s64 + 28872;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28872(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28872);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28872(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28872, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EF350"))) PPC_WEAK_FUNC(sub_831EF350);
PPC_FUNC_IMPL(__imp__sub_831EF350) {
	PPC_FUNC_PROLOGUE();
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a15898
	ctx.lr = 0x831EF368;
	__savefpr_16(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// lfd f31,136(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r31.u32 + 136);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF380;
	sub_82A116A8(ctx, base);
	// lfd f29,9392(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9392);
	// frsp f30,f1
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF390;
	sub_82A11788(ctx, base);
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF39C;
	sub_82A116A8(ctx, base);
	// frsp f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF3A8;
	sub_82A11788(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF3B4;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lfs f31,9388(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 9388);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f12,f28,f31
	ctx.f12.f64 = double(float(ctx.f28.f64 * ctx.f31.f64));
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// fmuls f0,f27,f31
	ctx.f0.f64 = double(float(ctx.f27.f64 * ctx.f31.f64));
	// addi r30,r11,8656
	ctx.r30.s64 = ctx.r11.s64 + 8656;
	// lfs f26,1828(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1828);
	ctx.f26.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfd f24,3448(r31)
	ctx.f24.u64 = PPC_LOAD_U64(ctx.r31.u32 + 3448);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// lfs f28,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f28.f64 = double(temp.f32);
	// stfs f0,28(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// stfs f26,40(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f28,44(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// fmuls f0,f12,f30
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// stfs f0,32(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// fmuls f0,f13,f25
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f25.f64));
	// stfs f0,24(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF40C;
	sub_82A116A8(ctx, base);
	// frsp f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF418;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF424;
	sub_82A116A8(ctx, base);
	// frsp f23,f1
	ctx.fpscr.disableFlushMode();
	ctx.f23.f64 = double(float(ctx.f1.f64));
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF430;
	sub_82A11788(ctx, base);
	// frsp f22,f1
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF43C;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f12,f30,f31
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f31.f64));
	// lfs f25,608(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 608);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f0,f23,f31
	ctx.f0.f64 = double(float(ctx.f23.f64 * ctx.f31.f64));
	// stfs f0,52(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 52, temp.u32);
	// stfs f25,64(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 64, temp.u32);
	// stw r11,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r11.u32);
	// stfs f28,68(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 68, temp.u32);
	// lfd f30,4792(r31)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r31.u32 + 4792);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f27
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f27.f64));
	// stfs f0,56(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 56, temp.u32);
	// fmuls f0,f13,f22
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f22.f64));
	// stfs f0,48(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 48, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF480;
	sub_82A116A8(ctx, base);
	// frsp f22,f1
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF48C;
	sub_82A11788(ctx, base);
	// frsp f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF498;
	sub_82A116A8(ctx, base);
	// frsp f23,f1
	ctx.fpscr.disableFlushMode();
	ctx.f23.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF4A4;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF4B0;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// fmuls f12,f27,f31
	ctx.f12.f64 = double(float(ctx.f27.f64 * ctx.f31.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f0,f23,f31
	ctx.f0.f64 = double(float(ctx.f23.f64 * ctx.f31.f64));
	// stfs f0,76(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 76, temp.u32);
	// stfs f26,92(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// lfd f23,9400(r31)
	ctx.f23.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9400);
	// lfs f27,28292(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28292);
	ctx.f27.f64 = double(temp.f32);
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// stfs f27,88(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 88, temp.u32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f22
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f22.f64));
	// stfs f0,80(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 80, temp.u32);
	// fmuls f0,f13,f30
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// stfs f0,72(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 72, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF4F8;
	sub_82A116A8(ctx, base);
	// frsp f22,f1
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF504;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF510;
	sub_82A116A8(ctx, base);
	// frsp f21,f1
	ctx.fpscr.disableFlushMode();
	ctx.f21.f64 = double(float(ctx.f1.f64));
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF51C;
	sub_82A11788(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF528;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f12,f30,f31
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f31.f64));
	// stfs f27,112(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 112, temp.u32);
	// fmuls f0,f21,f31
	ctx.f0.f64 = double(float(ctx.f21.f64 * ctx.f31.f64));
	// stfs f0,100(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 100, temp.u32);
	// stfs f25,116(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 116, temp.u32);
	// stw r11,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r11.u32);
	// lfd f30,9408(r31)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9408);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f22
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f22.f64));
	// stfs f0,104(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 104, temp.u32);
	// fmuls f0,f13,f20
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f20.f64));
	// stfs f0,96(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 96, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF568;
	sub_82A116A8(ctx, base);
	// frsp f21,f1
	ctx.fpscr.disableFlushMode();
	ctx.f21.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF574;
	sub_82A11788(ctx, base);
	// frsp f22,f1
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF580;
	sub_82A116A8(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF58C;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF598;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f12,f22,f31
	ctx.f12.f64 = double(float(ctx.f22.f64 * ctx.f31.f64));
	// stfs f25,136(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 136, temp.u32);
	// fmuls f0,f20,f31
	ctx.f0.f64 = double(float(ctx.f20.f64 * ctx.f31.f64));
	// stfs f0,124(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 124, temp.u32);
	// stfs f27,140(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 140, temp.u32);
	// stw r11,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r11.u32);
	// lfd f22,9416(r31)
	ctx.f22.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9416);
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f21
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f21.f64));
	// stfs f0,128(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 128, temp.u32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// stfs f13,120(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 120, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF5D8;
	sub_82A116A8(ctx, base);
	// frsp f21,f1
	ctx.fpscr.disableFlushMode();
	ctx.f21.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF5E4;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF5F0;
	sub_82A116A8(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f1.f64));
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF5FC;
	sub_82A11788(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF608;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f12,f30,f31
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f31.f64));
	// stfs f26,160(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 160, temp.u32);
	// fmuls f0,f20,f31
	ctx.f0.f64 = double(float(ctx.f20.f64 * ctx.f31.f64));
	// stfs f0,148(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 148, temp.u32);
	// stfs f27,164(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 164, temp.u32);
	// stw r11,156(r30)
	PPC_STORE_U32(ctx.r30.u32 + 156, ctx.r11.u32);
	// lfd f30,9424(r31)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9424);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f21
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f21.f64));
	// stfs f0,152(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
	// fmuls f0,f13,f19
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f19.f64));
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF648;
	sub_82A116A8(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF654;
	sub_82A11788(ctx, base);
	// frsp f21,f1
	ctx.fpscr.disableFlushMode();
	ctx.f21.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF660;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF66C;
	sub_82A11788(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF678;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,1
	ctx.r11.s64 = 1;
	// fmuls f12,f21,f31
	ctx.f12.f64 = double(float(ctx.f21.f64 * ctx.f31.f64));
	// stfs f28,184(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 184, temp.u32);
	// fmuls f0,f19,f31
	ctx.f0.f64 = double(float(ctx.f19.f64 * ctx.f31.f64));
	// stfs f0,172(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 172, temp.u32);
	// stfs f25,188(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 188, temp.u32);
	// stw r11,180(r30)
	PPC_STORE_U32(ctx.r30.u32 + 180, ctx.r11.u32);
	// lfd f21,9432(r31)
	ctx.f21.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9432);
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f20
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f20.f64));
	// stfs f0,176(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 176, temp.u32);
	// fmuls f0,f13,f30
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// stfs f0,168(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 168, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF6B8;
	sub_82A116A8(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF6C4;
	sub_82A11788(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF6D0;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF6DC;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF6E8;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// fmuls f12,f20,f31
	ctx.f12.f64 = double(float(ctx.f20.f64 * ctx.f31.f64));
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// fmuls f0,f19,f31
	ctx.f0.f64 = double(float(ctx.f19.f64 * ctx.f31.f64));
	// stfs f0,196(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 196, temp.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f28,208(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 208, temp.u32);
	// stfs f26,212(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 212, temp.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// lfs f0,28440(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 204, ctx.r11.u32);
	// lfs f20,28416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28416);
	ctx.f20.f64 = double(temp.f32);
	// stfs f0,220(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 220, temp.u32);
	// stfs f28,216(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 216, temp.u32);
	// stfs f28,224(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 224, temp.u32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f20,232(r30)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r30.u32 + 232, temp.u32);
	// fmuls f0,f12,f30
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fmuls f13,f13,f18
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f18.f64));
	// stfs f20,236(r30)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r30.u32 + 236, temp.u32);
	// stw r10,228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 228, ctx.r10.u32);
	// stfs f0,200(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 200, temp.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// stfs f13,192(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 192, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF750;
	sub_82A116A8(ctx, base);
	// lfd f30,4800(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r31.u32 + 4800);
	// frsp f19,f1
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF760;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF76C;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF778;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF784;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f18,f31
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// stfs f26,256(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 256, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,244(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 244, temp.u32);
	// stfs f28,260(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 260, temp.u32);
	// stw r11,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r11.u32);
	// lfd f29,9440(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9440);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f19
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f19.f64));
	// stfs f0,248(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 248, temp.u32);
	// fmuls f0,f13,f16
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f16.f64));
	// stfs f0,240(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 240, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF7C4;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF7D0;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF7DC;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF7E8;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF7F4;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f18,f31
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// stfs f25,280(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 280, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,268(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 268, temp.u32);
	// stfs f28,284(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 284, temp.u32);
	// stw r11,276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 276, ctx.r11.u32);
	// lfd f29,9448(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9448);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f19
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f19.f64));
	// stfs f0,272(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 272, temp.u32);
	// fmuls f0,f13,f16
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f16.f64));
	// stfs f0,264(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 264, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF834;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF840;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF84C;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF858;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF864;
	sub_82A11788(ctx, base);
	// fmuls f0,f17,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,292(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 292, temp.u32);
	// lfd f29,9456(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9456);
	// frsp f0,f1
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f13,f18,f31
	ctx.f13.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f27,304(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 304, temp.u32);
	// fmuls f0,f13,f19
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f19.f64));
	// stfs f0,296(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 296, temp.u32);
	// stfs f26,308(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 308, temp.u32);
	// stw r11,300(r30)
	PPC_STORE_U32(ctx.r30.u32 + 300, ctx.r11.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f0,f12,f16
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f16.f64));
	// stfs f0,288(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 288, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF8A4;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF8B0;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF8BC;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF8C8;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF8D4;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f18,f31
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// stfs f27,328(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 328, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,316(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 316, temp.u32);
	// stfs f25,332(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 332, temp.u32);
	// stw r11,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r11.u32);
	// lfd f29,9464(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9464);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f19
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f19.f64));
	// stfs f0,320(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 320, temp.u32);
	// fmuls f0,f13,f16
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f16.f64));
	// stfs f0,312(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 312, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF914;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF920;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF92C;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF938;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF944;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f18,f31
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// stfs f25,352(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 352, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,340(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 340, temp.u32);
	// stfs f27,356(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 356, temp.u32);
	// stw r11,348(r30)
	PPC_STORE_U32(ctx.r30.u32 + 348, ctx.r11.u32);
	// lfd f29,9472(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9472);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f19
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f19.f64));
	// stfs f0,344(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 344, temp.u32);
	// fmuls f0,f13,f16
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f16.f64));
	// stfs f0,336(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 336, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF984;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF990;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EF99C;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF9A8;
	sub_82A11788(ctx, base);
	// frsp f16,f1
	ctx.fpscr.disableFlushMode();
	ctx.f16.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EF9B4;
	sub_82A11788(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f13,f18,f31
	ctx.f13.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f26,376(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 376, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,364(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 364, temp.u32);
	// fmuls f0,f13,f19
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f19.f64));
	// stfs f0,368(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 368, temp.u32);
	// stfs f27,380(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 380, temp.u32);
	// stw r11,372(r30)
	PPC_STORE_U32(ctx.r30.u32 + 372, ctx.r11.u32);
	// lfd f29,9480(r31)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 9480);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmuls f0,f12,f16
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f16.f64));
	// stfs f0,360(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 360, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EF9F4;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA00;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFA0C;
	sub_82A116A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	ctx.f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA18;
	sub_82A11788(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA24;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f18,f31
	ctx.f12.f64 = double(float(ctx.f18.f64 * ctx.f31.f64));
	// stfs f28,400(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 400, temp.u32);
	// fmuls f0,f17,f31
	ctx.f0.f64 = double(float(ctx.f17.f64 * ctx.f31.f64));
	// stfs f0,388(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 388, temp.u32);
	// stfs f25,404(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 404, temp.u32);
	// stw r11,396(r30)
	PPC_STORE_U32(ctx.r30.u32 + 396, ctx.r11.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f19
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f19.f64));
	// stfs f0,392(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 392, temp.u32);
	// fmuls f0,f13,f29
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// stfs f0,384(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 384, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EFA60;
	sub_82A116A8(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA6C;
	sub_82A11788(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFA78;
	sub_82A116A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	ctx.f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA84;
	sub_82A11788(ctx, base);
	// frsp f18,f1
	ctx.fpscr.disableFlushMode();
	ctx.f18.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFA90;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,3
	ctx.r11.s64 = 3;
	// fmuls f12,f25,f31
	ctx.f12.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// li r10,4
	ctx.r10.s64 = 4;
	// fmuls f0,f19,f31
	ctx.f0.f64 = double(float(ctx.f19.f64 * ctx.f31.f64));
	// stfs f0,412(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 412, temp.u32);
	// stfs f28,424(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 424, temp.u32);
	// stw r11,420(r30)
	PPC_STORE_U32(ctx.r30.u32 + 420, ctx.r11.u32);
	// stfs f26,428(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 428, temp.u32);
	// stw r10,444(r30)
	PPC_STORE_U32(ctx.r30.u32 + 444, ctx.r10.u32);
	// stfs f28,432(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 432, temp.u32);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// stfs f28,436(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 436, temp.u32);
	// stfs f28,440(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 440, temp.u32);
	// stfs f20,448(r30)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r30.u32 + 448, temp.u32);
	// stfs f20,452(r30)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r30.u32 + 452, temp.u32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f0,416(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 416, temp.u32);
	// fmuls f0,f13,f18
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f18.f64));
	// stfs f0,408(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 408, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EFAE8;
	sub_82A116A8(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFAF4;
	sub_82A11788(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFB00;
	sub_82A116A8(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFB0C;
	sub_82A11788(ctx, base);
	// frsp f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFB18;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,4
	ctx.r11.s64 = 4;
	// fmuls f12,f26,f31
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f31.f64));
	// stfs f28,472(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 472, temp.u32);
	// fmuls f0,f25,f31
	ctx.f0.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// stfs f0,460(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 460, temp.u32);
	// stfs f28,476(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 476, temp.u32);
	// stw r11,468(r30)
	PPC_STORE_U32(ctx.r30.u32 + 468, ctx.r11.u32);
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f0,464(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 464, temp.u32);
	// fmuls f0,f13,f24
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f24.f64));
	// stfs f0,456(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 456, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EFB54;
	sub_82A116A8(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFB60;
	sub_82A11788(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFB6C;
	sub_82A116A8(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFB78;
	sub_82A11788(ctx, base);
	// frsp f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFB84;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,4
	ctx.r11.s64 = 4;
	// fmuls f12,f26,f31
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f31.f64));
	// stfs f28,496(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 496, temp.u32);
	// fmuls f0,f25,f31
	ctx.f0.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// stfs f0,484(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 484, temp.u32);
	// stfs f27,500(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 500, temp.u32);
	// stw r11,492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 492, ctx.r11.u32);
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f0,488(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 488, temp.u32);
	// fmuls f0,f13,f24
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f24.f64));
	// stfs f0,480(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 480, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EFBC0;
	sub_82A116A8(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFBCC;
	sub_82A11788(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFBD8;
	sub_82A116A8(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFBE4;
	sub_82A11788(ctx, base);
	// frsp f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFBF0;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,4
	ctx.r11.s64 = 4;
	// fmuls f12,f26,f31
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f31.f64));
	// stfs f27,520(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 520, temp.u32);
	// fmuls f0,f25,f31
	ctx.f0.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// stfs f0,508(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 508, temp.u32);
	// stfs f27,524(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 524, temp.u32);
	// stw r11,516(r30)
	PPC_STORE_U32(ctx.r30.u32 + 516, ctx.r11.u32);
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f0,512(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 512, temp.u32);
	// fmuls f0,f13,f24
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f24.f64));
	// stfs f0,504(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 504, temp.u32);
	// bl 0x82a116a8
	ctx.lr = 0x831EFC2C;
	sub_82A116A8(ctx, base);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFC38;
	sub_82A11788(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a116a8
	ctx.lr = 0x831EFC44;
	sub_82A116A8(ctx, base);
	// frsp f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f1.f64));
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFC50;
	sub_82A11788(ctx, base);
	// frsp f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x82a11788
	ctx.lr = 0x831EFC5C;
	sub_82A11788(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// li r11,4
	ctx.r11.s64 = 4;
	// fmuls f12,f26,f31
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f31.f64));
	// stfs f27,544(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 544, temp.u32);
	// fmuls f0,f25,f31
	ctx.f0.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// stfs f0,532(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 532, temp.u32);
	// stw r11,540(r30)
	PPC_STORE_U32(ctx.r30.u32 + 540, ctx.r11.u32);
	// stfs f28,548(r30)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r30.u32 + 548, temp.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29184
	ctx.r3.s64 = ctx.r11.s64 + 29184;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f0,f12,f29
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f0,536(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 536, temp.u32);
	// fmuls f0,f13,f24
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f24.f64));
	// stfs f0,528(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 528, temp.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EFC9C;
	sub_82A10528(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a158e4
	ctx.lr = 0x831EFCA8;
	__restfpr_16(ctx, base);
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

__attribute__((alias("__imp__sub_831EFCBC"))) PPC_WEAK_FUNC(sub_831EFCBC);
PPC_FUNC_IMPL(__imp__sub_831EFCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFCC0"))) PPC_WEAK_FUNC(sub_831EFCC0);
PPC_FUNC_IMPL(__imp__sub_831EFCC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29192
	ctx.r3.s64 = ctx.r11.s64 + 29192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFCCC"))) PPC_WEAK_FUNC(sub_831EFCCC);
PPC_FUNC_IMPL(__imp__sub_831EFCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFCD0"))) PPC_WEAK_FUNC(sub_831EFCD0);
PPC_FUNC_IMPL(__imp__sub_831EFCD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29200
	ctx.r3.s64 = ctx.r11.s64 + 29200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFCDC"))) PPC_WEAK_FUNC(sub_831EFCDC);
PPC_FUNC_IMPL(__imp__sub_831EFCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFCE0"))) PPC_WEAK_FUNC(sub_831EFCE0);
PPC_FUNC_IMPL(__imp__sub_831EFCE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29208
	ctx.r3.s64 = ctx.r11.s64 + 29208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFCEC"))) PPC_WEAK_FUNC(sub_831EFCEC);
PPC_FUNC_IMPL(__imp__sub_831EFCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFCF0"))) PPC_WEAK_FUNC(sub_831EFCF0);
PPC_FUNC_IMPL(__imp__sub_831EFCF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29216
	ctx.r3.s64 = ctx.r11.s64 + 29216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFCFC"))) PPC_WEAK_FUNC(sub_831EFCFC);
PPC_FUNC_IMPL(__imp__sub_831EFCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD00"))) PPC_WEAK_FUNC(sub_831EFD00);
PPC_FUNC_IMPL(__imp__sub_831EFD00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29224
	ctx.r3.s64 = ctx.r11.s64 + 29224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFD0C"))) PPC_WEAK_FUNC(sub_831EFD0C);
PPC_FUNC_IMPL(__imp__sub_831EFD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD10"))) PPC_WEAK_FUNC(sub_831EFD10);
PPC_FUNC_IMPL(__imp__sub_831EFD10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29232
	ctx.r3.s64 = ctx.r11.s64 + 29232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFD1C"))) PPC_WEAK_FUNC(sub_831EFD1C);
PPC_FUNC_IMPL(__imp__sub_831EFD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD20"))) PPC_WEAK_FUNC(sub_831EFD20);
PPC_FUNC_IMPL(__imp__sub_831EFD20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29240
	ctx.r3.s64 = ctx.r11.s64 + 29240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFD2C"))) PPC_WEAK_FUNC(sub_831EFD2C);
PPC_FUNC_IMPL(__imp__sub_831EFD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD30"))) PPC_WEAK_FUNC(sub_831EFD30);
PPC_FUNC_IMPL(__imp__sub_831EFD30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29248
	ctx.r3.s64 = ctx.r11.s64 + 29248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFD3C"))) PPC_WEAK_FUNC(sub_831EFD3C);
PPC_FUNC_IMPL(__imp__sub_831EFD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD40"))) PPC_WEAK_FUNC(sub_831EFD40);
PPC_FUNC_IMPL(__imp__sub_831EFD40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29256
	ctx.r3.s64 = ctx.r11.s64 + 29256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFD4C"))) PPC_WEAK_FUNC(sub_831EFD4C);
PPC_FUNC_IMPL(__imp__sub_831EFD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFD50"))) PPC_WEAK_FUNC(sub_831EFD50);
PPC_FUNC_IMPL(__imp__sub_831EFD50) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831EFD64;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831efd9c
	if (cr0.eq) goto loc_831EFD9C;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,29264
	ctx.r3.s64 = ctx.r9.s64 + 29264;
	// stw r11,29024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29024, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,29024(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29024);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EFD8C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831EFD9C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x831EFDB8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831EFDB8"))) PPC_WEAK_FUNC(sub_831EFDB8);
PPC_FUNC_IMPL(__imp__sub_831EFDB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29400
	ctx.r3.s64 = ctx.r11.s64 + 29400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFDC4"))) PPC_WEAK_FUNC(sub_831EFDC4);
PPC_FUNC_IMPL(__imp__sub_831EFDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFDC8"))) PPC_WEAK_FUNC(sub_831EFDC8);
PPC_FUNC_IMPL(__imp__sub_831EFDC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29408
	ctx.r3.s64 = ctx.r11.s64 + 29408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFDD4"))) PPC_WEAK_FUNC(sub_831EFDD4);
PPC_FUNC_IMPL(__imp__sub_831EFDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFDD8"))) PPC_WEAK_FUNC(sub_831EFDD8);
PPC_FUNC_IMPL(__imp__sub_831EFDD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29416
	ctx.r3.s64 = ctx.r11.s64 + 29416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFDE4"))) PPC_WEAK_FUNC(sub_831EFDE4);
PPC_FUNC_IMPL(__imp__sub_831EFDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFDE8"))) PPC_WEAK_FUNC(sub_831EFDE8);
PPC_FUNC_IMPL(__imp__sub_831EFDE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29504
	ctx.r3.s64 = ctx.r11.s64 + 29504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFDF4"))) PPC_WEAK_FUNC(sub_831EFDF4);
PPC_FUNC_IMPL(__imp__sub_831EFDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFDF8"))) PPC_WEAK_FUNC(sub_831EFDF8);
PPC_FUNC_IMPL(__imp__sub_831EFDF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29592
	ctx.r3.s64 = ctx.r11.s64 + 29592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EFE04"))) PPC_WEAK_FUNC(sub_831EFE04);
PPC_FUNC_IMPL(__imp__sub_831EFE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFE08"))) PPC_WEAK_FUNC(sub_831EFE08);
PPC_FUNC_IMPL(__imp__sub_831EFE08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29084
	ctx.r7.s64 = ctx.r8.s64 + 29084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFE30"))) PPC_WEAK_FUNC(sub_831EFE30);
PPC_FUNC_IMPL(__imp__sub_831EFE30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29088
	ctx.r7.s64 = ctx.r8.s64 + 29088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFE58"))) PPC_WEAK_FUNC(sub_831EFE58);
PPC_FUNC_IMPL(__imp__sub_831EFE58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29092
	ctx.r7.s64 = ctx.r8.s64 + 29092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFE80"))) PPC_WEAK_FUNC(sub_831EFE80);
PPC_FUNC_IMPL(__imp__sub_831EFE80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29096
	ctx.r7.s64 = ctx.r8.s64 + 29096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29096(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFEA8"))) PPC_WEAK_FUNC(sub_831EFEA8);
PPC_FUNC_IMPL(__imp__sub_831EFEA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x831EFEBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x831eff24
	if (cr0.eq) goto loc_831EFF24;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// ld r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addi r5,r11,29100
	ctx.r5.s64 = ctx.r11.s64 + 29100;
	// stw r3,29100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 29100, ctx.r3.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// std r7,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r7.u64);
	// addi r3,r6,29680
	ctx.r3.s64 = ctx.r6.s64 + 29680;
	// lwz r11,29100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29100);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r10,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// stw r10,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EFF14;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831EFF24:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x831EFF3C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831EFF3C"))) PPC_WEAK_FUNC(sub_831EFF3C);
PPC_FUNC_IMPL(__imp__sub_831EFF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFF40"))) PPC_WEAK_FUNC(sub_831EFF40);
PPC_FUNC_IMPL(__imp__sub_831EFF40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29124
	ctx.r7.s64 = ctx.r8.s64 + 29124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFF68"))) PPC_WEAK_FUNC(sub_831EFF68);
PPC_FUNC_IMPL(__imp__sub_831EFF68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29128
	ctx.r7.s64 = ctx.r8.s64 + 29128;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29128);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29128(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29128, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFF90"))) PPC_WEAK_FUNC(sub_831EFF90);
PPC_FUNC_IMPL(__imp__sub_831EFF90) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,29136
	ctx.r3.s64 = ctx.r11.s64 + 29136;
	// bl 0x828d31a0
	ctx.lr = 0x831EFFA8;
	sub_828D31A0(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29688
	ctx.r3.s64 = ctx.r11.s64 + 29688;
	// bl 0x82a10528
	ctx.lr = 0x831EFFB4;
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

__attribute__((alias("__imp__sub_831EFFC4"))) PPC_WEAK_FUNC(sub_831EFFC4);
PPC_FUNC_IMPL(__imp__sub_831EFFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EFFC8"))) PPC_WEAK_FUNC(sub_831EFFC8);
PPC_FUNC_IMPL(__imp__sub_831EFFC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29140
	ctx.r7.s64 = ctx.r8.s64 + 29140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EFFF0"))) PPC_WEAK_FUNC(sub_831EFFF0);
PPC_FUNC_IMPL(__imp__sub_831EFFF0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r11,29144
	ctx.r30.s64 = ctx.r11.s64 + 29144;
loc_831F0010:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d3660
	ctx.lr = 0x831F0018;
	sub_828D3660(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,148
	ctx.r30.s64 = ctx.r30.s64 + 148;
	// bge 0x831f0010
	if (!cr0.lt) goto loc_831F0010;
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

__attribute__((alias("__imp__sub_831F003C"))) PPC_WEAK_FUNC(sub_831F003C);
PPC_FUNC_IMPL(__imp__sub_831F003C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0040"))) PPC_WEAK_FUNC(sub_831F0040);
PPC_FUNC_IMPL(__imp__sub_831F0040) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29440
	ctx.r7.s64 = ctx.r8.s64 + 29440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29440(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0068"))) PPC_WEAK_FUNC(sub_831F0068);
PPC_FUNC_IMPL(__imp__sub_831F0068) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29444
	ctx.r7.s64 = ctx.r8.s64 + 29444;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29444(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29444);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29444(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29444, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0090"))) PPC_WEAK_FUNC(sub_831F0090);
PPC_FUNC_IMPL(__imp__sub_831F0090) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29720
	ctx.r3.s64 = ctx.r11.s64 + 29720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F009C"))) PPC_WEAK_FUNC(sub_831F009C);
PPC_FUNC_IMPL(__imp__sub_831F009C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F00A0"))) PPC_WEAK_FUNC(sub_831F00A0);
PPC_FUNC_IMPL(__imp__sub_831F00A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10720, ctx.r11.u16);
	// ble cr6,0x831f00c0
	if (!cr6.gt) goto loc_831F00C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10720, ctx.r11.u16);
loc_831F00C0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29728
	ctx.r3.s64 = ctx.r11.s64 + 29728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F00CC"))) PPC_WEAK_FUNC(sub_831F00CC);
PPC_FUNC_IMPL(__imp__sub_831F00CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F00D0"))) PPC_WEAK_FUNC(sub_831F00D0);
PPC_FUNC_IMPL(__imp__sub_831F00D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10728, ctx.r11.u16);
	// ble cr6,0x831f00f0
	if (!cr6.gt) goto loc_831F00F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10728, ctx.r11.u16);
loc_831F00F0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29736
	ctx.r3.s64 = ctx.r11.s64 + 29736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F00FC"))) PPC_WEAK_FUNC(sub_831F00FC);
PPC_FUNC_IMPL(__imp__sub_831F00FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0100"))) PPC_WEAK_FUNC(sub_831F0100);
PPC_FUNC_IMPL(__imp__sub_831F0100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10736, ctx.r11.u16);
	// ble cr6,0x831f0120
	if (!cr6.gt) goto loc_831F0120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10736, ctx.r11.u16);
loc_831F0120:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29744
	ctx.r3.s64 = ctx.r11.s64 + 29744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F012C"))) PPC_WEAK_FUNC(sub_831F012C);
PPC_FUNC_IMPL(__imp__sub_831F012C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

