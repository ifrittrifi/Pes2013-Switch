#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831E8848"))) PPC_WEAK_FUNC(sub_831E8848);
PPC_FUNC_IMPL(__imp__sub_831E8848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25800
	ctx.r3.s64 = ctx.r11.s64 + 25800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8854"))) PPC_WEAK_FUNC(sub_831E8854);
PPC_FUNC_IMPL(__imp__sub_831E8854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8858"))) PPC_WEAK_FUNC(sub_831E8858);
PPC_FUNC_IMPL(__imp__sub_831E8858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30960, ctx.r11.u16);
	// ble cr6,0x831e8878
	if (!cr6.gt) goto loc_831E8878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30960, ctx.r11.u16);
loc_831E8878:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25808
	ctx.r3.s64 = ctx.r11.s64 + 25808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8884"))) PPC_WEAK_FUNC(sub_831E8884);
PPC_FUNC_IMPL(__imp__sub_831E8884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8888"))) PPC_WEAK_FUNC(sub_831E8888);
PPC_FUNC_IMPL(__imp__sub_831E8888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30952, ctx.r11.u16);
	// ble cr6,0x831e88a8
	if (!cr6.gt) goto loc_831E88A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30952, ctx.r11.u16);
loc_831E88A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25816
	ctx.r3.s64 = ctx.r11.s64 + 25816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E88B4"))) PPC_WEAK_FUNC(sub_831E88B4);
PPC_FUNC_IMPL(__imp__sub_831E88B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E88B8"))) PPC_WEAK_FUNC(sub_831E88B8);
PPC_FUNC_IMPL(__imp__sub_831E88B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30944, ctx.r11.u16);
	// ble cr6,0x831e88d8
	if (!cr6.gt) goto loc_831E88D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30944, ctx.r11.u16);
loc_831E88D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25824
	ctx.r3.s64 = ctx.r11.s64 + 25824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E88E4"))) PPC_WEAK_FUNC(sub_831E88E4);
PPC_FUNC_IMPL(__imp__sub_831E88E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E88E8"))) PPC_WEAK_FUNC(sub_831E88E8);
PPC_FUNC_IMPL(__imp__sub_831E88E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30936, ctx.r11.u16);
	// ble cr6,0x831e8908
	if (!cr6.gt) goto loc_831E8908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30936, ctx.r11.u16);
loc_831E8908:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8914"))) PPC_WEAK_FUNC(sub_831E8914);
PPC_FUNC_IMPL(__imp__sub_831E8914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8918"))) PPC_WEAK_FUNC(sub_831E8918);
PPC_FUNC_IMPL(__imp__sub_831E8918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30928, ctx.r11.u16);
	// ble cr6,0x831e8938
	if (!cr6.gt) goto loc_831E8938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30928, ctx.r11.u16);
loc_831E8938:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25840
	ctx.r3.s64 = ctx.r11.s64 + 25840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8944"))) PPC_WEAK_FUNC(sub_831E8944);
PPC_FUNC_IMPL(__imp__sub_831E8944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8948"))) PPC_WEAK_FUNC(sub_831E8948);
PPC_FUNC_IMPL(__imp__sub_831E8948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30920, ctx.r11.u16);
	// ble cr6,0x831e8968
	if (!cr6.gt) goto loc_831E8968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30920, ctx.r11.u16);
loc_831E8968:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25848
	ctx.r3.s64 = ctx.r11.s64 + 25848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8974"))) PPC_WEAK_FUNC(sub_831E8974);
PPC_FUNC_IMPL(__imp__sub_831E8974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8978"))) PPC_WEAK_FUNC(sub_831E8978);
PPC_FUNC_IMPL(__imp__sub_831E8978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30912, ctx.r11.u16);
	// ble cr6,0x831e8998
	if (!cr6.gt) goto loc_831E8998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30912, ctx.r11.u16);
loc_831E8998:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25856
	ctx.r3.s64 = ctx.r11.s64 + 25856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E89A4"))) PPC_WEAK_FUNC(sub_831E89A4);
PPC_FUNC_IMPL(__imp__sub_831E89A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E89A8"))) PPC_WEAK_FUNC(sub_831E89A8);
PPC_FUNC_IMPL(__imp__sub_831E89A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30904, ctx.r11.u16);
	// ble cr6,0x831e89c8
	if (!cr6.gt) goto loc_831E89C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30904, ctx.r11.u16);
loc_831E89C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25864
	ctx.r3.s64 = ctx.r11.s64 + 25864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E89D4"))) PPC_WEAK_FUNC(sub_831E89D4);
PPC_FUNC_IMPL(__imp__sub_831E89D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E89D8"))) PPC_WEAK_FUNC(sub_831E89D8);
PPC_FUNC_IMPL(__imp__sub_831E89D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30896, ctx.r11.u16);
	// ble cr6,0x831e89f8
	if (!cr6.gt) goto loc_831E89F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30896, ctx.r11.u16);
loc_831E89F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25872
	ctx.r3.s64 = ctx.r11.s64 + 25872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A04"))) PPC_WEAK_FUNC(sub_831E8A04);
PPC_FUNC_IMPL(__imp__sub_831E8A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A08"))) PPC_WEAK_FUNC(sub_831E8A08);
PPC_FUNC_IMPL(__imp__sub_831E8A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30888, ctx.r11.u16);
	// ble cr6,0x831e8a28
	if (!cr6.gt) goto loc_831E8A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30888, ctx.r11.u16);
loc_831E8A28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25880
	ctx.r3.s64 = ctx.r11.s64 + 25880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A34"))) PPC_WEAK_FUNC(sub_831E8A34);
PPC_FUNC_IMPL(__imp__sub_831E8A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A38"))) PPC_WEAK_FUNC(sub_831E8A38);
PPC_FUNC_IMPL(__imp__sub_831E8A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30880, ctx.r11.u16);
	// ble cr6,0x831e8a58
	if (!cr6.gt) goto loc_831E8A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30880, ctx.r11.u16);
loc_831E8A58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25888
	ctx.r3.s64 = ctx.r11.s64 + 25888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A64"))) PPC_WEAK_FUNC(sub_831E8A64);
PPC_FUNC_IMPL(__imp__sub_831E8A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A68"))) PPC_WEAK_FUNC(sub_831E8A68);
PPC_FUNC_IMPL(__imp__sub_831E8A68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25896
	ctx.r3.s64 = ctx.r11.s64 + 25896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A74"))) PPC_WEAK_FUNC(sub_831E8A74);
PPC_FUNC_IMPL(__imp__sub_831E8A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A78"))) PPC_WEAK_FUNC(sub_831E8A78);
PPC_FUNC_IMPL(__imp__sub_831E8A78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30868);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2764, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8A94"))) PPC_WEAK_FUNC(sub_831E8A94);
PPC_FUNC_IMPL(__imp__sub_831E8A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A98"))) PPC_WEAK_FUNC(sub_831E8A98);
PPC_FUNC_IMPL(__imp__sub_831E8A98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2768
	ctx.r7.s64 = ctx.r8.s64 + -2768;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2768(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2768);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2768(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2768, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8AC0"))) PPC_WEAK_FUNC(sub_831E8AC0);
PPC_FUNC_IMPL(__imp__sub_831E8AC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25904
	ctx.r3.s64 = ctx.r11.s64 + 25904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8ACC"))) PPC_WEAK_FUNC(sub_831E8ACC);
PPC_FUNC_IMPL(__imp__sub_831E8ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8AD0"))) PPC_WEAK_FUNC(sub_831E8AD0);
PPC_FUNC_IMPL(__imp__sub_831E8AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
	// ble cr6,0x831e8af0
	if (!cr6.gt) goto loc_831E8AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
loc_831E8AF0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25912
	ctx.r3.s64 = ctx.r11.s64 + 25912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8AFC"))) PPC_WEAK_FUNC(sub_831E8AFC);
PPC_FUNC_IMPL(__imp__sub_831E8AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B00"))) PPC_WEAK_FUNC(sub_831E8B00);
PPC_FUNC_IMPL(__imp__sub_831E8B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
	// ble cr6,0x831e8b20
	if (!cr6.gt) goto loc_831E8B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
loc_831E8B20:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25920
	ctx.r3.s64 = ctx.r11.s64 + 25920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B2C"))) PPC_WEAK_FUNC(sub_831E8B2C);
PPC_FUNC_IMPL(__imp__sub_831E8B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B30"))) PPC_WEAK_FUNC(sub_831E8B30);
PPC_FUNC_IMPL(__imp__sub_831E8B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
	// ble cr6,0x831e8b50
	if (!cr6.gt) goto loc_831E8B50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
loc_831E8B50:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25928
	ctx.r3.s64 = ctx.r11.s64 + 25928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B5C"))) PPC_WEAK_FUNC(sub_831E8B5C);
PPC_FUNC_IMPL(__imp__sub_831E8B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B60"))) PPC_WEAK_FUNC(sub_831E8B60);
PPC_FUNC_IMPL(__imp__sub_831E8B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
	// ble cr6,0x831e8b80
	if (!cr6.gt) goto loc_831E8B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
loc_831E8B80:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25936
	ctx.r3.s64 = ctx.r11.s64 + 25936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B8C"))) PPC_WEAK_FUNC(sub_831E8B8C);
PPC_FUNC_IMPL(__imp__sub_831E8B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B90"))) PPC_WEAK_FUNC(sub_831E8B90);
PPC_FUNC_IMPL(__imp__sub_831E8B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
	// ble cr6,0x831e8bb0
	if (!cr6.gt) goto loc_831E8BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
loc_831E8BB0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25944
	ctx.r3.s64 = ctx.r11.s64 + 25944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8BBC"))) PPC_WEAK_FUNC(sub_831E8BBC);
PPC_FUNC_IMPL(__imp__sub_831E8BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8BC0"))) PPC_WEAK_FUNC(sub_831E8BC0);
PPC_FUNC_IMPL(__imp__sub_831E8BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30784, ctx.r11.u16);
	// ble cr6,0x831e8be0
	if (!cr6.gt) goto loc_831E8BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30784, ctx.r11.u16);
loc_831E8BE0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25952
	ctx.r3.s64 = ctx.r11.s64 + 25952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8BEC"))) PPC_WEAK_FUNC(sub_831E8BEC);
PPC_FUNC_IMPL(__imp__sub_831E8BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8BF0"))) PPC_WEAK_FUNC(sub_831E8BF0);
PPC_FUNC_IMPL(__imp__sub_831E8BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30776, ctx.r11.u16);
	// ble cr6,0x831e8c10
	if (!cr6.gt) goto loc_831E8C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30776, ctx.r11.u16);
loc_831E8C10:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25960
	ctx.r3.s64 = ctx.r11.s64 + 25960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C1C"))) PPC_WEAK_FUNC(sub_831E8C1C);
PPC_FUNC_IMPL(__imp__sub_831E8C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C20"))) PPC_WEAK_FUNC(sub_831E8C20);
PPC_FUNC_IMPL(__imp__sub_831E8C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30768, ctx.r11.u16);
	// ble cr6,0x831e8c40
	if (!cr6.gt) goto loc_831E8C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30768, ctx.r11.u16);
loc_831E8C40:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25968
	ctx.r3.s64 = ctx.r11.s64 + 25968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C4C"))) PPC_WEAK_FUNC(sub_831E8C4C);
PPC_FUNC_IMPL(__imp__sub_831E8C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C50"))) PPC_WEAK_FUNC(sub_831E8C50);
PPC_FUNC_IMPL(__imp__sub_831E8C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30760, ctx.r11.u16);
	// ble cr6,0x831e8c70
	if (!cr6.gt) goto loc_831E8C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30760, ctx.r11.u16);
loc_831E8C70:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25976
	ctx.r3.s64 = ctx.r11.s64 + 25976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C7C"))) PPC_WEAK_FUNC(sub_831E8C7C);
PPC_FUNC_IMPL(__imp__sub_831E8C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C80"))) PPC_WEAK_FUNC(sub_831E8C80);
PPC_FUNC_IMPL(__imp__sub_831E8C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30752, ctx.r11.u16);
	// ble cr6,0x831e8ca0
	if (!cr6.gt) goto loc_831E8CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30752, ctx.r11.u16);
loc_831E8CA0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25984
	ctx.r3.s64 = ctx.r11.s64 + 25984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CAC"))) PPC_WEAK_FUNC(sub_831E8CAC);
PPC_FUNC_IMPL(__imp__sub_831E8CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CB0"))) PPC_WEAK_FUNC(sub_831E8CB0);
PPC_FUNC_IMPL(__imp__sub_831E8CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30744, ctx.r11.u16);
	// ble cr6,0x831e8cd0
	if (!cr6.gt) goto loc_831E8CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30744, ctx.r11.u16);
loc_831E8CD0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25992
	ctx.r3.s64 = ctx.r11.s64 + 25992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CDC"))) PPC_WEAK_FUNC(sub_831E8CDC);
PPC_FUNC_IMPL(__imp__sub_831E8CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CE0"))) PPC_WEAK_FUNC(sub_831E8CE0);
PPC_FUNC_IMPL(__imp__sub_831E8CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26000
	ctx.r3.s64 = ctx.r11.s64 + 26000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CEC"))) PPC_WEAK_FUNC(sub_831E8CEC);
PPC_FUNC_IMPL(__imp__sub_831E8CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CF0"))) PPC_WEAK_FUNC(sub_831E8CF0);
PPC_FUNC_IMPL(__imp__sub_831E8CF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30732);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2756, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8D0C"))) PPC_WEAK_FUNC(sub_831E8D0C);
PPC_FUNC_IMPL(__imp__sub_831E8D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D10"))) PPC_WEAK_FUNC(sub_831E8D10);
PPC_FUNC_IMPL(__imp__sub_831E8D10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2760
	ctx.r7.s64 = ctx.r8.s64 + -2760;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2760(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2760);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2760(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2760, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8D38"))) PPC_WEAK_FUNC(sub_831E8D38);
PPC_FUNC_IMPL(__imp__sub_831E8D38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8D44"))) PPC_WEAK_FUNC(sub_831E8D44);
PPC_FUNC_IMPL(__imp__sub_831E8D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D48"))) PPC_WEAK_FUNC(sub_831E8D48);
PPC_FUNC_IMPL(__imp__sub_831E8D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
	// ble cr6,0x831e8d68
	if (!cr6.gt) goto loc_831E8D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
loc_831E8D68:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26016
	ctx.r3.s64 = ctx.r11.s64 + 26016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8D74"))) PPC_WEAK_FUNC(sub_831E8D74);
PPC_FUNC_IMPL(__imp__sub_831E8D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D78"))) PPC_WEAK_FUNC(sub_831E8D78);
PPC_FUNC_IMPL(__imp__sub_831E8D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
	// ble cr6,0x831e8d98
	if (!cr6.gt) goto loc_831E8D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
loc_831E8D98:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26024
	ctx.r3.s64 = ctx.r11.s64 + 26024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8DA4"))) PPC_WEAK_FUNC(sub_831E8DA4);
PPC_FUNC_IMPL(__imp__sub_831E8DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8DA8"))) PPC_WEAK_FUNC(sub_831E8DA8);
PPC_FUNC_IMPL(__imp__sub_831E8DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
	// ble cr6,0x831e8dc8
	if (!cr6.gt) goto loc_831E8DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
loc_831E8DC8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26032
	ctx.r3.s64 = ctx.r11.s64 + 26032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8DD4"))) PPC_WEAK_FUNC(sub_831E8DD4);
PPC_FUNC_IMPL(__imp__sub_831E8DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8DD8"))) PPC_WEAK_FUNC(sub_831E8DD8);
PPC_FUNC_IMPL(__imp__sub_831E8DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
	// ble cr6,0x831e8df8
	if (!cr6.gt) goto loc_831E8DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
loc_831E8DF8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26040
	ctx.r3.s64 = ctx.r11.s64 + 26040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E04"))) PPC_WEAK_FUNC(sub_831E8E04);
PPC_FUNC_IMPL(__imp__sub_831E8E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E08"))) PPC_WEAK_FUNC(sub_831E8E08);
PPC_FUNC_IMPL(__imp__sub_831E8E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
	// ble cr6,0x831e8e28
	if (!cr6.gt) goto loc_831E8E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
loc_831E8E28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26048
	ctx.r3.s64 = ctx.r11.s64 + 26048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E34"))) PPC_WEAK_FUNC(sub_831E8E34);
PPC_FUNC_IMPL(__imp__sub_831E8E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E38"))) PPC_WEAK_FUNC(sub_831E8E38);
PPC_FUNC_IMPL(__imp__sub_831E8E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30648, ctx.r11.u16);
	// ble cr6,0x831e8e58
	if (!cr6.gt) goto loc_831E8E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30648, ctx.r11.u16);
loc_831E8E58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26056
	ctx.r3.s64 = ctx.r11.s64 + 26056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E64"))) PPC_WEAK_FUNC(sub_831E8E64);
PPC_FUNC_IMPL(__imp__sub_831E8E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E68"))) PPC_WEAK_FUNC(sub_831E8E68);
PPC_FUNC_IMPL(__imp__sub_831E8E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30640, ctx.r11.u16);
	// ble cr6,0x831e8e88
	if (!cr6.gt) goto loc_831E8E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30640, ctx.r11.u16);
loc_831E8E88:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26064
	ctx.r3.s64 = ctx.r11.s64 + 26064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E94"))) PPC_WEAK_FUNC(sub_831E8E94);
PPC_FUNC_IMPL(__imp__sub_831E8E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E98"))) PPC_WEAK_FUNC(sub_831E8E98);
PPC_FUNC_IMPL(__imp__sub_831E8E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
	// ble cr6,0x831e8eb8
	if (!cr6.gt) goto loc_831E8EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
loc_831E8EB8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26072
	ctx.r3.s64 = ctx.r11.s64 + 26072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8EC4"))) PPC_WEAK_FUNC(sub_831E8EC4);
PPC_FUNC_IMPL(__imp__sub_831E8EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8EC8"))) PPC_WEAK_FUNC(sub_831E8EC8);
PPC_FUNC_IMPL(__imp__sub_831E8EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
	// ble cr6,0x831e8ee8
	if (!cr6.gt) goto loc_831E8EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
loc_831E8EE8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26080
	ctx.r3.s64 = ctx.r11.s64 + 26080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8EF4"))) PPC_WEAK_FUNC(sub_831E8EF4);
PPC_FUNC_IMPL(__imp__sub_831E8EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8EF8"))) PPC_WEAK_FUNC(sub_831E8EF8);
PPC_FUNC_IMPL(__imp__sub_831E8EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
	// ble cr6,0x831e8f18
	if (!cr6.gt) goto loc_831E8F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
loc_831E8F18:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26088
	ctx.r3.s64 = ctx.r11.s64 + 26088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F24"))) PPC_WEAK_FUNC(sub_831E8F24);
PPC_FUNC_IMPL(__imp__sub_831E8F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F28"))) PPC_WEAK_FUNC(sub_831E8F28);
PPC_FUNC_IMPL(__imp__sub_831E8F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
	// ble cr6,0x831e8f48
	if (!cr6.gt) goto loc_831E8F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
loc_831E8F48:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26096
	ctx.r3.s64 = ctx.r11.s64 + 26096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F54"))) PPC_WEAK_FUNC(sub_831E8F54);
PPC_FUNC_IMPL(__imp__sub_831E8F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F58"))) PPC_WEAK_FUNC(sub_831E8F58);
PPC_FUNC_IMPL(__imp__sub_831E8F58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26104
	ctx.r3.s64 = ctx.r11.s64 + 26104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F64"))) PPC_WEAK_FUNC(sub_831E8F64);
PPC_FUNC_IMPL(__imp__sub_831E8F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F68"))) PPC_WEAK_FUNC(sub_831E8F68);
PPC_FUNC_IMPL(__imp__sub_831E8F68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30596);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2748, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8F84"))) PPC_WEAK_FUNC(sub_831E8F84);
PPC_FUNC_IMPL(__imp__sub_831E8F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F88"))) PPC_WEAK_FUNC(sub_831E8F88);
PPC_FUNC_IMPL(__imp__sub_831E8F88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2752
	ctx.r7.s64 = ctx.r8.s64 + -2752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2752(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8FB0"))) PPC_WEAK_FUNC(sub_831E8FB0);
PPC_FUNC_IMPL(__imp__sub_831E8FB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2744
	ctx.r7.s64 = ctx.r8.s64 + -2744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2744(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8FD8"))) PPC_WEAK_FUNC(sub_831E8FD8);
PPC_FUNC_IMPL(__imp__sub_831E8FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2740
	ctx.r7.s64 = ctx.r8.s64 + -2740;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2740(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2740);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2740(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2740, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9000"))) PPC_WEAK_FUNC(sub_831E9000);
PPC_FUNC_IMPL(__imp__sub_831E9000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2736
	ctx.r7.s64 = ctx.r8.s64 + -2736;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2736(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2736);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2736(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2736, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9028"))) PPC_WEAK_FUNC(sub_831E9028);
PPC_FUNC_IMPL(__imp__sub_831E9028) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2732
	ctx.r7.s64 = ctx.r8.s64 + -2732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2732(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9050"))) PPC_WEAK_FUNC(sub_831E9050);
PPC_FUNC_IMPL(__imp__sub_831E9050) {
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
	// bl 0x822dca78
	ctx.lr = 0x831E9060;
	sub_822DCA78(ctx, base);
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-30560
	ctx.r9.s64 = ctx.r11.s64 + -30560;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// addi r3,r8,26112
	ctx.r3.s64 = ctx.r8.s64 + 26112;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// stw r10,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E9088;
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

__attribute__((alias("__imp__sub_831E9098"))) PPC_WEAK_FUNC(sub_831E9098);
PPC_FUNC_IMPL(__imp__sub_831E9098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2728
	ctx.r7.s64 = ctx.r8.s64 + -2728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2728(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E90C0"))) PPC_WEAK_FUNC(sub_831E90C0);
PPC_FUNC_IMPL(__imp__sub_831E90C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2724
	ctx.r7.s64 = ctx.r8.s64 + -2724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2724(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E90E8"))) PPC_WEAK_FUNC(sub_831E90E8);
PPC_FUNC_IMPL(__imp__sub_831E90E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2720
	ctx.r7.s64 = ctx.r8.s64 + -2720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2720(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9110"))) PPC_WEAK_FUNC(sub_831E9110);
PPC_FUNC_IMPL(__imp__sub_831E9110) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2716
	ctx.r7.s64 = ctx.r8.s64 + -2716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2716(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9138"))) PPC_WEAK_FUNC(sub_831E9138);
PPC_FUNC_IMPL(__imp__sub_831E9138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2712
	ctx.r7.s64 = ctx.r8.s64 + -2712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2712(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9160"))) PPC_WEAK_FUNC(sub_831E9160);
PPC_FUNC_IMPL(__imp__sub_831E9160) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2708
	ctx.r7.s64 = ctx.r8.s64 + -2708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2708(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9188"))) PPC_WEAK_FUNC(sub_831E9188);
PPC_FUNC_IMPL(__imp__sub_831E9188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2704
	ctx.r7.s64 = ctx.r8.s64 + -2704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2704(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91B0"))) PPC_WEAK_FUNC(sub_831E91B0);
PPC_FUNC_IMPL(__imp__sub_831E91B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lwz r11,-19304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19304);
	// stw r11,-29988(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29988, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91C4"))) PPC_WEAK_FUNC(sub_831E91C4);
PPC_FUNC_IMPL(__imp__sub_831E91C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E91C8"))) PPC_WEAK_FUNC(sub_831E91C8);
PPC_FUNC_IMPL(__imp__sub_831E91C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2700
	ctx.r7.s64 = ctx.r8.s64 + -2700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2700(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91F0"))) PPC_WEAK_FUNC(sub_831E91F0);
PPC_FUNC_IMPL(__imp__sub_831E91F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2696
	ctx.r7.s64 = ctx.r8.s64 + -2696;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2696(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2696);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2696(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2696, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9218"))) PPC_WEAK_FUNC(sub_831E9218);
PPC_FUNC_IMPL(__imp__sub_831E9218) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2692
	ctx.r7.s64 = ctx.r8.s64 + -2692;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2692(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2692);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2692(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2692, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9240"))) PPC_WEAK_FUNC(sub_831E9240);
PPC_FUNC_IMPL(__imp__sub_831E9240) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2688
	ctx.r7.s64 = ctx.r8.s64 + -2688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2688(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9268"))) PPC_WEAK_FUNC(sub_831E9268);
PPC_FUNC_IMPL(__imp__sub_831E9268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2684
	ctx.r7.s64 = ctx.r8.s64 + -2684;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2684(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2684);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2684(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2684, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9290"))) PPC_WEAK_FUNC(sub_831E9290);
PPC_FUNC_IMPL(__imp__sub_831E9290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2680
	ctx.r7.s64 = ctx.r8.s64 + -2680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2680(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E92B8"))) PPC_WEAK_FUNC(sub_831E92B8);
PPC_FUNC_IMPL(__imp__sub_831E92B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2676
	ctx.r7.s64 = ctx.r8.s64 + -2676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2676(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E92E0"))) PPC_WEAK_FUNC(sub_831E92E0);
PPC_FUNC_IMPL(__imp__sub_831E92E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2672
	ctx.r7.s64 = ctx.r8.s64 + -2672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2672(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9308"))) PPC_WEAK_FUNC(sub_831E9308);
PPC_FUNC_IMPL(__imp__sub_831E9308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2668
	ctx.r7.s64 = ctx.r8.s64 + -2668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2668(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9330"))) PPC_WEAK_FUNC(sub_831E9330);
PPC_FUNC_IMPL(__imp__sub_831E9330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2664
	ctx.r7.s64 = ctx.r8.s64 + -2664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2664(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9358"))) PPC_WEAK_FUNC(sub_831E9358);
PPC_FUNC_IMPL(__imp__sub_831E9358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2660
	ctx.r7.s64 = ctx.r8.s64 + -2660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2660(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9380"))) PPC_WEAK_FUNC(sub_831E9380);
PPC_FUNC_IMPL(__imp__sub_831E9380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2656
	ctx.r7.s64 = ctx.r8.s64 + -2656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2656(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E93A8"))) PPC_WEAK_FUNC(sub_831E93A8);
PPC_FUNC_IMPL(__imp__sub_831E93A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26136
	ctx.r3.s64 = ctx.r11.s64 + 26136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E93B4"))) PPC_WEAK_FUNC(sub_831E93B4);
PPC_FUNC_IMPL(__imp__sub_831E93B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E93B8"))) PPC_WEAK_FUNC(sub_831E93B8);
PPC_FUNC_IMPL(__imp__sub_831E93B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
	// ble cr6,0x831e93d8
	if (!cr6.gt) goto loc_831E93D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
loc_831E93D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26144
	ctx.r3.s64 = ctx.r11.s64 + 26144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E93E4"))) PPC_WEAK_FUNC(sub_831E93E4);
PPC_FUNC_IMPL(__imp__sub_831E93E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E93E8"))) PPC_WEAK_FUNC(sub_831E93E8);
PPC_FUNC_IMPL(__imp__sub_831E93E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
	// ble cr6,0x831e9408
	if (!cr6.gt) goto loc_831E9408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
loc_831E9408:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26152
	ctx.r3.s64 = ctx.r11.s64 + 26152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9414"))) PPC_WEAK_FUNC(sub_831E9414);
PPC_FUNC_IMPL(__imp__sub_831E9414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9418"))) PPC_WEAK_FUNC(sub_831E9418);
PPC_FUNC_IMPL(__imp__sub_831E9418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30512, ctx.r11.u16);
	// ble cr6,0x831e9438
	if (!cr6.gt) goto loc_831E9438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30512, ctx.r11.u16);
loc_831E9438:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26160
	ctx.r3.s64 = ctx.r11.s64 + 26160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9444"))) PPC_WEAK_FUNC(sub_831E9444);
PPC_FUNC_IMPL(__imp__sub_831E9444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9448"))) PPC_WEAK_FUNC(sub_831E9448);
PPC_FUNC_IMPL(__imp__sub_831E9448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30504, ctx.r11.u16);
	// ble cr6,0x831e9468
	if (!cr6.gt) goto loc_831E9468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30504, ctx.r11.u16);
loc_831E9468:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26168
	ctx.r3.s64 = ctx.r11.s64 + 26168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9474"))) PPC_WEAK_FUNC(sub_831E9474);
PPC_FUNC_IMPL(__imp__sub_831E9474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9478"))) PPC_WEAK_FUNC(sub_831E9478);
PPC_FUNC_IMPL(__imp__sub_831E9478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30496, ctx.r11.u16);
	// ble cr6,0x831e9498
	if (!cr6.gt) goto loc_831E9498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30496, ctx.r11.u16);
loc_831E9498:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26176
	ctx.r3.s64 = ctx.r11.s64 + 26176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E94A4"))) PPC_WEAK_FUNC(sub_831E94A4);
PPC_FUNC_IMPL(__imp__sub_831E94A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E94A8"))) PPC_WEAK_FUNC(sub_831E94A8);
PPC_FUNC_IMPL(__imp__sub_831E94A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30488, ctx.r11.u16);
	// ble cr6,0x831e94c8
	if (!cr6.gt) goto loc_831E94C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30488, ctx.r11.u16);
loc_831E94C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26184
	ctx.r3.s64 = ctx.r11.s64 + 26184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E94D4"))) PPC_WEAK_FUNC(sub_831E94D4);
PPC_FUNC_IMPL(__imp__sub_831E94D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E94D8"))) PPC_WEAK_FUNC(sub_831E94D8);
PPC_FUNC_IMPL(__imp__sub_831E94D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30480, ctx.r11.u16);
	// ble cr6,0x831e94f8
	if (!cr6.gt) goto loc_831E94F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30480, ctx.r11.u16);
loc_831E94F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26192
	ctx.r3.s64 = ctx.r11.s64 + 26192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9504"))) PPC_WEAK_FUNC(sub_831E9504);
PPC_FUNC_IMPL(__imp__sub_831E9504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9508"))) PPC_WEAK_FUNC(sub_831E9508);
PPC_FUNC_IMPL(__imp__sub_831E9508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30472, ctx.r11.u16);
	// ble cr6,0x831e9528
	if (!cr6.gt) goto loc_831E9528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30472, ctx.r11.u16);
loc_831E9528:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9534"))) PPC_WEAK_FUNC(sub_831E9534);
PPC_FUNC_IMPL(__imp__sub_831E9534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9538"))) PPC_WEAK_FUNC(sub_831E9538);
PPC_FUNC_IMPL(__imp__sub_831E9538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30464, ctx.r11.u16);
	// ble cr6,0x831e9558
	if (!cr6.gt) goto loc_831E9558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30464, ctx.r11.u16);
loc_831E9558:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26208
	ctx.r3.s64 = ctx.r11.s64 + 26208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9564"))) PPC_WEAK_FUNC(sub_831E9564);
PPC_FUNC_IMPL(__imp__sub_831E9564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9568"))) PPC_WEAK_FUNC(sub_831E9568);
PPC_FUNC_IMPL(__imp__sub_831E9568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30456, ctx.r11.u16);
	// ble cr6,0x831e9588
	if (!cr6.gt) goto loc_831E9588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30456, ctx.r11.u16);
loc_831E9588:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26216
	ctx.r3.s64 = ctx.r11.s64 + 26216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9594"))) PPC_WEAK_FUNC(sub_831E9594);
PPC_FUNC_IMPL(__imp__sub_831E9594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9598"))) PPC_WEAK_FUNC(sub_831E9598);
PPC_FUNC_IMPL(__imp__sub_831E9598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30448, ctx.r11.u16);
	// ble cr6,0x831e95b8
	if (!cr6.gt) goto loc_831E95B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30448, ctx.r11.u16);
loc_831E95B8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26224
	ctx.r3.s64 = ctx.r11.s64 + 26224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E95C4"))) PPC_WEAK_FUNC(sub_831E95C4);
PPC_FUNC_IMPL(__imp__sub_831E95C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95C8"))) PPC_WEAK_FUNC(sub_831E95C8);
PPC_FUNC_IMPL(__imp__sub_831E95C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26232
	ctx.r3.s64 = ctx.r11.s64 + 26232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E95D4"))) PPC_WEAK_FUNC(sub_831E95D4);
PPC_FUNC_IMPL(__imp__sub_831E95D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95D8"))) PPC_WEAK_FUNC(sub_831E95D8);
PPC_FUNC_IMPL(__imp__sub_831E95D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30436);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2648, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E95F4"))) PPC_WEAK_FUNC(sub_831E95F4);
PPC_FUNC_IMPL(__imp__sub_831E95F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95F8"))) PPC_WEAK_FUNC(sub_831E95F8);
PPC_FUNC_IMPL(__imp__sub_831E95F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2652
	ctx.r7.s64 = ctx.r8.s64 + -2652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2652(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9620"))) PPC_WEAK_FUNC(sub_831E9620);
PPC_FUNC_IMPL(__imp__sub_831E9620) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r31,r11,-30400
	ctx.r31.s64 = ctx.r11.s64 + -30400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83253eac
	ctx.lr = 0x831E9644;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// addi r3,r10,26240
	ctx.r3.s64 = ctx.r10.s64 + 26240;
	// bl 0x82a10528
	ctx.lr = 0x831E9658;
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

__attribute__((alias("__imp__sub_831E966C"))) PPC_WEAK_FUNC(sub_831E966C);
PPC_FUNC_IMPL(__imp__sub_831E966C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9670"))) PPC_WEAK_FUNC(sub_831E9670);
PPC_FUNC_IMPL(__imp__sub_831E9670) {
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
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,-30364
	ctx.r3.s64 = ctx.r11.s64 + -30364;
	// bl 0x83253eac
	ctx.lr = 0x831E968C;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26280
	ctx.r3.s64 = ctx.r11.s64 + 26280;
	// bl 0x82a10528
	ctx.lr = 0x831E9698;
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

__attribute__((alias("__imp__sub_831E96A8"))) PPC_WEAK_FUNC(sub_831E96A8);
PPC_FUNC_IMPL(__imp__sub_831E96A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2644
	ctx.r7.s64 = ctx.r8.s64 + -2644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2644(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E96D0"))) PPC_WEAK_FUNC(sub_831E96D0);
PPC_FUNC_IMPL(__imp__sub_831E96D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2640
	ctx.r7.s64 = ctx.r8.s64 + -2640;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2640(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2640);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2640(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2640, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E96F8"))) PPC_WEAK_FUNC(sub_831E96F8);
PPC_FUNC_IMPL(__imp__sub_831E96F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2636
	ctx.r7.s64 = ctx.r8.s64 + -2636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2636(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9720"))) PPC_WEAK_FUNC(sub_831E9720);
PPC_FUNC_IMPL(__imp__sub_831E9720) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26320
	ctx.r3.s64 = ctx.r11.s64 + 26320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E972C"))) PPC_WEAK_FUNC(sub_831E972C);
PPC_FUNC_IMPL(__imp__sub_831E972C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9730"))) PPC_WEAK_FUNC(sub_831E9730);
PPC_FUNC_IMPL(__imp__sub_831E9730) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2632
	ctx.r7.s64 = ctx.r8.s64 + -2632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2632(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9758"))) PPC_WEAK_FUNC(sub_831E9758);
PPC_FUNC_IMPL(__imp__sub_831E9758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2628
	ctx.r7.s64 = ctx.r8.s64 + -2628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2628(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9780"))) PPC_WEAK_FUNC(sub_831E9780);
PPC_FUNC_IMPL(__imp__sub_831E9780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2624
	ctx.r7.s64 = ctx.r8.s64 + -2624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2624(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97A8"))) PPC_WEAK_FUNC(sub_831E97A8);
PPC_FUNC_IMPL(__imp__sub_831E97A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2620
	ctx.r7.s64 = ctx.r8.s64 + -2620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2620(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97D0"))) PPC_WEAK_FUNC(sub_831E97D0);
PPC_FUNC_IMPL(__imp__sub_831E97D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2616
	ctx.r7.s64 = ctx.r8.s64 + -2616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2616(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97F8"))) PPC_WEAK_FUNC(sub_831E97F8);
PPC_FUNC_IMPL(__imp__sub_831E97F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2612
	ctx.r7.s64 = ctx.r8.s64 + -2612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2612(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9820"))) PPC_WEAK_FUNC(sub_831E9820);
PPC_FUNC_IMPL(__imp__sub_831E9820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2608
	ctx.r7.s64 = ctx.r8.s64 + -2608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2608(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9848"))) PPC_WEAK_FUNC(sub_831E9848);
PPC_FUNC_IMPL(__imp__sub_831E9848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2604
	ctx.r7.s64 = ctx.r8.s64 + -2604;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2604(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2604);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2604(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2604, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9870"))) PPC_WEAK_FUNC(sub_831E9870);
PPC_FUNC_IMPL(__imp__sub_831E9870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2600
	ctx.r7.s64 = ctx.r8.s64 + -2600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2600(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9898"))) PPC_WEAK_FUNC(sub_831E9898);
PPC_FUNC_IMPL(__imp__sub_831E9898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2596
	ctx.r7.s64 = ctx.r8.s64 + -2596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2596(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E98C0"))) PPC_WEAK_FUNC(sub_831E98C0);
PPC_FUNC_IMPL(__imp__sub_831E98C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2592
	ctx.r7.s64 = ctx.r8.s64 + -2592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2592(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E98E8"))) PPC_WEAK_FUNC(sub_831E98E8);
PPC_FUNC_IMPL(__imp__sub_831E98E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2588
	ctx.r7.s64 = ctx.r8.s64 + -2588;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2588(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2588);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2588(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2588, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9910"))) PPC_WEAK_FUNC(sub_831E9910);
PPC_FUNC_IMPL(__imp__sub_831E9910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2584
	ctx.r7.s64 = ctx.r8.s64 + -2584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2584(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9938"))) PPC_WEAK_FUNC(sub_831E9938);
PPC_FUNC_IMPL(__imp__sub_831E9938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2580
	ctx.r7.s64 = ctx.r8.s64 + -2580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2580(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9960"))) PPC_WEAK_FUNC(sub_831E9960);
PPC_FUNC_IMPL(__imp__sub_831E9960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2576
	ctx.r7.s64 = ctx.r8.s64 + -2576;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2576(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2576);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2576(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2576, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9988"))) PPC_WEAK_FUNC(sub_831E9988);
PPC_FUNC_IMPL(__imp__sub_831E9988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2572
	ctx.r7.s64 = ctx.r8.s64 + -2572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2572(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E99B0"))) PPC_WEAK_FUNC(sub_831E99B0);
PPC_FUNC_IMPL(__imp__sub_831E99B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2568
	ctx.r7.s64 = ctx.r8.s64 + -2568;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2568(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2568);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2568(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2568, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E99D8"))) PPC_WEAK_FUNC(sub_831E99D8);
PPC_FUNC_IMPL(__imp__sub_831E99D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2564
	ctx.r7.s64 = ctx.r8.s64 + -2564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2564(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9A00"))) PPC_WEAK_FUNC(sub_831E9A00);
PPC_FUNC_IMPL(__imp__sub_831E9A00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2560
	ctx.r7.s64 = ctx.r8.s64 + -2560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2560(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9A28"))) PPC_WEAK_FUNC(sub_831E9A28);
PPC_FUNC_IMPL(__imp__sub_831E9A28) {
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
	ctx.lr = 0x831E9A3C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e9a74
	if (cr0.eq) goto loc_831E9A74;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,26352
	ctx.r3.s64 = ctx.r9.s64 + 26352;
	// stw r11,-2556(r10)
	PPC_STORE_U32(ctx.r10.u32 + -2556, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-2556(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -2556);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E9A64;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E9A74:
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
	ctx.lr = 0x831E9A90;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E9A90"))) PPC_WEAK_FUNC(sub_831E9A90);
PPC_FUNC_IMPL(__imp__sub_831E9A90) {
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
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x831E9AA4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e9afc
	if (cr0.eq) goto loc_831E9AFC;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,-2544
	ctx.r9.s64 = ctx.r9.s64 + -2544;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// addi r3,r8,26488
	ctx.r3.s64 = ctx.r8.s64 + 26488;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r10.u8);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,45(r11)
	PPC_STORE_U8(ctx.r11.u32 + 45, ctx.r10.u8);
	// bl 0x82a10528
	ctx.lr = 0x831E9AEC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E9AFC:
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
	ctx.lr = 0x831E9B18;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E9B18"))) PPC_WEAK_FUNC(sub_831E9B18);
PPC_FUNC_IMPL(__imp__sub_831E9B18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2528
	ctx.r7.s64 = ctx.r8.s64 + -2528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2528(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9B40"))) PPC_WEAK_FUNC(sub_831E9B40);
PPC_FUNC_IMPL(__imp__sub_831E9B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26544
	ctx.r3.s64 = ctx.r11.s64 + 26544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9B4C"))) PPC_WEAK_FUNC(sub_831E9B4C);
PPC_FUNC_IMPL(__imp__sub_831E9B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9B50"))) PPC_WEAK_FUNC(sub_831E9B50);
PPC_FUNC_IMPL(__imp__sub_831E9B50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r11,r11,-2520
	ctx.r11.s64 = ctx.r11.s64 + -2520;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831E9B6C:
	// stw r9,81(r11)
	PPC_STORE_U32(ctx.r11.u32 + 81, ctx.r9.u32);
	// stw r9,77(r11)
	PPC_STORE_U32(ctx.r11.u32 + 77, ctx.r9.u32);
	// stw r9,73(r11)
	PPC_STORE_U32(ctx.r11.u32 + 73, ctx.r9.u32);
	// sth r10,89(r11)
	PPC_STORE_U16(ctx.r11.u32 + 89, ctx.r10.u16);
	// sth r10,87(r11)
	PPC_STORE_U16(ctx.r11.u32 + 87, ctx.r10.u16);
	// sth r10,85(r11)
	PPC_STORE_U16(ctx.r11.u32 + 85, ctx.r10.u16);
	// stb r10,71(r11)
	PPC_STORE_U8(ctx.r11.u32 + 71, ctx.r10.u8);
	// stb r10,70(r11)
	PPC_STORE_U8(ctx.r11.u32 + 70, ctx.r10.u8);
	// stw r10,65(r11)
	PPC_STORE_U32(ctx.r11.u32 + 65, ctx.r10.u32);
	// stw r10,61(r11)
	PPC_STORE_U32(ctx.r11.u32 + 61, ctx.r10.u32);
	// stb r10,69(r11)
	PPC_STORE_U8(ctx.r11.u32 + 69, ctx.r10.u8);
	// sth r10,91(r11)
	PPC_STORE_U16(ctx.r11.u32 + 91, ctx.r10.u16);
	// stbu r10,72(r11)
	ea = 72 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x831e9b6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E9B6C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9BA8"))) PPC_WEAK_FUNC(sub_831E9BA8);
PPC_FUNC_IMPL(__imp__sub_831E9BA8) {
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
	// addi r3,r11,-1368
	ctx.r3.s64 = ctx.r11.s64 + -1368;
	// bl 0x83253a4c
	ctx.lr = 0x831E9BC0;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26568
	ctx.r3.s64 = ctx.r11.s64 + 26568;
	// bl 0x82a10528
	ctx.lr = 0x831E9BCC;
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

__attribute__((alias("__imp__sub_831E9BDC"))) PPC_WEAK_FUNC(sub_831E9BDC);
PPC_FUNC_IMPL(__imp__sub_831E9BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9BE0"))) PPC_WEAK_FUNC(sub_831E9BE0);
PPC_FUNC_IMPL(__imp__sub_831E9BE0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r10,-1340
	ctx.r3.s64 = ctx.r10.s64 + -1340;
	// bl 0x821ba028
	ctx.lr = 0x831E9C00;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26576
	ctx.r3.s64 = ctx.r11.s64 + 26576;
	// bl 0x82a10528
	ctx.lr = 0x831E9C0C;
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

__attribute__((alias("__imp__sub_831E9C1C"))) PPC_WEAK_FUNC(sub_831E9C1C);
PPC_FUNC_IMPL(__imp__sub_831E9C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C20"))) PPC_WEAK_FUNC(sub_831E9C20);
PPC_FUNC_IMPL(__imp__sub_831E9C20) {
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
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r11,r11,-30184
	ctx.r11.s64 = ctx.r11.s64 + -30184;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x83253eac
	ctx.lr = 0x831E9C40;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26600
	ctx.r3.s64 = ctx.r11.s64 + 26600;
	// bl 0x82a10528
	ctx.lr = 0x831E9C4C;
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

__attribute__((alias("__imp__sub_831E9C5C"))) PPC_WEAK_FUNC(sub_831E9C5C);
PPC_FUNC_IMPL(__imp__sub_831E9C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C60"))) PPC_WEAK_FUNC(sub_831E9C60);
PPC_FUNC_IMPL(__imp__sub_831E9C60) {
	PPC_FUNC_PROLOGUE();
	// b 0x823c3f48
	sub_823C3F48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9C64"))) PPC_WEAK_FUNC(sub_831E9C64);
PPC_FUNC_IMPL(__imp__sub_831E9C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C68"))) PPC_WEAK_FUNC(sub_831E9C68);
PPC_FUNC_IMPL(__imp__sub_831E9C68) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r10,-1308
	ctx.r3.s64 = ctx.r10.s64 + -1308;
	// bl 0x821ba028
	ctx.lr = 0x831E9C88;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26832
	ctx.r3.s64 = ctx.r11.s64 + 26832;
	// bl 0x82a10528
	ctx.lr = 0x831E9C94;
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

