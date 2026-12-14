#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F699C"))) PPC_WEAK_FUNC(sub_831F699C);
PPC_FUNC_IMPL(__imp__sub_831F699C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F69A0"))) PPC_WEAK_FUNC(sub_831F69A0);
PPC_FUNC_IMPL(__imp__sub_831F69A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28208
	ctx.r7.s64 = ctx.r8.s64 + 28208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F69C8"))) PPC_WEAK_FUNC(sub_831F69C8);
PPC_FUNC_IMPL(__imp__sub_831F69C8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,28224
	ctx.r3.s64 = ctx.r11.s64 + 28224;
	// bl 0x82d11878
	ctx.lr = 0x831F69E0;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31360
	ctx.r3.s64 = ctx.r11.s64 + -31360;
	// bl 0x82a10528
	ctx.lr = 0x831F69EC;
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

__attribute__((alias("__imp__sub_831F69FC"))) PPC_WEAK_FUNC(sub_831F69FC);
PPC_FUNC_IMPL(__imp__sub_831F69FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6A00"))) PPC_WEAK_FUNC(sub_831F6A00);
PPC_FUNC_IMPL(__imp__sub_831F6A00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28296
	ctx.r7.s64 = ctx.r8.s64 + 28296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6A28"))) PPC_WEAK_FUNC(sub_831F6A28);
PPC_FUNC_IMPL(__imp__sub_831F6A28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28300
	ctx.r7.s64 = ctx.r8.s64 + 28300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6A50"))) PPC_WEAK_FUNC(sub_831F6A50);
PPC_FUNC_IMPL(__imp__sub_831F6A50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28304
	ctx.r7.s64 = ctx.r8.s64 + 28304;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28304(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28304);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28304(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28304, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6A78"))) PPC_WEAK_FUNC(sub_831F6A78);
PPC_FUNC_IMPL(__imp__sub_831F6A78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28308
	ctx.r7.s64 = ctx.r8.s64 + 28308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6AA0"))) PPC_WEAK_FUNC(sub_831F6AA0);
PPC_FUNC_IMPL(__imp__sub_831F6AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28312
	ctx.r7.s64 = ctx.r8.s64 + 28312;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28312(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28312);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28312(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28312, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6AC8"))) PPC_WEAK_FUNC(sub_831F6AC8);
PPC_FUNC_IMPL(__imp__sub_831F6AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28320
	ctx.r7.s64 = ctx.r8.s64 + 28320;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28320(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28320);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28320(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28320, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6AF0"))) PPC_WEAK_FUNC(sub_831F6AF0);
PPC_FUNC_IMPL(__imp__sub_831F6AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28324
	ctx.r7.s64 = ctx.r8.s64 + 28324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6B18"))) PPC_WEAK_FUNC(sub_831F6B18);
PPC_FUNC_IMPL(__imp__sub_831F6B18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28328
	ctx.r7.s64 = ctx.r8.s64 + 28328;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28328(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28328);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28328(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28328, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6B40"))) PPC_WEAK_FUNC(sub_831F6B40);
PPC_FUNC_IMPL(__imp__sub_831F6B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31336
	ctx.r3.s64 = ctx.r11.s64 + -31336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6B4C"))) PPC_WEAK_FUNC(sub_831F6B4C);
PPC_FUNC_IMPL(__imp__sub_831F6B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6B50"))) PPC_WEAK_FUNC(sub_831F6B50);
PPC_FUNC_IMPL(__imp__sub_831F6B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30376, ctx.r11.u16);
	// ble cr6,0x831f6b70
	if (!cr6.gt) goto loc_831F6B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30376, ctx.r11.u16);
loc_831F6B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31328
	ctx.r3.s64 = ctx.r11.s64 + -31328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6B7C"))) PPC_WEAK_FUNC(sub_831F6B7C);
PPC_FUNC_IMPL(__imp__sub_831F6B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6B80"))) PPC_WEAK_FUNC(sub_831F6B80);
PPC_FUNC_IMPL(__imp__sub_831F6B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30368, ctx.r11.u16);
	// ble cr6,0x831f6ba0
	if (!cr6.gt) goto loc_831F6BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30368, ctx.r11.u16);
loc_831F6BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31320
	ctx.r3.s64 = ctx.r11.s64 + -31320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6BAC"))) PPC_WEAK_FUNC(sub_831F6BAC);
PPC_FUNC_IMPL(__imp__sub_831F6BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6BB0"))) PPC_WEAK_FUNC(sub_831F6BB0);
PPC_FUNC_IMPL(__imp__sub_831F6BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30360, ctx.r11.u16);
	// ble cr6,0x831f6bd0
	if (!cr6.gt) goto loc_831F6BD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30360, ctx.r11.u16);
loc_831F6BD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31312
	ctx.r3.s64 = ctx.r11.s64 + -31312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6BDC"))) PPC_WEAK_FUNC(sub_831F6BDC);
PPC_FUNC_IMPL(__imp__sub_831F6BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6BE0"))) PPC_WEAK_FUNC(sub_831F6BE0);
PPC_FUNC_IMPL(__imp__sub_831F6BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30352, ctx.r11.u16);
	// ble cr6,0x831f6c00
	if (!cr6.gt) goto loc_831F6C00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30352, ctx.r11.u16);
loc_831F6C00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31304
	ctx.r3.s64 = ctx.r11.s64 + -31304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6C0C"))) PPC_WEAK_FUNC(sub_831F6C0C);
PPC_FUNC_IMPL(__imp__sub_831F6C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6C10"))) PPC_WEAK_FUNC(sub_831F6C10);
PPC_FUNC_IMPL(__imp__sub_831F6C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30344, ctx.r11.u16);
	// ble cr6,0x831f6c30
	if (!cr6.gt) goto loc_831F6C30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30344, ctx.r11.u16);
loc_831F6C30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31296
	ctx.r3.s64 = ctx.r11.s64 + -31296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6C3C"))) PPC_WEAK_FUNC(sub_831F6C3C);
PPC_FUNC_IMPL(__imp__sub_831F6C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6C40"))) PPC_WEAK_FUNC(sub_831F6C40);
PPC_FUNC_IMPL(__imp__sub_831F6C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30336, ctx.r11.u16);
	// ble cr6,0x831f6c60
	if (!cr6.gt) goto loc_831F6C60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30336, ctx.r11.u16);
loc_831F6C60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31288
	ctx.r3.s64 = ctx.r11.s64 + -31288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6C6C"))) PPC_WEAK_FUNC(sub_831F6C6C);
PPC_FUNC_IMPL(__imp__sub_831F6C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6C70"))) PPC_WEAK_FUNC(sub_831F6C70);
PPC_FUNC_IMPL(__imp__sub_831F6C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30328, ctx.r11.u16);
	// ble cr6,0x831f6c90
	if (!cr6.gt) goto loc_831F6C90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30328, ctx.r11.u16);
loc_831F6C90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31280
	ctx.r3.s64 = ctx.r11.s64 + -31280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6C9C"))) PPC_WEAK_FUNC(sub_831F6C9C);
PPC_FUNC_IMPL(__imp__sub_831F6C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6CA0"))) PPC_WEAK_FUNC(sub_831F6CA0);
PPC_FUNC_IMPL(__imp__sub_831F6CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30320, ctx.r11.u16);
	// ble cr6,0x831f6cc0
	if (!cr6.gt) goto loc_831F6CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30320, ctx.r11.u16);
loc_831F6CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31272
	ctx.r3.s64 = ctx.r11.s64 + -31272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6CCC"))) PPC_WEAK_FUNC(sub_831F6CCC);
PPC_FUNC_IMPL(__imp__sub_831F6CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6CD0"))) PPC_WEAK_FUNC(sub_831F6CD0);
PPC_FUNC_IMPL(__imp__sub_831F6CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30312, ctx.r11.u16);
	// ble cr6,0x831f6cf0
	if (!cr6.gt) goto loc_831F6CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30312, ctx.r11.u16);
loc_831F6CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31264
	ctx.r3.s64 = ctx.r11.s64 + -31264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6CFC"))) PPC_WEAK_FUNC(sub_831F6CFC);
PPC_FUNC_IMPL(__imp__sub_831F6CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6D00"))) PPC_WEAK_FUNC(sub_831F6D00);
PPC_FUNC_IMPL(__imp__sub_831F6D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30304, ctx.r11.u16);
	// ble cr6,0x831f6d20
	if (!cr6.gt) goto loc_831F6D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30304, ctx.r11.u16);
loc_831F6D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31256
	ctx.r3.s64 = ctx.r11.s64 + -31256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6D2C"))) PPC_WEAK_FUNC(sub_831F6D2C);
PPC_FUNC_IMPL(__imp__sub_831F6D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6D30"))) PPC_WEAK_FUNC(sub_831F6D30);
PPC_FUNC_IMPL(__imp__sub_831F6D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30296, ctx.r11.u16);
	// ble cr6,0x831f6d50
	if (!cr6.gt) goto loc_831F6D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30296, ctx.r11.u16);
loc_831F6D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31248
	ctx.r3.s64 = ctx.r11.s64 + -31248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6D5C"))) PPC_WEAK_FUNC(sub_831F6D5C);
PPC_FUNC_IMPL(__imp__sub_831F6D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6D60"))) PPC_WEAK_FUNC(sub_831F6D60);
PPC_FUNC_IMPL(__imp__sub_831F6D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31240
	ctx.r3.s64 = ctx.r11.s64 + -31240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6D6C"))) PPC_WEAK_FUNC(sub_831F6D6C);
PPC_FUNC_IMPL(__imp__sub_831F6D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6D70"))) PPC_WEAK_FUNC(sub_831F6D70);
PPC_FUNC_IMPL(__imp__sub_831F6D70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-30284(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30284);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,28336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28336, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6D8C"))) PPC_WEAK_FUNC(sub_831F6D8C);
PPC_FUNC_IMPL(__imp__sub_831F6D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6D90"))) PPC_WEAK_FUNC(sub_831F6D90);
PPC_FUNC_IMPL(__imp__sub_831F6D90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28332
	ctx.r7.s64 = ctx.r8.s64 + 28332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6DB8"))) PPC_WEAK_FUNC(sub_831F6DB8);
PPC_FUNC_IMPL(__imp__sub_831F6DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28340
	ctx.r7.s64 = ctx.r8.s64 + 28340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6DE0"))) PPC_WEAK_FUNC(sub_831F6DE0);
PPC_FUNC_IMPL(__imp__sub_831F6DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28344
	ctx.r7.s64 = ctx.r8.s64 + 28344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6E08"))) PPC_WEAK_FUNC(sub_831F6E08);
PPC_FUNC_IMPL(__imp__sub_831F6E08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28348
	ctx.r7.s64 = ctx.r8.s64 + 28348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6E30"))) PPC_WEAK_FUNC(sub_831F6E30);
PPC_FUNC_IMPL(__imp__sub_831F6E30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28352
	ctx.r7.s64 = ctx.r8.s64 + 28352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6E58"))) PPC_WEAK_FUNC(sub_831F6E58);
PPC_FUNC_IMPL(__imp__sub_831F6E58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28356
	ctx.r7.s64 = ctx.r8.s64 + 28356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6E80"))) PPC_WEAK_FUNC(sub_831F6E80);
PPC_FUNC_IMPL(__imp__sub_831F6E80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28360
	ctx.r7.s64 = ctx.r8.s64 + 28360;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28360(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28360);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28360(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28360, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6EA8"))) PPC_WEAK_FUNC(sub_831F6EA8);
PPC_FUNC_IMPL(__imp__sub_831F6EA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28364
	ctx.r7.s64 = ctx.r8.s64 + 28364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6ED0"))) PPC_WEAK_FUNC(sub_831F6ED0);
PPC_FUNC_IMPL(__imp__sub_831F6ED0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28368
	ctx.r7.s64 = ctx.r8.s64 + 28368;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28368(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28368);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28368(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28368, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6EF8"))) PPC_WEAK_FUNC(sub_831F6EF8);
PPC_FUNC_IMPL(__imp__sub_831F6EF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28372
	ctx.r7.s64 = ctx.r8.s64 + 28372;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28372);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28372, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6F20"))) PPC_WEAK_FUNC(sub_831F6F20);
PPC_FUNC_IMPL(__imp__sub_831F6F20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28376
	ctx.r7.s64 = ctx.r8.s64 + 28376;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28376(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28376);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28376(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28376, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F6F48"))) PPC_WEAK_FUNC(sub_831F6F48);
PPC_FUNC_IMPL(__imp__sub_831F6F48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31232
	ctx.r3.s64 = ctx.r11.s64 + -31232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6F54"))) PPC_WEAK_FUNC(sub_831F6F54);
PPC_FUNC_IMPL(__imp__sub_831F6F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6F58"))) PPC_WEAK_FUNC(sub_831F6F58);
PPC_FUNC_IMPL(__imp__sub_831F6F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30228, ctx.r11.u16);
	// ble cr6,0x831f6f78
	if (!cr6.gt) goto loc_831F6F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30228, ctx.r11.u16);
loc_831F6F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31224
	ctx.r3.s64 = ctx.r11.s64 + -31224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6F84"))) PPC_WEAK_FUNC(sub_831F6F84);
PPC_FUNC_IMPL(__imp__sub_831F6F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6F88"))) PPC_WEAK_FUNC(sub_831F6F88);
PPC_FUNC_IMPL(__imp__sub_831F6F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30220, ctx.r11.u16);
	// ble cr6,0x831f6fa8
	if (!cr6.gt) goto loc_831F6FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30220, ctx.r11.u16);
loc_831F6FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31216
	ctx.r3.s64 = ctx.r11.s64 + -31216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6FB4"))) PPC_WEAK_FUNC(sub_831F6FB4);
PPC_FUNC_IMPL(__imp__sub_831F6FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6FB8"))) PPC_WEAK_FUNC(sub_831F6FB8);
PPC_FUNC_IMPL(__imp__sub_831F6FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30212, ctx.r11.u16);
	// ble cr6,0x831f6fd8
	if (!cr6.gt) goto loc_831F6FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30212, ctx.r11.u16);
loc_831F6FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31208
	ctx.r3.s64 = ctx.r11.s64 + -31208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F6FE4"))) PPC_WEAK_FUNC(sub_831F6FE4);
PPC_FUNC_IMPL(__imp__sub_831F6FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F6FE8"))) PPC_WEAK_FUNC(sub_831F6FE8);
PPC_FUNC_IMPL(__imp__sub_831F6FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30204, ctx.r11.u16);
	// ble cr6,0x831f7008
	if (!cr6.gt) goto loc_831F7008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30204, ctx.r11.u16);
loc_831F7008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31200
	ctx.r3.s64 = ctx.r11.s64 + -31200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7014"))) PPC_WEAK_FUNC(sub_831F7014);
PPC_FUNC_IMPL(__imp__sub_831F7014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7018"))) PPC_WEAK_FUNC(sub_831F7018);
PPC_FUNC_IMPL(__imp__sub_831F7018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30196, ctx.r11.u16);
	// ble cr6,0x831f7038
	if (!cr6.gt) goto loc_831F7038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30196, ctx.r11.u16);
loc_831F7038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31192
	ctx.r3.s64 = ctx.r11.s64 + -31192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7044"))) PPC_WEAK_FUNC(sub_831F7044);
PPC_FUNC_IMPL(__imp__sub_831F7044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7048"))) PPC_WEAK_FUNC(sub_831F7048);
PPC_FUNC_IMPL(__imp__sub_831F7048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30188, ctx.r11.u16);
	// ble cr6,0x831f7068
	if (!cr6.gt) goto loc_831F7068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30188, ctx.r11.u16);
loc_831F7068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31184
	ctx.r3.s64 = ctx.r11.s64 + -31184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7074"))) PPC_WEAK_FUNC(sub_831F7074);
PPC_FUNC_IMPL(__imp__sub_831F7074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7078"))) PPC_WEAK_FUNC(sub_831F7078);
PPC_FUNC_IMPL(__imp__sub_831F7078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30180, ctx.r11.u16);
	// ble cr6,0x831f7098
	if (!cr6.gt) goto loc_831F7098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30180, ctx.r11.u16);
loc_831F7098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31176
	ctx.r3.s64 = ctx.r11.s64 + -31176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F70A4"))) PPC_WEAK_FUNC(sub_831F70A4);
PPC_FUNC_IMPL(__imp__sub_831F70A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F70A8"))) PPC_WEAK_FUNC(sub_831F70A8);
PPC_FUNC_IMPL(__imp__sub_831F70A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30172, ctx.r11.u16);
	// ble cr6,0x831f70c8
	if (!cr6.gt) goto loc_831F70C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30172, ctx.r11.u16);
loc_831F70C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31168
	ctx.r3.s64 = ctx.r11.s64 + -31168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F70D4"))) PPC_WEAK_FUNC(sub_831F70D4);
PPC_FUNC_IMPL(__imp__sub_831F70D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F70D8"))) PPC_WEAK_FUNC(sub_831F70D8);
PPC_FUNC_IMPL(__imp__sub_831F70D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30164, ctx.r11.u16);
	// ble cr6,0x831f70f8
	if (!cr6.gt) goto loc_831F70F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30164, ctx.r11.u16);
loc_831F70F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31160
	ctx.r3.s64 = ctx.r11.s64 + -31160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7104"))) PPC_WEAK_FUNC(sub_831F7104);
PPC_FUNC_IMPL(__imp__sub_831F7104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7108"))) PPC_WEAK_FUNC(sub_831F7108);
PPC_FUNC_IMPL(__imp__sub_831F7108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30156, ctx.r11.u16);
	// ble cr6,0x831f7128
	if (!cr6.gt) goto loc_831F7128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30156, ctx.r11.u16);
loc_831F7128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31152
	ctx.r3.s64 = ctx.r11.s64 + -31152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7134"))) PPC_WEAK_FUNC(sub_831F7134);
PPC_FUNC_IMPL(__imp__sub_831F7134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7138"))) PPC_WEAK_FUNC(sub_831F7138);
PPC_FUNC_IMPL(__imp__sub_831F7138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30148, ctx.r11.u16);
	// ble cr6,0x831f7158
	if (!cr6.gt) goto loc_831F7158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30148, ctx.r11.u16);
loc_831F7158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31144
	ctx.r3.s64 = ctx.r11.s64 + -31144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7164"))) PPC_WEAK_FUNC(sub_831F7164);
PPC_FUNC_IMPL(__imp__sub_831F7164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7168"))) PPC_WEAK_FUNC(sub_831F7168);
PPC_FUNC_IMPL(__imp__sub_831F7168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31136
	ctx.r3.s64 = ctx.r11.s64 + -31136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7174"))) PPC_WEAK_FUNC(sub_831F7174);
PPC_FUNC_IMPL(__imp__sub_831F7174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7178"))) PPC_WEAK_FUNC(sub_831F7178);
PPC_FUNC_IMPL(__imp__sub_831F7178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-30136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30136);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,28384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28384, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7194"))) PPC_WEAK_FUNC(sub_831F7194);
PPC_FUNC_IMPL(__imp__sub_831F7194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7198"))) PPC_WEAK_FUNC(sub_831F7198);
PPC_FUNC_IMPL(__imp__sub_831F7198) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28380
	ctx.r7.s64 = ctx.r8.s64 + 28380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28380(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F71C0"))) PPC_WEAK_FUNC(sub_831F71C0);
PPC_FUNC_IMPL(__imp__sub_831F71C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31128
	ctx.r3.s64 = ctx.r11.s64 + -31128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F71CC"))) PPC_WEAK_FUNC(sub_831F71CC);
PPC_FUNC_IMPL(__imp__sub_831F71CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F71D0"))) PPC_WEAK_FUNC(sub_831F71D0);
PPC_FUNC_IMPL(__imp__sub_831F71D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30048, ctx.r11.u16);
	// ble cr6,0x831f71f0
	if (!cr6.gt) goto loc_831F71F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30048, ctx.r11.u16);
loc_831F71F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31120
	ctx.r3.s64 = ctx.r11.s64 + -31120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F71FC"))) PPC_WEAK_FUNC(sub_831F71FC);
PPC_FUNC_IMPL(__imp__sub_831F71FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7200"))) PPC_WEAK_FUNC(sub_831F7200);
PPC_FUNC_IMPL(__imp__sub_831F7200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30040, ctx.r11.u16);
	// ble cr6,0x831f7220
	if (!cr6.gt) goto loc_831F7220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30040, ctx.r11.u16);
loc_831F7220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31112
	ctx.r3.s64 = ctx.r11.s64 + -31112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F722C"))) PPC_WEAK_FUNC(sub_831F722C);
PPC_FUNC_IMPL(__imp__sub_831F722C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7230"))) PPC_WEAK_FUNC(sub_831F7230);
PPC_FUNC_IMPL(__imp__sub_831F7230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30032, ctx.r11.u16);
	// ble cr6,0x831f7250
	if (!cr6.gt) goto loc_831F7250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30032, ctx.r11.u16);
loc_831F7250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31104
	ctx.r3.s64 = ctx.r11.s64 + -31104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F725C"))) PPC_WEAK_FUNC(sub_831F725C);
PPC_FUNC_IMPL(__imp__sub_831F725C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7260"))) PPC_WEAK_FUNC(sub_831F7260);
PPC_FUNC_IMPL(__imp__sub_831F7260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30024, ctx.r11.u16);
	// ble cr6,0x831f7280
	if (!cr6.gt) goto loc_831F7280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30024, ctx.r11.u16);
loc_831F7280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31096
	ctx.r3.s64 = ctx.r11.s64 + -31096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F728C"))) PPC_WEAK_FUNC(sub_831F728C);
PPC_FUNC_IMPL(__imp__sub_831F728C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7290"))) PPC_WEAK_FUNC(sub_831F7290);
PPC_FUNC_IMPL(__imp__sub_831F7290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30016, ctx.r11.u16);
	// ble cr6,0x831f72b0
	if (!cr6.gt) goto loc_831F72B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30016, ctx.r11.u16);
loc_831F72B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31088
	ctx.r3.s64 = ctx.r11.s64 + -31088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F72BC"))) PPC_WEAK_FUNC(sub_831F72BC);
PPC_FUNC_IMPL(__imp__sub_831F72BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F72C0"))) PPC_WEAK_FUNC(sub_831F72C0);
PPC_FUNC_IMPL(__imp__sub_831F72C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30008, ctx.r11.u16);
	// ble cr6,0x831f72e0
	if (!cr6.gt) goto loc_831F72E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30008, ctx.r11.u16);
loc_831F72E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31080
	ctx.r3.s64 = ctx.r11.s64 + -31080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F72EC"))) PPC_WEAK_FUNC(sub_831F72EC);
PPC_FUNC_IMPL(__imp__sub_831F72EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F72F0"))) PPC_WEAK_FUNC(sub_831F72F0);
PPC_FUNC_IMPL(__imp__sub_831F72F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30000, ctx.r11.u16);
	// ble cr6,0x831f7310
	if (!cr6.gt) goto loc_831F7310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30000, ctx.r11.u16);
loc_831F7310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31072
	ctx.r3.s64 = ctx.r11.s64 + -31072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F731C"))) PPC_WEAK_FUNC(sub_831F731C);
PPC_FUNC_IMPL(__imp__sub_831F731C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7320"))) PPC_WEAK_FUNC(sub_831F7320);
PPC_FUNC_IMPL(__imp__sub_831F7320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29992, ctx.r11.u16);
	// ble cr6,0x831f7340
	if (!cr6.gt) goto loc_831F7340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29992, ctx.r11.u16);
loc_831F7340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31064
	ctx.r3.s64 = ctx.r11.s64 + -31064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F734C"))) PPC_WEAK_FUNC(sub_831F734C);
PPC_FUNC_IMPL(__imp__sub_831F734C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7350"))) PPC_WEAK_FUNC(sub_831F7350);
PPC_FUNC_IMPL(__imp__sub_831F7350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29984, ctx.r11.u16);
	// ble cr6,0x831f7370
	if (!cr6.gt) goto loc_831F7370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29984, ctx.r11.u16);
loc_831F7370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31056
	ctx.r3.s64 = ctx.r11.s64 + -31056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F737C"))) PPC_WEAK_FUNC(sub_831F737C);
PPC_FUNC_IMPL(__imp__sub_831F737C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7380"))) PPC_WEAK_FUNC(sub_831F7380);
PPC_FUNC_IMPL(__imp__sub_831F7380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29976, ctx.r11.u16);
	// ble cr6,0x831f73a0
	if (!cr6.gt) goto loc_831F73A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29976, ctx.r11.u16);
loc_831F73A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31048
	ctx.r3.s64 = ctx.r11.s64 + -31048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F73AC"))) PPC_WEAK_FUNC(sub_831F73AC);
PPC_FUNC_IMPL(__imp__sub_831F73AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F73B0"))) PPC_WEAK_FUNC(sub_831F73B0);
PPC_FUNC_IMPL(__imp__sub_831F73B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-30056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29968, ctx.r11.u16);
	// ble cr6,0x831f73d0
	if (!cr6.gt) goto loc_831F73D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29968, ctx.r11.u16);
loc_831F73D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31040
	ctx.r3.s64 = ctx.r11.s64 + -31040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F73DC"))) PPC_WEAK_FUNC(sub_831F73DC);
PPC_FUNC_IMPL(__imp__sub_831F73DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F73E0"))) PPC_WEAK_FUNC(sub_831F73E0);
PPC_FUNC_IMPL(__imp__sub_831F73E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31032
	ctx.r3.s64 = ctx.r11.s64 + -31032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F73EC"))) PPC_WEAK_FUNC(sub_831F73EC);
PPC_FUNC_IMPL(__imp__sub_831F73EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F73F0"))) PPC_WEAK_FUNC(sub_831F73F0);
PPC_FUNC_IMPL(__imp__sub_831F73F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-29956(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29956);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,28392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28392, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F740C"))) PPC_WEAK_FUNC(sub_831F740C);
PPC_FUNC_IMPL(__imp__sub_831F740C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7410"))) PPC_WEAK_FUNC(sub_831F7410);
PPC_FUNC_IMPL(__imp__sub_831F7410) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28388
	ctx.r7.s64 = ctx.r8.s64 + 28388;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28388(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28388);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28388(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28388, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7438"))) PPC_WEAK_FUNC(sub_831F7438);
PPC_FUNC_IMPL(__imp__sub_831F7438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28396
	ctx.r7.s64 = ctx.r8.s64 + 28396;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28396(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28396);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28396(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28396, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7460"))) PPC_WEAK_FUNC(sub_831F7460);
PPC_FUNC_IMPL(__imp__sub_831F7460) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28400
	ctx.r7.s64 = ctx.r8.s64 + 28400;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28400(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28400);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28400(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28400, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7488"))) PPC_WEAK_FUNC(sub_831F7488);
PPC_FUNC_IMPL(__imp__sub_831F7488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28404
	ctx.r7.s64 = ctx.r8.s64 + 28404;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28404(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28404);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28404(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28404, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F74B0"))) PPC_WEAK_FUNC(sub_831F74B0);
PPC_FUNC_IMPL(__imp__sub_831F74B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28428
	ctx.r7.s64 = ctx.r8.s64 + 28428;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28428(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28428);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28428(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28428, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F74D8"))) PPC_WEAK_FUNC(sub_831F74D8);
PPC_FUNC_IMPL(__imp__sub_831F74D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28432
	ctx.r7.s64 = ctx.r8.s64 + 28432;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28432(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28432);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28432(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28432, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7500"))) PPC_WEAK_FUNC(sub_831F7500);
PPC_FUNC_IMPL(__imp__sub_831F7500) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28436
	ctx.r7.s64 = ctx.r8.s64 + 28436;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28436(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28436);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28436(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28436, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7528"))) PPC_WEAK_FUNC(sub_831F7528);
PPC_FUNC_IMPL(__imp__sub_831F7528) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,28448
	ctx.r3.s64 = ctx.r11.s64 + 28448;
	// bl 0x82d11878
	ctx.lr = 0x831F7540;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31024
	ctx.r3.s64 = ctx.r11.s64 + -31024;
	// bl 0x82a10528
	ctx.lr = 0x831F754C;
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

__attribute__((alias("__imp__sub_831F755C"))) PPC_WEAK_FUNC(sub_831F755C);
PPC_FUNC_IMPL(__imp__sub_831F755C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7560"))) PPC_WEAK_FUNC(sub_831F7560);
PPC_FUNC_IMPL(__imp__sub_831F7560) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28440
	ctx.r7.s64 = ctx.r8.s64 + 28440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28440(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7588"))) PPC_WEAK_FUNC(sub_831F7588);
PPC_FUNC_IMPL(__imp__sub_831F7588) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,28528
	ctx.r3.s64 = ctx.r11.s64 + 28528;
	// bl 0x82d11878
	ctx.lr = 0x831F75A0;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31000
	ctx.r3.s64 = ctx.r11.s64 + -31000;
	// bl 0x82a10528
	ctx.lr = 0x831F75AC;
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

__attribute__((alias("__imp__sub_831F75BC"))) PPC_WEAK_FUNC(sub_831F75BC);
PPC_FUNC_IMPL(__imp__sub_831F75BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F75C0"))) PPC_WEAK_FUNC(sub_831F75C0);
PPC_FUNC_IMPL(__imp__sub_831F75C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28520
	ctx.r7.s64 = ctx.r8.s64 + 28520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F75E8"))) PPC_WEAK_FUNC(sub_831F75E8);
PPC_FUNC_IMPL(__imp__sub_831F75E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F7610"))) PPC_WEAK_FUNC(sub_831F7610);
PPC_FUNC_IMPL(__imp__sub_831F7610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28604
	ctx.r7.s64 = ctx.r8.s64 + 28604;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28604(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28604);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28604(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28604, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7638"))) PPC_WEAK_FUNC(sub_831F7638);
PPC_FUNC_IMPL(__imp__sub_831F7638) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28608
	ctx.r7.s64 = ctx.r8.s64 + 28608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28608(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7660"))) PPC_WEAK_FUNC(sub_831F7660);
PPC_FUNC_IMPL(__imp__sub_831F7660) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28612
	ctx.r7.s64 = ctx.r8.s64 + 28612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28612(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7688"))) PPC_WEAK_FUNC(sub_831F7688);
PPC_FUNC_IMPL(__imp__sub_831F7688) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28620
	ctx.r7.s64 = ctx.r8.s64 + 28620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28620(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F76B0"))) PPC_WEAK_FUNC(sub_831F76B0);
PPC_FUNC_IMPL(__imp__sub_831F76B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,28624
	ctx.r7.s64 = ctx.r8.s64 + 28624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,28624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,28624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F76D8"))) PPC_WEAK_FUNC(sub_831F76D8);
PPC_FUNC_IMPL(__imp__sub_831F76D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29812
	ctx.r7.s64 = ctx.r8.s64 + 29812;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29812(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29812);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29812(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29812, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7700"))) PPC_WEAK_FUNC(sub_831F7700);
PPC_FUNC_IMPL(__imp__sub_831F7700) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29816
	ctx.r7.s64 = ctx.r8.s64 + 29816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7728"))) PPC_WEAK_FUNC(sub_831F7728);
PPC_FUNC_IMPL(__imp__sub_831F7728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29820
	ctx.r7.s64 = ctx.r8.s64 + 29820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7750"))) PPC_WEAK_FUNC(sub_831F7750);
PPC_FUNC_IMPL(__imp__sub_831F7750) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29824
	ctx.r7.s64 = ctx.r8.s64 + 29824;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29824(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29824);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29824(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29824, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7778"))) PPC_WEAK_FUNC(sub_831F7778);
PPC_FUNC_IMPL(__imp__sub_831F7778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29828
	ctx.r7.s64 = ctx.r8.s64 + 29828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F77A0"))) PPC_WEAK_FUNC(sub_831F77A0);
PPC_FUNC_IMPL(__imp__sub_831F77A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29832
	ctx.r7.s64 = ctx.r8.s64 + 29832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F77C8"))) PPC_WEAK_FUNC(sub_831F77C8);
PPC_FUNC_IMPL(__imp__sub_831F77C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29836
	ctx.r7.s64 = ctx.r8.s64 + 29836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F77F0"))) PPC_WEAK_FUNC(sub_831F77F0);
PPC_FUNC_IMPL(__imp__sub_831F77F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29840
	ctx.r7.s64 = ctx.r8.s64 + 29840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7818"))) PPC_WEAK_FUNC(sub_831F7818);
PPC_FUNC_IMPL(__imp__sub_831F7818) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29844
	ctx.r7.s64 = ctx.r8.s64 + 29844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7840"))) PPC_WEAK_FUNC(sub_831F7840);
PPC_FUNC_IMPL(__imp__sub_831F7840) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29848
	ctx.r7.s64 = ctx.r8.s64 + 29848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7868"))) PPC_WEAK_FUNC(sub_831F7868);
PPC_FUNC_IMPL(__imp__sub_831F7868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29852
	ctx.r7.s64 = ctx.r8.s64 + 29852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7890"))) PPC_WEAK_FUNC(sub_831F7890);
PPC_FUNC_IMPL(__imp__sub_831F7890) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29864
	ctx.r7.s64 = ctx.r8.s64 + 29864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F78B8"))) PPC_WEAK_FUNC(sub_831F78B8);
PPC_FUNC_IMPL(__imp__sub_831F78B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29880
	ctx.r7.s64 = ctx.r8.s64 + 29880;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29880(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29880);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29880(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29880, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F78E0"))) PPC_WEAK_FUNC(sub_831F78E0);
PPC_FUNC_IMPL(__imp__sub_831F78E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29884
	ctx.r7.s64 = ctx.r8.s64 + 29884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7908"))) PPC_WEAK_FUNC(sub_831F7908);
PPC_FUNC_IMPL(__imp__sub_831F7908) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29888
	ctx.r7.s64 = ctx.r8.s64 + 29888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7930"))) PPC_WEAK_FUNC(sub_831F7930);
PPC_FUNC_IMPL(__imp__sub_831F7930) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29892
	ctx.r7.s64 = ctx.r8.s64 + 29892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7958"))) PPC_WEAK_FUNC(sub_831F7958);
PPC_FUNC_IMPL(__imp__sub_831F7958) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29896
	ctx.r7.s64 = ctx.r8.s64 + 29896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7980"))) PPC_WEAK_FUNC(sub_831F7980);
PPC_FUNC_IMPL(__imp__sub_831F7980) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29904
	ctx.r7.s64 = ctx.r8.s64 + 29904;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29904);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29904(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29904, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F79A8"))) PPC_WEAK_FUNC(sub_831F79A8);
PPC_FUNC_IMPL(__imp__sub_831F79A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29908
	ctx.r7.s64 = ctx.r8.s64 + 29908;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29908(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29908);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29908, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F79D0"))) PPC_WEAK_FUNC(sub_831F79D0);
PPC_FUNC_IMPL(__imp__sub_831F79D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29924
	ctx.r7.s64 = ctx.r8.s64 + 29924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F79F8"))) PPC_WEAK_FUNC(sub_831F79F8);
PPC_FUNC_IMPL(__imp__sub_831F79F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29948
	ctx.r7.s64 = ctx.r8.s64 + 29948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7A20"))) PPC_WEAK_FUNC(sub_831F7A20);
PPC_FUNC_IMPL(__imp__sub_831F7A20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29952
	ctx.r7.s64 = ctx.r8.s64 + 29952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7A48"))) PPC_WEAK_FUNC(sub_831F7A48);
PPC_FUNC_IMPL(__imp__sub_831F7A48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29980
	ctx.r7.s64 = ctx.r8.s64 + 29980;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29980(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29980);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29980(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29980, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7A70"))) PPC_WEAK_FUNC(sub_831F7A70);
PPC_FUNC_IMPL(__imp__sub_831F7A70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29984
	ctx.r7.s64 = ctx.r8.s64 + 29984;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29984(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29984);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29984, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7A98"))) PPC_WEAK_FUNC(sub_831F7A98);
PPC_FUNC_IMPL(__imp__sub_831F7A98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29992
	ctx.r7.s64 = ctx.r8.s64 + 29992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7AC0"))) PPC_WEAK_FUNC(sub_831F7AC0);
PPC_FUNC_IMPL(__imp__sub_831F7AC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29996
	ctx.r7.s64 = ctx.r8.s64 + 29996;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29996(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29996);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29996(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29996, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7AE8"))) PPC_WEAK_FUNC(sub_831F7AE8);
PPC_FUNC_IMPL(__imp__sub_831F7AE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30000
	ctx.r7.s64 = ctx.r8.s64 + 30000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7B10"))) PPC_WEAK_FUNC(sub_831F7B10);
PPC_FUNC_IMPL(__imp__sub_831F7B10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30004
	ctx.r7.s64 = ctx.r8.s64 + 30004;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30004(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30004);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30004(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30004, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7B38"))) PPC_WEAK_FUNC(sub_831F7B38);
PPC_FUNC_IMPL(__imp__sub_831F7B38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30008
	ctx.r7.s64 = ctx.r8.s64 + 30008;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30008(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30008);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30008(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30008, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7B60"))) PPC_WEAK_FUNC(sub_831F7B60);
PPC_FUNC_IMPL(__imp__sub_831F7B60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30020
	ctx.r7.s64 = ctx.r8.s64 + 30020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7B88"))) PPC_WEAK_FUNC(sub_831F7B88);
PPC_FUNC_IMPL(__imp__sub_831F7B88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30104
	ctx.r7.s64 = ctx.r8.s64 + 30104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7BB0"))) PPC_WEAK_FUNC(sub_831F7BB0);
PPC_FUNC_IMPL(__imp__sub_831F7BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30108
	ctx.r7.s64 = ctx.r8.s64 + 30108;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30108(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30108);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30108(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30108, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7BD8"))) PPC_WEAK_FUNC(sub_831F7BD8);
PPC_FUNC_IMPL(__imp__sub_831F7BD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30552
	ctx.r3.s64 = ctx.r11.s64 + -30552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7BE4"))) PPC_WEAK_FUNC(sub_831F7BE4);
PPC_FUNC_IMPL(__imp__sub_831F7BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7BE8"))) PPC_WEAK_FUNC(sub_831F7BE8);
PPC_FUNC_IMPL(__imp__sub_831F7BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29568, ctx.r11.u16);
	// ble cr6,0x831f7c08
	if (!cr6.gt) goto loc_831F7C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29568, ctx.r11.u16);
loc_831F7C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30544
	ctx.r3.s64 = ctx.r11.s64 + -30544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7C14"))) PPC_WEAK_FUNC(sub_831F7C14);
PPC_FUNC_IMPL(__imp__sub_831F7C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7C18"))) PPC_WEAK_FUNC(sub_831F7C18);
PPC_FUNC_IMPL(__imp__sub_831F7C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29560, ctx.r11.u16);
	// ble cr6,0x831f7c38
	if (!cr6.gt) goto loc_831F7C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29560, ctx.r11.u16);
loc_831F7C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30536
	ctx.r3.s64 = ctx.r11.s64 + -30536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7C44"))) PPC_WEAK_FUNC(sub_831F7C44);
PPC_FUNC_IMPL(__imp__sub_831F7C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7C48"))) PPC_WEAK_FUNC(sub_831F7C48);
PPC_FUNC_IMPL(__imp__sub_831F7C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29552, ctx.r11.u16);
	// ble cr6,0x831f7c68
	if (!cr6.gt) goto loc_831F7C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29552, ctx.r11.u16);
loc_831F7C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30528
	ctx.r3.s64 = ctx.r11.s64 + -30528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7C74"))) PPC_WEAK_FUNC(sub_831F7C74);
PPC_FUNC_IMPL(__imp__sub_831F7C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7C78"))) PPC_WEAK_FUNC(sub_831F7C78);
PPC_FUNC_IMPL(__imp__sub_831F7C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29544, ctx.r11.u16);
	// ble cr6,0x831f7c98
	if (!cr6.gt) goto loc_831F7C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29544, ctx.r11.u16);
loc_831F7C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30520
	ctx.r3.s64 = ctx.r11.s64 + -30520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7CA4"))) PPC_WEAK_FUNC(sub_831F7CA4);
PPC_FUNC_IMPL(__imp__sub_831F7CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7CA8"))) PPC_WEAK_FUNC(sub_831F7CA8);
PPC_FUNC_IMPL(__imp__sub_831F7CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29536, ctx.r11.u16);
	// ble cr6,0x831f7cc8
	if (!cr6.gt) goto loc_831F7CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29536, ctx.r11.u16);
loc_831F7CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30512
	ctx.r3.s64 = ctx.r11.s64 + -30512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7CD4"))) PPC_WEAK_FUNC(sub_831F7CD4);
PPC_FUNC_IMPL(__imp__sub_831F7CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7CD8"))) PPC_WEAK_FUNC(sub_831F7CD8);
PPC_FUNC_IMPL(__imp__sub_831F7CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29528, ctx.r11.u16);
	// ble cr6,0x831f7cf8
	if (!cr6.gt) goto loc_831F7CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29528, ctx.r11.u16);
loc_831F7CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30504
	ctx.r3.s64 = ctx.r11.s64 + -30504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7D04"))) PPC_WEAK_FUNC(sub_831F7D04);
PPC_FUNC_IMPL(__imp__sub_831F7D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7D08"))) PPC_WEAK_FUNC(sub_831F7D08);
PPC_FUNC_IMPL(__imp__sub_831F7D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29520, ctx.r11.u16);
	// ble cr6,0x831f7d28
	if (!cr6.gt) goto loc_831F7D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29520, ctx.r11.u16);
loc_831F7D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30496
	ctx.r3.s64 = ctx.r11.s64 + -30496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7D34"))) PPC_WEAK_FUNC(sub_831F7D34);
PPC_FUNC_IMPL(__imp__sub_831F7D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7D38"))) PPC_WEAK_FUNC(sub_831F7D38);
PPC_FUNC_IMPL(__imp__sub_831F7D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29512, ctx.r11.u16);
	// ble cr6,0x831f7d58
	if (!cr6.gt) goto loc_831F7D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29512, ctx.r11.u16);
loc_831F7D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30488
	ctx.r3.s64 = ctx.r11.s64 + -30488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7D64"))) PPC_WEAK_FUNC(sub_831F7D64);
PPC_FUNC_IMPL(__imp__sub_831F7D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7D68"))) PPC_WEAK_FUNC(sub_831F7D68);
PPC_FUNC_IMPL(__imp__sub_831F7D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29504, ctx.r11.u16);
	// ble cr6,0x831f7d88
	if (!cr6.gt) goto loc_831F7D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29504, ctx.r11.u16);
loc_831F7D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30480
	ctx.r3.s64 = ctx.r11.s64 + -30480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7D94"))) PPC_WEAK_FUNC(sub_831F7D94);
PPC_FUNC_IMPL(__imp__sub_831F7D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7D98"))) PPC_WEAK_FUNC(sub_831F7D98);
PPC_FUNC_IMPL(__imp__sub_831F7D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29496, ctx.r11.u16);
	// ble cr6,0x831f7db8
	if (!cr6.gt) goto loc_831F7DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29496, ctx.r11.u16);
loc_831F7DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30472
	ctx.r3.s64 = ctx.r11.s64 + -30472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7DC4"))) PPC_WEAK_FUNC(sub_831F7DC4);
PPC_FUNC_IMPL(__imp__sub_831F7DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7DC8"))) PPC_WEAK_FUNC(sub_831F7DC8);
PPC_FUNC_IMPL(__imp__sub_831F7DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lhz r11,-29576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29488, ctx.r11.u16);
	// ble cr6,0x831f7de8
	if (!cr6.gt) goto loc_831F7DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29488, ctx.r11.u16);
loc_831F7DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30464
	ctx.r3.s64 = ctx.r11.s64 + -30464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7DF4"))) PPC_WEAK_FUNC(sub_831F7DF4);
PPC_FUNC_IMPL(__imp__sub_831F7DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7DF8"))) PPC_WEAK_FUNC(sub_831F7DF8);
PPC_FUNC_IMPL(__imp__sub_831F7DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30456
	ctx.r3.s64 = ctx.r11.s64 + -30456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F7E04"))) PPC_WEAK_FUNC(sub_831F7E04);
PPC_FUNC_IMPL(__imp__sub_831F7E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7E08"))) PPC_WEAK_FUNC(sub_831F7E08);
PPC_FUNC_IMPL(__imp__sub_831F7E08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,-29476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29476);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30116, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7E24"))) PPC_WEAK_FUNC(sub_831F7E24);
PPC_FUNC_IMPL(__imp__sub_831F7E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F7E28"))) PPC_WEAK_FUNC(sub_831F7E28);
PPC_FUNC_IMPL(__imp__sub_831F7E28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30112
	ctx.r7.s64 = ctx.r8.s64 + 30112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7E50"))) PPC_WEAK_FUNC(sub_831F7E50);
PPC_FUNC_IMPL(__imp__sub_831F7E50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30120
	ctx.r7.s64 = ctx.r8.s64 + 30120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7E78"))) PPC_WEAK_FUNC(sub_831F7E78);
PPC_FUNC_IMPL(__imp__sub_831F7E78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30124
	ctx.r7.s64 = ctx.r8.s64 + 30124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7EA0"))) PPC_WEAK_FUNC(sub_831F7EA0);
PPC_FUNC_IMPL(__imp__sub_831F7EA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30128
	ctx.r7.s64 = ctx.r8.s64 + 30128;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30128);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30128(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30128, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7EC8"))) PPC_WEAK_FUNC(sub_831F7EC8);
PPC_FUNC_IMPL(__imp__sub_831F7EC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30132
	ctx.r7.s64 = ctx.r8.s64 + 30132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7EF0"))) PPC_WEAK_FUNC(sub_831F7EF0);
PPC_FUNC_IMPL(__imp__sub_831F7EF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30136
	ctx.r7.s64 = ctx.r8.s64 + 30136;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30136(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30136);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30136(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30136, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7F18"))) PPC_WEAK_FUNC(sub_831F7F18);
PPC_FUNC_IMPL(__imp__sub_831F7F18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30140
	ctx.r7.s64 = ctx.r8.s64 + 30140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7F40"))) PPC_WEAK_FUNC(sub_831F7F40);
PPC_FUNC_IMPL(__imp__sub_831F7F40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30144
	ctx.r7.s64 = ctx.r8.s64 + 30144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30144(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30144);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30144, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7F68"))) PPC_WEAK_FUNC(sub_831F7F68);
PPC_FUNC_IMPL(__imp__sub_831F7F68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30148
	ctx.r7.s64 = ctx.r8.s64 + 30148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7F90"))) PPC_WEAK_FUNC(sub_831F7F90);
PPC_FUNC_IMPL(__imp__sub_831F7F90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30152
	ctx.r7.s64 = ctx.r8.s64 + 30152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7FB8"))) PPC_WEAK_FUNC(sub_831F7FB8);
PPC_FUNC_IMPL(__imp__sub_831F7FB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30156
	ctx.r7.s64 = ctx.r8.s64 + 30156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F7FE0"))) PPC_WEAK_FUNC(sub_831F7FE0);
PPC_FUNC_IMPL(__imp__sub_831F7FE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30160
	ctx.r7.s64 = ctx.r8.s64 + 30160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8008"))) PPC_WEAK_FUNC(sub_831F8008);
PPC_FUNC_IMPL(__imp__sub_831F8008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30164
	ctx.r7.s64 = ctx.r8.s64 + 30164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8030"))) PPC_WEAK_FUNC(sub_831F8030);
PPC_FUNC_IMPL(__imp__sub_831F8030) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30168
	ctx.r7.s64 = ctx.r8.s64 + 30168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8058"))) PPC_WEAK_FUNC(sub_831F8058);
PPC_FUNC_IMPL(__imp__sub_831F8058) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30172
	ctx.r7.s64 = ctx.r8.s64 + 30172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8080"))) PPC_WEAK_FUNC(sub_831F8080);
PPC_FUNC_IMPL(__imp__sub_831F8080) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30176
	ctx.r7.s64 = ctx.r8.s64 + 30176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F80A8"))) PPC_WEAK_FUNC(sub_831F80A8);
PPC_FUNC_IMPL(__imp__sub_831F80A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30180
	ctx.r7.s64 = ctx.r8.s64 + 30180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F80D0"))) PPC_WEAK_FUNC(sub_831F80D0);
PPC_FUNC_IMPL(__imp__sub_831F80D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30184
	ctx.r7.s64 = ctx.r8.s64 + 30184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F80F8"))) PPC_WEAK_FUNC(sub_831F80F8);
PPC_FUNC_IMPL(__imp__sub_831F80F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30188
	ctx.r7.s64 = ctx.r8.s64 + 30188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8120"))) PPC_WEAK_FUNC(sub_831F8120);
PPC_FUNC_IMPL(__imp__sub_831F8120) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30192
	ctx.r7.s64 = ctx.r8.s64 + 30192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30192(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8148"))) PPC_WEAK_FUNC(sub_831F8148);
PPC_FUNC_IMPL(__imp__sub_831F8148) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30196
	ctx.r7.s64 = ctx.r8.s64 + 30196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8170"))) PPC_WEAK_FUNC(sub_831F8170);
PPC_FUNC_IMPL(__imp__sub_831F8170) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30200
	ctx.r7.s64 = ctx.r8.s64 + 30200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30200(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8198"))) PPC_WEAK_FUNC(sub_831F8198);
PPC_FUNC_IMPL(__imp__sub_831F8198) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,30216
	ctx.r3.s64 = ctx.r11.s64 + 30216;
	// bl 0x82d11878
	ctx.lr = 0x831F81B0;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30448
	ctx.r3.s64 = ctx.r11.s64 + -30448;
	// bl 0x82a10528
	ctx.lr = 0x831F81BC;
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

__attribute__((alias("__imp__sub_831F81CC"))) PPC_WEAK_FUNC(sub_831F81CC);
PPC_FUNC_IMPL(__imp__sub_831F81CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F81D0"))) PPC_WEAK_FUNC(sub_831F81D0);
PPC_FUNC_IMPL(__imp__sub_831F81D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30208
	ctx.r7.s64 = ctx.r8.s64 + 30208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F81F8"))) PPC_WEAK_FUNC(sub_831F81F8);
PPC_FUNC_IMPL(__imp__sub_831F81F8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,30360
	ctx.r3.s64 = ctx.r11.s64 + 30360;
	// bl 0x82d11878
	ctx.lr = 0x831F8210;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30424
	ctx.r3.s64 = ctx.r11.s64 + -30424;
	// bl 0x82a10528
	ctx.lr = 0x831F821C;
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

__attribute__((alias("__imp__sub_831F822C"))) PPC_WEAK_FUNC(sub_831F822C);
PPC_FUNC_IMPL(__imp__sub_831F822C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8230"))) PPC_WEAK_FUNC(sub_831F8230);
PPC_FUNC_IMPL(__imp__sub_831F8230) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8258"))) PPC_WEAK_FUNC(sub_831F8258);
PPC_FUNC_IMPL(__imp__sub_831F8258) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8280"))) PPC_WEAK_FUNC(sub_831F8280);
PPC_FUNC_IMPL(__imp__sub_831F8280) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F82A8"))) PPC_WEAK_FUNC(sub_831F82A8);
PPC_FUNC_IMPL(__imp__sub_831F82A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F82D0"))) PPC_WEAK_FUNC(sub_831F82D0);
PPC_FUNC_IMPL(__imp__sub_831F82D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F82F8"))) PPC_WEAK_FUNC(sub_831F82F8);
PPC_FUNC_IMPL(__imp__sub_831F82F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8320"))) PPC_WEAK_FUNC(sub_831F8320);
PPC_FUNC_IMPL(__imp__sub_831F8320) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8348"))) PPC_WEAK_FUNC(sub_831F8348);
PPC_FUNC_IMPL(__imp__sub_831F8348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30460
	ctx.r7.s64 = ctx.r8.s64 + 30460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30460(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8370"))) PPC_WEAK_FUNC(sub_831F8370);
PPC_FUNC_IMPL(__imp__sub_831F8370) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8398"))) PPC_WEAK_FUNC(sub_831F8398);
PPC_FUNC_IMPL(__imp__sub_831F8398) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F83C0"))) PPC_WEAK_FUNC(sub_831F83C0);
PPC_FUNC_IMPL(__imp__sub_831F83C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F83E8"))) PPC_WEAK_FUNC(sub_831F83E8);
PPC_FUNC_IMPL(__imp__sub_831F83E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8410"))) PPC_WEAK_FUNC(sub_831F8410);
PPC_FUNC_IMPL(__imp__sub_831F8410) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8438"))) PPC_WEAK_FUNC(sub_831F8438);
PPC_FUNC_IMPL(__imp__sub_831F8438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8460"))) PPC_WEAK_FUNC(sub_831F8460);
PPC_FUNC_IMPL(__imp__sub_831F8460) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8488"))) PPC_WEAK_FUNC(sub_831F8488);
PPC_FUNC_IMPL(__imp__sub_831F8488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30492
	ctx.r7.s64 = ctx.r8.s64 + 30492;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30492(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30492);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30492(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30492, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F84B0"))) PPC_WEAK_FUNC(sub_831F84B0);
PPC_FUNC_IMPL(__imp__sub_831F84B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F84D8"))) PPC_WEAK_FUNC(sub_831F84D8);
PPC_FUNC_IMPL(__imp__sub_831F84D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8500"))) PPC_WEAK_FUNC(sub_831F8500);
PPC_FUNC_IMPL(__imp__sub_831F8500) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,30512
	ctx.r3.s64 = ctx.r11.s64 + 30512;
	// bl 0x82d11878
	ctx.lr = 0x831F8518;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30400
	ctx.r3.s64 = ctx.r11.s64 + -30400;
	// bl 0x82a10528
	ctx.lr = 0x831F8524;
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

__attribute__((alias("__imp__sub_831F8534"))) PPC_WEAK_FUNC(sub_831F8534);
PPC_FUNC_IMPL(__imp__sub_831F8534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8538"))) PPC_WEAK_FUNC(sub_831F8538);
PPC_FUNC_IMPL(__imp__sub_831F8538) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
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

__attribute__((alias("__imp__sub_831F8560"))) PPC_WEAK_FUNC(sub_831F8560);
PPC_FUNC_IMPL(__imp__sub_831F8560) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r3,r11,30592
	ctx.r3.s64 = ctx.r11.s64 + 30592;
	// bl 0x82d11878
	ctx.lr = 0x831F8578;
	sub_82D11878(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30376
	ctx.r3.s64 = ctx.r11.s64 + -30376;
	// bl 0x82a10528
	ctx.lr = 0x831F8584;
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

__attribute__((alias("__imp__sub_831F8594"))) PPC_WEAK_FUNC(sub_831F8594);
PPC_FUNC_IMPL(__imp__sub_831F8594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8598"))) PPC_WEAK_FUNC(sub_831F8598);
PPC_FUNC_IMPL(__imp__sub_831F8598) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30584
	ctx.r7.s64 = ctx.r8.s64 + 30584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30584(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F85C0"))) PPC_WEAK_FUNC(sub_831F85C0);
PPC_FUNC_IMPL(__imp__sub_831F85C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30664
	ctx.r7.s64 = ctx.r8.s64 + 30664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F85E8"))) PPC_WEAK_FUNC(sub_831F85E8);
PPC_FUNC_IMPL(__imp__sub_831F85E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30668
	ctx.r7.s64 = ctx.r8.s64 + 30668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30668(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8610"))) PPC_WEAK_FUNC(sub_831F8610);
PPC_FUNC_IMPL(__imp__sub_831F8610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30672
	ctx.r7.s64 = ctx.r8.s64 + 30672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8638"))) PPC_WEAK_FUNC(sub_831F8638);
PPC_FUNC_IMPL(__imp__sub_831F8638) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30676
	ctx.r7.s64 = ctx.r8.s64 + 30676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30676(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8660"))) PPC_WEAK_FUNC(sub_831F8660);
PPC_FUNC_IMPL(__imp__sub_831F8660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30352
	ctx.r3.s64 = ctx.r11.s64 + -30352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F866C"))) PPC_WEAK_FUNC(sub_831F866C);
PPC_FUNC_IMPL(__imp__sub_831F866C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8670"))) PPC_WEAK_FUNC(sub_831F8670);
PPC_FUNC_IMPL(__imp__sub_831F8670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30344
	ctx.r3.s64 = ctx.r11.s64 + -30344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F867C"))) PPC_WEAK_FUNC(sub_831F867C);
PPC_FUNC_IMPL(__imp__sub_831F867C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F8680"))) PPC_WEAK_FUNC(sub_831F8680);
PPC_FUNC_IMPL(__imp__sub_831F8680) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30680
	ctx.r7.s64 = ctx.r8.s64 + 30680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F86A8"))) PPC_WEAK_FUNC(sub_831F86A8);
PPC_FUNC_IMPL(__imp__sub_831F86A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30336
	ctx.r3.s64 = ctx.r11.s64 + -30336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F86B4"))) PPC_WEAK_FUNC(sub_831F86B4);
PPC_FUNC_IMPL(__imp__sub_831F86B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F86B8"))) PPC_WEAK_FUNC(sub_831F86B8);
PPC_FUNC_IMPL(__imp__sub_831F86B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-30328
	ctx.r3.s64 = ctx.r11.s64 + -30328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F86C4"))) PPC_WEAK_FUNC(sub_831F86C4);
PPC_FUNC_IMPL(__imp__sub_831F86C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F86C8"))) PPC_WEAK_FUNC(sub_831F86C8);
PPC_FUNC_IMPL(__imp__sub_831F86C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30768
	ctx.r7.s64 = ctx.r8.s64 + 30768;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30768(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30768);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30768(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30768, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F86F0"))) PPC_WEAK_FUNC(sub_831F86F0);
PPC_FUNC_IMPL(__imp__sub_831F86F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30772
	ctx.r7.s64 = ctx.r8.s64 + 30772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8718"))) PPC_WEAK_FUNC(sub_831F8718);
PPC_FUNC_IMPL(__imp__sub_831F8718) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30776
	ctx.r7.s64 = ctx.r8.s64 + 30776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8740"))) PPC_WEAK_FUNC(sub_831F8740);
PPC_FUNC_IMPL(__imp__sub_831F8740) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30780
	ctx.r7.s64 = ctx.r8.s64 + 30780;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30780);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30780(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30780, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F8768"))) PPC_WEAK_FUNC(sub_831F8768);
PPC_FUNC_IMPL(__imp__sub_831F8768) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30784
	ctx.r7.s64 = ctx.r8.s64 + 30784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

