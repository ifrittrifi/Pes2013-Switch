#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321EF60"))) PPC_WEAK_FUNC(sub_8321EF60);
PPC_FUNC_IMPL(__imp__sub_8321EF60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9256
	ctx.r3.s64 = ctx.r11.s64 + -9256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321EF6C"))) PPC_WEAK_FUNC(sub_8321EF6C);
PPC_FUNC_IMPL(__imp__sub_8321EF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321EF70"))) PPC_WEAK_FUNC(sub_8321EF70);
PPC_FUNC_IMPL(__imp__sub_8321EF70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-5604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5604);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321EF8C"))) PPC_WEAK_FUNC(sub_8321EF8C);
PPC_FUNC_IMPL(__imp__sub_8321EF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321EF90"))) PPC_WEAK_FUNC(sub_8321EF90);
PPC_FUNC_IMPL(__imp__sub_8321EF90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14356
	ctx.r7.s64 = ctx.r8.s64 + 14356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321EFB8"))) PPC_WEAK_FUNC(sub_8321EFB8);
PPC_FUNC_IMPL(__imp__sub_8321EFB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9248
	ctx.r3.s64 = ctx.r11.s64 + -9248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321EFC4"))) PPC_WEAK_FUNC(sub_8321EFC4);
PPC_FUNC_IMPL(__imp__sub_8321EFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321EFC8"))) PPC_WEAK_FUNC(sub_8321EFC8);
PPC_FUNC_IMPL(__imp__sub_8321EFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5560, ctx.r11.u16);
	// ble cr6,0x8321efe8
	if (!cr6.gt) goto loc_8321EFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5560, ctx.r11.u16);
loc_8321EFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9240
	ctx.r3.s64 = ctx.r11.s64 + -9240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321EFF4"))) PPC_WEAK_FUNC(sub_8321EFF4);
PPC_FUNC_IMPL(__imp__sub_8321EFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321EFF8"))) PPC_WEAK_FUNC(sub_8321EFF8);
PPC_FUNC_IMPL(__imp__sub_8321EFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5552, ctx.r11.u16);
	// ble cr6,0x8321f018
	if (!cr6.gt) goto loc_8321F018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5552, ctx.r11.u16);
loc_8321F018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9232
	ctx.r3.s64 = ctx.r11.s64 + -9232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F024"))) PPC_WEAK_FUNC(sub_8321F024);
PPC_FUNC_IMPL(__imp__sub_8321F024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F028"))) PPC_WEAK_FUNC(sub_8321F028);
PPC_FUNC_IMPL(__imp__sub_8321F028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5544, ctx.r11.u16);
	// ble cr6,0x8321f048
	if (!cr6.gt) goto loc_8321F048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5544, ctx.r11.u16);
loc_8321F048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9224
	ctx.r3.s64 = ctx.r11.s64 + -9224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F054"))) PPC_WEAK_FUNC(sub_8321F054);
PPC_FUNC_IMPL(__imp__sub_8321F054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F058"))) PPC_WEAK_FUNC(sub_8321F058);
PPC_FUNC_IMPL(__imp__sub_8321F058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5536, ctx.r11.u16);
	// ble cr6,0x8321f078
	if (!cr6.gt) goto loc_8321F078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5536, ctx.r11.u16);
loc_8321F078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9216
	ctx.r3.s64 = ctx.r11.s64 + -9216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F084"))) PPC_WEAK_FUNC(sub_8321F084);
PPC_FUNC_IMPL(__imp__sub_8321F084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F088"))) PPC_WEAK_FUNC(sub_8321F088);
PPC_FUNC_IMPL(__imp__sub_8321F088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5528, ctx.r11.u16);
	// ble cr6,0x8321f0a8
	if (!cr6.gt) goto loc_8321F0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5528, ctx.r11.u16);
loc_8321F0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9208
	ctx.r3.s64 = ctx.r11.s64 + -9208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F0B4"))) PPC_WEAK_FUNC(sub_8321F0B4);
PPC_FUNC_IMPL(__imp__sub_8321F0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F0B8"))) PPC_WEAK_FUNC(sub_8321F0B8);
PPC_FUNC_IMPL(__imp__sub_8321F0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5520, ctx.r11.u16);
	// ble cr6,0x8321f0d8
	if (!cr6.gt) goto loc_8321F0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5520, ctx.r11.u16);
loc_8321F0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9200
	ctx.r3.s64 = ctx.r11.s64 + -9200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F0E4"))) PPC_WEAK_FUNC(sub_8321F0E4);
PPC_FUNC_IMPL(__imp__sub_8321F0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F0E8"))) PPC_WEAK_FUNC(sub_8321F0E8);
PPC_FUNC_IMPL(__imp__sub_8321F0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5512, ctx.r11.u16);
	// ble cr6,0x8321f108
	if (!cr6.gt) goto loc_8321F108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5512, ctx.r11.u16);
loc_8321F108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9192
	ctx.r3.s64 = ctx.r11.s64 + -9192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F114"))) PPC_WEAK_FUNC(sub_8321F114);
PPC_FUNC_IMPL(__imp__sub_8321F114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F118"))) PPC_WEAK_FUNC(sub_8321F118);
PPC_FUNC_IMPL(__imp__sub_8321F118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5504, ctx.r11.u16);
	// ble cr6,0x8321f138
	if (!cr6.gt) goto loc_8321F138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5504, ctx.r11.u16);
loc_8321F138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9184
	ctx.r3.s64 = ctx.r11.s64 + -9184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F144"))) PPC_WEAK_FUNC(sub_8321F144);
PPC_FUNC_IMPL(__imp__sub_8321F144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F148"))) PPC_WEAK_FUNC(sub_8321F148);
PPC_FUNC_IMPL(__imp__sub_8321F148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5496, ctx.r11.u16);
	// ble cr6,0x8321f168
	if (!cr6.gt) goto loc_8321F168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5496, ctx.r11.u16);
loc_8321F168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9176
	ctx.r3.s64 = ctx.r11.s64 + -9176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F174"))) PPC_WEAK_FUNC(sub_8321F174);
PPC_FUNC_IMPL(__imp__sub_8321F174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F178"))) PPC_WEAK_FUNC(sub_8321F178);
PPC_FUNC_IMPL(__imp__sub_8321F178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5488, ctx.r11.u16);
	// ble cr6,0x8321f198
	if (!cr6.gt) goto loc_8321F198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5488, ctx.r11.u16);
loc_8321F198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9168
	ctx.r3.s64 = ctx.r11.s64 + -9168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F1A4"))) PPC_WEAK_FUNC(sub_8321F1A4);
PPC_FUNC_IMPL(__imp__sub_8321F1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F1A8"))) PPC_WEAK_FUNC(sub_8321F1A8);
PPC_FUNC_IMPL(__imp__sub_8321F1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5480, ctx.r11.u16);
	// ble cr6,0x8321f1c8
	if (!cr6.gt) goto loc_8321F1C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5480, ctx.r11.u16);
loc_8321F1C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9160
	ctx.r3.s64 = ctx.r11.s64 + -9160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F1D4"))) PPC_WEAK_FUNC(sub_8321F1D4);
PPC_FUNC_IMPL(__imp__sub_8321F1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F1D8"))) PPC_WEAK_FUNC(sub_8321F1D8);
PPC_FUNC_IMPL(__imp__sub_8321F1D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9152
	ctx.r3.s64 = ctx.r11.s64 + -9152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F1E4"))) PPC_WEAK_FUNC(sub_8321F1E4);
PPC_FUNC_IMPL(__imp__sub_8321F1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F1E8"))) PPC_WEAK_FUNC(sub_8321F1E8);
PPC_FUNC_IMPL(__imp__sub_8321F1E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-5468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5468);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14380, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F204"))) PPC_WEAK_FUNC(sub_8321F204);
PPC_FUNC_IMPL(__imp__sub_8321F204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F208"))) PPC_WEAK_FUNC(sub_8321F208);
PPC_FUNC_IMPL(__imp__sub_8321F208) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14364
	ctx.r7.s64 = ctx.r8.s64 + 14364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F230"))) PPC_WEAK_FUNC(sub_8321F230);
PPC_FUNC_IMPL(__imp__sub_8321F230) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14384
	ctx.r3.s64 = ctx.r11.s64 + 14384;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F244"))) PPC_WEAK_FUNC(sub_8321F244);
PPC_FUNC_IMPL(__imp__sub_8321F244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F248"))) PPC_WEAK_FUNC(sub_8321F248);
PPC_FUNC_IMPL(__imp__sub_8321F248) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14368
	ctx.r31.s64 = ctx.r11.s64 + 14368;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321F270;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8321F28C"))) PPC_WEAK_FUNC(sub_8321F28C);
PPC_FUNC_IMPL(__imp__sub_8321F28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F290"))) PPC_WEAK_FUNC(sub_8321F290);
PPC_FUNC_IMPL(__imp__sub_8321F290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9144
	ctx.r3.s64 = ctx.r11.s64 + -9144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F29C"))) PPC_WEAK_FUNC(sub_8321F29C);
PPC_FUNC_IMPL(__imp__sub_8321F29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F2A0"))) PPC_WEAK_FUNC(sub_8321F2A0);
PPC_FUNC_IMPL(__imp__sub_8321F2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5424, ctx.r11.u16);
	// ble cr6,0x8321f2c0
	if (!cr6.gt) goto loc_8321F2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5424, ctx.r11.u16);
loc_8321F2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9136
	ctx.r3.s64 = ctx.r11.s64 + -9136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F2CC"))) PPC_WEAK_FUNC(sub_8321F2CC);
PPC_FUNC_IMPL(__imp__sub_8321F2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F2D0"))) PPC_WEAK_FUNC(sub_8321F2D0);
PPC_FUNC_IMPL(__imp__sub_8321F2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5416, ctx.r11.u16);
	// ble cr6,0x8321f2f0
	if (!cr6.gt) goto loc_8321F2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5416, ctx.r11.u16);
loc_8321F2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9128
	ctx.r3.s64 = ctx.r11.s64 + -9128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F2FC"))) PPC_WEAK_FUNC(sub_8321F2FC);
PPC_FUNC_IMPL(__imp__sub_8321F2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F300"))) PPC_WEAK_FUNC(sub_8321F300);
PPC_FUNC_IMPL(__imp__sub_8321F300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5408, ctx.r11.u16);
	// ble cr6,0x8321f320
	if (!cr6.gt) goto loc_8321F320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5408, ctx.r11.u16);
loc_8321F320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9120
	ctx.r3.s64 = ctx.r11.s64 + -9120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F32C"))) PPC_WEAK_FUNC(sub_8321F32C);
PPC_FUNC_IMPL(__imp__sub_8321F32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F330"))) PPC_WEAK_FUNC(sub_8321F330);
PPC_FUNC_IMPL(__imp__sub_8321F330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5400, ctx.r11.u16);
	// ble cr6,0x8321f350
	if (!cr6.gt) goto loc_8321F350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5400, ctx.r11.u16);
loc_8321F350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9112
	ctx.r3.s64 = ctx.r11.s64 + -9112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F35C"))) PPC_WEAK_FUNC(sub_8321F35C);
PPC_FUNC_IMPL(__imp__sub_8321F35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F360"))) PPC_WEAK_FUNC(sub_8321F360);
PPC_FUNC_IMPL(__imp__sub_8321F360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5392, ctx.r11.u16);
	// ble cr6,0x8321f380
	if (!cr6.gt) goto loc_8321F380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5392, ctx.r11.u16);
loc_8321F380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9104
	ctx.r3.s64 = ctx.r11.s64 + -9104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F38C"))) PPC_WEAK_FUNC(sub_8321F38C);
PPC_FUNC_IMPL(__imp__sub_8321F38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F390"))) PPC_WEAK_FUNC(sub_8321F390);
PPC_FUNC_IMPL(__imp__sub_8321F390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5384, ctx.r11.u16);
	// ble cr6,0x8321f3b0
	if (!cr6.gt) goto loc_8321F3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5384, ctx.r11.u16);
loc_8321F3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9096
	ctx.r3.s64 = ctx.r11.s64 + -9096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F3BC"))) PPC_WEAK_FUNC(sub_8321F3BC);
PPC_FUNC_IMPL(__imp__sub_8321F3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F3C0"))) PPC_WEAK_FUNC(sub_8321F3C0);
PPC_FUNC_IMPL(__imp__sub_8321F3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5376, ctx.r11.u16);
	// ble cr6,0x8321f3e0
	if (!cr6.gt) goto loc_8321F3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5376, ctx.r11.u16);
loc_8321F3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9088
	ctx.r3.s64 = ctx.r11.s64 + -9088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F3EC"))) PPC_WEAK_FUNC(sub_8321F3EC);
PPC_FUNC_IMPL(__imp__sub_8321F3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F3F0"))) PPC_WEAK_FUNC(sub_8321F3F0);
PPC_FUNC_IMPL(__imp__sub_8321F3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5368, ctx.r11.u16);
	// ble cr6,0x8321f410
	if (!cr6.gt) goto loc_8321F410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5368, ctx.r11.u16);
loc_8321F410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9080
	ctx.r3.s64 = ctx.r11.s64 + -9080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F41C"))) PPC_WEAK_FUNC(sub_8321F41C);
PPC_FUNC_IMPL(__imp__sub_8321F41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F420"))) PPC_WEAK_FUNC(sub_8321F420);
PPC_FUNC_IMPL(__imp__sub_8321F420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5360, ctx.r11.u16);
	// ble cr6,0x8321f440
	if (!cr6.gt) goto loc_8321F440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5360, ctx.r11.u16);
loc_8321F440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9072
	ctx.r3.s64 = ctx.r11.s64 + -9072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F44C"))) PPC_WEAK_FUNC(sub_8321F44C);
PPC_FUNC_IMPL(__imp__sub_8321F44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F450"))) PPC_WEAK_FUNC(sub_8321F450);
PPC_FUNC_IMPL(__imp__sub_8321F450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5352, ctx.r11.u16);
	// ble cr6,0x8321f470
	if (!cr6.gt) goto loc_8321F470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5352, ctx.r11.u16);
loc_8321F470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9064
	ctx.r3.s64 = ctx.r11.s64 + -9064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F47C"))) PPC_WEAK_FUNC(sub_8321F47C);
PPC_FUNC_IMPL(__imp__sub_8321F47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F480"))) PPC_WEAK_FUNC(sub_8321F480);
PPC_FUNC_IMPL(__imp__sub_8321F480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5344, ctx.r11.u16);
	// ble cr6,0x8321f4a0
	if (!cr6.gt) goto loc_8321F4A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5344, ctx.r11.u16);
loc_8321F4A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9056
	ctx.r3.s64 = ctx.r11.s64 + -9056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F4AC"))) PPC_WEAK_FUNC(sub_8321F4AC);
PPC_FUNC_IMPL(__imp__sub_8321F4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F4B0"))) PPC_WEAK_FUNC(sub_8321F4B0);
PPC_FUNC_IMPL(__imp__sub_8321F4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9048
	ctx.r3.s64 = ctx.r11.s64 + -9048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F4BC"))) PPC_WEAK_FUNC(sub_8321F4BC);
PPC_FUNC_IMPL(__imp__sub_8321F4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F4C0"))) PPC_WEAK_FUNC(sub_8321F4C0);
PPC_FUNC_IMPL(__imp__sub_8321F4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-5332(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5332);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14408, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F4DC"))) PPC_WEAK_FUNC(sub_8321F4DC);
PPC_FUNC_IMPL(__imp__sub_8321F4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F4E0"))) PPC_WEAK_FUNC(sub_8321F4E0);
PPC_FUNC_IMPL(__imp__sub_8321F4E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14392
	ctx.r7.s64 = ctx.r8.s64 + 14392;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14392(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14392);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14392(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14392, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F508"))) PPC_WEAK_FUNC(sub_8321F508);
PPC_FUNC_IMPL(__imp__sub_8321F508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14412
	ctx.r3.s64 = ctx.r11.s64 + 14412;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F51C"))) PPC_WEAK_FUNC(sub_8321F51C);
PPC_FUNC_IMPL(__imp__sub_8321F51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F520"))) PPC_WEAK_FUNC(sub_8321F520);
PPC_FUNC_IMPL(__imp__sub_8321F520) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14396
	ctx.r31.s64 = ctx.r11.s64 + 14396;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321F548;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8321F564"))) PPC_WEAK_FUNC(sub_8321F564);
PPC_FUNC_IMPL(__imp__sub_8321F564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F568"))) PPC_WEAK_FUNC(sub_8321F568);
PPC_FUNC_IMPL(__imp__sub_8321F568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9040
	ctx.r3.s64 = ctx.r11.s64 + -9040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F574"))) PPC_WEAK_FUNC(sub_8321F574);
PPC_FUNC_IMPL(__imp__sub_8321F574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F578"))) PPC_WEAK_FUNC(sub_8321F578);
PPC_FUNC_IMPL(__imp__sub_8321F578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5288, ctx.r11.u16);
	// ble cr6,0x8321f598
	if (!cr6.gt) goto loc_8321F598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5288, ctx.r11.u16);
loc_8321F598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9032
	ctx.r3.s64 = ctx.r11.s64 + -9032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F5A4"))) PPC_WEAK_FUNC(sub_8321F5A4);
PPC_FUNC_IMPL(__imp__sub_8321F5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F5A8"))) PPC_WEAK_FUNC(sub_8321F5A8);
PPC_FUNC_IMPL(__imp__sub_8321F5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5280, ctx.r11.u16);
	// ble cr6,0x8321f5c8
	if (!cr6.gt) goto loc_8321F5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5280, ctx.r11.u16);
loc_8321F5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9024
	ctx.r3.s64 = ctx.r11.s64 + -9024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F5D4"))) PPC_WEAK_FUNC(sub_8321F5D4);
PPC_FUNC_IMPL(__imp__sub_8321F5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F5D8"))) PPC_WEAK_FUNC(sub_8321F5D8);
PPC_FUNC_IMPL(__imp__sub_8321F5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5272, ctx.r11.u16);
	// ble cr6,0x8321f5f8
	if (!cr6.gt) goto loc_8321F5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5272, ctx.r11.u16);
loc_8321F5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9016
	ctx.r3.s64 = ctx.r11.s64 + -9016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F604"))) PPC_WEAK_FUNC(sub_8321F604);
PPC_FUNC_IMPL(__imp__sub_8321F604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F608"))) PPC_WEAK_FUNC(sub_8321F608);
PPC_FUNC_IMPL(__imp__sub_8321F608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5264, ctx.r11.u16);
	// ble cr6,0x8321f628
	if (!cr6.gt) goto loc_8321F628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5264, ctx.r11.u16);
loc_8321F628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9008
	ctx.r3.s64 = ctx.r11.s64 + -9008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F634"))) PPC_WEAK_FUNC(sub_8321F634);
PPC_FUNC_IMPL(__imp__sub_8321F634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F638"))) PPC_WEAK_FUNC(sub_8321F638);
PPC_FUNC_IMPL(__imp__sub_8321F638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5256, ctx.r11.u16);
	// ble cr6,0x8321f658
	if (!cr6.gt) goto loc_8321F658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5256, ctx.r11.u16);
loc_8321F658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-9000
	ctx.r3.s64 = ctx.r11.s64 + -9000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F664"))) PPC_WEAK_FUNC(sub_8321F664);
PPC_FUNC_IMPL(__imp__sub_8321F664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F668"))) PPC_WEAK_FUNC(sub_8321F668);
PPC_FUNC_IMPL(__imp__sub_8321F668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5248, ctx.r11.u16);
	// ble cr6,0x8321f688
	if (!cr6.gt) goto loc_8321F688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5248, ctx.r11.u16);
loc_8321F688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8992
	ctx.r3.s64 = ctx.r11.s64 + -8992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F694"))) PPC_WEAK_FUNC(sub_8321F694);
PPC_FUNC_IMPL(__imp__sub_8321F694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F698"))) PPC_WEAK_FUNC(sub_8321F698);
PPC_FUNC_IMPL(__imp__sub_8321F698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5240, ctx.r11.u16);
	// ble cr6,0x8321f6b8
	if (!cr6.gt) goto loc_8321F6B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5240, ctx.r11.u16);
loc_8321F6B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8984
	ctx.r3.s64 = ctx.r11.s64 + -8984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F6C4"))) PPC_WEAK_FUNC(sub_8321F6C4);
PPC_FUNC_IMPL(__imp__sub_8321F6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F6C8"))) PPC_WEAK_FUNC(sub_8321F6C8);
PPC_FUNC_IMPL(__imp__sub_8321F6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5232, ctx.r11.u16);
	// ble cr6,0x8321f6e8
	if (!cr6.gt) goto loc_8321F6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5232, ctx.r11.u16);
loc_8321F6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8976
	ctx.r3.s64 = ctx.r11.s64 + -8976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F6F4"))) PPC_WEAK_FUNC(sub_8321F6F4);
PPC_FUNC_IMPL(__imp__sub_8321F6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F6F8"))) PPC_WEAK_FUNC(sub_8321F6F8);
PPC_FUNC_IMPL(__imp__sub_8321F6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5224, ctx.r11.u16);
	// ble cr6,0x8321f718
	if (!cr6.gt) goto loc_8321F718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5224, ctx.r11.u16);
loc_8321F718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8968
	ctx.r3.s64 = ctx.r11.s64 + -8968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F724"))) PPC_WEAK_FUNC(sub_8321F724);
PPC_FUNC_IMPL(__imp__sub_8321F724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F728"))) PPC_WEAK_FUNC(sub_8321F728);
PPC_FUNC_IMPL(__imp__sub_8321F728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5216, ctx.r11.u16);
	// ble cr6,0x8321f748
	if (!cr6.gt) goto loc_8321F748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5216, ctx.r11.u16);
loc_8321F748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8960
	ctx.r3.s64 = ctx.r11.s64 + -8960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F754"))) PPC_WEAK_FUNC(sub_8321F754);
PPC_FUNC_IMPL(__imp__sub_8321F754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F758"))) PPC_WEAK_FUNC(sub_8321F758);
PPC_FUNC_IMPL(__imp__sub_8321F758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5208, ctx.r11.u16);
	// ble cr6,0x8321f778
	if (!cr6.gt) goto loc_8321F778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5208, ctx.r11.u16);
loc_8321F778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8952
	ctx.r3.s64 = ctx.r11.s64 + -8952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F784"))) PPC_WEAK_FUNC(sub_8321F784);
PPC_FUNC_IMPL(__imp__sub_8321F784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F788"))) PPC_WEAK_FUNC(sub_8321F788);
PPC_FUNC_IMPL(__imp__sub_8321F788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8944
	ctx.r3.s64 = ctx.r11.s64 + -8944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F794"))) PPC_WEAK_FUNC(sub_8321F794);
PPC_FUNC_IMPL(__imp__sub_8321F794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F798"))) PPC_WEAK_FUNC(sub_8321F798);
PPC_FUNC_IMPL(__imp__sub_8321F798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-5196(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5196);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14424, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F7B4"))) PPC_WEAK_FUNC(sub_8321F7B4);
PPC_FUNC_IMPL(__imp__sub_8321F7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F7B8"))) PPC_WEAK_FUNC(sub_8321F7B8);
PPC_FUNC_IMPL(__imp__sub_8321F7B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14420
	ctx.r7.s64 = ctx.r8.s64 + 14420;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14420(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14420);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14420(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14420, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321F7E0"))) PPC_WEAK_FUNC(sub_8321F7E0);
PPC_FUNC_IMPL(__imp__sub_8321F7E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8936
	ctx.r3.s64 = ctx.r11.s64 + -8936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F7EC"))) PPC_WEAK_FUNC(sub_8321F7EC);
PPC_FUNC_IMPL(__imp__sub_8321F7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F7F0"))) PPC_WEAK_FUNC(sub_8321F7F0);
PPC_FUNC_IMPL(__imp__sub_8321F7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5152, ctx.r11.u16);
	// ble cr6,0x8321f810
	if (!cr6.gt) goto loc_8321F810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5152, ctx.r11.u16);
loc_8321F810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8928
	ctx.r3.s64 = ctx.r11.s64 + -8928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F81C"))) PPC_WEAK_FUNC(sub_8321F81C);
PPC_FUNC_IMPL(__imp__sub_8321F81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F820"))) PPC_WEAK_FUNC(sub_8321F820);
PPC_FUNC_IMPL(__imp__sub_8321F820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5144, ctx.r11.u16);
	// ble cr6,0x8321f840
	if (!cr6.gt) goto loc_8321F840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5144, ctx.r11.u16);
loc_8321F840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8920
	ctx.r3.s64 = ctx.r11.s64 + -8920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F84C"))) PPC_WEAK_FUNC(sub_8321F84C);
PPC_FUNC_IMPL(__imp__sub_8321F84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F850"))) PPC_WEAK_FUNC(sub_8321F850);
PPC_FUNC_IMPL(__imp__sub_8321F850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5136, ctx.r11.u16);
	// ble cr6,0x8321f870
	if (!cr6.gt) goto loc_8321F870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5136, ctx.r11.u16);
loc_8321F870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8912
	ctx.r3.s64 = ctx.r11.s64 + -8912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F87C"))) PPC_WEAK_FUNC(sub_8321F87C);
PPC_FUNC_IMPL(__imp__sub_8321F87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F880"))) PPC_WEAK_FUNC(sub_8321F880);
PPC_FUNC_IMPL(__imp__sub_8321F880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5128, ctx.r11.u16);
	// ble cr6,0x8321f8a0
	if (!cr6.gt) goto loc_8321F8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5128, ctx.r11.u16);
loc_8321F8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8904
	ctx.r3.s64 = ctx.r11.s64 + -8904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F8AC"))) PPC_WEAK_FUNC(sub_8321F8AC);
PPC_FUNC_IMPL(__imp__sub_8321F8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F8B0"))) PPC_WEAK_FUNC(sub_8321F8B0);
PPC_FUNC_IMPL(__imp__sub_8321F8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5120, ctx.r11.u16);
	// ble cr6,0x8321f8d0
	if (!cr6.gt) goto loc_8321F8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5120, ctx.r11.u16);
loc_8321F8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8896
	ctx.r3.s64 = ctx.r11.s64 + -8896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F8DC"))) PPC_WEAK_FUNC(sub_8321F8DC);
PPC_FUNC_IMPL(__imp__sub_8321F8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F8E0"))) PPC_WEAK_FUNC(sub_8321F8E0);
PPC_FUNC_IMPL(__imp__sub_8321F8E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5112, ctx.r11.u16);
	// ble cr6,0x8321f900
	if (!cr6.gt) goto loc_8321F900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5112, ctx.r11.u16);
loc_8321F900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8888
	ctx.r3.s64 = ctx.r11.s64 + -8888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F90C"))) PPC_WEAK_FUNC(sub_8321F90C);
PPC_FUNC_IMPL(__imp__sub_8321F90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F910"))) PPC_WEAK_FUNC(sub_8321F910);
PPC_FUNC_IMPL(__imp__sub_8321F910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5104, ctx.r11.u16);
	// ble cr6,0x8321f930
	if (!cr6.gt) goto loc_8321F930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5104, ctx.r11.u16);
loc_8321F930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8880
	ctx.r3.s64 = ctx.r11.s64 + -8880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F93C"))) PPC_WEAK_FUNC(sub_8321F93C);
PPC_FUNC_IMPL(__imp__sub_8321F93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F940"))) PPC_WEAK_FUNC(sub_8321F940);
PPC_FUNC_IMPL(__imp__sub_8321F940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5096, ctx.r11.u16);
	// ble cr6,0x8321f960
	if (!cr6.gt) goto loc_8321F960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5096, ctx.r11.u16);
loc_8321F960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8872
	ctx.r3.s64 = ctx.r11.s64 + -8872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F96C"))) PPC_WEAK_FUNC(sub_8321F96C);
PPC_FUNC_IMPL(__imp__sub_8321F96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F970"))) PPC_WEAK_FUNC(sub_8321F970);
PPC_FUNC_IMPL(__imp__sub_8321F970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5088, ctx.r11.u16);
	// ble cr6,0x8321f990
	if (!cr6.gt) goto loc_8321F990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5088, ctx.r11.u16);
loc_8321F990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8864
	ctx.r3.s64 = ctx.r11.s64 + -8864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F99C"))) PPC_WEAK_FUNC(sub_8321F99C);
PPC_FUNC_IMPL(__imp__sub_8321F99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F9A0"))) PPC_WEAK_FUNC(sub_8321F9A0);
PPC_FUNC_IMPL(__imp__sub_8321F9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5080, ctx.r11.u16);
	// ble cr6,0x8321f9c0
	if (!cr6.gt) goto loc_8321F9C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5080, ctx.r11.u16);
loc_8321F9C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8856
	ctx.r3.s64 = ctx.r11.s64 + -8856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F9CC"))) PPC_WEAK_FUNC(sub_8321F9CC);
PPC_FUNC_IMPL(__imp__sub_8321F9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321F9D0"))) PPC_WEAK_FUNC(sub_8321F9D0);
PPC_FUNC_IMPL(__imp__sub_8321F9D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5072, ctx.r11.u16);
	// ble cr6,0x8321f9f0
	if (!cr6.gt) goto loc_8321F9F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5072, ctx.r11.u16);
loc_8321F9F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8848
	ctx.r3.s64 = ctx.r11.s64 + -8848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321F9FC"))) PPC_WEAK_FUNC(sub_8321F9FC);
PPC_FUNC_IMPL(__imp__sub_8321F9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FA00"))) PPC_WEAK_FUNC(sub_8321FA00);
PPC_FUNC_IMPL(__imp__sub_8321FA00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8840
	ctx.r3.s64 = ctx.r11.s64 + -8840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FA0C"))) PPC_WEAK_FUNC(sub_8321FA0C);
PPC_FUNC_IMPL(__imp__sub_8321FA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FA10"))) PPC_WEAK_FUNC(sub_8321FA10);
PPC_FUNC_IMPL(__imp__sub_8321FA10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-5060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5060);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14444, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FA2C"))) PPC_WEAK_FUNC(sub_8321FA2C);
PPC_FUNC_IMPL(__imp__sub_8321FA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FA30"))) PPC_WEAK_FUNC(sub_8321FA30);
PPC_FUNC_IMPL(__imp__sub_8321FA30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14428
	ctx.r7.s64 = ctx.r8.s64 + 14428;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14428(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14428);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14428(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14428, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FA58"))) PPC_WEAK_FUNC(sub_8321FA58);
PPC_FUNC_IMPL(__imp__sub_8321FA58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14448
	ctx.r3.s64 = ctx.r11.s64 + 14448;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FA6C"))) PPC_WEAK_FUNC(sub_8321FA6C);
PPC_FUNC_IMPL(__imp__sub_8321FA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FA70"))) PPC_WEAK_FUNC(sub_8321FA70);
PPC_FUNC_IMPL(__imp__sub_8321FA70) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14432
	ctx.r31.s64 = ctx.r11.s64 + 14432;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321FA98;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8321FAB4"))) PPC_WEAK_FUNC(sub_8321FAB4);
PPC_FUNC_IMPL(__imp__sub_8321FAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FAB8"))) PPC_WEAK_FUNC(sub_8321FAB8);
PPC_FUNC_IMPL(__imp__sub_8321FAB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8832
	ctx.r3.s64 = ctx.r11.s64 + -8832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FAC4"))) PPC_WEAK_FUNC(sub_8321FAC4);
PPC_FUNC_IMPL(__imp__sub_8321FAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FAC8"))) PPC_WEAK_FUNC(sub_8321FAC8);
PPC_FUNC_IMPL(__imp__sub_8321FAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5016, ctx.r11.u16);
	// ble cr6,0x8321fae8
	if (!cr6.gt) goto loc_8321FAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5016, ctx.r11.u16);
loc_8321FAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8824
	ctx.r3.s64 = ctx.r11.s64 + -8824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FAF4"))) PPC_WEAK_FUNC(sub_8321FAF4);
PPC_FUNC_IMPL(__imp__sub_8321FAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FAF8"))) PPC_WEAK_FUNC(sub_8321FAF8);
PPC_FUNC_IMPL(__imp__sub_8321FAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5008, ctx.r11.u16);
	// ble cr6,0x8321fb18
	if (!cr6.gt) goto loc_8321FB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5008, ctx.r11.u16);
loc_8321FB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8816
	ctx.r3.s64 = ctx.r11.s64 + -8816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FB24"))) PPC_WEAK_FUNC(sub_8321FB24);
PPC_FUNC_IMPL(__imp__sub_8321FB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FB28"))) PPC_WEAK_FUNC(sub_8321FB28);
PPC_FUNC_IMPL(__imp__sub_8321FB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-5000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5000, ctx.r11.u16);
	// ble cr6,0x8321fb48
	if (!cr6.gt) goto loc_8321FB48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-5000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -5000, ctx.r11.u16);
loc_8321FB48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8808
	ctx.r3.s64 = ctx.r11.s64 + -8808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FB54"))) PPC_WEAK_FUNC(sub_8321FB54);
PPC_FUNC_IMPL(__imp__sub_8321FB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FB58"))) PPC_WEAK_FUNC(sub_8321FB58);
PPC_FUNC_IMPL(__imp__sub_8321FB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4992, ctx.r11.u16);
	// ble cr6,0x8321fb78
	if (!cr6.gt) goto loc_8321FB78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4992, ctx.r11.u16);
loc_8321FB78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8800
	ctx.r3.s64 = ctx.r11.s64 + -8800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FB84"))) PPC_WEAK_FUNC(sub_8321FB84);
PPC_FUNC_IMPL(__imp__sub_8321FB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FB88"))) PPC_WEAK_FUNC(sub_8321FB88);
PPC_FUNC_IMPL(__imp__sub_8321FB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4984, ctx.r11.u16);
	// ble cr6,0x8321fba8
	if (!cr6.gt) goto loc_8321FBA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4984, ctx.r11.u16);
loc_8321FBA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8792
	ctx.r3.s64 = ctx.r11.s64 + -8792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FBB4"))) PPC_WEAK_FUNC(sub_8321FBB4);
PPC_FUNC_IMPL(__imp__sub_8321FBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FBB8"))) PPC_WEAK_FUNC(sub_8321FBB8);
PPC_FUNC_IMPL(__imp__sub_8321FBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4976, ctx.r11.u16);
	// ble cr6,0x8321fbd8
	if (!cr6.gt) goto loc_8321FBD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4976, ctx.r11.u16);
loc_8321FBD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8784
	ctx.r3.s64 = ctx.r11.s64 + -8784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FBE4"))) PPC_WEAK_FUNC(sub_8321FBE4);
PPC_FUNC_IMPL(__imp__sub_8321FBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FBE8"))) PPC_WEAK_FUNC(sub_8321FBE8);
PPC_FUNC_IMPL(__imp__sub_8321FBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4968, ctx.r11.u16);
	// ble cr6,0x8321fc08
	if (!cr6.gt) goto loc_8321FC08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4968, ctx.r11.u16);
loc_8321FC08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8776
	ctx.r3.s64 = ctx.r11.s64 + -8776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FC14"))) PPC_WEAK_FUNC(sub_8321FC14);
PPC_FUNC_IMPL(__imp__sub_8321FC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FC18"))) PPC_WEAK_FUNC(sub_8321FC18);
PPC_FUNC_IMPL(__imp__sub_8321FC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4960, ctx.r11.u16);
	// ble cr6,0x8321fc38
	if (!cr6.gt) goto loc_8321FC38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4960, ctx.r11.u16);
loc_8321FC38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8768
	ctx.r3.s64 = ctx.r11.s64 + -8768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FC44"))) PPC_WEAK_FUNC(sub_8321FC44);
PPC_FUNC_IMPL(__imp__sub_8321FC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FC48"))) PPC_WEAK_FUNC(sub_8321FC48);
PPC_FUNC_IMPL(__imp__sub_8321FC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4952, ctx.r11.u16);
	// ble cr6,0x8321fc68
	if (!cr6.gt) goto loc_8321FC68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4952, ctx.r11.u16);
loc_8321FC68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8760
	ctx.r3.s64 = ctx.r11.s64 + -8760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FC74"))) PPC_WEAK_FUNC(sub_8321FC74);
PPC_FUNC_IMPL(__imp__sub_8321FC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FC78"))) PPC_WEAK_FUNC(sub_8321FC78);
PPC_FUNC_IMPL(__imp__sub_8321FC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4944, ctx.r11.u16);
	// ble cr6,0x8321fc98
	if (!cr6.gt) goto loc_8321FC98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4944, ctx.r11.u16);
loc_8321FC98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8752
	ctx.r3.s64 = ctx.r11.s64 + -8752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FCA4"))) PPC_WEAK_FUNC(sub_8321FCA4);
PPC_FUNC_IMPL(__imp__sub_8321FCA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FCA8"))) PPC_WEAK_FUNC(sub_8321FCA8);
PPC_FUNC_IMPL(__imp__sub_8321FCA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-5024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -5024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4936, ctx.r11.u16);
	// ble cr6,0x8321fcc8
	if (!cr6.gt) goto loc_8321FCC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4936, ctx.r11.u16);
loc_8321FCC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8744
	ctx.r3.s64 = ctx.r11.s64 + -8744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FCD4"))) PPC_WEAK_FUNC(sub_8321FCD4);
PPC_FUNC_IMPL(__imp__sub_8321FCD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FCD8"))) PPC_WEAK_FUNC(sub_8321FCD8);
PPC_FUNC_IMPL(__imp__sub_8321FCD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8736
	ctx.r3.s64 = ctx.r11.s64 + -8736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FCE4"))) PPC_WEAK_FUNC(sub_8321FCE4);
PPC_FUNC_IMPL(__imp__sub_8321FCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FCE8"))) PPC_WEAK_FUNC(sub_8321FCE8);
PPC_FUNC_IMPL(__imp__sub_8321FCE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4924);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14472, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FD04"))) PPC_WEAK_FUNC(sub_8321FD04);
PPC_FUNC_IMPL(__imp__sub_8321FD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FD08"))) PPC_WEAK_FUNC(sub_8321FD08);
PPC_FUNC_IMPL(__imp__sub_8321FD08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14456
	ctx.r7.s64 = ctx.r8.s64 + 14456;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14456(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14456);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14456(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14456, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FD30"))) PPC_WEAK_FUNC(sub_8321FD30);
PPC_FUNC_IMPL(__imp__sub_8321FD30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14476
	ctx.r3.s64 = ctx.r11.s64 + 14476;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FD44"))) PPC_WEAK_FUNC(sub_8321FD44);
PPC_FUNC_IMPL(__imp__sub_8321FD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FD48"))) PPC_WEAK_FUNC(sub_8321FD48);
PPC_FUNC_IMPL(__imp__sub_8321FD48) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14460
	ctx.r31.s64 = ctx.r11.s64 + 14460;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321FD70;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8321FD8C"))) PPC_WEAK_FUNC(sub_8321FD8C);
PPC_FUNC_IMPL(__imp__sub_8321FD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FD90"))) PPC_WEAK_FUNC(sub_8321FD90);
PPC_FUNC_IMPL(__imp__sub_8321FD90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8728
	ctx.r3.s64 = ctx.r11.s64 + -8728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FD9C"))) PPC_WEAK_FUNC(sub_8321FD9C);
PPC_FUNC_IMPL(__imp__sub_8321FD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FDA0"))) PPC_WEAK_FUNC(sub_8321FDA0);
PPC_FUNC_IMPL(__imp__sub_8321FDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4880, ctx.r11.u16);
	// ble cr6,0x8321fdc0
	if (!cr6.gt) goto loc_8321FDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4880, ctx.r11.u16);
loc_8321FDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8720
	ctx.r3.s64 = ctx.r11.s64 + -8720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FDCC"))) PPC_WEAK_FUNC(sub_8321FDCC);
PPC_FUNC_IMPL(__imp__sub_8321FDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FDD0"))) PPC_WEAK_FUNC(sub_8321FDD0);
PPC_FUNC_IMPL(__imp__sub_8321FDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4872, ctx.r11.u16);
	// ble cr6,0x8321fdf0
	if (!cr6.gt) goto loc_8321FDF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4872, ctx.r11.u16);
loc_8321FDF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8712
	ctx.r3.s64 = ctx.r11.s64 + -8712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FDFC"))) PPC_WEAK_FUNC(sub_8321FDFC);
PPC_FUNC_IMPL(__imp__sub_8321FDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FE00"))) PPC_WEAK_FUNC(sub_8321FE00);
PPC_FUNC_IMPL(__imp__sub_8321FE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4864, ctx.r11.u16);
	// ble cr6,0x8321fe20
	if (!cr6.gt) goto loc_8321FE20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4864, ctx.r11.u16);
loc_8321FE20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8704
	ctx.r3.s64 = ctx.r11.s64 + -8704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FE2C"))) PPC_WEAK_FUNC(sub_8321FE2C);
PPC_FUNC_IMPL(__imp__sub_8321FE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FE30"))) PPC_WEAK_FUNC(sub_8321FE30);
PPC_FUNC_IMPL(__imp__sub_8321FE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4856, ctx.r11.u16);
	// ble cr6,0x8321fe50
	if (!cr6.gt) goto loc_8321FE50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4856, ctx.r11.u16);
loc_8321FE50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8696
	ctx.r3.s64 = ctx.r11.s64 + -8696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FE5C"))) PPC_WEAK_FUNC(sub_8321FE5C);
PPC_FUNC_IMPL(__imp__sub_8321FE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FE60"))) PPC_WEAK_FUNC(sub_8321FE60);
PPC_FUNC_IMPL(__imp__sub_8321FE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4848, ctx.r11.u16);
	// ble cr6,0x8321fe80
	if (!cr6.gt) goto loc_8321FE80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4848, ctx.r11.u16);
loc_8321FE80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8688
	ctx.r3.s64 = ctx.r11.s64 + -8688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FE8C"))) PPC_WEAK_FUNC(sub_8321FE8C);
PPC_FUNC_IMPL(__imp__sub_8321FE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FE90"))) PPC_WEAK_FUNC(sub_8321FE90);
PPC_FUNC_IMPL(__imp__sub_8321FE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4840, ctx.r11.u16);
	// ble cr6,0x8321feb0
	if (!cr6.gt) goto loc_8321FEB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4840, ctx.r11.u16);
loc_8321FEB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8680
	ctx.r3.s64 = ctx.r11.s64 + -8680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FEBC"))) PPC_WEAK_FUNC(sub_8321FEBC);
PPC_FUNC_IMPL(__imp__sub_8321FEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FEC0"))) PPC_WEAK_FUNC(sub_8321FEC0);
PPC_FUNC_IMPL(__imp__sub_8321FEC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4832, ctx.r11.u16);
	// ble cr6,0x8321fee0
	if (!cr6.gt) goto loc_8321FEE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4832, ctx.r11.u16);
loc_8321FEE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8672
	ctx.r3.s64 = ctx.r11.s64 + -8672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FEEC"))) PPC_WEAK_FUNC(sub_8321FEEC);
PPC_FUNC_IMPL(__imp__sub_8321FEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FEF0"))) PPC_WEAK_FUNC(sub_8321FEF0);
PPC_FUNC_IMPL(__imp__sub_8321FEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4824, ctx.r11.u16);
	// ble cr6,0x8321ff10
	if (!cr6.gt) goto loc_8321FF10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4824, ctx.r11.u16);
loc_8321FF10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8664
	ctx.r3.s64 = ctx.r11.s64 + -8664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FF1C"))) PPC_WEAK_FUNC(sub_8321FF1C);
PPC_FUNC_IMPL(__imp__sub_8321FF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FF20"))) PPC_WEAK_FUNC(sub_8321FF20);
PPC_FUNC_IMPL(__imp__sub_8321FF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4816, ctx.r11.u16);
	// ble cr6,0x8321ff40
	if (!cr6.gt) goto loc_8321FF40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4816, ctx.r11.u16);
loc_8321FF40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8656
	ctx.r3.s64 = ctx.r11.s64 + -8656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FF4C"))) PPC_WEAK_FUNC(sub_8321FF4C);
PPC_FUNC_IMPL(__imp__sub_8321FF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FF50"))) PPC_WEAK_FUNC(sub_8321FF50);
PPC_FUNC_IMPL(__imp__sub_8321FF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4808, ctx.r11.u16);
	// ble cr6,0x8321ff70
	if (!cr6.gt) goto loc_8321FF70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4808, ctx.r11.u16);
loc_8321FF70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8648
	ctx.r3.s64 = ctx.r11.s64 + -8648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FF7C"))) PPC_WEAK_FUNC(sub_8321FF7C);
PPC_FUNC_IMPL(__imp__sub_8321FF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FF80"))) PPC_WEAK_FUNC(sub_8321FF80);
PPC_FUNC_IMPL(__imp__sub_8321FF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4800, ctx.r11.u16);
	// ble cr6,0x8321ffa0
	if (!cr6.gt) goto loc_8321FFA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4800, ctx.r11.u16);
loc_8321FFA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8640
	ctx.r3.s64 = ctx.r11.s64 + -8640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FFAC"))) PPC_WEAK_FUNC(sub_8321FFAC);
PPC_FUNC_IMPL(__imp__sub_8321FFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFB0"))) PPC_WEAK_FUNC(sub_8321FFB0);
PPC_FUNC_IMPL(__imp__sub_8321FFB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8632
	ctx.r3.s64 = ctx.r11.s64 + -8632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FFBC"))) PPC_WEAK_FUNC(sub_8321FFBC);
PPC_FUNC_IMPL(__imp__sub_8321FFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFC0"))) PPC_WEAK_FUNC(sub_8321FFC0);
PPC_FUNC_IMPL(__imp__sub_8321FFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4788);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14500, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FFDC"))) PPC_WEAK_FUNC(sub_8321FFDC);
PPC_FUNC_IMPL(__imp__sub_8321FFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFE0"))) PPC_WEAK_FUNC(sub_8321FFE0);
PPC_FUNC_IMPL(__imp__sub_8321FFE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14484
	ctx.r7.s64 = ctx.r8.s64 + 14484;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14484(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14484);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14484(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14484, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220008"))) PPC_WEAK_FUNC(sub_83220008);
PPC_FUNC_IMPL(__imp__sub_83220008) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14504
	ctx.r3.s64 = ctx.r11.s64 + 14504;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322001C"))) PPC_WEAK_FUNC(sub_8322001C);
PPC_FUNC_IMPL(__imp__sub_8322001C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220020"))) PPC_WEAK_FUNC(sub_83220020);
PPC_FUNC_IMPL(__imp__sub_83220020) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14488
	ctx.r31.s64 = ctx.r11.s64 + 14488;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220048;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_83220064"))) PPC_WEAK_FUNC(sub_83220064);
PPC_FUNC_IMPL(__imp__sub_83220064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220068"))) PPC_WEAK_FUNC(sub_83220068);
PPC_FUNC_IMPL(__imp__sub_83220068) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8624
	ctx.r3.s64 = ctx.r11.s64 + -8624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220074"))) PPC_WEAK_FUNC(sub_83220074);
PPC_FUNC_IMPL(__imp__sub_83220074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220078"))) PPC_WEAK_FUNC(sub_83220078);
PPC_FUNC_IMPL(__imp__sub_83220078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4744, ctx.r11.u16);
	// ble cr6,0x83220098
	if (!cr6.gt) goto loc_83220098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4744, ctx.r11.u16);
loc_83220098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8616
	ctx.r3.s64 = ctx.r11.s64 + -8616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832200A4"))) PPC_WEAK_FUNC(sub_832200A4);
PPC_FUNC_IMPL(__imp__sub_832200A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832200A8"))) PPC_WEAK_FUNC(sub_832200A8);
PPC_FUNC_IMPL(__imp__sub_832200A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4736, ctx.r11.u16);
	// ble cr6,0x832200c8
	if (!cr6.gt) goto loc_832200C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4736, ctx.r11.u16);
loc_832200C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8608
	ctx.r3.s64 = ctx.r11.s64 + -8608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832200D4"))) PPC_WEAK_FUNC(sub_832200D4);
PPC_FUNC_IMPL(__imp__sub_832200D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832200D8"))) PPC_WEAK_FUNC(sub_832200D8);
PPC_FUNC_IMPL(__imp__sub_832200D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4728, ctx.r11.u16);
	// ble cr6,0x832200f8
	if (!cr6.gt) goto loc_832200F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4728, ctx.r11.u16);
loc_832200F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8600
	ctx.r3.s64 = ctx.r11.s64 + -8600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220104"))) PPC_WEAK_FUNC(sub_83220104);
PPC_FUNC_IMPL(__imp__sub_83220104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220108"))) PPC_WEAK_FUNC(sub_83220108);
PPC_FUNC_IMPL(__imp__sub_83220108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4720, ctx.r11.u16);
	// ble cr6,0x83220128
	if (!cr6.gt) goto loc_83220128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4720, ctx.r11.u16);
loc_83220128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8592
	ctx.r3.s64 = ctx.r11.s64 + -8592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220134"))) PPC_WEAK_FUNC(sub_83220134);
PPC_FUNC_IMPL(__imp__sub_83220134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220138"))) PPC_WEAK_FUNC(sub_83220138);
PPC_FUNC_IMPL(__imp__sub_83220138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4712, ctx.r11.u16);
	// ble cr6,0x83220158
	if (!cr6.gt) goto loc_83220158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4712, ctx.r11.u16);
loc_83220158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8584
	ctx.r3.s64 = ctx.r11.s64 + -8584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220164"))) PPC_WEAK_FUNC(sub_83220164);
PPC_FUNC_IMPL(__imp__sub_83220164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220168"))) PPC_WEAK_FUNC(sub_83220168);
PPC_FUNC_IMPL(__imp__sub_83220168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4704, ctx.r11.u16);
	// ble cr6,0x83220188
	if (!cr6.gt) goto loc_83220188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4704, ctx.r11.u16);
loc_83220188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8576
	ctx.r3.s64 = ctx.r11.s64 + -8576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220194"))) PPC_WEAK_FUNC(sub_83220194);
PPC_FUNC_IMPL(__imp__sub_83220194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220198"))) PPC_WEAK_FUNC(sub_83220198);
PPC_FUNC_IMPL(__imp__sub_83220198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4696, ctx.r11.u16);
	// ble cr6,0x832201b8
	if (!cr6.gt) goto loc_832201B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4696, ctx.r11.u16);
loc_832201B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8568
	ctx.r3.s64 = ctx.r11.s64 + -8568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832201C4"))) PPC_WEAK_FUNC(sub_832201C4);
PPC_FUNC_IMPL(__imp__sub_832201C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832201C8"))) PPC_WEAK_FUNC(sub_832201C8);
PPC_FUNC_IMPL(__imp__sub_832201C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4688, ctx.r11.u16);
	// ble cr6,0x832201e8
	if (!cr6.gt) goto loc_832201E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4688, ctx.r11.u16);
loc_832201E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8560
	ctx.r3.s64 = ctx.r11.s64 + -8560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832201F4"))) PPC_WEAK_FUNC(sub_832201F4);
PPC_FUNC_IMPL(__imp__sub_832201F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832201F8"))) PPC_WEAK_FUNC(sub_832201F8);
PPC_FUNC_IMPL(__imp__sub_832201F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4680, ctx.r11.u16);
	// ble cr6,0x83220218
	if (!cr6.gt) goto loc_83220218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4680, ctx.r11.u16);
loc_83220218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8552
	ctx.r3.s64 = ctx.r11.s64 + -8552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220224"))) PPC_WEAK_FUNC(sub_83220224);
PPC_FUNC_IMPL(__imp__sub_83220224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220228"))) PPC_WEAK_FUNC(sub_83220228);
PPC_FUNC_IMPL(__imp__sub_83220228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4672, ctx.r11.u16);
	// ble cr6,0x83220248
	if (!cr6.gt) goto loc_83220248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4672, ctx.r11.u16);
loc_83220248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8544
	ctx.r3.s64 = ctx.r11.s64 + -8544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220254"))) PPC_WEAK_FUNC(sub_83220254);
PPC_FUNC_IMPL(__imp__sub_83220254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220258"))) PPC_WEAK_FUNC(sub_83220258);
PPC_FUNC_IMPL(__imp__sub_83220258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4664, ctx.r11.u16);
	// ble cr6,0x83220278
	if (!cr6.gt) goto loc_83220278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4664, ctx.r11.u16);
loc_83220278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8536
	ctx.r3.s64 = ctx.r11.s64 + -8536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220284"))) PPC_WEAK_FUNC(sub_83220284);
PPC_FUNC_IMPL(__imp__sub_83220284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220288"))) PPC_WEAK_FUNC(sub_83220288);
PPC_FUNC_IMPL(__imp__sub_83220288) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8528
	ctx.r3.s64 = ctx.r11.s64 + -8528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220294"))) PPC_WEAK_FUNC(sub_83220294);
PPC_FUNC_IMPL(__imp__sub_83220294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220298"))) PPC_WEAK_FUNC(sub_83220298);
PPC_FUNC_IMPL(__imp__sub_83220298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4652);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14528, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832202B4"))) PPC_WEAK_FUNC(sub_832202B4);
PPC_FUNC_IMPL(__imp__sub_832202B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832202B8"))) PPC_WEAK_FUNC(sub_832202B8);
PPC_FUNC_IMPL(__imp__sub_832202B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14512
	ctx.r7.s64 = ctx.r8.s64 + 14512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832202E0"))) PPC_WEAK_FUNC(sub_832202E0);
PPC_FUNC_IMPL(__imp__sub_832202E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14532
	ctx.r3.s64 = ctx.r11.s64 + 14532;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832202F4"))) PPC_WEAK_FUNC(sub_832202F4);
PPC_FUNC_IMPL(__imp__sub_832202F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832202F8"))) PPC_WEAK_FUNC(sub_832202F8);
PPC_FUNC_IMPL(__imp__sub_832202F8) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,14516
	ctx.r31.s64 = ctx.r11.s64 + 14516;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220320;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8322033C"))) PPC_WEAK_FUNC(sub_8322033C);
PPC_FUNC_IMPL(__imp__sub_8322033C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220340"))) PPC_WEAK_FUNC(sub_83220340);
PPC_FUNC_IMPL(__imp__sub_83220340) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8520
	ctx.r3.s64 = ctx.r11.s64 + -8520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322034C"))) PPC_WEAK_FUNC(sub_8322034C);
PPC_FUNC_IMPL(__imp__sub_8322034C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220350"))) PPC_WEAK_FUNC(sub_83220350);
PPC_FUNC_IMPL(__imp__sub_83220350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4608, ctx.r11.u16);
	// ble cr6,0x83220370
	if (!cr6.gt) goto loc_83220370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4608, ctx.r11.u16);
loc_83220370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8512
	ctx.r3.s64 = ctx.r11.s64 + -8512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322037C"))) PPC_WEAK_FUNC(sub_8322037C);
PPC_FUNC_IMPL(__imp__sub_8322037C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220380"))) PPC_WEAK_FUNC(sub_83220380);
PPC_FUNC_IMPL(__imp__sub_83220380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4600, ctx.r11.u16);
	// ble cr6,0x832203a0
	if (!cr6.gt) goto loc_832203A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4600, ctx.r11.u16);
loc_832203A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8504
	ctx.r3.s64 = ctx.r11.s64 + -8504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832203AC"))) PPC_WEAK_FUNC(sub_832203AC);
PPC_FUNC_IMPL(__imp__sub_832203AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832203B0"))) PPC_WEAK_FUNC(sub_832203B0);
PPC_FUNC_IMPL(__imp__sub_832203B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4592, ctx.r11.u16);
	// ble cr6,0x832203d0
	if (!cr6.gt) goto loc_832203D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4592, ctx.r11.u16);
loc_832203D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8496
	ctx.r3.s64 = ctx.r11.s64 + -8496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832203DC"))) PPC_WEAK_FUNC(sub_832203DC);
PPC_FUNC_IMPL(__imp__sub_832203DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832203E0"))) PPC_WEAK_FUNC(sub_832203E0);
PPC_FUNC_IMPL(__imp__sub_832203E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4584, ctx.r11.u16);
	// ble cr6,0x83220400
	if (!cr6.gt) goto loc_83220400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4584, ctx.r11.u16);
loc_83220400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8488
	ctx.r3.s64 = ctx.r11.s64 + -8488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322040C"))) PPC_WEAK_FUNC(sub_8322040C);
PPC_FUNC_IMPL(__imp__sub_8322040C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220410"))) PPC_WEAK_FUNC(sub_83220410);
PPC_FUNC_IMPL(__imp__sub_83220410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4576, ctx.r11.u16);
	// ble cr6,0x83220430
	if (!cr6.gt) goto loc_83220430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4576, ctx.r11.u16);
loc_83220430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8480
	ctx.r3.s64 = ctx.r11.s64 + -8480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322043C"))) PPC_WEAK_FUNC(sub_8322043C);
PPC_FUNC_IMPL(__imp__sub_8322043C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220440"))) PPC_WEAK_FUNC(sub_83220440);
PPC_FUNC_IMPL(__imp__sub_83220440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4568, ctx.r11.u16);
	// ble cr6,0x83220460
	if (!cr6.gt) goto loc_83220460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4568, ctx.r11.u16);
loc_83220460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8472
	ctx.r3.s64 = ctx.r11.s64 + -8472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322046C"))) PPC_WEAK_FUNC(sub_8322046C);
PPC_FUNC_IMPL(__imp__sub_8322046C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220470"))) PPC_WEAK_FUNC(sub_83220470);
PPC_FUNC_IMPL(__imp__sub_83220470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4560, ctx.r11.u16);
	// ble cr6,0x83220490
	if (!cr6.gt) goto loc_83220490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4560, ctx.r11.u16);
loc_83220490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8464
	ctx.r3.s64 = ctx.r11.s64 + -8464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322049C"))) PPC_WEAK_FUNC(sub_8322049C);
PPC_FUNC_IMPL(__imp__sub_8322049C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832204A0"))) PPC_WEAK_FUNC(sub_832204A0);
PPC_FUNC_IMPL(__imp__sub_832204A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4552, ctx.r11.u16);
	// ble cr6,0x832204c0
	if (!cr6.gt) goto loc_832204C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4552, ctx.r11.u16);
loc_832204C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8456
	ctx.r3.s64 = ctx.r11.s64 + -8456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832204CC"))) PPC_WEAK_FUNC(sub_832204CC);
PPC_FUNC_IMPL(__imp__sub_832204CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832204D0"))) PPC_WEAK_FUNC(sub_832204D0);
PPC_FUNC_IMPL(__imp__sub_832204D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4544, ctx.r11.u16);
	// ble cr6,0x832204f0
	if (!cr6.gt) goto loc_832204F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4544, ctx.r11.u16);
loc_832204F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8448
	ctx.r3.s64 = ctx.r11.s64 + -8448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832204FC"))) PPC_WEAK_FUNC(sub_832204FC);
PPC_FUNC_IMPL(__imp__sub_832204FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220500"))) PPC_WEAK_FUNC(sub_83220500);
PPC_FUNC_IMPL(__imp__sub_83220500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4536, ctx.r11.u16);
	// ble cr6,0x83220520
	if (!cr6.gt) goto loc_83220520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4536, ctx.r11.u16);
loc_83220520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8440
	ctx.r3.s64 = ctx.r11.s64 + -8440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322052C"))) PPC_WEAK_FUNC(sub_8322052C);
PPC_FUNC_IMPL(__imp__sub_8322052C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220530"))) PPC_WEAK_FUNC(sub_83220530);
PPC_FUNC_IMPL(__imp__sub_83220530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4528, ctx.r11.u16);
	// ble cr6,0x83220550
	if (!cr6.gt) goto loc_83220550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4528, ctx.r11.u16);
loc_83220550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8432
	ctx.r3.s64 = ctx.r11.s64 + -8432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322055C"))) PPC_WEAK_FUNC(sub_8322055C);
PPC_FUNC_IMPL(__imp__sub_8322055C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

