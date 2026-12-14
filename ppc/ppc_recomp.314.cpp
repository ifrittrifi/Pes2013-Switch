#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_831F3694"))) PPC_WEAK_FUNC(sub_831F3694);
PPC_FUNC_IMPL(__imp__sub_831F3694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3698"))) PPC_WEAK_FUNC(sub_831F3698);
PPC_FUNC_IMPL(__imp__sub_831F3698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
	// ble cr6,0x831f36b8
	if (!cr6.gt) goto loc_831F36B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
loc_831F36B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32592
	ctx.r3.s64 = ctx.r11.s64 + -32592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F36C4"))) PPC_WEAK_FUNC(sub_831F36C4);
PPC_FUNC_IMPL(__imp__sub_831F36C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F36C8"))) PPC_WEAK_FUNC(sub_831F36C8);
PPC_FUNC_IMPL(__imp__sub_831F36C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
	// ble cr6,0x831f36e8
	if (!cr6.gt) goto loc_831F36E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
loc_831F36E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32584
	ctx.r3.s64 = ctx.r11.s64 + -32584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F36F4"))) PPC_WEAK_FUNC(sub_831F36F4);
PPC_FUNC_IMPL(__imp__sub_831F36F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F36F8"))) PPC_WEAK_FUNC(sub_831F36F8);
PPC_FUNC_IMPL(__imp__sub_831F36F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
	// ble cr6,0x831f3718
	if (!cr6.gt) goto loc_831F3718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
loc_831F3718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32576
	ctx.r3.s64 = ctx.r11.s64 + -32576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3724"))) PPC_WEAK_FUNC(sub_831F3724);
PPC_FUNC_IMPL(__imp__sub_831F3724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3728"))) PPC_WEAK_FUNC(sub_831F3728);
PPC_FUNC_IMPL(__imp__sub_831F3728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
	// ble cr6,0x831f3748
	if (!cr6.gt) goto loc_831F3748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
loc_831F3748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32568
	ctx.r3.s64 = ctx.r11.s64 + -32568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3754"))) PPC_WEAK_FUNC(sub_831F3754);
PPC_FUNC_IMPL(__imp__sub_831F3754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3758"))) PPC_WEAK_FUNC(sub_831F3758);
PPC_FUNC_IMPL(__imp__sub_831F3758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
	// ble cr6,0x831f3778
	if (!cr6.gt) goto loc_831F3778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
loc_831F3778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32560
	ctx.r3.s64 = ctx.r11.s64 + -32560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3784"))) PPC_WEAK_FUNC(sub_831F3784);
PPC_FUNC_IMPL(__imp__sub_831F3784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3788"))) PPC_WEAK_FUNC(sub_831F3788);
PPC_FUNC_IMPL(__imp__sub_831F3788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
	// ble cr6,0x831f37a8
	if (!cr6.gt) goto loc_831F37A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
loc_831F37A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32552
	ctx.r3.s64 = ctx.r11.s64 + -32552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F37B4"))) PPC_WEAK_FUNC(sub_831F37B4);
PPC_FUNC_IMPL(__imp__sub_831F37B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F37B8"))) PPC_WEAK_FUNC(sub_831F37B8);
PPC_FUNC_IMPL(__imp__sub_831F37B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
	// ble cr6,0x831f37d8
	if (!cr6.gt) goto loc_831F37D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
loc_831F37D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32544
	ctx.r3.s64 = ctx.r11.s64 + -32544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F37E4"))) PPC_WEAK_FUNC(sub_831F37E4);
PPC_FUNC_IMPL(__imp__sub_831F37E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F37E8"))) PPC_WEAK_FUNC(sub_831F37E8);
PPC_FUNC_IMPL(__imp__sub_831F37E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
	// ble cr6,0x831f3808
	if (!cr6.gt) goto loc_831F3808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
loc_831F3808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32536
	ctx.r3.s64 = ctx.r11.s64 + -32536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3814"))) PPC_WEAK_FUNC(sub_831F3814);
PPC_FUNC_IMPL(__imp__sub_831F3814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3818"))) PPC_WEAK_FUNC(sub_831F3818);
PPC_FUNC_IMPL(__imp__sub_831F3818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18648, ctx.r11.u16);
	// ble cr6,0x831f3838
	if (!cr6.gt) goto loc_831F3838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18648, ctx.r11.u16);
loc_831F3838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32528
	ctx.r3.s64 = ctx.r11.s64 + -32528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3844"))) PPC_WEAK_FUNC(sub_831F3844);
PPC_FUNC_IMPL(__imp__sub_831F3844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3848"))) PPC_WEAK_FUNC(sub_831F3848);
PPC_FUNC_IMPL(__imp__sub_831F3848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18656, ctx.r11.u16);
	// ble cr6,0x831f3868
	if (!cr6.gt) goto loc_831F3868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18656, ctx.r11.u16);
loc_831F3868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32520
	ctx.r3.s64 = ctx.r11.s64 + -32520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3874"))) PPC_WEAK_FUNC(sub_831F3874);
PPC_FUNC_IMPL(__imp__sub_831F3874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3878"))) PPC_WEAK_FUNC(sub_831F3878);
PPC_FUNC_IMPL(__imp__sub_831F3878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18664, ctx.r11.u16);
	// ble cr6,0x831f3898
	if (!cr6.gt) goto loc_831F3898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18664, ctx.r11.u16);
loc_831F3898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32512
	ctx.r3.s64 = ctx.r11.s64 + -32512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F38A4"))) PPC_WEAK_FUNC(sub_831F38A4);
PPC_FUNC_IMPL(__imp__sub_831F38A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38A8"))) PPC_WEAK_FUNC(sub_831F38A8);
PPC_FUNC_IMPL(__imp__sub_831F38A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32504
	ctx.r3.s64 = ctx.r11.s64 + -32504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F38B4"))) PPC_WEAK_FUNC(sub_831F38B4);
PPC_FUNC_IMPL(__imp__sub_831F38B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38B8"))) PPC_WEAK_FUNC(sub_831F38B8);
PPC_FUNC_IMPL(__imp__sub_831F38B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18676(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18676);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30416, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F38D4"))) PPC_WEAK_FUNC(sub_831F38D4);
PPC_FUNC_IMPL(__imp__sub_831F38D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38D8"))) PPC_WEAK_FUNC(sub_831F38D8);
PPC_FUNC_IMPL(__imp__sub_831F38D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30412
	ctx.r7.s64 = ctx.r8.s64 + 30412;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30412(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30412);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30412(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30412, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3900"))) PPC_WEAK_FUNC(sub_831F3900);
PPC_FUNC_IMPL(__imp__sub_831F3900) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30420
	ctx.r7.s64 = ctx.r8.s64 + 30420;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30420(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30420);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30420(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30420, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3928"))) PPC_WEAK_FUNC(sub_831F3928);
PPC_FUNC_IMPL(__imp__sub_831F3928) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30424
	ctx.r7.s64 = ctx.r8.s64 + 30424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3950"))) PPC_WEAK_FUNC(sub_831F3950);
PPC_FUNC_IMPL(__imp__sub_831F3950) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32496
	ctx.r3.s64 = ctx.r11.s64 + -32496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F395C"))) PPC_WEAK_FUNC(sub_831F395C);
PPC_FUNC_IMPL(__imp__sub_831F395C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3960"))) PPC_WEAK_FUNC(sub_831F3960);
PPC_FUNC_IMPL(__imp__sub_831F3960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
	// ble cr6,0x831f3980
	if (!cr6.gt) goto loc_831F3980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
loc_831F3980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32488
	ctx.r3.s64 = ctx.r11.s64 + -32488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F398C"))) PPC_WEAK_FUNC(sub_831F398C);
PPC_FUNC_IMPL(__imp__sub_831F398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3990"))) PPC_WEAK_FUNC(sub_831F3990);
PPC_FUNC_IMPL(__imp__sub_831F3990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
	// ble cr6,0x831f39b0
	if (!cr6.gt) goto loc_831F39B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
loc_831F39B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32480
	ctx.r3.s64 = ctx.r11.s64 + -32480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F39BC"))) PPC_WEAK_FUNC(sub_831F39BC);
PPC_FUNC_IMPL(__imp__sub_831F39BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F39C0"))) PPC_WEAK_FUNC(sub_831F39C0);
PPC_FUNC_IMPL(__imp__sub_831F39C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
	// ble cr6,0x831f39e0
	if (!cr6.gt) goto loc_831F39E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
loc_831F39E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32472
	ctx.r3.s64 = ctx.r11.s64 + -32472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F39EC"))) PPC_WEAK_FUNC(sub_831F39EC);
PPC_FUNC_IMPL(__imp__sub_831F39EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F39F0"))) PPC_WEAK_FUNC(sub_831F39F0);
PPC_FUNC_IMPL(__imp__sub_831F39F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
	// ble cr6,0x831f3a10
	if (!cr6.gt) goto loc_831F3A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
loc_831F3A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32464
	ctx.r3.s64 = ctx.r11.s64 + -32464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A1C"))) PPC_WEAK_FUNC(sub_831F3A1C);
PPC_FUNC_IMPL(__imp__sub_831F3A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A20"))) PPC_WEAK_FUNC(sub_831F3A20);
PPC_FUNC_IMPL(__imp__sub_831F3A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
	// ble cr6,0x831f3a40
	if (!cr6.gt) goto loc_831F3A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
loc_831F3A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32456
	ctx.r3.s64 = ctx.r11.s64 + -32456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A4C"))) PPC_WEAK_FUNC(sub_831F3A4C);
PPC_FUNC_IMPL(__imp__sub_831F3A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A50"))) PPC_WEAK_FUNC(sub_831F3A50);
PPC_FUNC_IMPL(__imp__sub_831F3A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
	// ble cr6,0x831f3a70
	if (!cr6.gt) goto loc_831F3A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
loc_831F3A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32448
	ctx.r3.s64 = ctx.r11.s64 + -32448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A7C"))) PPC_WEAK_FUNC(sub_831F3A7C);
PPC_FUNC_IMPL(__imp__sub_831F3A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A80"))) PPC_WEAK_FUNC(sub_831F3A80);
PPC_FUNC_IMPL(__imp__sub_831F3A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
	// ble cr6,0x831f3aa0
	if (!cr6.gt) goto loc_831F3AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
loc_831F3AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32440
	ctx.r3.s64 = ctx.r11.s64 + -32440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3AAC"))) PPC_WEAK_FUNC(sub_831F3AAC);
PPC_FUNC_IMPL(__imp__sub_831F3AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3AB0"))) PPC_WEAK_FUNC(sub_831F3AB0);
PPC_FUNC_IMPL(__imp__sub_831F3AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18784, ctx.r11.u16);
	// ble cr6,0x831f3ad0
	if (!cr6.gt) goto loc_831F3AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18784, ctx.r11.u16);
loc_831F3AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32432
	ctx.r3.s64 = ctx.r11.s64 + -32432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3ADC"))) PPC_WEAK_FUNC(sub_831F3ADC);
PPC_FUNC_IMPL(__imp__sub_831F3ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3AE0"))) PPC_WEAK_FUNC(sub_831F3AE0);
PPC_FUNC_IMPL(__imp__sub_831F3AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18792, ctx.r11.u16);
	// ble cr6,0x831f3b00
	if (!cr6.gt) goto loc_831F3B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18792, ctx.r11.u16);
loc_831F3B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32424
	ctx.r3.s64 = ctx.r11.s64 + -32424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B0C"))) PPC_WEAK_FUNC(sub_831F3B0C);
PPC_FUNC_IMPL(__imp__sub_831F3B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B10"))) PPC_WEAK_FUNC(sub_831F3B10);
PPC_FUNC_IMPL(__imp__sub_831F3B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18800, ctx.r11.u16);
	// ble cr6,0x831f3b30
	if (!cr6.gt) goto loc_831F3B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18800, ctx.r11.u16);
loc_831F3B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32416
	ctx.r3.s64 = ctx.r11.s64 + -32416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B3C"))) PPC_WEAK_FUNC(sub_831F3B3C);
PPC_FUNC_IMPL(__imp__sub_831F3B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B40"))) PPC_WEAK_FUNC(sub_831F3B40);
PPC_FUNC_IMPL(__imp__sub_831F3B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18808, ctx.r11.u16);
	// ble cr6,0x831f3b60
	if (!cr6.gt) goto loc_831F3B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18808, ctx.r11.u16);
loc_831F3B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32408
	ctx.r3.s64 = ctx.r11.s64 + -32408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B6C"))) PPC_WEAK_FUNC(sub_831F3B6C);
PPC_FUNC_IMPL(__imp__sub_831F3B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B70"))) PPC_WEAK_FUNC(sub_831F3B70);
PPC_FUNC_IMPL(__imp__sub_831F3B70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32400
	ctx.r3.s64 = ctx.r11.s64 + -32400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B7C"))) PPC_WEAK_FUNC(sub_831F3B7C);
PPC_FUNC_IMPL(__imp__sub_831F3B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B80"))) PPC_WEAK_FUNC(sub_831F3B80);
PPC_FUNC_IMPL(__imp__sub_831F3B80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18820(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18820);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30428, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3B9C"))) PPC_WEAK_FUNC(sub_831F3B9C);
PPC_FUNC_IMPL(__imp__sub_831F3B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3BA0"))) PPC_WEAK_FUNC(sub_831F3BA0);
PPC_FUNC_IMPL(__imp__sub_831F3BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30432
	ctx.r7.s64 = ctx.r8.s64 + 30432;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30432(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30432);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30432(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30432, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3BC8"))) PPC_WEAK_FUNC(sub_831F3BC8);
PPC_FUNC_IMPL(__imp__sub_831F3BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30436
	ctx.r7.s64 = ctx.r8.s64 + 30436;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30436(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30436);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30436(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30436, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3BF0"))) PPC_WEAK_FUNC(sub_831F3BF0);
PPC_FUNC_IMPL(__imp__sub_831F3BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30440
	ctx.r7.s64 = ctx.r8.s64 + 30440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30440(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3C18"))) PPC_WEAK_FUNC(sub_831F3C18);
PPC_FUNC_IMPL(__imp__sub_831F3C18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30444
	ctx.r7.s64 = ctx.r8.s64 + 30444;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30444(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30444);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30444(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30444, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3C40"))) PPC_WEAK_FUNC(sub_831F3C40);
PPC_FUNC_IMPL(__imp__sub_831F3C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30448
	ctx.r7.s64 = ctx.r8.s64 + 30448;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30448(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30448);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30448(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30448, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3C68"))) PPC_WEAK_FUNC(sub_831F3C68);
PPC_FUNC_IMPL(__imp__sub_831F3C68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30452
	ctx.r7.s64 = ctx.r8.s64 + 30452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30452(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3C90"))) PPC_WEAK_FUNC(sub_831F3C90);
PPC_FUNC_IMPL(__imp__sub_831F3C90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32392
	ctx.r3.s64 = ctx.r11.s64 + -32392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3C9C"))) PPC_WEAK_FUNC(sub_831F3C9C);
PPC_FUNC_IMPL(__imp__sub_831F3C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3CA0"))) PPC_WEAK_FUNC(sub_831F3CA0);
PPC_FUNC_IMPL(__imp__sub_831F3CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
	// ble cr6,0x831f3cc0
	if (!cr6.gt) goto loc_831F3CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
loc_831F3CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32384
	ctx.r3.s64 = ctx.r11.s64 + -32384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3CCC"))) PPC_WEAK_FUNC(sub_831F3CCC);
PPC_FUNC_IMPL(__imp__sub_831F3CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3CD0"))) PPC_WEAK_FUNC(sub_831F3CD0);
PPC_FUNC_IMPL(__imp__sub_831F3CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
	// ble cr6,0x831f3cf0
	if (!cr6.gt) goto loc_831F3CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
loc_831F3CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32376
	ctx.r3.s64 = ctx.r11.s64 + -32376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3CFC"))) PPC_WEAK_FUNC(sub_831F3CFC);
PPC_FUNC_IMPL(__imp__sub_831F3CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D00"))) PPC_WEAK_FUNC(sub_831F3D00);
PPC_FUNC_IMPL(__imp__sub_831F3D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
	// ble cr6,0x831f3d20
	if (!cr6.gt) goto loc_831F3D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
loc_831F3D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32368
	ctx.r3.s64 = ctx.r11.s64 + -32368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D2C"))) PPC_WEAK_FUNC(sub_831F3D2C);
PPC_FUNC_IMPL(__imp__sub_831F3D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D30"))) PPC_WEAK_FUNC(sub_831F3D30);
PPC_FUNC_IMPL(__imp__sub_831F3D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
	// ble cr6,0x831f3d50
	if (!cr6.gt) goto loc_831F3D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
loc_831F3D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32360
	ctx.r3.s64 = ctx.r11.s64 + -32360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D5C"))) PPC_WEAK_FUNC(sub_831F3D5C);
PPC_FUNC_IMPL(__imp__sub_831F3D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D60"))) PPC_WEAK_FUNC(sub_831F3D60);
PPC_FUNC_IMPL(__imp__sub_831F3D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18920, ctx.r11.u16);
	// ble cr6,0x831f3d80
	if (!cr6.gt) goto loc_831F3D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18920, ctx.r11.u16);
loc_831F3D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32352
	ctx.r3.s64 = ctx.r11.s64 + -32352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D8C"))) PPC_WEAK_FUNC(sub_831F3D8C);
PPC_FUNC_IMPL(__imp__sub_831F3D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D90"))) PPC_WEAK_FUNC(sub_831F3D90);
PPC_FUNC_IMPL(__imp__sub_831F3D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18928, ctx.r11.u16);
	// ble cr6,0x831f3db0
	if (!cr6.gt) goto loc_831F3DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18928, ctx.r11.u16);
loc_831F3DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32344
	ctx.r3.s64 = ctx.r11.s64 + -32344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3DBC"))) PPC_WEAK_FUNC(sub_831F3DBC);
PPC_FUNC_IMPL(__imp__sub_831F3DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3DC0"))) PPC_WEAK_FUNC(sub_831F3DC0);
PPC_FUNC_IMPL(__imp__sub_831F3DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18936, ctx.r11.u16);
	// ble cr6,0x831f3de0
	if (!cr6.gt) goto loc_831F3DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18936, ctx.r11.u16);
loc_831F3DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32336
	ctx.r3.s64 = ctx.r11.s64 + -32336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3DEC"))) PPC_WEAK_FUNC(sub_831F3DEC);
PPC_FUNC_IMPL(__imp__sub_831F3DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3DF0"))) PPC_WEAK_FUNC(sub_831F3DF0);
PPC_FUNC_IMPL(__imp__sub_831F3DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18944, ctx.r11.u16);
	// ble cr6,0x831f3e10
	if (!cr6.gt) goto loc_831F3E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18944, ctx.r11.u16);
loc_831F3E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32328
	ctx.r3.s64 = ctx.r11.s64 + -32328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E1C"))) PPC_WEAK_FUNC(sub_831F3E1C);
PPC_FUNC_IMPL(__imp__sub_831F3E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E20"))) PPC_WEAK_FUNC(sub_831F3E20);
PPC_FUNC_IMPL(__imp__sub_831F3E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18952, ctx.r11.u16);
	// ble cr6,0x831f3e40
	if (!cr6.gt) goto loc_831F3E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18952, ctx.r11.u16);
loc_831F3E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32320
	ctx.r3.s64 = ctx.r11.s64 + -32320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E4C"))) PPC_WEAK_FUNC(sub_831F3E4C);
PPC_FUNC_IMPL(__imp__sub_831F3E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E50"))) PPC_WEAK_FUNC(sub_831F3E50);
PPC_FUNC_IMPL(__imp__sub_831F3E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18960, ctx.r11.u16);
	// ble cr6,0x831f3e70
	if (!cr6.gt) goto loc_831F3E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18960, ctx.r11.u16);
loc_831F3E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32312
	ctx.r3.s64 = ctx.r11.s64 + -32312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E7C"))) PPC_WEAK_FUNC(sub_831F3E7C);
PPC_FUNC_IMPL(__imp__sub_831F3E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E80"))) PPC_WEAK_FUNC(sub_831F3E80);
PPC_FUNC_IMPL(__imp__sub_831F3E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
	// ble cr6,0x831f3ea0
	if (!cr6.gt) goto loc_831F3EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
loc_831F3EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32304
	ctx.r3.s64 = ctx.r11.s64 + -32304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3EAC"))) PPC_WEAK_FUNC(sub_831F3EAC);
PPC_FUNC_IMPL(__imp__sub_831F3EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EB0"))) PPC_WEAK_FUNC(sub_831F3EB0);
PPC_FUNC_IMPL(__imp__sub_831F3EB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32296
	ctx.r3.s64 = ctx.r11.s64 + -32296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3EBC"))) PPC_WEAK_FUNC(sub_831F3EBC);
PPC_FUNC_IMPL(__imp__sub_831F3EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EC0"))) PPC_WEAK_FUNC(sub_831F3EC0);
PPC_FUNC_IMPL(__imp__sub_831F3EC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18980);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30460, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3EDC"))) PPC_WEAK_FUNC(sub_831F3EDC);
PPC_FUNC_IMPL(__imp__sub_831F3EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EE0"))) PPC_WEAK_FUNC(sub_831F3EE0);
PPC_FUNC_IMPL(__imp__sub_831F3EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30456
	ctx.r7.s64 = ctx.r8.s64 + 30456;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30456(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30456);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30456(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30456, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3F08"))) PPC_WEAK_FUNC(sub_831F3F08);
PPC_FUNC_IMPL(__imp__sub_831F3F08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30464
	ctx.r7.s64 = ctx.r8.s64 + 30464;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30464(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30464);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30464(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30464, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3F30"))) PPC_WEAK_FUNC(sub_831F3F30);
PPC_FUNC_IMPL(__imp__sub_831F3F30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30468
	ctx.r7.s64 = ctx.r8.s64 + 30468;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30468);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30468(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30468, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3F58"))) PPC_WEAK_FUNC(sub_831F3F58);
PPC_FUNC_IMPL(__imp__sub_831F3F58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30472
	ctx.r7.s64 = ctx.r8.s64 + 30472;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30472(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30472);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30472(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30472, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3F80"))) PPC_WEAK_FUNC(sub_831F3F80);
PPC_FUNC_IMPL(__imp__sub_831F3F80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32288
	ctx.r3.s64 = ctx.r11.s64 + -32288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3F8C"))) PPC_WEAK_FUNC(sub_831F3F8C);
PPC_FUNC_IMPL(__imp__sub_831F3F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3F90"))) PPC_WEAK_FUNC(sub_831F3F90);
PPC_FUNC_IMPL(__imp__sub_831F3F90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32280
	ctx.r3.s64 = ctx.r11.s64 + -32280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3F9C"))) PPC_WEAK_FUNC(sub_831F3F9C);
PPC_FUNC_IMPL(__imp__sub_831F3F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3FA0"))) PPC_WEAK_FUNC(sub_831F3FA0);
PPC_FUNC_IMPL(__imp__sub_831F3FA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30476
	ctx.r7.s64 = ctx.r8.s64 + 30476;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30476(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30476);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30476(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30476, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3FC8"))) PPC_WEAK_FUNC(sub_831F3FC8);
PPC_FUNC_IMPL(__imp__sub_831F3FC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30480
	ctx.r7.s64 = ctx.r8.s64 + 30480;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30480(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30480);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30480(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30480, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3FF0"))) PPC_WEAK_FUNC(sub_831F3FF0);
PPC_FUNC_IMPL(__imp__sub_831F3FF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30484
	ctx.r7.s64 = ctx.r8.s64 + 30484;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30484(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30484);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30484(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30484, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4018"))) PPC_WEAK_FUNC(sub_831F4018);
PPC_FUNC_IMPL(__imp__sub_831F4018) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32272
	ctx.r3.s64 = ctx.r11.s64 + -32272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4024"))) PPC_WEAK_FUNC(sub_831F4024);
PPC_FUNC_IMPL(__imp__sub_831F4024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4028"))) PPC_WEAK_FUNC(sub_831F4028);
PPC_FUNC_IMPL(__imp__sub_831F4028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
	// ble cr6,0x831f4048
	if (!cr6.gt) goto loc_831F4048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
loc_831F4048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32264
	ctx.r3.s64 = ctx.r11.s64 + -32264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4054"))) PPC_WEAK_FUNC(sub_831F4054);
PPC_FUNC_IMPL(__imp__sub_831F4054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4058"))) PPC_WEAK_FUNC(sub_831F4058);
PPC_FUNC_IMPL(__imp__sub_831F4058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
	// ble cr6,0x831f4078
	if (!cr6.gt) goto loc_831F4078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
loc_831F4078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32256
	ctx.r3.s64 = ctx.r11.s64 + -32256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4084"))) PPC_WEAK_FUNC(sub_831F4084);
PPC_FUNC_IMPL(__imp__sub_831F4084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4088"))) PPC_WEAK_FUNC(sub_831F4088);
PPC_FUNC_IMPL(__imp__sub_831F4088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
	// ble cr6,0x831f40a8
	if (!cr6.gt) goto loc_831F40A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
loc_831F40A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32248
	ctx.r3.s64 = ctx.r11.s64 + -32248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F40B4"))) PPC_WEAK_FUNC(sub_831F40B4);
PPC_FUNC_IMPL(__imp__sub_831F40B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F40B8"))) PPC_WEAK_FUNC(sub_831F40B8);
PPC_FUNC_IMPL(__imp__sub_831F40B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19056, ctx.r11.u16);
	// ble cr6,0x831f40d8
	if (!cr6.gt) goto loc_831F40D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19056, ctx.r11.u16);
loc_831F40D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32240
	ctx.r3.s64 = ctx.r11.s64 + -32240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F40E4"))) PPC_WEAK_FUNC(sub_831F40E4);
PPC_FUNC_IMPL(__imp__sub_831F40E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F40E8"))) PPC_WEAK_FUNC(sub_831F40E8);
PPC_FUNC_IMPL(__imp__sub_831F40E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19064, ctx.r11.u16);
	// ble cr6,0x831f4108
	if (!cr6.gt) goto loc_831F4108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19064, ctx.r11.u16);
loc_831F4108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32232
	ctx.r3.s64 = ctx.r11.s64 + -32232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4114"))) PPC_WEAK_FUNC(sub_831F4114);
PPC_FUNC_IMPL(__imp__sub_831F4114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4118"))) PPC_WEAK_FUNC(sub_831F4118);
PPC_FUNC_IMPL(__imp__sub_831F4118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19072, ctx.r11.u16);
	// ble cr6,0x831f4138
	if (!cr6.gt) goto loc_831F4138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19072, ctx.r11.u16);
loc_831F4138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32224
	ctx.r3.s64 = ctx.r11.s64 + -32224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4144"))) PPC_WEAK_FUNC(sub_831F4144);
PPC_FUNC_IMPL(__imp__sub_831F4144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4148"))) PPC_WEAK_FUNC(sub_831F4148);
PPC_FUNC_IMPL(__imp__sub_831F4148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19080, ctx.r11.u16);
	// ble cr6,0x831f4168
	if (!cr6.gt) goto loc_831F4168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19080, ctx.r11.u16);
loc_831F4168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32216
	ctx.r3.s64 = ctx.r11.s64 + -32216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4174"))) PPC_WEAK_FUNC(sub_831F4174);
PPC_FUNC_IMPL(__imp__sub_831F4174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4178"))) PPC_WEAK_FUNC(sub_831F4178);
PPC_FUNC_IMPL(__imp__sub_831F4178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19088, ctx.r11.u16);
	// ble cr6,0x831f4198
	if (!cr6.gt) goto loc_831F4198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19088, ctx.r11.u16);
loc_831F4198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32208
	ctx.r3.s64 = ctx.r11.s64 + -32208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F41A4"))) PPC_WEAK_FUNC(sub_831F41A4);
PPC_FUNC_IMPL(__imp__sub_831F41A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F41A8"))) PPC_WEAK_FUNC(sub_831F41A8);
PPC_FUNC_IMPL(__imp__sub_831F41A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19096, ctx.r11.u16);
	// ble cr6,0x831f41c8
	if (!cr6.gt) goto loc_831F41C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19096, ctx.r11.u16);
loc_831F41C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32200
	ctx.r3.s64 = ctx.r11.s64 + -32200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F41D4"))) PPC_WEAK_FUNC(sub_831F41D4);
PPC_FUNC_IMPL(__imp__sub_831F41D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F41D8"))) PPC_WEAK_FUNC(sub_831F41D8);
PPC_FUNC_IMPL(__imp__sub_831F41D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19104, ctx.r11.u16);
	// ble cr6,0x831f41f8
	if (!cr6.gt) goto loc_831F41F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19104, ctx.r11.u16);
loc_831F41F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32192
	ctx.r3.s64 = ctx.r11.s64 + -32192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4204"))) PPC_WEAK_FUNC(sub_831F4204);
PPC_FUNC_IMPL(__imp__sub_831F4204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4208"))) PPC_WEAK_FUNC(sub_831F4208);
PPC_FUNC_IMPL(__imp__sub_831F4208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19112, ctx.r11.u16);
	// ble cr6,0x831f4228
	if (!cr6.gt) goto loc_831F4228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19112, ctx.r11.u16);
loc_831F4228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32184
	ctx.r3.s64 = ctx.r11.s64 + -32184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4234"))) PPC_WEAK_FUNC(sub_831F4234);
PPC_FUNC_IMPL(__imp__sub_831F4234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4238"))) PPC_WEAK_FUNC(sub_831F4238);
PPC_FUNC_IMPL(__imp__sub_831F4238) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32176
	ctx.r3.s64 = ctx.r11.s64 + -32176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4244"))) PPC_WEAK_FUNC(sub_831F4244);
PPC_FUNC_IMPL(__imp__sub_831F4244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4248"))) PPC_WEAK_FUNC(sub_831F4248);
PPC_FUNC_IMPL(__imp__sub_831F4248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,19124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19124);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30492, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4264"))) PPC_WEAK_FUNC(sub_831F4264);
PPC_FUNC_IMPL(__imp__sub_831F4264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4268"))) PPC_WEAK_FUNC(sub_831F4268);
PPC_FUNC_IMPL(__imp__sub_831F4268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30488
	ctx.r7.s64 = ctx.r8.s64 + 30488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4290"))) PPC_WEAK_FUNC(sub_831F4290);
PPC_FUNC_IMPL(__imp__sub_831F4290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30496
	ctx.r7.s64 = ctx.r8.s64 + 30496;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30496(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30496);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30496(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30496, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F42B8"))) PPC_WEAK_FUNC(sub_831F42B8);
PPC_FUNC_IMPL(__imp__sub_831F42B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30500
	ctx.r7.s64 = ctx.r8.s64 + 30500;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30500(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30500);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30500(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30500, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F42E0"))) PPC_WEAK_FUNC(sub_831F42E0);
PPC_FUNC_IMPL(__imp__sub_831F42E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30504
	ctx.r7.s64 = ctx.r8.s64 + 30504;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30504(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30504);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30504(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30504, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4308"))) PPC_WEAK_FUNC(sub_831F4308);
PPC_FUNC_IMPL(__imp__sub_831F4308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30508
	ctx.r7.s64 = ctx.r8.s64 + 30508;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30508(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30508);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30508(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30508, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4330"))) PPC_WEAK_FUNC(sub_831F4330);
PPC_FUNC_IMPL(__imp__sub_831F4330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30512
	ctx.r7.s64 = ctx.r8.s64 + 30512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4358"))) PPC_WEAK_FUNC(sub_831F4358);
PPC_FUNC_IMPL(__imp__sub_831F4358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30516
	ctx.r7.s64 = ctx.r8.s64 + 30516;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30516(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30516);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30516(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30516, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4380"))) PPC_WEAK_FUNC(sub_831F4380);
PPC_FUNC_IMPL(__imp__sub_831F4380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32168
	ctx.r3.s64 = ctx.r11.s64 + -32168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F438C"))) PPC_WEAK_FUNC(sub_831F438C);
PPC_FUNC_IMPL(__imp__sub_831F438C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4390"))) PPC_WEAK_FUNC(sub_831F4390);
PPC_FUNC_IMPL(__imp__sub_831F4390) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30520
	ctx.r7.s64 = ctx.r8.s64 + 30520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F43B8"))) PPC_WEAK_FUNC(sub_831F43B8);
PPC_FUNC_IMPL(__imp__sub_831F43B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30524
	ctx.r7.s64 = ctx.r8.s64 + 30524;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30524(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30524);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30524(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30524, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F43E0"))) PPC_WEAK_FUNC(sub_831F43E0);
PPC_FUNC_IMPL(__imp__sub_831F43E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30528
	ctx.r7.s64 = ctx.r8.s64 + 30528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4408"))) PPC_WEAK_FUNC(sub_831F4408);
PPC_FUNC_IMPL(__imp__sub_831F4408) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30532
	ctx.r7.s64 = ctx.r8.s64 + 30532;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30532(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30532);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30532(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30532, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4430"))) PPC_WEAK_FUNC(sub_831F4430);
PPC_FUNC_IMPL(__imp__sub_831F4430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30536
	ctx.r7.s64 = ctx.r8.s64 + 30536;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30536(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30536);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30536(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30536, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4458"))) PPC_WEAK_FUNC(sub_831F4458);
PPC_FUNC_IMPL(__imp__sub_831F4458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32160
	ctx.r3.s64 = ctx.r11.s64 + -32160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4464"))) PPC_WEAK_FUNC(sub_831F4464);
PPC_FUNC_IMPL(__imp__sub_831F4464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4468"))) PPC_WEAK_FUNC(sub_831F4468);
PPC_FUNC_IMPL(__imp__sub_831F4468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19320, ctx.r11.u16);
	// ble cr6,0x831f4488
	if (!cr6.gt) goto loc_831F4488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19320, ctx.r11.u16);
loc_831F4488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32152
	ctx.r3.s64 = ctx.r11.s64 + -32152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4494"))) PPC_WEAK_FUNC(sub_831F4494);
PPC_FUNC_IMPL(__imp__sub_831F4494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4498"))) PPC_WEAK_FUNC(sub_831F4498);
PPC_FUNC_IMPL(__imp__sub_831F4498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19328, ctx.r11.u16);
	// ble cr6,0x831f44b8
	if (!cr6.gt) goto loc_831F44B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19328, ctx.r11.u16);
loc_831F44B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32144
	ctx.r3.s64 = ctx.r11.s64 + -32144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F44C4"))) PPC_WEAK_FUNC(sub_831F44C4);
PPC_FUNC_IMPL(__imp__sub_831F44C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F44C8"))) PPC_WEAK_FUNC(sub_831F44C8);
PPC_FUNC_IMPL(__imp__sub_831F44C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19336, ctx.r11.u16);
	// ble cr6,0x831f44e8
	if (!cr6.gt) goto loc_831F44E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19336, ctx.r11.u16);
loc_831F44E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32136
	ctx.r3.s64 = ctx.r11.s64 + -32136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F44F4"))) PPC_WEAK_FUNC(sub_831F44F4);
PPC_FUNC_IMPL(__imp__sub_831F44F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F44F8"))) PPC_WEAK_FUNC(sub_831F44F8);
PPC_FUNC_IMPL(__imp__sub_831F44F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19344, ctx.r11.u16);
	// ble cr6,0x831f4518
	if (!cr6.gt) goto loc_831F4518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19344, ctx.r11.u16);
loc_831F4518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32128
	ctx.r3.s64 = ctx.r11.s64 + -32128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4524"))) PPC_WEAK_FUNC(sub_831F4524);
PPC_FUNC_IMPL(__imp__sub_831F4524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4528"))) PPC_WEAK_FUNC(sub_831F4528);
PPC_FUNC_IMPL(__imp__sub_831F4528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19352, ctx.r11.u16);
	// ble cr6,0x831f4548
	if (!cr6.gt) goto loc_831F4548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19352, ctx.r11.u16);
loc_831F4548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32120
	ctx.r3.s64 = ctx.r11.s64 + -32120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4554"))) PPC_WEAK_FUNC(sub_831F4554);
PPC_FUNC_IMPL(__imp__sub_831F4554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4558"))) PPC_WEAK_FUNC(sub_831F4558);
PPC_FUNC_IMPL(__imp__sub_831F4558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19360, ctx.r11.u16);
	// ble cr6,0x831f4578
	if (!cr6.gt) goto loc_831F4578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19360, ctx.r11.u16);
loc_831F4578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32112
	ctx.r3.s64 = ctx.r11.s64 + -32112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4584"))) PPC_WEAK_FUNC(sub_831F4584);
PPC_FUNC_IMPL(__imp__sub_831F4584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4588"))) PPC_WEAK_FUNC(sub_831F4588);
PPC_FUNC_IMPL(__imp__sub_831F4588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19368, ctx.r11.u16);
	// ble cr6,0x831f45a8
	if (!cr6.gt) goto loc_831F45A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19368, ctx.r11.u16);
loc_831F45A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32104
	ctx.r3.s64 = ctx.r11.s64 + -32104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F45B4"))) PPC_WEAK_FUNC(sub_831F45B4);
PPC_FUNC_IMPL(__imp__sub_831F45B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F45B8"))) PPC_WEAK_FUNC(sub_831F45B8);
PPC_FUNC_IMPL(__imp__sub_831F45B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19376, ctx.r11.u16);
	// ble cr6,0x831f45d8
	if (!cr6.gt) goto loc_831F45D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19376, ctx.r11.u16);
loc_831F45D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32096
	ctx.r3.s64 = ctx.r11.s64 + -32096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F45E4"))) PPC_WEAK_FUNC(sub_831F45E4);
PPC_FUNC_IMPL(__imp__sub_831F45E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F45E8"))) PPC_WEAK_FUNC(sub_831F45E8);
PPC_FUNC_IMPL(__imp__sub_831F45E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19384, ctx.r11.u16);
	// ble cr6,0x831f4608
	if (!cr6.gt) goto loc_831F4608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19384, ctx.r11.u16);
loc_831F4608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32088
	ctx.r3.s64 = ctx.r11.s64 + -32088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4614"))) PPC_WEAK_FUNC(sub_831F4614);
PPC_FUNC_IMPL(__imp__sub_831F4614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4618"))) PPC_WEAK_FUNC(sub_831F4618);
PPC_FUNC_IMPL(__imp__sub_831F4618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19392, ctx.r11.u16);
	// ble cr6,0x831f4638
	if (!cr6.gt) goto loc_831F4638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19392, ctx.r11.u16);
loc_831F4638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32080
	ctx.r3.s64 = ctx.r11.s64 + -32080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4644"))) PPC_WEAK_FUNC(sub_831F4644);
PPC_FUNC_IMPL(__imp__sub_831F4644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4648"))) PPC_WEAK_FUNC(sub_831F4648);
PPC_FUNC_IMPL(__imp__sub_831F4648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19400, ctx.r11.u16);
	// ble cr6,0x831f4668
	if (!cr6.gt) goto loc_831F4668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19400, ctx.r11.u16);
loc_831F4668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32072
	ctx.r3.s64 = ctx.r11.s64 + -32072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4674"))) PPC_WEAK_FUNC(sub_831F4674);
PPC_FUNC_IMPL(__imp__sub_831F4674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4678"))) PPC_WEAK_FUNC(sub_831F4678);
PPC_FUNC_IMPL(__imp__sub_831F4678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32064
	ctx.r3.s64 = ctx.r11.s64 + -32064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4684"))) PPC_WEAK_FUNC(sub_831F4684);
PPC_FUNC_IMPL(__imp__sub_831F4684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4688"))) PPC_WEAK_FUNC(sub_831F4688);
PPC_FUNC_IMPL(__imp__sub_831F4688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,19412(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19412);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30540, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F46A4"))) PPC_WEAK_FUNC(sub_831F46A4);
PPC_FUNC_IMPL(__imp__sub_831F46A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46A8"))) PPC_WEAK_FUNC(sub_831F46A8);
PPC_FUNC_IMPL(__imp__sub_831F46A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32056
	ctx.r3.s64 = ctx.r11.s64 + -32056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F46B4"))) PPC_WEAK_FUNC(sub_831F46B4);
PPC_FUNC_IMPL(__imp__sub_831F46B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46B8"))) PPC_WEAK_FUNC(sub_831F46B8);
PPC_FUNC_IMPL(__imp__sub_831F46B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32048
	ctx.r3.s64 = ctx.r11.s64 + -32048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F46C4"))) PPC_WEAK_FUNC(sub_831F46C4);
PPC_FUNC_IMPL(__imp__sub_831F46C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46C8"))) PPC_WEAK_FUNC(sub_831F46C8);
PPC_FUNC_IMPL(__imp__sub_831F46C8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r3,r11,-23800
	ctx.r3.s64 = ctx.r11.s64 + -23800;
	// bl 0x82a0f9b0
	ctx.lr = 0x831F46E0;
	sub_82A0F9B0(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32040
	ctx.r3.s64 = ctx.r11.s64 + -32040;
	// bl 0x82a10528
	ctx.lr = 0x831F46EC;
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

__attribute__((alias("__imp__sub_831F46FC"))) PPC_WEAK_FUNC(sub_831F46FC);
PPC_FUNC_IMPL(__imp__sub_831F46FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4700"))) PPC_WEAK_FUNC(sub_831F4700);
PPC_FUNC_IMPL(__imp__sub_831F4700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r3,r11,19840
	ctx.r3.s64 = ctx.r11.s64 + 19840;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4714"))) PPC_WEAK_FUNC(sub_831F4714);
PPC_FUNC_IMPL(__imp__sub_831F4714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4718"))) PPC_WEAK_FUNC(sub_831F4718);
PPC_FUNC_IMPL(__imp__sub_831F4718) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r3,r11,19920
	ctx.r3.s64 = ctx.r11.s64 + 19920;
	// bl 0x82a37fd8
	ctx.lr = 0x831F4730;
	sub_82A37FD8(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32024
	ctx.r3.s64 = ctx.r11.s64 + -32024;
	// bl 0x82a10528
	ctx.lr = 0x831F473C;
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

__attribute__((alias("__imp__sub_831F474C"))) PPC_WEAK_FUNC(sub_831F474C);
PPC_FUNC_IMPL(__imp__sub_831F474C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4750"))) PPC_WEAK_FUNC(sub_831F4750);
PPC_FUNC_IMPL(__imp__sub_831F4750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,114
	ctx.r4.s64 = 114;
	// addi r3,r11,26188
	ctx.r3.s64 = ctx.r11.s64 + 26188;
	// b 0x82bf82d0
	sub_82BF82D0(ctx, base);
	return;
}

