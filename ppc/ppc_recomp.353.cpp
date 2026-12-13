#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8322F6D0"))) PPC_WEAK_FUNC(sub_8322F6D0);
PPC_FUNC_IMPL(__imp__sub_8322F6D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11344, ctx.r11.u16);
	// ble cr6,0x8322f6f0
	if (!cr6.gt) goto loc_8322F6F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11344, ctx.r11.u16);
loc_8322F6F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1056
	ctx.r3.s64 = ctx.r11.s64 + 1056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F6FC"))) PPC_WEAK_FUNC(sub_8322F6FC);
PPC_FUNC_IMPL(__imp__sub_8322F6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F700"))) PPC_WEAK_FUNC(sub_8322F700);
PPC_FUNC_IMPL(__imp__sub_8322F700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11352, ctx.r11.u16);
	// ble cr6,0x8322f720
	if (!cr6.gt) goto loc_8322F720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11352, ctx.r11.u16);
loc_8322F720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1064
	ctx.r3.s64 = ctx.r11.s64 + 1064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F72C"))) PPC_WEAK_FUNC(sub_8322F72C);
PPC_FUNC_IMPL(__imp__sub_8322F72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F730"))) PPC_WEAK_FUNC(sub_8322F730);
PPC_FUNC_IMPL(__imp__sub_8322F730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11360, ctx.r11.u16);
	// ble cr6,0x8322f750
	if (!cr6.gt) goto loc_8322F750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11360, ctx.r11.u16);
loc_8322F750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1072
	ctx.r3.s64 = ctx.r11.s64 + 1072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F75C"))) PPC_WEAK_FUNC(sub_8322F75C);
PPC_FUNC_IMPL(__imp__sub_8322F75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F760"))) PPC_WEAK_FUNC(sub_8322F760);
PPC_FUNC_IMPL(__imp__sub_8322F760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11368, ctx.r11.u16);
	// ble cr6,0x8322f780
	if (!cr6.gt) goto loc_8322F780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11368, ctx.r11.u16);
loc_8322F780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1080
	ctx.r3.s64 = ctx.r11.s64 + 1080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F78C"))) PPC_WEAK_FUNC(sub_8322F78C);
PPC_FUNC_IMPL(__imp__sub_8322F78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F790"))) PPC_WEAK_FUNC(sub_8322F790);
PPC_FUNC_IMPL(__imp__sub_8322F790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11376, ctx.r11.u16);
	// ble cr6,0x8322f7b0
	if (!cr6.gt) goto loc_8322F7B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11376, ctx.r11.u16);
loc_8322F7B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1088
	ctx.r3.s64 = ctx.r11.s64 + 1088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F7BC"))) PPC_WEAK_FUNC(sub_8322F7BC);
PPC_FUNC_IMPL(__imp__sub_8322F7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F7C0"))) PPC_WEAK_FUNC(sub_8322F7C0);
PPC_FUNC_IMPL(__imp__sub_8322F7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11384, ctx.r11.u16);
	// ble cr6,0x8322f7e0
	if (!cr6.gt) goto loc_8322F7E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11384, ctx.r11.u16);
loc_8322F7E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1096
	ctx.r3.s64 = ctx.r11.s64 + 1096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F7EC"))) PPC_WEAK_FUNC(sub_8322F7EC);
PPC_FUNC_IMPL(__imp__sub_8322F7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F7F0"))) PPC_WEAK_FUNC(sub_8322F7F0);
PPC_FUNC_IMPL(__imp__sub_8322F7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11392, ctx.r11.u16);
	// ble cr6,0x8322f810
	if (!cr6.gt) goto loc_8322F810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11392, ctx.r11.u16);
loc_8322F810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1104
	ctx.r3.s64 = ctx.r11.s64 + 1104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F81C"))) PPC_WEAK_FUNC(sub_8322F81C);
PPC_FUNC_IMPL(__imp__sub_8322F81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F820"))) PPC_WEAK_FUNC(sub_8322F820);
PPC_FUNC_IMPL(__imp__sub_8322F820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11400, ctx.r11.u16);
	// ble cr6,0x8322f840
	if (!cr6.gt) goto loc_8322F840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11400, ctx.r11.u16);
loc_8322F840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1112
	ctx.r3.s64 = ctx.r11.s64 + 1112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F84C"))) PPC_WEAK_FUNC(sub_8322F84C);
PPC_FUNC_IMPL(__imp__sub_8322F84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F850"))) PPC_WEAK_FUNC(sub_8322F850);
PPC_FUNC_IMPL(__imp__sub_8322F850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11408, ctx.r11.u16);
	// ble cr6,0x8322f870
	if (!cr6.gt) goto loc_8322F870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11408, ctx.r11.u16);
loc_8322F870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1120
	ctx.r3.s64 = ctx.r11.s64 + 1120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F87C"))) PPC_WEAK_FUNC(sub_8322F87C);
PPC_FUNC_IMPL(__imp__sub_8322F87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F880"))) PPC_WEAK_FUNC(sub_8322F880);
PPC_FUNC_IMPL(__imp__sub_8322F880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11416, ctx.r11.u16);
	// ble cr6,0x8322f8a0
	if (!cr6.gt) goto loc_8322F8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11416, ctx.r11.u16);
loc_8322F8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1128
	ctx.r3.s64 = ctx.r11.s64 + 1128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F8AC"))) PPC_WEAK_FUNC(sub_8322F8AC);
PPC_FUNC_IMPL(__imp__sub_8322F8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F8B0"))) PPC_WEAK_FUNC(sub_8322F8B0);
PPC_FUNC_IMPL(__imp__sub_8322F8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11424, ctx.r11.u16);
	// ble cr6,0x8322f8d0
	if (!cr6.gt) goto loc_8322F8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11424, ctx.r11.u16);
loc_8322F8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1136
	ctx.r3.s64 = ctx.r11.s64 + 1136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F8DC"))) PPC_WEAK_FUNC(sub_8322F8DC);
