#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831E9CA4"))) PPC_WEAK_FUNC(sub_831E9CA4);
PPC_FUNC_IMPL(__imp__sub_831E9CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9CA8"))) PPC_WEAK_FUNC(sub_831E9CA8);
PPC_FUNC_IMPL(__imp__sub_831E9CA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,1192
	ctx.r5.s64 = 1192;
	// addi r3,r11,-88
	ctx.r3.s64 = ctx.r11.s64 + -88;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9CBC"))) PPC_WEAK_FUNC(sub_831E9CBC);
PPC_FUNC_IMPL(__imp__sub_831E9CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9CC0"))) PPC_WEAK_FUNC(sub_831E9CC0);
PPC_FUNC_IMPL(__imp__sub_831E9CC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,1192
	ctx.r5.s64 = 1192;
	// addi r3,r11,-1280
	ctx.r3.s64 = ctx.r11.s64 + -1280;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9CD4"))) PPC_WEAK_FUNC(sub_831E9CD4);
PPC_FUNC_IMPL(__imp__sub_831E9CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9CD8"))) PPC_WEAK_FUNC(sub_831E9CD8);
PPC_FUNC_IMPL(__imp__sub_831E9CD8) {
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
	// addi r3,r11,1120
	ctx.r3.s64 = ctx.r11.s64 + 1120;
	// bl 0x83253a4c
	ctx.lr = 0x831E9CF0;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26856
	ctx.r3.s64 = ctx.r11.s64 + 26856;
	// bl 0x82a10528
	ctx.lr = 0x831E9CFC;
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

__attribute__((alias("__imp__sub_831E9D0C"))) PPC_WEAK_FUNC(sub_831E9D0C);
PPC_FUNC_IMPL(__imp__sub_831E9D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9D10"))) PPC_WEAK_FUNC(sub_831E9D10);
PPC_FUNC_IMPL(__imp__sub_831E9D10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1148
	ctx.r7.s64 = ctx.r8.s64 + 1148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9D38"))) PPC_WEAK_FUNC(sub_831E9D38);
PPC_FUNC_IMPL(__imp__sub_831E9D38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26880
	ctx.r3.s64 = ctx.r11.s64 + 26880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9D44"))) PPC_WEAK_FUNC(sub_831E9D44);
PPC_FUNC_IMPL(__imp__sub_831E9D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9D48"))) PPC_WEAK_FUNC(sub_831E9D48);
PPC_FUNC_IMPL(__imp__sub_831E9D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29960, ctx.r11.u16);
	// ble cr6,0x831e9d68
	if (!cr6.gt) goto loc_831E9D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29960, ctx.r11.u16);
loc_831E9D68:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26888
	ctx.r3.s64 = ctx.r11.s64 + 26888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9D74"))) PPC_WEAK_FUNC(sub_831E9D74);
PPC_FUNC_IMPL(__imp__sub_831E9D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9D78"))) PPC_WEAK_FUNC(sub_831E9D78);
PPC_FUNC_IMPL(__imp__sub_831E9D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29952, ctx.r11.u16);
	// ble cr6,0x831e9d98
	if (!cr6.gt) goto loc_831E9D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29952, ctx.r11.u16);
loc_831E9D98:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26896
	ctx.r3.s64 = ctx.r11.s64 + 26896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9DA4"))) PPC_WEAK_FUNC(sub_831E9DA4);
PPC_FUNC_IMPL(__imp__sub_831E9DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9DA8"))) PPC_WEAK_FUNC(sub_831E9DA8);
PPC_FUNC_IMPL(__imp__sub_831E9DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29944, ctx.r11.u16);
	// ble cr6,0x831e9dc8
	if (!cr6.gt) goto loc_831E9DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29944, ctx.r11.u16);
loc_831E9DC8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26904
	ctx.r3.s64 = ctx.r11.s64 + 26904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9DD4"))) PPC_WEAK_FUNC(sub_831E9DD4);
PPC_FUNC_IMPL(__imp__sub_831E9DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9DD8"))) PPC_WEAK_FUNC(sub_831E9DD8);
PPC_FUNC_IMPL(__imp__sub_831E9DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29936, ctx.r11.u16);
	// ble cr6,0x831e9df8
	if (!cr6.gt) goto loc_831E9DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29936, ctx.r11.u16);
loc_831E9DF8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26912
	ctx.r3.s64 = ctx.r11.s64 + 26912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9E04"))) PPC_WEAK_FUNC(sub_831E9E04);
PPC_FUNC_IMPL(__imp__sub_831E9E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9E08"))) PPC_WEAK_FUNC(sub_831E9E08);
PPC_FUNC_IMPL(__imp__sub_831E9E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29928, ctx.r11.u16);
	// ble cr6,0x831e9e28
	if (!cr6.gt) goto loc_831E9E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29928, ctx.r11.u16);
loc_831E9E28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26920
	ctx.r3.s64 = ctx.r11.s64 + 26920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9E34"))) PPC_WEAK_FUNC(sub_831E9E34);
PPC_FUNC_IMPL(__imp__sub_831E9E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9E38"))) PPC_WEAK_FUNC(sub_831E9E38);
PPC_FUNC_IMPL(__imp__sub_831E9E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29920, ctx.r11.u16);
	// ble cr6,0x831e9e58
	if (!cr6.gt) goto loc_831E9E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29920, ctx.r11.u16);
loc_831E9E58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26928
	ctx.r3.s64 = ctx.r11.s64 + 26928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9E64"))) PPC_WEAK_FUNC(sub_831E9E64);
PPC_FUNC_IMPL(__imp__sub_831E9E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9E68"))) PPC_WEAK_FUNC(sub_831E9E68);
PPC_FUNC_IMPL(__imp__sub_831E9E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29912, ctx.r11.u16);
	// ble cr6,0x831e9e88
	if (!cr6.gt) goto loc_831E9E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29912, ctx.r11.u16);
loc_831E9E88:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26936
	ctx.r3.s64 = ctx.r11.s64 + 26936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9E94"))) PPC_WEAK_FUNC(sub_831E9E94);
PPC_FUNC_IMPL(__imp__sub_831E9E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9E98"))) PPC_WEAK_FUNC(sub_831E9E98);
PPC_FUNC_IMPL(__imp__sub_831E9E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29904, ctx.r11.u16);
	// ble cr6,0x831e9eb8
	if (!cr6.gt) goto loc_831E9EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29904, ctx.r11.u16);
loc_831E9EB8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26944
	ctx.r3.s64 = ctx.r11.s64 + 26944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9EC4"))) PPC_WEAK_FUNC(sub_831E9EC4);
PPC_FUNC_IMPL(__imp__sub_831E9EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9EC8"))) PPC_WEAK_FUNC(sub_831E9EC8);
PPC_FUNC_IMPL(__imp__sub_831E9EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29896, ctx.r11.u16);
	// ble cr6,0x831e9ee8
	if (!cr6.gt) goto loc_831E9EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29896, ctx.r11.u16);
loc_831E9EE8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26952
	ctx.r3.s64 = ctx.r11.s64 + 26952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9EF4"))) PPC_WEAK_FUNC(sub_831E9EF4);
PPC_FUNC_IMPL(__imp__sub_831E9EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9EF8"))) PPC_WEAK_FUNC(sub_831E9EF8);
PPC_FUNC_IMPL(__imp__sub_831E9EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29888, ctx.r11.u16);
	// ble cr6,0x831e9f18
	if (!cr6.gt) goto loc_831E9F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29888, ctx.r11.u16);
loc_831E9F18:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26960
	ctx.r3.s64 = ctx.r11.s64 + 26960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9F24"))) PPC_WEAK_FUNC(sub_831E9F24);
PPC_FUNC_IMPL(__imp__sub_831E9F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9F28"))) PPC_WEAK_FUNC(sub_831E9F28);
PPC_FUNC_IMPL(__imp__sub_831E9F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29880, ctx.r11.u16);
	// ble cr6,0x831e9f48
	if (!cr6.gt) goto loc_831E9F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29880, ctx.r11.u16);
loc_831E9F48:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26968
	ctx.r3.s64 = ctx.r11.s64 + 26968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9F54"))) PPC_WEAK_FUNC(sub_831E9F54);
PPC_FUNC_IMPL(__imp__sub_831E9F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9F58"))) PPC_WEAK_FUNC(sub_831E9F58);
PPC_FUNC_IMPL(__imp__sub_831E9F58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26976
	ctx.r3.s64 = ctx.r11.s64 + 26976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9F64"))) PPC_WEAK_FUNC(sub_831E9F64);
PPC_FUNC_IMPL(__imp__sub_831E9F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9F68"))) PPC_WEAK_FUNC(sub_831E9F68);
PPC_FUNC_IMPL(__imp__sub_831E9F68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-29868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29868);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,1152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1152, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9F84"))) PPC_WEAK_FUNC(sub_831E9F84);
PPC_FUNC_IMPL(__imp__sub_831E9F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9F88"))) PPC_WEAK_FUNC(sub_831E9F88);
PPC_FUNC_IMPL(__imp__sub_831E9F88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1156
	ctx.r7.s64 = ctx.r8.s64 + 1156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9FB0"))) PPC_WEAK_FUNC(sub_831E9FB0);
PPC_FUNC_IMPL(__imp__sub_831E9FB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1160
	ctx.r7.s64 = ctx.r8.s64 + 1160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9FD8"))) PPC_WEAK_FUNC(sub_831E9FD8);
PPC_FUNC_IMPL(__imp__sub_831E9FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1164
	ctx.r7.s64 = ctx.r8.s64 + 1164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA000"))) PPC_WEAK_FUNC(sub_831EA000);
PPC_FUNC_IMPL(__imp__sub_831EA000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1168
	ctx.r7.s64 = ctx.r8.s64 + 1168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA028"))) PPC_WEAK_FUNC(sub_831EA028);
PPC_FUNC_IMPL(__imp__sub_831EA028) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1172
	ctx.r7.s64 = ctx.r8.s64 + 1172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA050"))) PPC_WEAK_FUNC(sub_831EA050);
PPC_FUNC_IMPL(__imp__sub_831EA050) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1176
	ctx.r7.s64 = ctx.r8.s64 + 1176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA078"))) PPC_WEAK_FUNC(sub_831EA078);
PPC_FUNC_IMPL(__imp__sub_831EA078) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1180
	ctx.r7.s64 = ctx.r8.s64 + 1180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA0A0"))) PPC_WEAK_FUNC(sub_831EA0A0);
PPC_FUNC_IMPL(__imp__sub_831EA0A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1184
	ctx.r7.s64 = ctx.r8.s64 + 1184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA0C8"))) PPC_WEAK_FUNC(sub_831EA0C8);
PPC_FUNC_IMPL(__imp__sub_831EA0C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1188
	ctx.r7.s64 = ctx.r8.s64 + 1188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA0F0"))) PPC_WEAK_FUNC(sub_831EA0F0);
PPC_FUNC_IMPL(__imp__sub_831EA0F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1192
	ctx.r7.s64 = ctx.r8.s64 + 1192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1192(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA118"))) PPC_WEAK_FUNC(sub_831EA118);
PPC_FUNC_IMPL(__imp__sub_831EA118) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1196
	ctx.r7.s64 = ctx.r8.s64 + 1196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA140"))) PPC_WEAK_FUNC(sub_831EA140);
PPC_FUNC_IMPL(__imp__sub_831EA140) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1200
	ctx.r7.s64 = ctx.r8.s64 + 1200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1200(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA168"))) PPC_WEAK_FUNC(sub_831EA168);
PPC_FUNC_IMPL(__imp__sub_831EA168) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1204
	ctx.r7.s64 = ctx.r8.s64 + 1204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA190"))) PPC_WEAK_FUNC(sub_831EA190);
PPC_FUNC_IMPL(__imp__sub_831EA190) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1208
	ctx.r7.s64 = ctx.r8.s64 + 1208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA1B8"))) PPC_WEAK_FUNC(sub_831EA1B8);
PPC_FUNC_IMPL(__imp__sub_831EA1B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1212
	ctx.r7.s64 = ctx.r8.s64 + 1212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA1E0"))) PPC_WEAK_FUNC(sub_831EA1E0);
PPC_FUNC_IMPL(__imp__sub_831EA1E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1216
	ctx.r7.s64 = ctx.r8.s64 + 1216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA208"))) PPC_WEAK_FUNC(sub_831EA208);
PPC_FUNC_IMPL(__imp__sub_831EA208) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1220
	ctx.r7.s64 = ctx.r8.s64 + 1220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA230"))) PPC_WEAK_FUNC(sub_831EA230);
PPC_FUNC_IMPL(__imp__sub_831EA230) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1224
	ctx.r7.s64 = ctx.r8.s64 + 1224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1224(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA258"))) PPC_WEAK_FUNC(sub_831EA258);
PPC_FUNC_IMPL(__imp__sub_831EA258) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1228
	ctx.r7.s64 = ctx.r8.s64 + 1228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1228(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA280"))) PPC_WEAK_FUNC(sub_831EA280);
PPC_FUNC_IMPL(__imp__sub_831EA280) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1232
	ctx.r7.s64 = ctx.r8.s64 + 1232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA2A8"))) PPC_WEAK_FUNC(sub_831EA2A8);
PPC_FUNC_IMPL(__imp__sub_831EA2A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1236
	ctx.r7.s64 = ctx.r8.s64 + 1236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA2D0"))) PPC_WEAK_FUNC(sub_831EA2D0);
PPC_FUNC_IMPL(__imp__sub_831EA2D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1240
	ctx.r7.s64 = ctx.r8.s64 + 1240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA2F8"))) PPC_WEAK_FUNC(sub_831EA2F8);
PPC_FUNC_IMPL(__imp__sub_831EA2F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1244
	ctx.r7.s64 = ctx.r8.s64 + 1244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA320"))) PPC_WEAK_FUNC(sub_831EA320);
PPC_FUNC_IMPL(__imp__sub_831EA320) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1248
	ctx.r7.s64 = ctx.r8.s64 + 1248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA348"))) PPC_WEAK_FUNC(sub_831EA348);
PPC_FUNC_IMPL(__imp__sub_831EA348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1252
	ctx.r7.s64 = ctx.r8.s64 + 1252;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1252(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1252);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1252(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1252, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA370"))) PPC_WEAK_FUNC(sub_831EA370);
PPC_FUNC_IMPL(__imp__sub_831EA370) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1256
	ctx.r7.s64 = ctx.r8.s64 + 1256;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1256(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1256);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1256(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1256, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA398"))) PPC_WEAK_FUNC(sub_831EA398);
PPC_FUNC_IMPL(__imp__sub_831EA398) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1260
	ctx.r7.s64 = ctx.r8.s64 + 1260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA3C0"))) PPC_WEAK_FUNC(sub_831EA3C0);
PPC_FUNC_IMPL(__imp__sub_831EA3C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26984
	ctx.r3.s64 = ctx.r11.s64 + 26984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA3CC"))) PPC_WEAK_FUNC(sub_831EA3CC);
PPC_FUNC_IMPL(__imp__sub_831EA3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA3D0"))) PPC_WEAK_FUNC(sub_831EA3D0);
PPC_FUNC_IMPL(__imp__sub_831EA3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1264
	ctx.r7.s64 = ctx.r8.s64 + 1264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA3F8"))) PPC_WEAK_FUNC(sub_831EA3F8);
PPC_FUNC_IMPL(__imp__sub_831EA3F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1284
	ctx.r7.s64 = ctx.r8.s64 + 1284;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1284);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1284(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1284, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA420"))) PPC_WEAK_FUNC(sub_831EA420);
PPC_FUNC_IMPL(__imp__sub_831EA420) {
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
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r10,1316
	ctx.r3.s64 = ctx.r10.s64 + 1316;
	// bl 0x821ba028
	ctx.lr = 0x831EA440;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// bl 0x82a10528
	ctx.lr = 0x831EA44C;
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

__attribute__((alias("__imp__sub_831EA45C"))) PPC_WEAK_FUNC(sub_831EA45C);
PPC_FUNC_IMPL(__imp__sub_831EA45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA460"))) PPC_WEAK_FUNC(sub_831EA460);
PPC_FUNC_IMPL(__imp__sub_831EA460) {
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
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r10,1288
	ctx.r3.s64 = ctx.r10.s64 + 1288;
	// bl 0x821ba028
	ctx.lr = 0x831EA480;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27032
	ctx.r3.s64 = ctx.r11.s64 + 27032;
	// bl 0x82a10528
	ctx.lr = 0x831EA48C;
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

__attribute__((alias("__imp__sub_831EA49C"))) PPC_WEAK_FUNC(sub_831EA49C);
PPC_FUNC_IMPL(__imp__sub_831EA49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA4A0"))) PPC_WEAK_FUNC(sub_831EA4A0);
PPC_FUNC_IMPL(__imp__sub_831EA4A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1344
	ctx.r7.s64 = ctx.r8.s64 + 1344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA4C8"))) PPC_WEAK_FUNC(sub_831EA4C8);
PPC_FUNC_IMPL(__imp__sub_831EA4C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27056
	ctx.r3.s64 = ctx.r11.s64 + 27056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA4D4"))) PPC_WEAK_FUNC(sub_831EA4D4);
PPC_FUNC_IMPL(__imp__sub_831EA4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA4D8"))) PPC_WEAK_FUNC(sub_831EA4D8);
PPC_FUNC_IMPL(__imp__sub_831EA4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29796, ctx.r11.u16);
	// ble cr6,0x831ea4f8
	if (!cr6.gt) goto loc_831EA4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29796, ctx.r11.u16);
loc_831EA4F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27064
	ctx.r3.s64 = ctx.r11.s64 + 27064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA504"))) PPC_WEAK_FUNC(sub_831EA504);
PPC_FUNC_IMPL(__imp__sub_831EA504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA508"))) PPC_WEAK_FUNC(sub_831EA508);
PPC_FUNC_IMPL(__imp__sub_831EA508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29788, ctx.r11.u16);
	// ble cr6,0x831ea528
	if (!cr6.gt) goto loc_831EA528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29788, ctx.r11.u16);
loc_831EA528:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27072
	ctx.r3.s64 = ctx.r11.s64 + 27072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA534"))) PPC_WEAK_FUNC(sub_831EA534);
PPC_FUNC_IMPL(__imp__sub_831EA534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA538"))) PPC_WEAK_FUNC(sub_831EA538);
PPC_FUNC_IMPL(__imp__sub_831EA538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29780, ctx.r11.u16);
	// ble cr6,0x831ea558
	if (!cr6.gt) goto loc_831EA558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29780, ctx.r11.u16);
loc_831EA558:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27080
	ctx.r3.s64 = ctx.r11.s64 + 27080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA564"))) PPC_WEAK_FUNC(sub_831EA564);
PPC_FUNC_IMPL(__imp__sub_831EA564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA568"))) PPC_WEAK_FUNC(sub_831EA568);
PPC_FUNC_IMPL(__imp__sub_831EA568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29772, ctx.r11.u16);
	// ble cr6,0x831ea588
	if (!cr6.gt) goto loc_831EA588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29772, ctx.r11.u16);
loc_831EA588:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27088
	ctx.r3.s64 = ctx.r11.s64 + 27088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA594"))) PPC_WEAK_FUNC(sub_831EA594);
PPC_FUNC_IMPL(__imp__sub_831EA594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA598"))) PPC_WEAK_FUNC(sub_831EA598);
PPC_FUNC_IMPL(__imp__sub_831EA598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
	// ble cr6,0x831ea5b8
	if (!cr6.gt) goto loc_831EA5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
loc_831EA5B8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27096
	ctx.r3.s64 = ctx.r11.s64 + 27096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA5C4"))) PPC_WEAK_FUNC(sub_831EA5C4);
PPC_FUNC_IMPL(__imp__sub_831EA5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA5C8"))) PPC_WEAK_FUNC(sub_831EA5C8);
PPC_FUNC_IMPL(__imp__sub_831EA5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
	// ble cr6,0x831ea5e8
	if (!cr6.gt) goto loc_831EA5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
loc_831EA5E8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27104
	ctx.r3.s64 = ctx.r11.s64 + 27104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA5F4"))) PPC_WEAK_FUNC(sub_831EA5F4);
PPC_FUNC_IMPL(__imp__sub_831EA5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA5F8"))) PPC_WEAK_FUNC(sub_831EA5F8);
PPC_FUNC_IMPL(__imp__sub_831EA5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
	// ble cr6,0x831ea618
	if (!cr6.gt) goto loc_831EA618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
loc_831EA618:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27112
	ctx.r3.s64 = ctx.r11.s64 + 27112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA624"))) PPC_WEAK_FUNC(sub_831EA624);
PPC_FUNC_IMPL(__imp__sub_831EA624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA628"))) PPC_WEAK_FUNC(sub_831EA628);
PPC_FUNC_IMPL(__imp__sub_831EA628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
	// ble cr6,0x831ea648
	if (!cr6.gt) goto loc_831EA648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
loc_831EA648:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27120
	ctx.r3.s64 = ctx.r11.s64 + 27120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA654"))) PPC_WEAK_FUNC(sub_831EA654);
PPC_FUNC_IMPL(__imp__sub_831EA654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA658"))) PPC_WEAK_FUNC(sub_831EA658);
PPC_FUNC_IMPL(__imp__sub_831EA658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
	// ble cr6,0x831ea678
	if (!cr6.gt) goto loc_831EA678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
loc_831EA678:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27128
	ctx.r3.s64 = ctx.r11.s64 + 27128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA684"))) PPC_WEAK_FUNC(sub_831EA684);
PPC_FUNC_IMPL(__imp__sub_831EA684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA688"))) PPC_WEAK_FUNC(sub_831EA688);
PPC_FUNC_IMPL(__imp__sub_831EA688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
	// ble cr6,0x831ea6a8
	if (!cr6.gt) goto loc_831EA6A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
loc_831EA6A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27136
	ctx.r3.s64 = ctx.r11.s64 + 27136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6B4"))) PPC_WEAK_FUNC(sub_831EA6B4);
PPC_FUNC_IMPL(__imp__sub_831EA6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6B8"))) PPC_WEAK_FUNC(sub_831EA6B8);
PPC_FUNC_IMPL(__imp__sub_831EA6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
	// ble cr6,0x831ea6d8
	if (!cr6.gt) goto loc_831EA6D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
loc_831EA6D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27144
	ctx.r3.s64 = ctx.r11.s64 + 27144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6E4"))) PPC_WEAK_FUNC(sub_831EA6E4);
PPC_FUNC_IMPL(__imp__sub_831EA6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6E8"))) PPC_WEAK_FUNC(sub_831EA6E8);
PPC_FUNC_IMPL(__imp__sub_831EA6E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27152
	ctx.r3.s64 = ctx.r11.s64 + 27152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6F4"))) PPC_WEAK_FUNC(sub_831EA6F4);
PPC_FUNC_IMPL(__imp__sub_831EA6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6F8"))) PPC_WEAK_FUNC(sub_831EA6F8);
PPC_FUNC_IMPL(__imp__sub_831EA6F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-29704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29704);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,1348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1348, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA714"))) PPC_WEAK_FUNC(sub_831EA714);
PPC_FUNC_IMPL(__imp__sub_831EA714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA718"))) PPC_WEAK_FUNC(sub_831EA718);
PPC_FUNC_IMPL(__imp__sub_831EA718) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1352
	ctx.r7.s64 = ctx.r8.s64 + 1352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA740"))) PPC_WEAK_FUNC(sub_831EA740);
PPC_FUNC_IMPL(__imp__sub_831EA740) {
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
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// addi r3,r11,1360
	ctx.r3.s64 = ctx.r11.s64 + 1360;
	// addi r4,r10,-19440
	ctx.r4.s64 = ctx.r10.s64 + -19440;
	// li r5,2460
	ctx.r5.s64 = 2460;
	// bl 0x82a12c20
	ctx.lr = 0x831EA764;
	sub_82A12C20(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27160
	ctx.r3.s64 = ctx.r11.s64 + 27160;
	// bl 0x82a10528
	ctx.lr = 0x831EA770;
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

__attribute__((alias("__imp__sub_831EA780"))) PPC_WEAK_FUNC(sub_831EA780);
PPC_FUNC_IMPL(__imp__sub_831EA780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3820
	ctx.r7.s64 = ctx.r8.s64 + 3820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7A8"))) PPC_WEAK_FUNC(sub_831EA7A8);
PPC_FUNC_IMPL(__imp__sub_831EA7A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3824
	ctx.r7.s64 = ctx.r8.s64 + 3824;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3824(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3824);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3824(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3824, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7D0"))) PPC_WEAK_FUNC(sub_831EA7D0);
PPC_FUNC_IMPL(__imp__sub_831EA7D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3828
	ctx.r7.s64 = ctx.r8.s64 + 3828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7F8"))) PPC_WEAK_FUNC(sub_831EA7F8);
PPC_FUNC_IMPL(__imp__sub_831EA7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3832
	ctx.r7.s64 = ctx.r8.s64 + 3832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA820"))) PPC_WEAK_FUNC(sub_831EA820);
PPC_FUNC_IMPL(__imp__sub_831EA820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3836
	ctx.r7.s64 = ctx.r8.s64 + 3836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA848"))) PPC_WEAK_FUNC(sub_831EA848);
PPC_FUNC_IMPL(__imp__sub_831EA848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3840
	ctx.r7.s64 = ctx.r8.s64 + 3840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA870"))) PPC_WEAK_FUNC(sub_831EA870);
PPC_FUNC_IMPL(__imp__sub_831EA870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3844
	ctx.r7.s64 = ctx.r8.s64 + 3844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA898"))) PPC_WEAK_FUNC(sub_831EA898);
PPC_FUNC_IMPL(__imp__sub_831EA898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3848
	ctx.r7.s64 = ctx.r8.s64 + 3848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA8C0"))) PPC_WEAK_FUNC(sub_831EA8C0);
PPC_FUNC_IMPL(__imp__sub_831EA8C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3852
	ctx.r7.s64 = ctx.r8.s64 + 3852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA8E8"))) PPC_WEAK_FUNC(sub_831EA8E8);
PPC_FUNC_IMPL(__imp__sub_831EA8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3856
	ctx.r7.s64 = ctx.r8.s64 + 3856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA910"))) PPC_WEAK_FUNC(sub_831EA910);
PPC_FUNC_IMPL(__imp__sub_831EA910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3860
	ctx.r7.s64 = ctx.r8.s64 + 3860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA938"))) PPC_WEAK_FUNC(sub_831EA938);
PPC_FUNC_IMPL(__imp__sub_831EA938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3864
	ctx.r7.s64 = ctx.r8.s64 + 3864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA960"))) PPC_WEAK_FUNC(sub_831EA960);
PPC_FUNC_IMPL(__imp__sub_831EA960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3868
	ctx.r7.s64 = ctx.r8.s64 + 3868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA988"))) PPC_WEAK_FUNC(sub_831EA988);
PPC_FUNC_IMPL(__imp__sub_831EA988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3872
	ctx.r7.s64 = ctx.r8.s64 + 3872;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3872(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3872);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3872(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3872, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA9B0"))) PPC_WEAK_FUNC(sub_831EA9B0);
PPC_FUNC_IMPL(__imp__sub_831EA9B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3876
	ctx.r7.s64 = ctx.r8.s64 + 3876;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3876(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3876);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3876(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3876, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA9D8"))) PPC_WEAK_FUNC(sub_831EA9D8);
PPC_FUNC_IMPL(__imp__sub_831EA9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27168
	ctx.r3.s64 = ctx.r11.s64 + 27168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA9E4"))) PPC_WEAK_FUNC(sub_831EA9E4);
PPC_FUNC_IMPL(__imp__sub_831EA9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA9E8"))) PPC_WEAK_FUNC(sub_831EA9E8);
PPC_FUNC_IMPL(__imp__sub_831EA9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
	// ble cr6,0x831eaa08
	if (!cr6.gt) goto loc_831EAA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
loc_831EAA08:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27176
	ctx.r3.s64 = ctx.r11.s64 + 27176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA14"))) PPC_WEAK_FUNC(sub_831EAA14);
PPC_FUNC_IMPL(__imp__sub_831EAA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA18"))) PPC_WEAK_FUNC(sub_831EAA18);
PPC_FUNC_IMPL(__imp__sub_831EAA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
	// ble cr6,0x831eaa38
	if (!cr6.gt) goto loc_831EAA38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
loc_831EAA38:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27184
	ctx.r3.s64 = ctx.r11.s64 + 27184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA44"))) PPC_WEAK_FUNC(sub_831EAA44);
PPC_FUNC_IMPL(__imp__sub_831EAA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA48"))) PPC_WEAK_FUNC(sub_831EAA48);
PPC_FUNC_IMPL(__imp__sub_831EAA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
	// ble cr6,0x831eaa68
	if (!cr6.gt) goto loc_831EAA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
loc_831EAA68:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27192
	ctx.r3.s64 = ctx.r11.s64 + 27192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA74"))) PPC_WEAK_FUNC(sub_831EAA74);
PPC_FUNC_IMPL(__imp__sub_831EAA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA78"))) PPC_WEAK_FUNC(sub_831EAA78);
PPC_FUNC_IMPL(__imp__sub_831EAA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
	// ble cr6,0x831eaa98
	if (!cr6.gt) goto loc_831EAA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
loc_831EAA98:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27200
	ctx.r3.s64 = ctx.r11.s64 + 27200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAAA4"))) PPC_WEAK_FUNC(sub_831EAAA4);
PPC_FUNC_IMPL(__imp__sub_831EAAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAAA8"))) PPC_WEAK_FUNC(sub_831EAAA8);
PPC_FUNC_IMPL(__imp__sub_831EAAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
	// ble cr6,0x831eaac8
	if (!cr6.gt) goto loc_831EAAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
loc_831EAAC8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27208
	ctx.r3.s64 = ctx.r11.s64 + 27208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAAD4"))) PPC_WEAK_FUNC(sub_831EAAD4);
PPC_FUNC_IMPL(__imp__sub_831EAAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAAD8"))) PPC_WEAK_FUNC(sub_831EAAD8);
PPC_FUNC_IMPL(__imp__sub_831EAAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
	// ble cr6,0x831eaaf8
	if (!cr6.gt) goto loc_831EAAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
loc_831EAAF8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27216
	ctx.r3.s64 = ctx.r11.s64 + 27216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB04"))) PPC_WEAK_FUNC(sub_831EAB04);
PPC_FUNC_IMPL(__imp__sub_831EAB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB08"))) PPC_WEAK_FUNC(sub_831EAB08);
PPC_FUNC_IMPL(__imp__sub_831EAB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
	// ble cr6,0x831eab28
	if (!cr6.gt) goto loc_831EAB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
loc_831EAB28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB34"))) PPC_WEAK_FUNC(sub_831EAB34);
PPC_FUNC_IMPL(__imp__sub_831EAB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB38"))) PPC_WEAK_FUNC(sub_831EAB38);
PPC_FUNC_IMPL(__imp__sub_831EAB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
	// ble cr6,0x831eab58
	if (!cr6.gt) goto loc_831EAB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
loc_831EAB58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27232
	ctx.r3.s64 = ctx.r11.s64 + 27232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB64"))) PPC_WEAK_FUNC(sub_831EAB64);
PPC_FUNC_IMPL(__imp__sub_831EAB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB68"))) PPC_WEAK_FUNC(sub_831EAB68);
PPC_FUNC_IMPL(__imp__sub_831EAB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
	// ble cr6,0x831eab88
	if (!cr6.gt) goto loc_831EAB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
loc_831EAB88:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27240
	ctx.r3.s64 = ctx.r11.s64 + 27240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB94"))) PPC_WEAK_FUNC(sub_831EAB94);
PPC_FUNC_IMPL(__imp__sub_831EAB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB98"))) PPC_WEAK_FUNC(sub_831EAB98);
PPC_FUNC_IMPL(__imp__sub_831EAB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
	// ble cr6,0x831eabb8
	if (!cr6.gt) goto loc_831EABB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
loc_831EABB8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27248
	ctx.r3.s64 = ctx.r11.s64 + 27248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EABC4"))) PPC_WEAK_FUNC(sub_831EABC4);
PPC_FUNC_IMPL(__imp__sub_831EABC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EABC8"))) PPC_WEAK_FUNC(sub_831EABC8);
PPC_FUNC_IMPL(__imp__sub_831EABC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
	// ble cr6,0x831eabe8
	if (!cr6.gt) goto loc_831EABE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
loc_831EABE8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27256
	ctx.r3.s64 = ctx.r11.s64 + 27256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EABF4"))) PPC_WEAK_FUNC(sub_831EABF4);
PPC_FUNC_IMPL(__imp__sub_831EABF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EABF8"))) PPC_WEAK_FUNC(sub_831EABF8);
PPC_FUNC_IMPL(__imp__sub_831EABF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27264
	ctx.r3.s64 = ctx.r11.s64 + 27264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAC04"))) PPC_WEAK_FUNC(sub_831EAC04);
PPC_FUNC_IMPL(__imp__sub_831EAC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAC08"))) PPC_WEAK_FUNC(sub_831EAC08);
PPC_FUNC_IMPL(__imp__sub_831EAC08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-29544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29544);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3880, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC24"))) PPC_WEAK_FUNC(sub_831EAC24);
PPC_FUNC_IMPL(__imp__sub_831EAC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAC28"))) PPC_WEAK_FUNC(sub_831EAC28);
PPC_FUNC_IMPL(__imp__sub_831EAC28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3884
	ctx.r7.s64 = ctx.r8.s64 + 3884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC50"))) PPC_WEAK_FUNC(sub_831EAC50);
PPC_FUNC_IMPL(__imp__sub_831EAC50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3888
	ctx.r7.s64 = ctx.r8.s64 + 3888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC78"))) PPC_WEAK_FUNC(sub_831EAC78);
PPC_FUNC_IMPL(__imp__sub_831EAC78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3892
	ctx.r7.s64 = ctx.r8.s64 + 3892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EACA0"))) PPC_WEAK_FUNC(sub_831EACA0);
PPC_FUNC_IMPL(__imp__sub_831EACA0) {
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
	ctx.lr = 0x831EACB4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831eacec
	if (cr0.eq) goto loc_831EACEC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,27272
	ctx.r3.s64 = ctx.r9.s64 + 27272;
	// stw r11,3896(r10)
	PPC_STORE_U32(ctx.r10.u32 + 3896, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,3896(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 3896);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EACDC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831EACEC:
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
	ctx.lr = 0x831EAD08;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831EAD08"))) PPC_WEAK_FUNC(sub_831EAD08);
PPC_FUNC_IMPL(__imp__sub_831EAD08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3908
	ctx.r7.s64 = ctx.r8.s64 + 3908;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3908(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3908);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3908, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAD30"))) PPC_WEAK_FUNC(sub_831EAD30);
PPC_FUNC_IMPL(__imp__sub_831EAD30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27408
	ctx.r3.s64 = ctx.r11.s64 + 27408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD3C"))) PPC_WEAK_FUNC(sub_831EAD3C);
PPC_FUNC_IMPL(__imp__sub_831EAD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD40"))) PPC_WEAK_FUNC(sub_831EAD40);
PPC_FUNC_IMPL(__imp__sub_831EAD40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3912
	ctx.r7.s64 = ctx.r8.s64 + 3912;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3912(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3912);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3912(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3912, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAD68"))) PPC_WEAK_FUNC(sub_831EAD68);
PPC_FUNC_IMPL(__imp__sub_831EAD68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27416
	ctx.r3.s64 = ctx.r11.s64 + 27416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD74"))) PPC_WEAK_FUNC(sub_831EAD74);
PPC_FUNC_IMPL(__imp__sub_831EAD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD78"))) PPC_WEAK_FUNC(sub_831EAD78);
PPC_FUNC_IMPL(__imp__sub_831EAD78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27424
	ctx.r3.s64 = ctx.r11.s64 + 27424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD84"))) PPC_WEAK_FUNC(sub_831EAD84);
PPC_FUNC_IMPL(__imp__sub_831EAD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD88"))) PPC_WEAK_FUNC(sub_831EAD88);
PPC_FUNC_IMPL(__imp__sub_831EAD88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27432
	ctx.r3.s64 = ctx.r11.s64 + 27432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD94"))) PPC_WEAK_FUNC(sub_831EAD94);
PPC_FUNC_IMPL(__imp__sub_831EAD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD98"))) PPC_WEAK_FUNC(sub_831EAD98);
PPC_FUNC_IMPL(__imp__sub_831EAD98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3916
	ctx.r7.s64 = ctx.r8.s64 + 3916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EADC0"))) PPC_WEAK_FUNC(sub_831EADC0);
PPC_FUNC_IMPL(__imp__sub_831EADC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3920
	ctx.r7.s64 = ctx.r8.s64 + 3920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EADE8"))) PPC_WEAK_FUNC(sub_831EADE8);
PPC_FUNC_IMPL(__imp__sub_831EADE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3924
	ctx.r7.s64 = ctx.r8.s64 + 3924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAE10"))) PPC_WEAK_FUNC(sub_831EAE10);
PPC_FUNC_IMPL(__imp__sub_831EAE10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27440
	ctx.r3.s64 = ctx.r11.s64 + 27440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE1C"))) PPC_WEAK_FUNC(sub_831EAE1C);
PPC_FUNC_IMPL(__imp__sub_831EAE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE20"))) PPC_WEAK_FUNC(sub_831EAE20);
PPC_FUNC_IMPL(__imp__sub_831EAE20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27448
	ctx.r3.s64 = ctx.r11.s64 + 27448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE2C"))) PPC_WEAK_FUNC(sub_831EAE2C);
PPC_FUNC_IMPL(__imp__sub_831EAE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE30"))) PPC_WEAK_FUNC(sub_831EAE30);
PPC_FUNC_IMPL(__imp__sub_831EAE30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27456
	ctx.r3.s64 = ctx.r11.s64 + 27456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE3C"))) PPC_WEAK_FUNC(sub_831EAE3C);
PPC_FUNC_IMPL(__imp__sub_831EAE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE40"))) PPC_WEAK_FUNC(sub_831EAE40);
PPC_FUNC_IMPL(__imp__sub_831EAE40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27464
	ctx.r3.s64 = ctx.r11.s64 + 27464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE4C"))) PPC_WEAK_FUNC(sub_831EAE4C);
PPC_FUNC_IMPL(__imp__sub_831EAE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE50"))) PPC_WEAK_FUNC(sub_831EAE50);
PPC_FUNC_IMPL(__imp__sub_831EAE50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27472
	ctx.r3.s64 = ctx.r11.s64 + 27472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE5C"))) PPC_WEAK_FUNC(sub_831EAE5C);
PPC_FUNC_IMPL(__imp__sub_831EAE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE60"))) PPC_WEAK_FUNC(sub_831EAE60);
PPC_FUNC_IMPL(__imp__sub_831EAE60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3928
	ctx.r7.s64 = ctx.r8.s64 + 3928;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3928(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3928);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3928(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3928, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAE88"))) PPC_WEAK_FUNC(sub_831EAE88);
PPC_FUNC_IMPL(__imp__sub_831EAE88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27480
	ctx.r3.s64 = ctx.r11.s64 + 27480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE94"))) PPC_WEAK_FUNC(sub_831EAE94);
PPC_FUNC_IMPL(__imp__sub_831EAE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE98"))) PPC_WEAK_FUNC(sub_831EAE98);
PPC_FUNC_IMPL(__imp__sub_831EAE98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27488
	ctx.r3.s64 = ctx.r11.s64 + 27488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEA4"))) PPC_WEAK_FUNC(sub_831EAEA4);
PPC_FUNC_IMPL(__imp__sub_831EAEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEA8"))) PPC_WEAK_FUNC(sub_831EAEA8);
PPC_FUNC_IMPL(__imp__sub_831EAEA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27496
	ctx.r3.s64 = ctx.r11.s64 + 27496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEB4"))) PPC_WEAK_FUNC(sub_831EAEB4);
PPC_FUNC_IMPL(__imp__sub_831EAEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEB8"))) PPC_WEAK_FUNC(sub_831EAEB8);
PPC_FUNC_IMPL(__imp__sub_831EAEB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27504
	ctx.r3.s64 = ctx.r11.s64 + 27504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEC4"))) PPC_WEAK_FUNC(sub_831EAEC4);
PPC_FUNC_IMPL(__imp__sub_831EAEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEC8"))) PPC_WEAK_FUNC(sub_831EAEC8);
PPC_FUNC_IMPL(__imp__sub_831EAEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27512
	ctx.r3.s64 = ctx.r11.s64 + 27512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAED4"))) PPC_WEAK_FUNC(sub_831EAED4);
PPC_FUNC_IMPL(__imp__sub_831EAED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAED8"))) PPC_WEAK_FUNC(sub_831EAED8);
PPC_FUNC_IMPL(__imp__sub_831EAED8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3932
	ctx.r7.s64 = ctx.r8.s64 + 3932;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3932(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3932);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3932(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3932, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAF00"))) PPC_WEAK_FUNC(sub_831EAF00);
PPC_FUNC_IMPL(__imp__sub_831EAF00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27520
	ctx.r3.s64 = ctx.r11.s64 + 27520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF0C"))) PPC_WEAK_FUNC(sub_831EAF0C);
PPC_FUNC_IMPL(__imp__sub_831EAF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF10"))) PPC_WEAK_FUNC(sub_831EAF10);
PPC_FUNC_IMPL(__imp__sub_831EAF10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3936
	ctx.r7.s64 = ctx.r8.s64 + 3936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAF38"))) PPC_WEAK_FUNC(sub_831EAF38);
PPC_FUNC_IMPL(__imp__sub_831EAF38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27528
	ctx.r3.s64 = ctx.r11.s64 + 27528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF44"))) PPC_WEAK_FUNC(sub_831EAF44);
PPC_FUNC_IMPL(__imp__sub_831EAF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF48"))) PPC_WEAK_FUNC(sub_831EAF48);
PPC_FUNC_IMPL(__imp__sub_831EAF48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27536
	ctx.r3.s64 = ctx.r11.s64 + 27536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF54"))) PPC_WEAK_FUNC(sub_831EAF54);
PPC_FUNC_IMPL(__imp__sub_831EAF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF58"))) PPC_WEAK_FUNC(sub_831EAF58);
PPC_FUNC_IMPL(__imp__sub_831EAF58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27544
	ctx.r3.s64 = ctx.r11.s64 + 27544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF64"))) PPC_WEAK_FUNC(sub_831EAF64);
PPC_FUNC_IMPL(__imp__sub_831EAF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF68"))) PPC_WEAK_FUNC(sub_831EAF68);
PPC_FUNC_IMPL(__imp__sub_831EAF68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27552
	ctx.r3.s64 = ctx.r11.s64 + 27552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF74"))) PPC_WEAK_FUNC(sub_831EAF74);
PPC_FUNC_IMPL(__imp__sub_831EAF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF78"))) PPC_WEAK_FUNC(sub_831EAF78);
PPC_FUNC_IMPL(__imp__sub_831EAF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27560
	ctx.r3.s64 = ctx.r11.s64 + 27560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF84"))) PPC_WEAK_FUNC(sub_831EAF84);
PPC_FUNC_IMPL(__imp__sub_831EAF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF88"))) PPC_WEAK_FUNC(sub_831EAF88);
PPC_FUNC_IMPL(__imp__sub_831EAF88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3940
	ctx.r7.s64 = ctx.r8.s64 + 3940;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3940(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3940);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3940(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3940, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAFB0"))) PPC_WEAK_FUNC(sub_831EAFB0);
PPC_FUNC_IMPL(__imp__sub_831EAFB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27568
	ctx.r3.s64 = ctx.r11.s64 + 27568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFBC"))) PPC_WEAK_FUNC(sub_831EAFBC);
PPC_FUNC_IMPL(__imp__sub_831EAFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFC0"))) PPC_WEAK_FUNC(sub_831EAFC0);
PPC_FUNC_IMPL(__imp__sub_831EAFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27576
	ctx.r3.s64 = ctx.r11.s64 + 27576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFCC"))) PPC_WEAK_FUNC(sub_831EAFCC);
PPC_FUNC_IMPL(__imp__sub_831EAFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFD0"))) PPC_WEAK_FUNC(sub_831EAFD0);
PPC_FUNC_IMPL(__imp__sub_831EAFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27584
	ctx.r3.s64 = ctx.r11.s64 + 27584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFDC"))) PPC_WEAK_FUNC(sub_831EAFDC);
PPC_FUNC_IMPL(__imp__sub_831EAFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFE0"))) PPC_WEAK_FUNC(sub_831EAFE0);
PPC_FUNC_IMPL(__imp__sub_831EAFE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27592
	ctx.r3.s64 = ctx.r11.s64 + 27592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFEC"))) PPC_WEAK_FUNC(sub_831EAFEC);
PPC_FUNC_IMPL(__imp__sub_831EAFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFF0"))) PPC_WEAK_FUNC(sub_831EAFF0);
PPC_FUNC_IMPL(__imp__sub_831EAFF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27600
	ctx.r3.s64 = ctx.r11.s64 + 27600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFFC"))) PPC_WEAK_FUNC(sub_831EAFFC);
PPC_FUNC_IMPL(__imp__sub_831EAFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB000"))) PPC_WEAK_FUNC(sub_831EB000);
PPC_FUNC_IMPL(__imp__sub_831EB000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3944
	ctx.r7.s64 = ctx.r8.s64 + 3944;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3944(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3944);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3944(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3944, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB028"))) PPC_WEAK_FUNC(sub_831EB028);
PPC_FUNC_IMPL(__imp__sub_831EB028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27608
	ctx.r3.s64 = ctx.r11.s64 + 27608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB034"))) PPC_WEAK_FUNC(sub_831EB034);
PPC_FUNC_IMPL(__imp__sub_831EB034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB038"))) PPC_WEAK_FUNC(sub_831EB038);
PPC_FUNC_IMPL(__imp__sub_831EB038) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3948
	ctx.r7.s64 = ctx.r8.s64 + 3948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB060"))) PPC_WEAK_FUNC(sub_831EB060);
PPC_FUNC_IMPL(__imp__sub_831EB060) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27616
	ctx.r3.s64 = ctx.r11.s64 + 27616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB06C"))) PPC_WEAK_FUNC(sub_831EB06C);
PPC_FUNC_IMPL(__imp__sub_831EB06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB070"))) PPC_WEAK_FUNC(sub_831EB070);
PPC_FUNC_IMPL(__imp__sub_831EB070) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3952
	ctx.r7.s64 = ctx.r8.s64 + 3952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB098"))) PPC_WEAK_FUNC(sub_831EB098);
PPC_FUNC_IMPL(__imp__sub_831EB098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3956
	ctx.r7.s64 = ctx.r8.s64 + 3956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB0C0"))) PPC_WEAK_FUNC(sub_831EB0C0);
PPC_FUNC_IMPL(__imp__sub_831EB0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27624
	ctx.r3.s64 = ctx.r11.s64 + 27624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0CC"))) PPC_WEAK_FUNC(sub_831EB0CC);
PPC_FUNC_IMPL(__imp__sub_831EB0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0D0"))) PPC_WEAK_FUNC(sub_831EB0D0);
PPC_FUNC_IMPL(__imp__sub_831EB0D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27632
	ctx.r3.s64 = ctx.r11.s64 + 27632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0DC"))) PPC_WEAK_FUNC(sub_831EB0DC);
PPC_FUNC_IMPL(__imp__sub_831EB0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0E0"))) PPC_WEAK_FUNC(sub_831EB0E0);
PPC_FUNC_IMPL(__imp__sub_831EB0E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27640
	ctx.r3.s64 = ctx.r11.s64 + 27640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0EC"))) PPC_WEAK_FUNC(sub_831EB0EC);
PPC_FUNC_IMPL(__imp__sub_831EB0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0F0"))) PPC_WEAK_FUNC(sub_831EB0F0);
PPC_FUNC_IMPL(__imp__sub_831EB0F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27648
	ctx.r3.s64 = ctx.r11.s64 + 27648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0FC"))) PPC_WEAK_FUNC(sub_831EB0FC);
PPC_FUNC_IMPL(__imp__sub_831EB0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB100"))) PPC_WEAK_FUNC(sub_831EB100);
PPC_FUNC_IMPL(__imp__sub_831EB100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27656
	ctx.r3.s64 = ctx.r11.s64 + 27656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB10C"))) PPC_WEAK_FUNC(sub_831EB10C);
PPC_FUNC_IMPL(__imp__sub_831EB10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB110"))) PPC_WEAK_FUNC(sub_831EB110);
PPC_FUNC_IMPL(__imp__sub_831EB110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,4088
	ctx.r11.s64 = ctx.r11.s64 + 4088;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB128:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb128
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB128;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16368
	ctx.r10.s64 = ctx.r10.s64 + -16368;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB140"))) PPC_WEAK_FUNC(sub_831EB140);
PPC_FUNC_IMPL(__imp__sub_831EB140) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,3960
	ctx.r11.s64 = ctx.r11.s64 + 3960;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB158:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb158
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB158;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16328
	ctx.r10.s64 = ctx.r10.s64 + -16328;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB170"))) PPC_WEAK_FUNC(sub_831EB170);
PPC_FUNC_IMPL(__imp__sub_831EB170) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,4024
	ctx.r11.s64 = ctx.r11.s64 + 4024;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB188:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb188
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB188;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16288
	ctx.r10.s64 = ctx.r10.s64 + -16288;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1A0"))) PPC_WEAK_FUNC(sub_831EB1A0);
PPC_FUNC_IMPL(__imp__sub_831EB1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4152
	ctx.r7.s64 = ctx.r8.s64 + 4152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1C8"))) PPC_WEAK_FUNC(sub_831EB1C8);
PPC_FUNC_IMPL(__imp__sub_831EB1C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4156
	ctx.r7.s64 = ctx.r8.s64 + 4156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1F0"))) PPC_WEAK_FUNC(sub_831EB1F0);
PPC_FUNC_IMPL(__imp__sub_831EB1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4160
	ctx.r7.s64 = ctx.r8.s64 + 4160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB218"))) PPC_WEAK_FUNC(sub_831EB218);
PPC_FUNC_IMPL(__imp__sub_831EB218) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4164
	ctx.r7.s64 = ctx.r8.s64 + 4164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB240"))) PPC_WEAK_FUNC(sub_831EB240);
PPC_FUNC_IMPL(__imp__sub_831EB240) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4168
	ctx.r7.s64 = ctx.r8.s64 + 4168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB268"))) PPC_WEAK_FUNC(sub_831EB268);
PPC_FUNC_IMPL(__imp__sub_831EB268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4172
	ctx.r7.s64 = ctx.r8.s64 + 4172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB290"))) PPC_WEAK_FUNC(sub_831EB290);
PPC_FUNC_IMPL(__imp__sub_831EB290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4176
	ctx.r7.s64 = ctx.r8.s64 + 4176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB2B8"))) PPC_WEAK_FUNC(sub_831EB2B8);
PPC_FUNC_IMPL(__imp__sub_831EB2B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4180
	ctx.r7.s64 = ctx.r8.s64 + 4180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB2E0"))) PPC_WEAK_FUNC(sub_831EB2E0);
PPC_FUNC_IMPL(__imp__sub_831EB2E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4184
	ctx.r7.s64 = ctx.r8.s64 + 4184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB308"))) PPC_WEAK_FUNC(sub_831EB308);
PPC_FUNC_IMPL(__imp__sub_831EB308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4188
	ctx.r7.s64 = ctx.r8.s64 + 4188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB330"))) PPC_WEAK_FUNC(sub_831EB330);
PPC_FUNC_IMPL(__imp__sub_831EB330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4192
	ctx.r7.s64 = ctx.r8.s64 + 4192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4192(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB358"))) PPC_WEAK_FUNC(sub_831EB358);
PPC_FUNC_IMPL(__imp__sub_831EB358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4196
	ctx.r7.s64 = ctx.r8.s64 + 4196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB380"))) PPC_WEAK_FUNC(sub_831EB380);
PPC_FUNC_IMPL(__imp__sub_831EB380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4200
	ctx.r7.s64 = ctx.r8.s64 + 4200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4200(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3A8"))) PPC_WEAK_FUNC(sub_831EB3A8);
PPC_FUNC_IMPL(__imp__sub_831EB3A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4204
	ctx.r7.s64 = ctx.r8.s64 + 4204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3D0"))) PPC_WEAK_FUNC(sub_831EB3D0);
PPC_FUNC_IMPL(__imp__sub_831EB3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4208
	ctx.r7.s64 = ctx.r8.s64 + 4208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3F8"))) PPC_WEAK_FUNC(sub_831EB3F8);
PPC_FUNC_IMPL(__imp__sub_831EB3F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4212
	ctx.r7.s64 = ctx.r8.s64 + 4212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB420"))) PPC_WEAK_FUNC(sub_831EB420);
PPC_FUNC_IMPL(__imp__sub_831EB420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27664
	ctx.r3.s64 = ctx.r11.s64 + 27664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB42C"))) PPC_WEAK_FUNC(sub_831EB42C);
PPC_FUNC_IMPL(__imp__sub_831EB42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB430"))) PPC_WEAK_FUNC(sub_831EB430);
PPC_FUNC_IMPL(__imp__sub_831EB430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4216
	ctx.r7.s64 = ctx.r8.s64 + 4216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB458"))) PPC_WEAK_FUNC(sub_831EB458);
PPC_FUNC_IMPL(__imp__sub_831EB458) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4220
	ctx.r7.s64 = ctx.r8.s64 + 4220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB480"))) PPC_WEAK_FUNC(sub_831EB480);
PPC_FUNC_IMPL(__imp__sub_831EB480) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4224
	ctx.r7.s64 = ctx.r8.s64 + 4224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4224(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4A8"))) PPC_WEAK_FUNC(sub_831EB4A8);
PPC_FUNC_IMPL(__imp__sub_831EB4A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4228
	ctx.r7.s64 = ctx.r8.s64 + 4228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4228(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4D0"))) PPC_WEAK_FUNC(sub_831EB4D0);
PPC_FUNC_IMPL(__imp__sub_831EB4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4232
	ctx.r7.s64 = ctx.r8.s64 + 4232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4F8"))) PPC_WEAK_FUNC(sub_831EB4F8);
PPC_FUNC_IMPL(__imp__sub_831EB4F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4236
	ctx.r7.s64 = ctx.r8.s64 + 4236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB520"))) PPC_WEAK_FUNC(sub_831EB520);
PPC_FUNC_IMPL(__imp__sub_831EB520) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4240
	ctx.r7.s64 = ctx.r8.s64 + 4240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB548"))) PPC_WEAK_FUNC(sub_831EB548);
PPC_FUNC_IMPL(__imp__sub_831EB548) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4244
	ctx.r7.s64 = ctx.r8.s64 + 4244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB570"))) PPC_WEAK_FUNC(sub_831EB570);
PPC_FUNC_IMPL(__imp__sub_831EB570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4248
	ctx.r7.s64 = ctx.r8.s64 + 4248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