PPC_FUNC_IMPL(__imp__sub_8322F8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F8E0"))) PPC_WEAK_FUNC(sub_8322F8E0);
PPC_FUNC_IMPL(__imp__sub_8322F8E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1144
	ctx.r3.s64 = ctx.r11.s64 + 1144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F8EC"))) PPC_WEAK_FUNC(sub_8322F8EC);
PPC_FUNC_IMPL(__imp__sub_8322F8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F8F0"))) PPC_WEAK_FUNC(sub_8322F8F0);
PPC_FUNC_IMPL(__imp__sub_8322F8F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,11436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11436);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19084, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F90C"))) PPC_WEAK_FUNC(sub_8322F90C);
PPC_FUNC_IMPL(__imp__sub_8322F90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F910"))) PPC_WEAK_FUNC(sub_8322F910);
PPC_FUNC_IMPL(__imp__sub_8322F910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19080
	ctx.r7.s64 = ctx.r8.s64 + 19080;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19080(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19080);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19080(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19080, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F938"))) PPC_WEAK_FUNC(sub_8322F938);
PPC_FUNC_IMPL(__imp__sub_8322F938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19088
	ctx.r7.s64 = ctx.r8.s64 + 19088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F960"))) PPC_WEAK_FUNC(sub_8322F960);
PPC_FUNC_IMPL(__imp__sub_8322F960) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1152
	ctx.r3.s64 = ctx.r11.s64 + 1152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F96C"))) PPC_WEAK_FUNC(sub_8322F96C);
PPC_FUNC_IMPL(__imp__sub_8322F96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F970"))) PPC_WEAK_FUNC(sub_8322F970);
PPC_FUNC_IMPL(__imp__sub_8322F970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11480, ctx.r11.u16);
	// ble cr6,0x8322f990
	if (!cr6.gt) goto loc_8322F990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11480, ctx.r11.u16);
loc_8322F990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1160
	ctx.r3.s64 = ctx.r11.s64 + 1160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F99C"))) PPC_WEAK_FUNC(sub_8322F99C);
PPC_FUNC_IMPL(__imp__sub_8322F99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F9A0"))) PPC_WEAK_FUNC(sub_8322F9A0);
PPC_FUNC_IMPL(__imp__sub_8322F9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11488, ctx.r11.u16);
	// ble cr6,0x8322f9c0
	if (!cr6.gt) goto loc_8322F9C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11488, ctx.r11.u16);
loc_8322F9C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1168
	ctx.r3.s64 = ctx.r11.s64 + 1168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F9CC"))) PPC_WEAK_FUNC(sub_8322F9CC);
PPC_FUNC_IMPL(__imp__sub_8322F9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F9D0"))) PPC_WEAK_FUNC(sub_8322F9D0);
PPC_FUNC_IMPL(__imp__sub_8322F9D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11496, ctx.r11.u16);
	// ble cr6,0x8322f9f0
	if (!cr6.gt) goto loc_8322F9F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11496, ctx.r11.u16);
loc_8322F9F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1176
	ctx.r3.s64 = ctx.r11.s64 + 1176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F9FC"))) PPC_WEAK_FUNC(sub_8322F9FC);
PPC_FUNC_IMPL(__imp__sub_8322F9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FA00"))) PPC_WEAK_FUNC(sub_8322FA00);
PPC_FUNC_IMPL(__imp__sub_8322FA00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11504, ctx.r11.u16);
	// ble cr6,0x8322fa20
	if (!cr6.gt) goto loc_8322FA20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11504, ctx.r11.u16);
loc_8322FA20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1184
	ctx.r3.s64 = ctx.r11.s64 + 1184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FA2C"))) PPC_WEAK_FUNC(sub_8322FA2C);
PPC_FUNC_IMPL(__imp__sub_8322FA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FA30"))) PPC_WEAK_FUNC(sub_8322FA30);
PPC_FUNC_IMPL(__imp__sub_8322FA30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11512, ctx.r11.u16);
	// ble cr6,0x8322fa50
	if (!cr6.gt) goto loc_8322FA50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11512, ctx.r11.u16);
loc_8322FA50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1192
	ctx.r3.s64 = ctx.r11.s64 + 1192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FA5C"))) PPC_WEAK_FUNC(sub_8322FA5C);
PPC_FUNC_IMPL(__imp__sub_8322FA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FA60"))) PPC_WEAK_FUNC(sub_8322FA60);
PPC_FUNC_IMPL(__imp__sub_8322FA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11520, ctx.r11.u16);
	// ble cr6,0x8322fa80
	if (!cr6.gt) goto loc_8322FA80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11520, ctx.r11.u16);
loc_8322FA80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1200
	ctx.r3.s64 = ctx.r11.s64 + 1200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FA8C"))) PPC_WEAK_FUNC(sub_8322FA8C);
PPC_FUNC_IMPL(__imp__sub_8322FA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FA90"))) PPC_WEAK_FUNC(sub_8322FA90);
PPC_FUNC_IMPL(__imp__sub_8322FA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11528, ctx.r11.u16);
	// ble cr6,0x8322fab0
	if (!cr6.gt) goto loc_8322FAB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11528, ctx.r11.u16);
loc_8322FAB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1208
	ctx.r3.s64 = ctx.r11.s64 + 1208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FABC"))) PPC_WEAK_FUNC(sub_8322FABC);
PPC_FUNC_IMPL(__imp__sub_8322FABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FAC0"))) PPC_WEAK_FUNC(sub_8322FAC0);
PPC_FUNC_IMPL(__imp__sub_8322FAC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11536, ctx.r11.u16);
	// ble cr6,0x8322fae0
	if (!cr6.gt) goto loc_8322FAE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11536, ctx.r11.u16);
loc_8322FAE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1216
	ctx.r3.s64 = ctx.r11.s64 + 1216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FAEC"))) PPC_WEAK_FUNC(sub_8322FAEC);
PPC_FUNC_IMPL(__imp__sub_8322FAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FAF0"))) PPC_WEAK_FUNC(sub_8322FAF0);
PPC_FUNC_IMPL(__imp__sub_8322FAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11544, ctx.r11.u16);
	// ble cr6,0x8322fb10
	if (!cr6.gt) goto loc_8322FB10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11544, ctx.r11.u16);
loc_8322FB10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1224
	ctx.r3.s64 = ctx.r11.s64 + 1224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FB1C"))) PPC_WEAK_FUNC(sub_8322FB1C);
PPC_FUNC_IMPL(__imp__sub_8322FB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FB20"))) PPC_WEAK_FUNC(sub_8322FB20);
PPC_FUNC_IMPL(__imp__sub_8322FB20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11552, ctx.r11.u16);
	// ble cr6,0x8322fb40
	if (!cr6.gt) goto loc_8322FB40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11552, ctx.r11.u16);
loc_8322FB40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1232
	ctx.r3.s64 = ctx.r11.s64 + 1232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FB4C"))) PPC_WEAK_FUNC(sub_8322FB4C);
PPC_FUNC_IMPL(__imp__sub_8322FB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FB50"))) PPC_WEAK_FUNC(sub_8322FB50);
PPC_FUNC_IMPL(__imp__sub_8322FB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11560, ctx.r11.u16);
	// ble cr6,0x8322fb70
	if (!cr6.gt) goto loc_8322FB70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11560, ctx.r11.u16);
loc_8322FB70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1240
	ctx.r3.s64 = ctx.r11.s64 + 1240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FB7C"))) PPC_WEAK_FUNC(sub_8322FB7C);
PPC_FUNC_IMPL(__imp__sub_8322FB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FB80"))) PPC_WEAK_FUNC(sub_8322FB80);
PPC_FUNC_IMPL(__imp__sub_8322FB80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1248
	ctx.r3.s64 = ctx.r11.s64 + 1248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FB8C"))) PPC_WEAK_FUNC(sub_8322FB8C);
PPC_FUNC_IMPL(__imp__sub_8322FB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FB90"))) PPC_WEAK_FUNC(sub_8322FB90);
PPC_FUNC_IMPL(__imp__sub_8322FB90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,11572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11572);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19092, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322FBAC"))) PPC_WEAK_FUNC(sub_8322FBAC);
PPC_FUNC_IMPL(__imp__sub_8322FBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FBB0"))) PPC_WEAK_FUNC(sub_8322FBB0);
PPC_FUNC_IMPL(__imp__sub_8322FBB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1256
	ctx.r3.s64 = ctx.r11.s64 + 1256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FBBC"))) PPC_WEAK_FUNC(sub_8322FBBC);
PPC_FUNC_IMPL(__imp__sub_8322FBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FBC0"))) PPC_WEAK_FUNC(sub_8322FBC0);
PPC_FUNC_IMPL(__imp__sub_8322FBC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12764, ctx.r11.u16);
	// ble cr6,0x8322fbe0
	if (!cr6.gt) goto loc_8322FBE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12764, ctx.r11.u16);
loc_8322FBE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1264
	ctx.r3.s64 = ctx.r11.s64 + 1264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FBEC"))) PPC_WEAK_FUNC(sub_8322FBEC);
PPC_FUNC_IMPL(__imp__sub_8322FBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FBF0"))) PPC_WEAK_FUNC(sub_8322FBF0);
PPC_FUNC_IMPL(__imp__sub_8322FBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12772, ctx.r11.u16);
	// ble cr6,0x8322fc10
	if (!cr6.gt) goto loc_8322FC10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12772, ctx.r11.u16);
loc_8322FC10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1272
	ctx.r3.s64 = ctx.r11.s64 + 1272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FC1C"))) PPC_WEAK_FUNC(sub_8322FC1C);
PPC_FUNC_IMPL(__imp__sub_8322FC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FC20"))) PPC_WEAK_FUNC(sub_8322FC20);
PPC_FUNC_IMPL(__imp__sub_8322FC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12780, ctx.r11.u16);
	// ble cr6,0x8322fc40
	if (!cr6.gt) goto loc_8322FC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12780, ctx.r11.u16);
loc_8322FC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1280
	ctx.r3.s64 = ctx.r11.s64 + 1280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FC4C"))) PPC_WEAK_FUNC(sub_8322FC4C);
PPC_FUNC_IMPL(__imp__sub_8322FC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FC50"))) PPC_WEAK_FUNC(sub_8322FC50);
PPC_FUNC_IMPL(__imp__sub_8322FC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12788, ctx.r11.u16);
	// ble cr6,0x8322fc70
	if (!cr6.gt) goto loc_8322FC70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12788, ctx.r11.u16);
loc_8322FC70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1288
	ctx.r3.s64 = ctx.r11.s64 + 1288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FC7C"))) PPC_WEAK_FUNC(sub_8322FC7C);
PPC_FUNC_IMPL(__imp__sub_8322FC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FC80"))) PPC_WEAK_FUNC(sub_8322FC80);
PPC_FUNC_IMPL(__imp__sub_8322FC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12796, ctx.r11.u16);
	// ble cr6,0x8322fca0
	if (!cr6.gt) goto loc_8322FCA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12796, ctx.r11.u16);
loc_8322FCA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1296
	ctx.r3.s64 = ctx.r11.s64 + 1296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FCAC"))) PPC_WEAK_FUNC(sub_8322FCAC);
PPC_FUNC_IMPL(__imp__sub_8322FCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FCB0"))) PPC_WEAK_FUNC(sub_8322FCB0);
PPC_FUNC_IMPL(__imp__sub_8322FCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12804, ctx.r11.u16);
	// ble cr6,0x8322fcd0
	if (!cr6.gt) goto loc_8322FCD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12804, ctx.r11.u16);
loc_8322FCD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1304
	ctx.r3.s64 = ctx.r11.s64 + 1304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FCDC"))) PPC_WEAK_FUNC(sub_8322FCDC);
PPC_FUNC_IMPL(__imp__sub_8322FCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FCE0"))) PPC_WEAK_FUNC(sub_8322FCE0);
PPC_FUNC_IMPL(__imp__sub_8322FCE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12812, ctx.r11.u16);
	// ble cr6,0x8322fd00
	if (!cr6.gt) goto loc_8322FD00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12812, ctx.r11.u16);
loc_8322FD00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1312
	ctx.r3.s64 = ctx.r11.s64 + 1312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FD0C"))) PPC_WEAK_FUNC(sub_8322FD0C);
PPC_FUNC_IMPL(__imp__sub_8322FD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FD10"))) PPC_WEAK_FUNC(sub_8322FD10);
PPC_FUNC_IMPL(__imp__sub_8322FD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12820, ctx.r11.u16);
	// ble cr6,0x8322fd30
	if (!cr6.gt) goto loc_8322FD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12820, ctx.r11.u16);
loc_8322FD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1320
	ctx.r3.s64 = ctx.r11.s64 + 1320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FD3C"))) PPC_WEAK_FUNC(sub_8322FD3C);
PPC_FUNC_IMPL(__imp__sub_8322FD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FD40"))) PPC_WEAK_FUNC(sub_8322FD40);
PPC_FUNC_IMPL(__imp__sub_8322FD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12828, ctx.r11.u16);
	// ble cr6,0x8322fd60
	if (!cr6.gt) goto loc_8322FD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12828, ctx.r11.u16);
loc_8322FD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1328
	ctx.r3.s64 = ctx.r11.s64 + 1328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FD6C"))) PPC_WEAK_FUNC(sub_8322FD6C);
PPC_FUNC_IMPL(__imp__sub_8322FD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FD70"))) PPC_WEAK_FUNC(sub_8322FD70);
PPC_FUNC_IMPL(__imp__sub_8322FD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12836, ctx.r11.u16);
	// ble cr6,0x8322fd90
	if (!cr6.gt) goto loc_8322FD90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12836, ctx.r11.u16);
loc_8322FD90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1336
	ctx.r3.s64 = ctx.r11.s64 + 1336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FD9C"))) PPC_WEAK_FUNC(sub_8322FD9C);
PPC_FUNC_IMPL(__imp__sub_8322FD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FDA0"))) PPC_WEAK_FUNC(sub_8322FDA0);
PPC_FUNC_IMPL(__imp__sub_8322FDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12844, ctx.r11.u16);
	// ble cr6,0x8322fdc0
	if (!cr6.gt) goto loc_8322FDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12844, ctx.r11.u16);
loc_8322FDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1344
	ctx.r3.s64 = ctx.r11.s64 + 1344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FDCC"))) PPC_WEAK_FUNC(sub_8322FDCC);
PPC_FUNC_IMPL(__imp__sub_8322FDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FDD0"))) PPC_WEAK_FUNC(sub_8322FDD0);
PPC_FUNC_IMPL(__imp__sub_8322FDD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1352
	ctx.r3.s64 = ctx.r11.s64 + 1352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FDDC"))) PPC_WEAK_FUNC(sub_8322FDDC);
PPC_FUNC_IMPL(__imp__sub_8322FDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FDE0"))) PPC_WEAK_FUNC(sub_8322FDE0);
PPC_FUNC_IMPL(__imp__sub_8322FDE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,12856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12856);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19144, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322FDFC"))) PPC_WEAK_FUNC(sub_8322FDFC);
PPC_FUNC_IMPL(__imp__sub_8322FDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FE00"))) PPC_WEAK_FUNC(sub_8322FE00);
PPC_FUNC_IMPL(__imp__sub_8322FE00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19140
	ctx.r7.s64 = ctx.r8.s64 + 19140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322FE28"))) PPC_WEAK_FUNC(sub_8322FE28);
PPC_FUNC_IMPL(__imp__sub_8322FE28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1360
	ctx.r3.s64 = ctx.r11.s64 + 1360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FE34"))) PPC_WEAK_FUNC(sub_8322FE34);
PPC_FUNC_IMPL(__imp__sub_8322FE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FE38"))) PPC_WEAK_FUNC(sub_8322FE38);
PPC_FUNC_IMPL(__imp__sub_8322FE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12900, ctx.r11.u16);
	// ble cr6,0x8322fe58
	if (!cr6.gt) goto loc_8322FE58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12900, ctx.r11.u16);
loc_8322FE58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1368
	ctx.r3.s64 = ctx.r11.s64 + 1368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FE64"))) PPC_WEAK_FUNC(sub_8322FE64);
PPC_FUNC_IMPL(__imp__sub_8322FE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FE68"))) PPC_WEAK_FUNC(sub_8322FE68);
PPC_FUNC_IMPL(__imp__sub_8322FE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12908, ctx.r11.u16);
	// ble cr6,0x8322fe88
	if (!cr6.gt) goto loc_8322FE88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12908, ctx.r11.u16);
loc_8322FE88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1376
	ctx.r3.s64 = ctx.r11.s64 + 1376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FE94"))) PPC_WEAK_FUNC(sub_8322FE94);
PPC_FUNC_IMPL(__imp__sub_8322FE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FE98"))) PPC_WEAK_FUNC(sub_8322FE98);
PPC_FUNC_IMPL(__imp__sub_8322FE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12916, ctx.r11.u16);
	// ble cr6,0x8322feb8
	if (!cr6.gt) goto loc_8322FEB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12916, ctx.r11.u16);
loc_8322FEB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1384
	ctx.r3.s64 = ctx.r11.s64 + 1384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FEC4"))) PPC_WEAK_FUNC(sub_8322FEC4);
PPC_FUNC_IMPL(__imp__sub_8322FEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FEC8"))) PPC_WEAK_FUNC(sub_8322FEC8);
PPC_FUNC_IMPL(__imp__sub_8322FEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12924, ctx.r11.u16);
	// ble cr6,0x8322fee8
	if (!cr6.gt) goto loc_8322FEE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12924, ctx.r11.u16);
loc_8322FEE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1392
	ctx.r3.s64 = ctx.r11.s64 + 1392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FEF4"))) PPC_WEAK_FUNC(sub_8322FEF4);
PPC_FUNC_IMPL(__imp__sub_8322FEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FEF8"))) PPC_WEAK_FUNC(sub_8322FEF8);
PPC_FUNC_IMPL(__imp__sub_8322FEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12932, ctx.r11.u16);
	// ble cr6,0x8322ff18
	if (!cr6.gt) goto loc_8322FF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12932, ctx.r11.u16);
loc_8322FF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1400
	ctx.r3.s64 = ctx.r11.s64 + 1400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FF24"))) PPC_WEAK_FUNC(sub_8322FF24);
PPC_FUNC_IMPL(__imp__sub_8322FF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FF28"))) PPC_WEAK_FUNC(sub_8322FF28);
PPC_FUNC_IMPL(__imp__sub_8322FF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12940, ctx.r11.u16);
	// ble cr6,0x8322ff48
	if (!cr6.gt) goto loc_8322FF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12940, ctx.r11.u16);
loc_8322FF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1408
	ctx.r3.s64 = ctx.r11.s64 + 1408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FF54"))) PPC_WEAK_FUNC(sub_8322FF54);
PPC_FUNC_IMPL(__imp__sub_8322FF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FF58"))) PPC_WEAK_FUNC(sub_8322FF58);
PPC_FUNC_IMPL(__imp__sub_8322FF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12948, ctx.r11.u16);
	// ble cr6,0x8322ff78
	if (!cr6.gt) goto loc_8322FF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12948, ctx.r11.u16);
loc_8322FF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1416
	ctx.r3.s64 = ctx.r11.s64 + 1416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FF84"))) PPC_WEAK_FUNC(sub_8322FF84);
PPC_FUNC_IMPL(__imp__sub_8322FF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FF88"))) PPC_WEAK_FUNC(sub_8322FF88);
PPC_FUNC_IMPL(__imp__sub_8322FF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12956, ctx.r11.u16);
	// ble cr6,0x8322ffa8
	if (!cr6.gt) goto loc_8322FFA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12956, ctx.r11.u16);
loc_8322FFA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1424
	ctx.r3.s64 = ctx.r11.s64 + 1424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FFB4"))) PPC_WEAK_FUNC(sub_8322FFB4);
PPC_FUNC_IMPL(__imp__sub_8322FFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FFB8"))) PPC_WEAK_FUNC(sub_8322FFB8);
PPC_FUNC_IMPL(__imp__sub_8322FFB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12964, ctx.r11.u16);
	// ble cr6,0x8322ffd8
	if (!cr6.gt) goto loc_8322FFD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12964, ctx.r11.u16);
loc_8322FFD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1432
	ctx.r3.s64 = ctx.r11.s64 + 1432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322FFE4"))) PPC_WEAK_FUNC(sub_8322FFE4);
PPC_FUNC_IMPL(__imp__sub_8322FFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322FFE8"))) PPC_WEAK_FUNC(sub_8322FFE8);
PPC_FUNC_IMPL(__imp__sub_8322FFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12972, ctx.r11.u16);
	// ble cr6,0x83230008
	if (!cr6.gt) goto loc_83230008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12972, ctx.r11.u16);
loc_83230008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1440
	ctx.r3.s64 = ctx.r11.s64 + 1440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230014"))) PPC_WEAK_FUNC(sub_83230014);
PPC_FUNC_IMPL(__imp__sub_83230014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230018"))) PPC_WEAK_FUNC(sub_83230018);
PPC_FUNC_IMPL(__imp__sub_83230018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,12892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,12980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12980, ctx.r11.u16);
	// ble cr6,0x83230038
	if (!cr6.gt) goto loc_83230038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,12980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12980, ctx.r11.u16);
loc_83230038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1448
	ctx.r3.s64 = ctx.r11.s64 + 1448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230044"))) PPC_WEAK_FUNC(sub_83230044);
PPC_FUNC_IMPL(__imp__sub_83230044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230048"))) PPC_WEAK_FUNC(sub_83230048);
PPC_FUNC_IMPL(__imp__sub_83230048) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1456
	ctx.r3.s64 = ctx.r11.s64 + 1456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230054"))) PPC_WEAK_FUNC(sub_83230054);
PPC_FUNC_IMPL(__imp__sub_83230054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230058"))) PPC_WEAK_FUNC(sub_83230058);
PPC_FUNC_IMPL(__imp__sub_83230058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,12992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12992);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19152, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230074"))) PPC_WEAK_FUNC(sub_83230074);
PPC_FUNC_IMPL(__imp__sub_83230074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230078"))) PPC_WEAK_FUNC(sub_83230078);
PPC_FUNC_IMPL(__imp__sub_83230078) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19148
	ctx.r7.s64 = ctx.r8.s64 + 19148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832300A0"))) PPC_WEAK_FUNC(sub_832300A0);
PPC_FUNC_IMPL(__imp__sub_832300A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19156
	ctx.r7.s64 = ctx.r8.s64 + 19156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832300C8"))) PPC_WEAK_FUNC(sub_832300C8);
PPC_FUNC_IMPL(__imp__sub_832300C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1464
	ctx.r3.s64 = ctx.r11.s64 + 1464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832300D4"))) PPC_WEAK_FUNC(sub_832300D4);
PPC_FUNC_IMPL(__imp__sub_832300D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832300D8"))) PPC_WEAK_FUNC(sub_832300D8);
PPC_FUNC_IMPL(__imp__sub_832300D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13036, ctx.r11.u16);
	// ble cr6,0x832300f8
	if (!cr6.gt) goto loc_832300F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13036, ctx.r11.u16);
loc_832300F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1472
	ctx.r3.s64 = ctx.r11.s64 + 1472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230104"))) PPC_WEAK_FUNC(sub_83230104);
PPC_FUNC_IMPL(__imp__sub_83230104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230108"))) PPC_WEAK_FUNC(sub_83230108);
PPC_FUNC_IMPL(__imp__sub_83230108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13044, ctx.r11.u16);
	// ble cr6,0x83230128
	if (!cr6.gt) goto loc_83230128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13044, ctx.r11.u16);
loc_83230128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1480
	ctx.r3.s64 = ctx.r11.s64 + 1480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230134"))) PPC_WEAK_FUNC(sub_83230134);
PPC_FUNC_IMPL(__imp__sub_83230134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230138"))) PPC_WEAK_FUNC(sub_83230138);
PPC_FUNC_IMPL(__imp__sub_83230138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13052, ctx.r11.u16);
	// ble cr6,0x83230158
	if (!cr6.gt) goto loc_83230158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13052, ctx.r11.u16);
loc_83230158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1488
	ctx.r3.s64 = ctx.r11.s64 + 1488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230164"))) PPC_WEAK_FUNC(sub_83230164);
PPC_FUNC_IMPL(__imp__sub_83230164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230168"))) PPC_WEAK_FUNC(sub_83230168);
PPC_FUNC_IMPL(__imp__sub_83230168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13060, ctx.r11.u16);
	// ble cr6,0x83230188
	if (!cr6.gt) goto loc_83230188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13060, ctx.r11.u16);
loc_83230188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1496
	ctx.r3.s64 = ctx.r11.s64 + 1496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230194"))) PPC_WEAK_FUNC(sub_83230194);
PPC_FUNC_IMPL(__imp__sub_83230194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230198"))) PPC_WEAK_FUNC(sub_83230198);
PPC_FUNC_IMPL(__imp__sub_83230198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13068, ctx.r11.u16);
	// ble cr6,0x832301b8
	if (!cr6.gt) goto loc_832301B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13068, ctx.r11.u16);
loc_832301B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1504
	ctx.r3.s64 = ctx.r11.s64 + 1504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832301C4"))) PPC_WEAK_FUNC(sub_832301C4);
PPC_FUNC_IMPL(__imp__sub_832301C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832301C8"))) PPC_WEAK_FUNC(sub_832301C8);
PPC_FUNC_IMPL(__imp__sub_832301C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13076, ctx.r11.u16);
	// ble cr6,0x832301e8
	if (!cr6.gt) goto loc_832301E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13076, ctx.r11.u16);
loc_832301E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1512
	ctx.r3.s64 = ctx.r11.s64 + 1512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832301F4"))) PPC_WEAK_FUNC(sub_832301F4);
PPC_FUNC_IMPL(__imp__sub_832301F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832301F8"))) PPC_WEAK_FUNC(sub_832301F8);
PPC_FUNC_IMPL(__imp__sub_832301F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13084, ctx.r11.u16);
	// ble cr6,0x83230218
	if (!cr6.gt) goto loc_83230218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13084, ctx.r11.u16);
loc_83230218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1520
	ctx.r3.s64 = ctx.r11.s64 + 1520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230224"))) PPC_WEAK_FUNC(sub_83230224);
PPC_FUNC_IMPL(__imp__sub_83230224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230228"))) PPC_WEAK_FUNC(sub_83230228);
PPC_FUNC_IMPL(__imp__sub_83230228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13092, ctx.r11.u16);
	// ble cr6,0x83230248
	if (!cr6.gt) goto loc_83230248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13092, ctx.r11.u16);
loc_83230248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1528
	ctx.r3.s64 = ctx.r11.s64 + 1528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230254"))) PPC_WEAK_FUNC(sub_83230254);
PPC_FUNC_IMPL(__imp__sub_83230254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230258"))) PPC_WEAK_FUNC(sub_83230258);
PPC_FUNC_IMPL(__imp__sub_83230258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13100, ctx.r11.u16);
	// ble cr6,0x83230278
	if (!cr6.gt) goto loc_83230278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13100, ctx.r11.u16);
loc_83230278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1536
	ctx.r3.s64 = ctx.r11.s64 + 1536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230284"))) PPC_WEAK_FUNC(sub_83230284);
PPC_FUNC_IMPL(__imp__sub_83230284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230288"))) PPC_WEAK_FUNC(sub_83230288);
PPC_FUNC_IMPL(__imp__sub_83230288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13108, ctx.r11.u16);
	// ble cr6,0x832302a8
	if (!cr6.gt) goto loc_832302A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13108, ctx.r11.u16);
loc_832302A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1544
	ctx.r3.s64 = ctx.r11.s64 + 1544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832302B4"))) PPC_WEAK_FUNC(sub_832302B4);
PPC_FUNC_IMPL(__imp__sub_832302B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832302B8"))) PPC_WEAK_FUNC(sub_832302B8);
PPC_FUNC_IMPL(__imp__sub_832302B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13116, ctx.r11.u16);
	// ble cr6,0x832302d8
	if (!cr6.gt) goto loc_832302D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13116, ctx.r11.u16);
loc_832302D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1552
	ctx.r3.s64 = ctx.r11.s64 + 1552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832302E4"))) PPC_WEAK_FUNC(sub_832302E4);
PPC_FUNC_IMPL(__imp__sub_832302E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832302E8"))) PPC_WEAK_FUNC(sub_832302E8);
PPC_FUNC_IMPL(__imp__sub_832302E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1560
	ctx.r3.s64 = ctx.r11.s64 + 1560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832302F4"))) PPC_WEAK_FUNC(sub_832302F4);
PPC_FUNC_IMPL(__imp__sub_832302F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832302F8"))) PPC_WEAK_FUNC(sub_832302F8);
PPC_FUNC_IMPL(__imp__sub_832302F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13128);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19160, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230314"))) PPC_WEAK_FUNC(sub_83230314);
PPC_FUNC_IMPL(__imp__sub_83230314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230318"))) PPC_WEAK_FUNC(sub_83230318);
PPC_FUNC_IMPL(__imp__sub_83230318) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1568
	ctx.r3.s64 = ctx.r11.s64 + 1568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230324"))) PPC_WEAK_FUNC(sub_83230324);
PPC_FUNC_IMPL(__imp__sub_83230324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230328"))) PPC_WEAK_FUNC(sub_83230328);
PPC_FUNC_IMPL(__imp__sub_83230328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13312, ctx.r11.u16);
	// ble cr6,0x83230348
	if (!cr6.gt) goto loc_83230348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13312, ctx.r11.u16);
loc_83230348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1576
	ctx.r3.s64 = ctx.r11.s64 + 1576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230354"))) PPC_WEAK_FUNC(sub_83230354);
PPC_FUNC_IMPL(__imp__sub_83230354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230358"))) PPC_WEAK_FUNC(sub_83230358);
PPC_FUNC_IMPL(__imp__sub_83230358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13320, ctx.r11.u16);
	// ble cr6,0x83230378
	if (!cr6.gt) goto loc_83230378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13320, ctx.r11.u16);
loc_83230378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1584
	ctx.r3.s64 = ctx.r11.s64 + 1584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230384"))) PPC_WEAK_FUNC(sub_83230384);
PPC_FUNC_IMPL(__imp__sub_83230384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230388"))) PPC_WEAK_FUNC(sub_83230388);
PPC_FUNC_IMPL(__imp__sub_83230388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13328, ctx.r11.u16);
	// ble cr6,0x832303a8
	if (!cr6.gt) goto loc_832303A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13328, ctx.r11.u16);
loc_832303A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1592
	ctx.r3.s64 = ctx.r11.s64 + 1592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832303B4"))) PPC_WEAK_FUNC(sub_832303B4);
PPC_FUNC_IMPL(__imp__sub_832303B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832303B8"))) PPC_WEAK_FUNC(sub_832303B8);
PPC_FUNC_IMPL(__imp__sub_832303B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13336, ctx.r11.u16);
	// ble cr6,0x832303d8
	if (!cr6.gt) goto loc_832303D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13336, ctx.r11.u16);
loc_832303D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1600
	ctx.r3.s64 = ctx.r11.s64 + 1600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832303E4"))) PPC_WEAK_FUNC(sub_832303E4);
PPC_FUNC_IMPL(__imp__sub_832303E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832303E8"))) PPC_WEAK_FUNC(sub_832303E8);
PPC_FUNC_IMPL(__imp__sub_832303E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13344, ctx.r11.u16);
	// ble cr6,0x83230408
	if (!cr6.gt) goto loc_83230408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13344, ctx.r11.u16);
loc_83230408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1608
	ctx.r3.s64 = ctx.r11.s64 + 1608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230414"))) PPC_WEAK_FUNC(sub_83230414);
PPC_FUNC_IMPL(__imp__sub_83230414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230418"))) PPC_WEAK_FUNC(sub_83230418);
PPC_FUNC_IMPL(__imp__sub_83230418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13352, ctx.r11.u16);
	// ble cr6,0x83230438
	if (!cr6.gt) goto loc_83230438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13352, ctx.r11.u16);
loc_83230438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1616
	ctx.r3.s64 = ctx.r11.s64 + 1616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230444"))) PPC_WEAK_FUNC(sub_83230444);
PPC_FUNC_IMPL(__imp__sub_83230444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230448"))) PPC_WEAK_FUNC(sub_83230448);
PPC_FUNC_IMPL(__imp__sub_83230448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13360, ctx.r11.u16);
	// ble cr6,0x83230468
	if (!cr6.gt) goto loc_83230468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13360, ctx.r11.u16);
loc_83230468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1624
	ctx.r3.s64 = ctx.r11.s64 + 1624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230474"))) PPC_WEAK_FUNC(sub_83230474);
PPC_FUNC_IMPL(__imp__sub_83230474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230478"))) PPC_WEAK_FUNC(sub_83230478);
PPC_FUNC_IMPL(__imp__sub_83230478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13368, ctx.r11.u16);
	// ble cr6,0x83230498
	if (!cr6.gt) goto loc_83230498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13368, ctx.r11.u16);
loc_83230498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1632
	ctx.r3.s64 = ctx.r11.s64 + 1632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832304A4"))) PPC_WEAK_FUNC(sub_832304A4);
PPC_FUNC_IMPL(__imp__sub_832304A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832304A8"))) PPC_WEAK_FUNC(sub_832304A8);
PPC_FUNC_IMPL(__imp__sub_832304A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13376, ctx.r11.u16);
	// ble cr6,0x832304c8
	if (!cr6.gt) goto loc_832304C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13376, ctx.r11.u16);
loc_832304C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1640
	ctx.r3.s64 = ctx.r11.s64 + 1640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832304D4"))) PPC_WEAK_FUNC(sub_832304D4);
PPC_FUNC_IMPL(__imp__sub_832304D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832304D8"))) PPC_WEAK_FUNC(sub_832304D8);
PPC_FUNC_IMPL(__imp__sub_832304D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13384, ctx.r11.u16);
	// ble cr6,0x832304f8
	if (!cr6.gt) goto loc_832304F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13384, ctx.r11.u16);
loc_832304F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1648
	ctx.r3.s64 = ctx.r11.s64 + 1648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230504"))) PPC_WEAK_FUNC(sub_83230504);
PPC_FUNC_IMPL(__imp__sub_83230504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230508"))) PPC_WEAK_FUNC(sub_83230508);
PPC_FUNC_IMPL(__imp__sub_83230508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13304);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13392, ctx.r11.u16);
	// ble cr6,0x83230528
	if (!cr6.gt) goto loc_83230528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13392, ctx.r11.u16);
loc_83230528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1656
	ctx.r3.s64 = ctx.r11.s64 + 1656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230534"))) PPC_WEAK_FUNC(sub_83230534);
PPC_FUNC_IMPL(__imp__sub_83230534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230538"))) PPC_WEAK_FUNC(sub_83230538);
PPC_FUNC_IMPL(__imp__sub_83230538) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1664
	ctx.r3.s64 = ctx.r11.s64 + 1664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230544"))) PPC_WEAK_FUNC(sub_83230544);
PPC_FUNC_IMPL(__imp__sub_83230544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230548"))) PPC_WEAK_FUNC(sub_83230548);
PPC_FUNC_IMPL(__imp__sub_83230548) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13404);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19168, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230564"))) PPC_WEAK_FUNC(sub_83230564);
PPC_FUNC_IMPL(__imp__sub_83230564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230568"))) PPC_WEAK_FUNC(sub_83230568);
PPC_FUNC_IMPL(__imp__sub_83230568) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19164
	ctx.r7.s64 = ctx.r8.s64 + 19164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230590"))) PPC_WEAK_FUNC(sub_83230590);
PPC_FUNC_IMPL(__imp__sub_83230590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1672
	ctx.r3.s64 = ctx.r11.s64 + 1672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323059C"))) PPC_WEAK_FUNC(sub_8323059C);
PPC_FUNC_IMPL(__imp__sub_8323059C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832305A0"))) PPC_WEAK_FUNC(sub_832305A0);
PPC_FUNC_IMPL(__imp__sub_832305A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13584, ctx.r11.u16);
	// ble cr6,0x832305c0
	if (!cr6.gt) goto loc_832305C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13584, ctx.r11.u16);
loc_832305C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1680
	ctx.r3.s64 = ctx.r11.s64 + 1680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832305CC"))) PPC_WEAK_FUNC(sub_832305CC);
PPC_FUNC_IMPL(__imp__sub_832305CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832305D0"))) PPC_WEAK_FUNC(sub_832305D0);
PPC_FUNC_IMPL(__imp__sub_832305D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13592, ctx.r11.u16);
	// ble cr6,0x832305f0
	if (!cr6.gt) goto loc_832305F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13592, ctx.r11.u16);
loc_832305F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1688
	ctx.r3.s64 = ctx.r11.s64 + 1688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832305FC"))) PPC_WEAK_FUNC(sub_832305FC);
PPC_FUNC_IMPL(__imp__sub_832305FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230600"))) PPC_WEAK_FUNC(sub_83230600);
PPC_FUNC_IMPL(__imp__sub_83230600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13600, ctx.r11.u16);
	// ble cr6,0x83230620
	if (!cr6.gt) goto loc_83230620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13600, ctx.r11.u16);
loc_83230620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1696
	ctx.r3.s64 = ctx.r11.s64 + 1696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323062C"))) PPC_WEAK_FUNC(sub_8323062C);
PPC_FUNC_IMPL(__imp__sub_8323062C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230630"))) PPC_WEAK_FUNC(sub_83230630);
PPC_FUNC_IMPL(__imp__sub_83230630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13608, ctx.r11.u16);
	// ble cr6,0x83230650
	if (!cr6.gt) goto loc_83230650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13608, ctx.r11.u16);
loc_83230650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1704
	ctx.r3.s64 = ctx.r11.s64 + 1704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323065C"))) PPC_WEAK_FUNC(sub_8323065C);
PPC_FUNC_IMPL(__imp__sub_8323065C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230660"))) PPC_WEAK_FUNC(sub_83230660);
PPC_FUNC_IMPL(__imp__sub_83230660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13616, ctx.r11.u16);
	// ble cr6,0x83230680
	if (!cr6.gt) goto loc_83230680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13616, ctx.r11.u16);
loc_83230680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1712
	ctx.r3.s64 = ctx.r11.s64 + 1712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323068C"))) PPC_WEAK_FUNC(sub_8323068C);
PPC_FUNC_IMPL(__imp__sub_8323068C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230690"))) PPC_WEAK_FUNC(sub_83230690);
PPC_FUNC_IMPL(__imp__sub_83230690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13624, ctx.r11.u16);
	// ble cr6,0x832306b0
	if (!cr6.gt) goto loc_832306B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13624, ctx.r11.u16);
loc_832306B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1720
	ctx.r3.s64 = ctx.r11.s64 + 1720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832306BC"))) PPC_WEAK_FUNC(sub_832306BC);
PPC_FUNC_IMPL(__imp__sub_832306BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832306C0"))) PPC_WEAK_FUNC(sub_832306C0);
PPC_FUNC_IMPL(__imp__sub_832306C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13632, ctx.r11.u16);
	// ble cr6,0x832306e0
	if (!cr6.gt) goto loc_832306E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13632, ctx.r11.u16);
loc_832306E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1728
	ctx.r3.s64 = ctx.r11.s64 + 1728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832306EC"))) PPC_WEAK_FUNC(sub_832306EC);
PPC_FUNC_IMPL(__imp__sub_832306EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832306F0"))) PPC_WEAK_FUNC(sub_832306F0);
PPC_FUNC_IMPL(__imp__sub_832306F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13640, ctx.r11.u16);
	// ble cr6,0x83230710
	if (!cr6.gt) goto loc_83230710;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13640, ctx.r11.u16);
loc_83230710:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1736
	ctx.r3.s64 = ctx.r11.s64 + 1736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323071C"))) PPC_WEAK_FUNC(sub_8323071C);
PPC_FUNC_IMPL(__imp__sub_8323071C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230720"))) PPC_WEAK_FUNC(sub_83230720);
PPC_FUNC_IMPL(__imp__sub_83230720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13648, ctx.r11.u16);
	// ble cr6,0x83230740
	if (!cr6.gt) goto loc_83230740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13648, ctx.r11.u16);
loc_83230740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1744
	ctx.r3.s64 = ctx.r11.s64 + 1744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323074C"))) PPC_WEAK_FUNC(sub_8323074C);
PPC_FUNC_IMPL(__imp__sub_8323074C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230750"))) PPC_WEAK_FUNC(sub_83230750);
PPC_FUNC_IMPL(__imp__sub_83230750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13656, ctx.r11.u16);
	// ble cr6,0x83230770
	if (!cr6.gt) goto loc_83230770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13656, ctx.r11.u16);
loc_83230770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1752
	ctx.r3.s64 = ctx.r11.s64 + 1752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323077C"))) PPC_WEAK_FUNC(sub_8323077C);
PPC_FUNC_IMPL(__imp__sub_8323077C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230780"))) PPC_WEAK_FUNC(sub_83230780);
PPC_FUNC_IMPL(__imp__sub_83230780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13664, ctx.r11.u16);
	// ble cr6,0x832307a0
	if (!cr6.gt) goto loc_832307A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13664, ctx.r11.u16);
loc_832307A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1760
	ctx.r3.s64 = ctx.r11.s64 + 1760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832307AC"))) PPC_WEAK_FUNC(sub_832307AC);
PPC_FUNC_IMPL(__imp__sub_832307AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832307B0"))) PPC_WEAK_FUNC(sub_832307B0);
PPC_FUNC_IMPL(__imp__sub_832307B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1768
	ctx.r3.s64 = ctx.r11.s64 + 1768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832307BC"))) PPC_WEAK_FUNC(sub_832307BC);
PPC_FUNC_IMPL(__imp__sub_832307BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832307C0"))) PPC_WEAK_FUNC(sub_832307C0);
PPC_FUNC_IMPL(__imp__sub_832307C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13676(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13676);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19176, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832307DC"))) PPC_WEAK_FUNC(sub_832307DC);
PPC_FUNC_IMPL(__imp__sub_832307DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832307E0"))) PPC_WEAK_FUNC(sub_832307E0);
PPC_FUNC_IMPL(__imp__sub_832307E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19172
	ctx.r7.s64 = ctx.r8.s64 + 19172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230808"))) PPC_WEAK_FUNC(sub_83230808);
PPC_FUNC_IMPL(__imp__sub_83230808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1776
	ctx.r3.s64 = ctx.r11.s64 + 1776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230814"))) PPC_WEAK_FUNC(sub_83230814);
PPC_FUNC_IMPL(__imp__sub_83230814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230818"))) PPC_WEAK_FUNC(sub_83230818);
PPC_FUNC_IMPL(__imp__sub_83230818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13728, ctx.r11.u16);
	// ble cr6,0x83230838
	if (!cr6.gt) goto loc_83230838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13728, ctx.r11.u16);
loc_83230838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1784
	ctx.r3.s64 = ctx.r11.s64 + 1784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230844"))) PPC_WEAK_FUNC(sub_83230844);
PPC_FUNC_IMPL(__imp__sub_83230844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230848"))) PPC_WEAK_FUNC(sub_83230848);
PPC_FUNC_IMPL(__imp__sub_83230848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13736, ctx.r11.u16);
	// ble cr6,0x83230868
	if (!cr6.gt) goto loc_83230868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13736, ctx.r11.u16);
loc_83230868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1792
	ctx.r3.s64 = ctx.r11.s64 + 1792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230874"))) PPC_WEAK_FUNC(sub_83230874);
PPC_FUNC_IMPL(__imp__sub_83230874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230878"))) PPC_WEAK_FUNC(sub_83230878);
PPC_FUNC_IMPL(__imp__sub_83230878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13744, ctx.r11.u16);
	// ble cr6,0x83230898
	if (!cr6.gt) goto loc_83230898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13744, ctx.r11.u16);
loc_83230898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1800
	ctx.r3.s64 = ctx.r11.s64 + 1800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832308A4"))) PPC_WEAK_FUNC(sub_832308A4);
PPC_FUNC_IMPL(__imp__sub_832308A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832308A8"))) PPC_WEAK_FUNC(sub_832308A8);
PPC_FUNC_IMPL(__imp__sub_832308A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13752, ctx.r11.u16);
	// ble cr6,0x832308c8
	if (!cr6.gt) goto loc_832308C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13752, ctx.r11.u16);
loc_832308C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1808
	ctx.r3.s64 = ctx.r11.s64 + 1808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832308D4"))) PPC_WEAK_FUNC(sub_832308D4);
PPC_FUNC_IMPL(__imp__sub_832308D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832308D8"))) PPC_WEAK_FUNC(sub_832308D8);
PPC_FUNC_IMPL(__imp__sub_832308D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13760, ctx.r11.u16);
	// ble cr6,0x832308f8
	if (!cr6.gt) goto loc_832308F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13760, ctx.r11.u16);
loc_832308F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1816
	ctx.r3.s64 = ctx.r11.s64 + 1816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230904"))) PPC_WEAK_FUNC(sub_83230904);
PPC_FUNC_IMPL(__imp__sub_83230904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230908"))) PPC_WEAK_FUNC(sub_83230908);
PPC_FUNC_IMPL(__imp__sub_83230908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13768, ctx.r11.u16);
	// ble cr6,0x83230928
	if (!cr6.gt) goto loc_83230928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13768, ctx.r11.u16);
loc_83230928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1824
	ctx.r3.s64 = ctx.r11.s64 + 1824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230934"))) PPC_WEAK_FUNC(sub_83230934);
PPC_FUNC_IMPL(__imp__sub_83230934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230938"))) PPC_WEAK_FUNC(sub_83230938);
PPC_FUNC_IMPL(__imp__sub_83230938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13776, ctx.r11.u16);
	// ble cr6,0x83230958
	if (!cr6.gt) goto loc_83230958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13776, ctx.r11.u16);
loc_83230958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1832
	ctx.r3.s64 = ctx.r11.s64 + 1832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230964"))) PPC_WEAK_FUNC(sub_83230964);
PPC_FUNC_IMPL(__imp__sub_83230964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230968"))) PPC_WEAK_FUNC(sub_83230968);
PPC_FUNC_IMPL(__imp__sub_83230968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13784, ctx.r11.u16);
	// ble cr6,0x83230988
	if (!cr6.gt) goto loc_83230988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13784, ctx.r11.u16);
loc_83230988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1840
	ctx.r3.s64 = ctx.r11.s64 + 1840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230994"))) PPC_WEAK_FUNC(sub_83230994);
PPC_FUNC_IMPL(__imp__sub_83230994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230998"))) PPC_WEAK_FUNC(sub_83230998);
PPC_FUNC_IMPL(__imp__sub_83230998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13792, ctx.r11.u16);
	// ble cr6,0x832309b8
	if (!cr6.gt) goto loc_832309B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13792, ctx.r11.u16);
loc_832309B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1848
	ctx.r3.s64 = ctx.r11.s64 + 1848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832309C4"))) PPC_WEAK_FUNC(sub_832309C4);
PPC_FUNC_IMPL(__imp__sub_832309C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832309C8"))) PPC_WEAK_FUNC(sub_832309C8);
PPC_FUNC_IMPL(__imp__sub_832309C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13800, ctx.r11.u16);
	// ble cr6,0x832309e8
	if (!cr6.gt) goto loc_832309E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13800, ctx.r11.u16);
loc_832309E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1856
	ctx.r3.s64 = ctx.r11.s64 + 1856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832309F4"))) PPC_WEAK_FUNC(sub_832309F4);
PPC_FUNC_IMPL(__imp__sub_832309F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832309F8"))) PPC_WEAK_FUNC(sub_832309F8);
PPC_FUNC_IMPL(__imp__sub_832309F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13808, ctx.r11.u16);
	// ble cr6,0x83230a18
	if (!cr6.gt) goto loc_83230A18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13808, ctx.r11.u16);
loc_83230A18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1864
	ctx.r3.s64 = ctx.r11.s64 + 1864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230A24"))) PPC_WEAK_FUNC(sub_83230A24);
PPC_FUNC_IMPL(__imp__sub_83230A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230A28"))) PPC_WEAK_FUNC(sub_83230A28);
PPC_FUNC_IMPL(__imp__sub_83230A28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230A34"))) PPC_WEAK_FUNC(sub_83230A34);
PPC_FUNC_IMPL(__imp__sub_83230A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230A38"))) PPC_WEAK_FUNC(sub_83230A38);
PPC_FUNC_IMPL(__imp__sub_83230A38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13820(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13820);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19184, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230A54"))) PPC_WEAK_FUNC(sub_83230A54);
PPC_FUNC_IMPL(__imp__sub_83230A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230A58"))) PPC_WEAK_FUNC(sub_83230A58);
PPC_FUNC_IMPL(__imp__sub_83230A58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19180
	ctx.r7.s64 = ctx.r8.s64 + 19180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230A80"))) PPC_WEAK_FUNC(sub_83230A80);
PPC_FUNC_IMPL(__imp__sub_83230A80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1880
	ctx.r3.s64 = ctx.r11.s64 + 1880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230A8C"))) PPC_WEAK_FUNC(sub_83230A8C);
PPC_FUNC_IMPL(__imp__sub_83230A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230A90"))) PPC_WEAK_FUNC(sub_83230A90);
PPC_FUNC_IMPL(__imp__sub_83230A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13864, ctx.r11.u16);
	// ble cr6,0x83230ab0
	if (!cr6.gt) goto loc_83230AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13864, ctx.r11.u16);
loc_83230AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1888
	ctx.r3.s64 = ctx.r11.s64 + 1888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230ABC"))) PPC_WEAK_FUNC(sub_83230ABC);
PPC_FUNC_IMPL(__imp__sub_83230ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230AC0"))) PPC_WEAK_FUNC(sub_83230AC0);
PPC_FUNC_IMPL(__imp__sub_83230AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13872, ctx.r11.u16);
	// ble cr6,0x83230ae0
	if (!cr6.gt) goto loc_83230AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13872, ctx.r11.u16);
loc_83230AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1896
	ctx.r3.s64 = ctx.r11.s64 + 1896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230AEC"))) PPC_WEAK_FUNC(sub_83230AEC);
PPC_FUNC_IMPL(__imp__sub_83230AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230AF0"))) PPC_WEAK_FUNC(sub_83230AF0);
PPC_FUNC_IMPL(__imp__sub_83230AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13880, ctx.r11.u16);
	// ble cr6,0x83230b10
	if (!cr6.gt) goto loc_83230B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13880, ctx.r11.u16);
loc_83230B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1904
	ctx.r3.s64 = ctx.r11.s64 + 1904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230B1C"))) PPC_WEAK_FUNC(sub_83230B1C);
PPC_FUNC_IMPL(__imp__sub_83230B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230B20"))) PPC_WEAK_FUNC(sub_83230B20);
PPC_FUNC_IMPL(__imp__sub_83230B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13888, ctx.r11.u16);
	// ble cr6,0x83230b40
	if (!cr6.gt) goto loc_83230B40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13888, ctx.r11.u16);
loc_83230B40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1912
	ctx.r3.s64 = ctx.r11.s64 + 1912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230B4C"))) PPC_WEAK_FUNC(sub_83230B4C);
PPC_FUNC_IMPL(__imp__sub_83230B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230B50"))) PPC_WEAK_FUNC(sub_83230B50);
PPC_FUNC_IMPL(__imp__sub_83230B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13896, ctx.r11.u16);
	// ble cr6,0x83230b70
	if (!cr6.gt) goto loc_83230B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13896, ctx.r11.u16);
loc_83230B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1920
	ctx.r3.s64 = ctx.r11.s64 + 1920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230B7C"))) PPC_WEAK_FUNC(sub_83230B7C);
PPC_FUNC_IMPL(__imp__sub_83230B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230B80"))) PPC_WEAK_FUNC(sub_83230B80);
PPC_FUNC_IMPL(__imp__sub_83230B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13904, ctx.r11.u16);
	// ble cr6,0x83230ba0
	if (!cr6.gt) goto loc_83230BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13904, ctx.r11.u16);
loc_83230BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1928
	ctx.r3.s64 = ctx.r11.s64 + 1928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230BAC"))) PPC_WEAK_FUNC(sub_83230BAC);
PPC_FUNC_IMPL(__imp__sub_83230BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230BB0"))) PPC_WEAK_FUNC(sub_83230BB0);
PPC_FUNC_IMPL(__imp__sub_83230BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13912, ctx.r11.u16);
	// ble cr6,0x83230bd0
	if (!cr6.gt) goto loc_83230BD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13912, ctx.r11.u16);
loc_83230BD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1936
	ctx.r3.s64 = ctx.r11.s64 + 1936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230BDC"))) PPC_WEAK_FUNC(sub_83230BDC);
PPC_FUNC_IMPL(__imp__sub_83230BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230BE0"))) PPC_WEAK_FUNC(sub_83230BE0);
PPC_FUNC_IMPL(__imp__sub_83230BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13920, ctx.r11.u16);
	// ble cr6,0x83230c00
	if (!cr6.gt) goto loc_83230C00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13920, ctx.r11.u16);
loc_83230C00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1944
	ctx.r3.s64 = ctx.r11.s64 + 1944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230C0C"))) PPC_WEAK_FUNC(sub_83230C0C);
PPC_FUNC_IMPL(__imp__sub_83230C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230C10"))) PPC_WEAK_FUNC(sub_83230C10);
PPC_FUNC_IMPL(__imp__sub_83230C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13928, ctx.r11.u16);
	// ble cr6,0x83230c30
	if (!cr6.gt) goto loc_83230C30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13928, ctx.r11.u16);
loc_83230C30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1952
	ctx.r3.s64 = ctx.r11.s64 + 1952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230C3C"))) PPC_WEAK_FUNC(sub_83230C3C);
PPC_FUNC_IMPL(__imp__sub_83230C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230C40"))) PPC_WEAK_FUNC(sub_83230C40);
PPC_FUNC_IMPL(__imp__sub_83230C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13936, ctx.r11.u16);
	// ble cr6,0x83230c60
	if (!cr6.gt) goto loc_83230C60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13936, ctx.r11.u16);
loc_83230C60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1960
	ctx.r3.s64 = ctx.r11.s64 + 1960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230C6C"))) PPC_WEAK_FUNC(sub_83230C6C);
PPC_FUNC_IMPL(__imp__sub_83230C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230C70"))) PPC_WEAK_FUNC(sub_83230C70);
PPC_FUNC_IMPL(__imp__sub_83230C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13856);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,13944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13944, ctx.r11.u16);
	// ble cr6,0x83230c90
	if (!cr6.gt) goto loc_83230C90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,13944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13944, ctx.r11.u16);
loc_83230C90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1968
	ctx.r3.s64 = ctx.r11.s64 + 1968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230C9C"))) PPC_WEAK_FUNC(sub_83230C9C);
PPC_FUNC_IMPL(__imp__sub_83230C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230CA0"))) PPC_WEAK_FUNC(sub_83230CA0);
PPC_FUNC_IMPL(__imp__sub_83230CA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1976
	ctx.r3.s64 = ctx.r11.s64 + 1976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230CAC"))) PPC_WEAK_FUNC(sub_83230CAC);
PPC_FUNC_IMPL(__imp__sub_83230CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

