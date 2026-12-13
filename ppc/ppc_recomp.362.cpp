#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8323BD98"))) PPC_WEAK_FUNC(sub_8323BD98);
PPC_FUNC_IMPL(__imp__sub_8323BD98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28960, ctx.r11.u16);
	// ble cr6,0x8323bdb8
	if (!cr6.gt) goto loc_8323BDB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28960, ctx.r11.u16);
loc_8323BDB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8984
	ctx.r3.s64 = ctx.r11.s64 + 8984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BDC4"))) PPC_WEAK_FUNC(sub_8323BDC4);
PPC_FUNC_IMPL(__imp__sub_8323BDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BDC8"))) PPC_WEAK_FUNC(sub_8323BDC8);
PPC_FUNC_IMPL(__imp__sub_8323BDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28968, ctx.r11.u16);
	// ble cr6,0x8323bde8
	if (!cr6.gt) goto loc_8323BDE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28968, ctx.r11.u16);
loc_8323BDE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8992
	ctx.r3.s64 = ctx.r11.s64 + 8992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BDF4"))) PPC_WEAK_FUNC(sub_8323BDF4);
PPC_FUNC_IMPL(__imp__sub_8323BDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BDF8"))) PPC_WEAK_FUNC(sub_8323BDF8);
PPC_FUNC_IMPL(__imp__sub_8323BDF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28976, ctx.r11.u16);
	// ble cr6,0x8323be18
	if (!cr6.gt) goto loc_8323BE18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28976, ctx.r11.u16);
loc_8323BE18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9000
	ctx.r3.s64 = ctx.r11.s64 + 9000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BE24"))) PPC_WEAK_FUNC(sub_8323BE24);
PPC_FUNC_IMPL(__imp__sub_8323BE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BE28"))) PPC_WEAK_FUNC(sub_8323BE28);
PPC_FUNC_IMPL(__imp__sub_8323BE28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28984, ctx.r11.u16);
	// ble cr6,0x8323be48
	if (!cr6.gt) goto loc_8323BE48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28984, ctx.r11.u16);
loc_8323BE48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9008
	ctx.r3.s64 = ctx.r11.s64 + 9008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BE54"))) PPC_WEAK_FUNC(sub_8323BE54);
PPC_FUNC_IMPL(__imp__sub_8323BE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BE58"))) PPC_WEAK_FUNC(sub_8323BE58);
PPC_FUNC_IMPL(__imp__sub_8323BE58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28992, ctx.r11.u16);
	// ble cr6,0x8323be78
	if (!cr6.gt) goto loc_8323BE78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28992, ctx.r11.u16);
loc_8323BE78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9016
	ctx.r3.s64 = ctx.r11.s64 + 9016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BE84"))) PPC_WEAK_FUNC(sub_8323BE84);
PPC_FUNC_IMPL(__imp__sub_8323BE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BE88"))) PPC_WEAK_FUNC(sub_8323BE88);
PPC_FUNC_IMPL(__imp__sub_8323BE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29000, ctx.r11.u16);
	// ble cr6,0x8323bea8
	if (!cr6.gt) goto loc_8323BEA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29000, ctx.r11.u16);
loc_8323BEA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9024
	ctx.r3.s64 = ctx.r11.s64 + 9024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BEB4"))) PPC_WEAK_FUNC(sub_8323BEB4);
PPC_FUNC_IMPL(__imp__sub_8323BEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BEB8"))) PPC_WEAK_FUNC(sub_8323BEB8);
PPC_FUNC_IMPL(__imp__sub_8323BEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29008, ctx.r11.u16);
	// ble cr6,0x8323bed8
	if (!cr6.gt) goto loc_8323BED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29008, ctx.r11.u16);
loc_8323BED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9032
	ctx.r3.s64 = ctx.r11.s64 + 9032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BEE4"))) PPC_WEAK_FUNC(sub_8323BEE4);
PPC_FUNC_IMPL(__imp__sub_8323BEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BEE8"))) PPC_WEAK_FUNC(sub_8323BEE8);
PPC_FUNC_IMPL(__imp__sub_8323BEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29016, ctx.r11.u16);
	// ble cr6,0x8323bf08
	if (!cr6.gt) goto loc_8323BF08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29016, ctx.r11.u16);
loc_8323BF08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9040
	ctx.r3.s64 = ctx.r11.s64 + 9040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BF14"))) PPC_WEAK_FUNC(sub_8323BF14);
PPC_FUNC_IMPL(__imp__sub_8323BF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BF18"))) PPC_WEAK_FUNC(sub_8323BF18);
PPC_FUNC_IMPL(__imp__sub_8323BF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29024, ctx.r11.u16);
	// ble cr6,0x8323bf38
	if (!cr6.gt) goto loc_8323BF38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29024, ctx.r11.u16);
loc_8323BF38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9048
	ctx.r3.s64 = ctx.r11.s64 + 9048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BF44"))) PPC_WEAK_FUNC(sub_8323BF44);
PPC_FUNC_IMPL(__imp__sub_8323BF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BF48"))) PPC_WEAK_FUNC(sub_8323BF48);
PPC_FUNC_IMPL(__imp__sub_8323BF48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29032, ctx.r11.u16);
	// ble cr6,0x8323bf68
	if (!cr6.gt) goto loc_8323BF68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29032, ctx.r11.u16);
loc_8323BF68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9056
	ctx.r3.s64 = ctx.r11.s64 + 9056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BF74"))) PPC_WEAK_FUNC(sub_8323BF74);
PPC_FUNC_IMPL(__imp__sub_8323BF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BF78"))) PPC_WEAK_FUNC(sub_8323BF78);
PPC_FUNC_IMPL(__imp__sub_8323BF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9064
	ctx.r3.s64 = ctx.r11.s64 + 9064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BF84"))) PPC_WEAK_FUNC(sub_8323BF84);
PPC_FUNC_IMPL(__imp__sub_8323BF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BF88"))) PPC_WEAK_FUNC(sub_8323BF88);
PPC_FUNC_IMPL(__imp__sub_8323BF88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,29044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29044);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,21852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21852, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BFA4"))) PPC_WEAK_FUNC(sub_8323BFA4);
PPC_FUNC_IMPL(__imp__sub_8323BFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BFA8"))) PPC_WEAK_FUNC(sub_8323BFA8);
PPC_FUNC_IMPL(__imp__sub_8323BFA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,21848
	ctx.r7.s64 = ctx.r8.s64 + 21848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,21848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 21848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,21848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 21848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BFD0"))) PPC_WEAK_FUNC(sub_8323BFD0);
PPC_FUNC_IMPL(__imp__sub_8323BFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9072
	ctx.r3.s64 = ctx.r11.s64 + 9072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BFDC"))) PPC_WEAK_FUNC(sub_8323BFDC);
PPC_FUNC_IMPL(__imp__sub_8323BFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BFE0"))) PPC_WEAK_FUNC(sub_8323BFE0);
PPC_FUNC_IMPL(__imp__sub_8323BFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29248, ctx.r11.u16);
	// ble cr6,0x8323c000
	if (!cr6.gt) goto loc_8323C000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29248, ctx.r11.u16);
loc_8323C000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9080
	ctx.r3.s64 = ctx.r11.s64 + 9080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C00C"))) PPC_WEAK_FUNC(sub_8323C00C);
PPC_FUNC_IMPL(__imp__sub_8323C00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C010"))) PPC_WEAK_FUNC(sub_8323C010);
PPC_FUNC_IMPL(__imp__sub_8323C010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29256, ctx.r11.u16);
	// ble cr6,0x8323c030
	if (!cr6.gt) goto loc_8323C030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29256, ctx.r11.u16);
loc_8323C030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9088
	ctx.r3.s64 = ctx.r11.s64 + 9088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C03C"))) PPC_WEAK_FUNC(sub_8323C03C);
PPC_FUNC_IMPL(__imp__sub_8323C03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C040"))) PPC_WEAK_FUNC(sub_8323C040);
PPC_FUNC_IMPL(__imp__sub_8323C040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29264, ctx.r11.u16);
	// ble cr6,0x8323c060
	if (!cr6.gt) goto loc_8323C060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29264, ctx.r11.u16);
loc_8323C060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9096
	ctx.r3.s64 = ctx.r11.s64 + 9096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C06C"))) PPC_WEAK_FUNC(sub_8323C06C);
PPC_FUNC_IMPL(__imp__sub_8323C06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C070"))) PPC_WEAK_FUNC(sub_8323C070);
PPC_FUNC_IMPL(__imp__sub_8323C070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29272, ctx.r11.u16);
	// ble cr6,0x8323c090
	if (!cr6.gt) goto loc_8323C090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29272, ctx.r11.u16);
loc_8323C090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9104
	ctx.r3.s64 = ctx.r11.s64 + 9104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C09C"))) PPC_WEAK_FUNC(sub_8323C09C);
PPC_FUNC_IMPL(__imp__sub_8323C09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C0A0"))) PPC_WEAK_FUNC(sub_8323C0A0);
PPC_FUNC_IMPL(__imp__sub_8323C0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29280, ctx.r11.u16);
	// ble cr6,0x8323c0c0
	if (!cr6.gt) goto loc_8323C0C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29280, ctx.r11.u16);
loc_8323C0C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9112
	ctx.r3.s64 = ctx.r11.s64 + 9112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C0CC"))) PPC_WEAK_FUNC(sub_8323C0CC);
PPC_FUNC_IMPL(__imp__sub_8323C0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C0D0"))) PPC_WEAK_FUNC(sub_8323C0D0);
PPC_FUNC_IMPL(__imp__sub_8323C0D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29288, ctx.r11.u16);
	// ble cr6,0x8323c0f0
	if (!cr6.gt) goto loc_8323C0F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29288, ctx.r11.u16);
loc_8323C0F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9120
	ctx.r3.s64 = ctx.r11.s64 + 9120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C0FC"))) PPC_WEAK_FUNC(sub_8323C0FC);
PPC_FUNC_IMPL(__imp__sub_8323C0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C100"))) PPC_WEAK_FUNC(sub_8323C100);
PPC_FUNC_IMPL(__imp__sub_8323C100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29296, ctx.r11.u16);
	// ble cr6,0x8323c120
	if (!cr6.gt) goto loc_8323C120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29296, ctx.r11.u16);
loc_8323C120:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9128
	ctx.r3.s64 = ctx.r11.s64 + 9128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C12C"))) PPC_WEAK_FUNC(sub_8323C12C);
PPC_FUNC_IMPL(__imp__sub_8323C12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C130"))) PPC_WEAK_FUNC(sub_8323C130);
PPC_FUNC_IMPL(__imp__sub_8323C130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29304, ctx.r11.u16);
	// ble cr6,0x8323c150
	if (!cr6.gt) goto loc_8323C150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29304, ctx.r11.u16);
loc_8323C150:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9136
	ctx.r3.s64 = ctx.r11.s64 + 9136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C15C"))) PPC_WEAK_FUNC(sub_8323C15C);
PPC_FUNC_IMPL(__imp__sub_8323C15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C160"))) PPC_WEAK_FUNC(sub_8323C160);
PPC_FUNC_IMPL(__imp__sub_8323C160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29312, ctx.r11.u16);
	// ble cr6,0x8323c180
	if (!cr6.gt) goto loc_8323C180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29312, ctx.r11.u16);
loc_8323C180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9144
	ctx.r3.s64 = ctx.r11.s64 + 9144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C18C"))) PPC_WEAK_FUNC(sub_8323C18C);
PPC_FUNC_IMPL(__imp__sub_8323C18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C190"))) PPC_WEAK_FUNC(sub_8323C190);
PPC_FUNC_IMPL(__imp__sub_8323C190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29320, ctx.r11.u16);
	// ble cr6,0x8323c1b0
	if (!cr6.gt) goto loc_8323C1B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29320, ctx.r11.u16);
loc_8323C1B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9152
	ctx.r3.s64 = ctx.r11.s64 + 9152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C1BC"))) PPC_WEAK_FUNC(sub_8323C1BC);
PPC_FUNC_IMPL(__imp__sub_8323C1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C1C0"))) PPC_WEAK_FUNC(sub_8323C1C0);
PPC_FUNC_IMPL(__imp__sub_8323C1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29328, ctx.r11.u16);
	// ble cr6,0x8323c1e0
	if (!cr6.gt) goto loc_8323C1E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29328, ctx.r11.u16);
loc_8323C1E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9160
	ctx.r3.s64 = ctx.r11.s64 + 9160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C1EC"))) PPC_WEAK_FUNC(sub_8323C1EC);
PPC_FUNC_IMPL(__imp__sub_8323C1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C1F0"))) PPC_WEAK_FUNC(sub_8323C1F0);
PPC_FUNC_IMPL(__imp__sub_8323C1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9168
	ctx.r3.s64 = ctx.r11.s64 + 9168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C1FC"))) PPC_WEAK_FUNC(sub_8323C1FC);
PPC_FUNC_IMPL(__imp__sub_8323C1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C200"))) PPC_WEAK_FUNC(sub_8323C200);
PPC_FUNC_IMPL(__imp__sub_8323C200) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,29340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29340);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,21992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21992, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C21C"))) PPC_WEAK_FUNC(sub_8323C21C);
PPC_FUNC_IMPL(__imp__sub_8323C21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C220"))) PPC_WEAK_FUNC(sub_8323C220);
PPC_FUNC_IMPL(__imp__sub_8323C220) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,21956
	ctx.r7.s64 = ctx.r8.s64 + 21956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,21956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 21956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,21956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 21956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C248"))) PPC_WEAK_FUNC(sub_8323C248);
PPC_FUNC_IMPL(__imp__sub_8323C248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,21996
	ctx.r3.s64 = ctx.r11.s64 + 21996;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C25C"))) PPC_WEAK_FUNC(sub_8323C25C);
PPC_FUNC_IMPL(__imp__sub_8323C25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C260"))) PPC_WEAK_FUNC(sub_8323C260);
PPC_FUNC_IMPL(__imp__sub_8323C260) {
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
	// addi r31,r11,21960
	ctx.r31.s64 = ctx.r11.s64 + 21960;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323C288;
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

__attribute__((alias("__imp__sub_8323C2A4"))) PPC_WEAK_FUNC(sub_8323C2A4);
PPC_FUNC_IMPL(__imp__sub_8323C2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C2A8"))) PPC_WEAK_FUNC(sub_8323C2A8);
PPC_FUNC_IMPL(__imp__sub_8323C2A8) {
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
	// addi r3,r11,21972
	ctx.r3.s64 = ctx.r11.s64 + 21972;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8323C2C8;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9176
	ctx.r3.s64 = ctx.r11.s64 + 9176;
	// bl 0x82a10528
	ctx.lr = 0x8323C2D4;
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

__attribute__((alias("__imp__sub_8323C2E4"))) PPC_WEAK_FUNC(sub_8323C2E4);
PPC_FUNC_IMPL(__imp__sub_8323C2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C2E8"))) PPC_WEAK_FUNC(sub_8323C2E8);
PPC_FUNC_IMPL(__imp__sub_8323C2E8) {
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
	// addi r3,r11,22004
	ctx.r3.s64 = ctx.r11.s64 + 22004;
	// bl 0x82fc8220
	ctx.lr = 0x8323C300;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9192
	ctx.r3.s64 = ctx.r11.s64 + 9192;
	// bl 0x82a10528
	ctx.lr = 0x8323C30C;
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

__attribute__((alias("__imp__sub_8323C31C"))) PPC_WEAK_FUNC(sub_8323C31C);
PPC_FUNC_IMPL(__imp__sub_8323C31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C320"))) PPC_WEAK_FUNC(sub_8323C320);
PPC_FUNC_IMPL(__imp__sub_8323C320) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9208
	ctx.r3.s64 = ctx.r11.s64 + 9208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C32C"))) PPC_WEAK_FUNC(sub_8323C32C);
PPC_FUNC_IMPL(__imp__sub_8323C32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C330"))) PPC_WEAK_FUNC(sub_8323C330);
PPC_FUNC_IMPL(__imp__sub_8323C330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29612, ctx.r11.u16);
	// ble cr6,0x8323c350
	if (!cr6.gt) goto loc_8323C350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29612, ctx.r11.u16);
loc_8323C350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9216
	ctx.r3.s64 = ctx.r11.s64 + 9216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C35C"))) PPC_WEAK_FUNC(sub_8323C35C);
PPC_FUNC_IMPL(__imp__sub_8323C35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C360"))) PPC_WEAK_FUNC(sub_8323C360);
PPC_FUNC_IMPL(__imp__sub_8323C360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29620, ctx.r11.u16);
	// ble cr6,0x8323c380
	if (!cr6.gt) goto loc_8323C380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29620, ctx.r11.u16);
loc_8323C380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9224
	ctx.r3.s64 = ctx.r11.s64 + 9224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C38C"))) PPC_WEAK_FUNC(sub_8323C38C);
PPC_FUNC_IMPL(__imp__sub_8323C38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C390"))) PPC_WEAK_FUNC(sub_8323C390);
PPC_FUNC_IMPL(__imp__sub_8323C390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29628, ctx.r11.u16);
	// ble cr6,0x8323c3b0
	if (!cr6.gt) goto loc_8323C3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29628, ctx.r11.u16);
loc_8323C3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9232
	ctx.r3.s64 = ctx.r11.s64 + 9232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C3BC"))) PPC_WEAK_FUNC(sub_8323C3BC);
PPC_FUNC_IMPL(__imp__sub_8323C3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C3C0"))) PPC_WEAK_FUNC(sub_8323C3C0);
PPC_FUNC_IMPL(__imp__sub_8323C3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29636, ctx.r11.u16);
	// ble cr6,0x8323c3e0
	if (!cr6.gt) goto loc_8323C3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29636, ctx.r11.u16);
loc_8323C3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9240
	ctx.r3.s64 = ctx.r11.s64 + 9240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C3EC"))) PPC_WEAK_FUNC(sub_8323C3EC);
PPC_FUNC_IMPL(__imp__sub_8323C3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C3F0"))) PPC_WEAK_FUNC(sub_8323C3F0);
PPC_FUNC_IMPL(__imp__sub_8323C3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29644, ctx.r11.u16);
	// ble cr6,0x8323c410
	if (!cr6.gt) goto loc_8323C410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29644, ctx.r11.u16);
loc_8323C410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9248
	ctx.r3.s64 = ctx.r11.s64 + 9248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C41C"))) PPC_WEAK_FUNC(sub_8323C41C);
PPC_FUNC_IMPL(__imp__sub_8323C41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C420"))) PPC_WEAK_FUNC(sub_8323C420);
PPC_FUNC_IMPL(__imp__sub_8323C420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29652, ctx.r11.u16);
	// ble cr6,0x8323c440
	if (!cr6.gt) goto loc_8323C440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29652, ctx.r11.u16);
loc_8323C440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9256
	ctx.r3.s64 = ctx.r11.s64 + 9256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C44C"))) PPC_WEAK_FUNC(sub_8323C44C);
PPC_FUNC_IMPL(__imp__sub_8323C44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C450"))) PPC_WEAK_FUNC(sub_8323C450);
PPC_FUNC_IMPL(__imp__sub_8323C450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29660, ctx.r11.u16);
	// ble cr6,0x8323c470
	if (!cr6.gt) goto loc_8323C470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29660, ctx.r11.u16);
loc_8323C470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9264
	ctx.r3.s64 = ctx.r11.s64 + 9264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C47C"))) PPC_WEAK_FUNC(sub_8323C47C);
PPC_FUNC_IMPL(__imp__sub_8323C47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C480"))) PPC_WEAK_FUNC(sub_8323C480);
PPC_FUNC_IMPL(__imp__sub_8323C480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29668, ctx.r11.u16);
	// ble cr6,0x8323c4a0
	if (!cr6.gt) goto loc_8323C4A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29668, ctx.r11.u16);
loc_8323C4A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9272
	ctx.r3.s64 = ctx.r11.s64 + 9272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C4AC"))) PPC_WEAK_FUNC(sub_8323C4AC);
PPC_FUNC_IMPL(__imp__sub_8323C4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C4B0"))) PPC_WEAK_FUNC(sub_8323C4B0);
PPC_FUNC_IMPL(__imp__sub_8323C4B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29676, ctx.r11.u16);
	// ble cr6,0x8323c4d0
	if (!cr6.gt) goto loc_8323C4D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29676, ctx.r11.u16);
loc_8323C4D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9280
	ctx.r3.s64 = ctx.r11.s64 + 9280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C4DC"))) PPC_WEAK_FUNC(sub_8323C4DC);
PPC_FUNC_IMPL(__imp__sub_8323C4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C4E0"))) PPC_WEAK_FUNC(sub_8323C4E0);
PPC_FUNC_IMPL(__imp__sub_8323C4E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29684, ctx.r11.u16);
	// ble cr6,0x8323c500
	if (!cr6.gt) goto loc_8323C500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29684, ctx.r11.u16);
loc_8323C500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9288
	ctx.r3.s64 = ctx.r11.s64 + 9288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C50C"))) PPC_WEAK_FUNC(sub_8323C50C);
PPC_FUNC_IMPL(__imp__sub_8323C50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C510"))) PPC_WEAK_FUNC(sub_8323C510);
PPC_FUNC_IMPL(__imp__sub_8323C510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29604);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29692, ctx.r11.u16);
	// ble cr6,0x8323c530
	if (!cr6.gt) goto loc_8323C530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29692, ctx.r11.u16);
loc_8323C530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9296
	ctx.r3.s64 = ctx.r11.s64 + 9296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C53C"))) PPC_WEAK_FUNC(sub_8323C53C);
PPC_FUNC_IMPL(__imp__sub_8323C53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C540"))) PPC_WEAK_FUNC(sub_8323C540);
PPC_FUNC_IMPL(__imp__sub_8323C540) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9304
	ctx.r3.s64 = ctx.r11.s64 + 9304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C54C"))) PPC_WEAK_FUNC(sub_8323C54C);
PPC_FUNC_IMPL(__imp__sub_8323C54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C550"))) PPC_WEAK_FUNC(sub_8323C550);
PPC_FUNC_IMPL(__imp__sub_8323C550) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,29704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29704);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22168, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C56C"))) PPC_WEAK_FUNC(sub_8323C56C);
PPC_FUNC_IMPL(__imp__sub_8323C56C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C570"))) PPC_WEAK_FUNC(sub_8323C570);
PPC_FUNC_IMPL(__imp__sub_8323C570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22132
	ctx.r7.s64 = ctx.r8.s64 + 22132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C598"))) PPC_WEAK_FUNC(sub_8323C598);
PPC_FUNC_IMPL(__imp__sub_8323C598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22172
	ctx.r3.s64 = ctx.r11.s64 + 22172;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C5AC"))) PPC_WEAK_FUNC(sub_8323C5AC);
PPC_FUNC_IMPL(__imp__sub_8323C5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C5B0"))) PPC_WEAK_FUNC(sub_8323C5B0);
PPC_FUNC_IMPL(__imp__sub_8323C5B0) {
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
	// addi r31,r11,22136
	ctx.r31.s64 = ctx.r11.s64 + 22136;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323C5D8;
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

__attribute__((alias("__imp__sub_8323C5F4"))) PPC_WEAK_FUNC(sub_8323C5F4);
PPC_FUNC_IMPL(__imp__sub_8323C5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C5F8"))) PPC_WEAK_FUNC(sub_8323C5F8);
PPC_FUNC_IMPL(__imp__sub_8323C5F8) {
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
	// addi r3,r11,22148
	ctx.r3.s64 = ctx.r11.s64 + 22148;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8323C618;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9312
	ctx.r3.s64 = ctx.r11.s64 + 9312;
	// bl 0x82a10528
	ctx.lr = 0x8323C624;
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

__attribute__((alias("__imp__sub_8323C634"))) PPC_WEAK_FUNC(sub_8323C634);
PPC_FUNC_IMPL(__imp__sub_8323C634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C638"))) PPC_WEAK_FUNC(sub_8323C638);
PPC_FUNC_IMPL(__imp__sub_8323C638) {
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
	// addi r3,r11,22180
	ctx.r3.s64 = ctx.r11.s64 + 22180;
	// bl 0x82fc8220
	ctx.lr = 0x8323C650;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9328
	ctx.r3.s64 = ctx.r11.s64 + 9328;
	// bl 0x82a10528
	ctx.lr = 0x8323C65C;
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

__attribute__((alias("__imp__sub_8323C66C"))) PPC_WEAK_FUNC(sub_8323C66C);
PPC_FUNC_IMPL(__imp__sub_8323C66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C670"))) PPC_WEAK_FUNC(sub_8323C670);
PPC_FUNC_IMPL(__imp__sub_8323C670) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22204
	ctx.r7.s64 = ctx.r8.s64 + 22204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C698"))) PPC_WEAK_FUNC(sub_8323C698);
PPC_FUNC_IMPL(__imp__sub_8323C698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9344
	ctx.r3.s64 = ctx.r11.s64 + 9344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C6A4"))) PPC_WEAK_FUNC(sub_8323C6A4);
PPC_FUNC_IMPL(__imp__sub_8323C6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C6A8"))) PPC_WEAK_FUNC(sub_8323C6A8);
PPC_FUNC_IMPL(__imp__sub_8323C6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29752, ctx.r11.u16);
	// ble cr6,0x8323c6c8
	if (!cr6.gt) goto loc_8323C6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29752, ctx.r11.u16);
loc_8323C6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9352
	ctx.r3.s64 = ctx.r11.s64 + 9352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C6D4"))) PPC_WEAK_FUNC(sub_8323C6D4);
PPC_FUNC_IMPL(__imp__sub_8323C6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C6D8"))) PPC_WEAK_FUNC(sub_8323C6D8);
PPC_FUNC_IMPL(__imp__sub_8323C6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29760, ctx.r11.u16);
	// ble cr6,0x8323c6f8
	if (!cr6.gt) goto loc_8323C6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29760, ctx.r11.u16);
loc_8323C6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9360
	ctx.r3.s64 = ctx.r11.s64 + 9360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C704"))) PPC_WEAK_FUNC(sub_8323C704);
PPC_FUNC_IMPL(__imp__sub_8323C704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C708"))) PPC_WEAK_FUNC(sub_8323C708);
PPC_FUNC_IMPL(__imp__sub_8323C708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29768, ctx.r11.u16);
	// ble cr6,0x8323c728
	if (!cr6.gt) goto loc_8323C728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29768, ctx.r11.u16);
loc_8323C728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9368
	ctx.r3.s64 = ctx.r11.s64 + 9368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C734"))) PPC_WEAK_FUNC(sub_8323C734);
PPC_FUNC_IMPL(__imp__sub_8323C734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C738"))) PPC_WEAK_FUNC(sub_8323C738);
PPC_FUNC_IMPL(__imp__sub_8323C738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29776, ctx.r11.u16);
	// ble cr6,0x8323c758
	if (!cr6.gt) goto loc_8323C758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29776, ctx.r11.u16);
loc_8323C758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9376
	ctx.r3.s64 = ctx.r11.s64 + 9376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C764"))) PPC_WEAK_FUNC(sub_8323C764);
PPC_FUNC_IMPL(__imp__sub_8323C764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C768"))) PPC_WEAK_FUNC(sub_8323C768);
PPC_FUNC_IMPL(__imp__sub_8323C768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29784, ctx.r11.u16);
	// ble cr6,0x8323c788
	if (!cr6.gt) goto loc_8323C788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29784, ctx.r11.u16);
loc_8323C788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9384
	ctx.r3.s64 = ctx.r11.s64 + 9384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C794"))) PPC_WEAK_FUNC(sub_8323C794);
PPC_FUNC_IMPL(__imp__sub_8323C794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C798"))) PPC_WEAK_FUNC(sub_8323C798);
PPC_FUNC_IMPL(__imp__sub_8323C798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29792, ctx.r11.u16);
	// ble cr6,0x8323c7b8
	if (!cr6.gt) goto loc_8323C7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29792, ctx.r11.u16);
loc_8323C7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9392
	ctx.r3.s64 = ctx.r11.s64 + 9392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C7C4"))) PPC_WEAK_FUNC(sub_8323C7C4);
PPC_FUNC_IMPL(__imp__sub_8323C7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C7C8"))) PPC_WEAK_FUNC(sub_8323C7C8);
PPC_FUNC_IMPL(__imp__sub_8323C7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29800, ctx.r11.u16);
	// ble cr6,0x8323c7e8
	if (!cr6.gt) goto loc_8323C7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29800, ctx.r11.u16);
loc_8323C7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9400
	ctx.r3.s64 = ctx.r11.s64 + 9400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C7F4"))) PPC_WEAK_FUNC(sub_8323C7F4);
PPC_FUNC_IMPL(__imp__sub_8323C7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C7F8"))) PPC_WEAK_FUNC(sub_8323C7F8);
PPC_FUNC_IMPL(__imp__sub_8323C7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29808, ctx.r11.u16);
	// ble cr6,0x8323c818
	if (!cr6.gt) goto loc_8323C818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29808, ctx.r11.u16);
loc_8323C818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9408
	ctx.r3.s64 = ctx.r11.s64 + 9408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C824"))) PPC_WEAK_FUNC(sub_8323C824);
PPC_FUNC_IMPL(__imp__sub_8323C824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C828"))) PPC_WEAK_FUNC(sub_8323C828);
PPC_FUNC_IMPL(__imp__sub_8323C828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29816, ctx.r11.u16);
	// ble cr6,0x8323c848
	if (!cr6.gt) goto loc_8323C848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29816, ctx.r11.u16);
loc_8323C848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9416
	ctx.r3.s64 = ctx.r11.s64 + 9416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C854"))) PPC_WEAK_FUNC(sub_8323C854);
PPC_FUNC_IMPL(__imp__sub_8323C854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C858"))) PPC_WEAK_FUNC(sub_8323C858);
PPC_FUNC_IMPL(__imp__sub_8323C858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29824, ctx.r11.u16);
	// ble cr6,0x8323c878
	if (!cr6.gt) goto loc_8323C878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29824, ctx.r11.u16);
loc_8323C878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9424
	ctx.r3.s64 = ctx.r11.s64 + 9424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C884"))) PPC_WEAK_FUNC(sub_8323C884);
PPC_FUNC_IMPL(__imp__sub_8323C884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C888"))) PPC_WEAK_FUNC(sub_8323C888);
PPC_FUNC_IMPL(__imp__sub_8323C888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29832, ctx.r11.u16);
	// ble cr6,0x8323c8a8
	if (!cr6.gt) goto loc_8323C8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29832, ctx.r11.u16);
loc_8323C8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9432
	ctx.r3.s64 = ctx.r11.s64 + 9432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C8B4"))) PPC_WEAK_FUNC(sub_8323C8B4);
PPC_FUNC_IMPL(__imp__sub_8323C8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C8B8"))) PPC_WEAK_FUNC(sub_8323C8B8);
PPC_FUNC_IMPL(__imp__sub_8323C8B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9440
	ctx.r3.s64 = ctx.r11.s64 + 9440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C8C4"))) PPC_WEAK_FUNC(sub_8323C8C4);
PPC_FUNC_IMPL(__imp__sub_8323C8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C8C8"))) PPC_WEAK_FUNC(sub_8323C8C8);
PPC_FUNC_IMPL(__imp__sub_8323C8C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,29844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29844);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22220, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323C8E4"))) PPC_WEAK_FUNC(sub_8323C8E4);
PPC_FUNC_IMPL(__imp__sub_8323C8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C8E8"))) PPC_WEAK_FUNC(sub_8323C8E8);
PPC_FUNC_IMPL(__imp__sub_8323C8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22224
	ctx.r3.s64 = ctx.r11.s64 + 22224;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C8FC"))) PPC_WEAK_FUNC(sub_8323C8FC);
PPC_FUNC_IMPL(__imp__sub_8323C8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C900"))) PPC_WEAK_FUNC(sub_8323C900);
PPC_FUNC_IMPL(__imp__sub_8323C900) {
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
	// addi r31,r11,22208
	ctx.r31.s64 = ctx.r11.s64 + 22208;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323C928;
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

__attribute__((alias("__imp__sub_8323C944"))) PPC_WEAK_FUNC(sub_8323C944);
PPC_FUNC_IMPL(__imp__sub_8323C944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C948"))) PPC_WEAK_FUNC(sub_8323C948);
PPC_FUNC_IMPL(__imp__sub_8323C948) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9448
	ctx.r3.s64 = ctx.r11.s64 + 9448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C954"))) PPC_WEAK_FUNC(sub_8323C954);
PPC_FUNC_IMPL(__imp__sub_8323C954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C958"))) PPC_WEAK_FUNC(sub_8323C958);
PPC_FUNC_IMPL(__imp__sub_8323C958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29888, ctx.r11.u16);
	// ble cr6,0x8323c978
	if (!cr6.gt) goto loc_8323C978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29888, ctx.r11.u16);
loc_8323C978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9456
	ctx.r3.s64 = ctx.r11.s64 + 9456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C984"))) PPC_WEAK_FUNC(sub_8323C984);
PPC_FUNC_IMPL(__imp__sub_8323C984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C988"))) PPC_WEAK_FUNC(sub_8323C988);
PPC_FUNC_IMPL(__imp__sub_8323C988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29896, ctx.r11.u16);
	// ble cr6,0x8323c9a8
	if (!cr6.gt) goto loc_8323C9A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29896, ctx.r11.u16);
loc_8323C9A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9464
	ctx.r3.s64 = ctx.r11.s64 + 9464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C9B4"))) PPC_WEAK_FUNC(sub_8323C9B4);
PPC_FUNC_IMPL(__imp__sub_8323C9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C9B8"))) PPC_WEAK_FUNC(sub_8323C9B8);
PPC_FUNC_IMPL(__imp__sub_8323C9B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29904, ctx.r11.u16);
	// ble cr6,0x8323c9d8
	if (!cr6.gt) goto loc_8323C9D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29904, ctx.r11.u16);
loc_8323C9D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9472
	ctx.r3.s64 = ctx.r11.s64 + 9472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323C9E4"))) PPC_WEAK_FUNC(sub_8323C9E4);
PPC_FUNC_IMPL(__imp__sub_8323C9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323C9E8"))) PPC_WEAK_FUNC(sub_8323C9E8);
PPC_FUNC_IMPL(__imp__sub_8323C9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29912, ctx.r11.u16);
	// ble cr6,0x8323ca08
	if (!cr6.gt) goto loc_8323CA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29912, ctx.r11.u16);
loc_8323CA08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9480
	ctx.r3.s64 = ctx.r11.s64 + 9480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CA14"))) PPC_WEAK_FUNC(sub_8323CA14);
PPC_FUNC_IMPL(__imp__sub_8323CA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CA18"))) PPC_WEAK_FUNC(sub_8323CA18);
PPC_FUNC_IMPL(__imp__sub_8323CA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29920, ctx.r11.u16);
	// ble cr6,0x8323ca38
	if (!cr6.gt) goto loc_8323CA38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29920, ctx.r11.u16);
loc_8323CA38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9488
	ctx.r3.s64 = ctx.r11.s64 + 9488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CA44"))) PPC_WEAK_FUNC(sub_8323CA44);
PPC_FUNC_IMPL(__imp__sub_8323CA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CA48"))) PPC_WEAK_FUNC(sub_8323CA48);
PPC_FUNC_IMPL(__imp__sub_8323CA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29928, ctx.r11.u16);
	// ble cr6,0x8323ca68
	if (!cr6.gt) goto loc_8323CA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29928, ctx.r11.u16);
loc_8323CA68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9496
	ctx.r3.s64 = ctx.r11.s64 + 9496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CA74"))) PPC_WEAK_FUNC(sub_8323CA74);
PPC_FUNC_IMPL(__imp__sub_8323CA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CA78"))) PPC_WEAK_FUNC(sub_8323CA78);
PPC_FUNC_IMPL(__imp__sub_8323CA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29936, ctx.r11.u16);
	// ble cr6,0x8323ca98
	if (!cr6.gt) goto loc_8323CA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29936, ctx.r11.u16);
loc_8323CA98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9504
	ctx.r3.s64 = ctx.r11.s64 + 9504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CAA4"))) PPC_WEAK_FUNC(sub_8323CAA4);
PPC_FUNC_IMPL(__imp__sub_8323CAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CAA8"))) PPC_WEAK_FUNC(sub_8323CAA8);
PPC_FUNC_IMPL(__imp__sub_8323CAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29944, ctx.r11.u16);
	// ble cr6,0x8323cac8
	if (!cr6.gt) goto loc_8323CAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29944, ctx.r11.u16);
loc_8323CAC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9512
	ctx.r3.s64 = ctx.r11.s64 + 9512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CAD4"))) PPC_WEAK_FUNC(sub_8323CAD4);
PPC_FUNC_IMPL(__imp__sub_8323CAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CAD8"))) PPC_WEAK_FUNC(sub_8323CAD8);
PPC_FUNC_IMPL(__imp__sub_8323CAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29952, ctx.r11.u16);
	// ble cr6,0x8323caf8
	if (!cr6.gt) goto loc_8323CAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29952, ctx.r11.u16);
loc_8323CAF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9520
	ctx.r3.s64 = ctx.r11.s64 + 9520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CB04"))) PPC_WEAK_FUNC(sub_8323CB04);
PPC_FUNC_IMPL(__imp__sub_8323CB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CB08"))) PPC_WEAK_FUNC(sub_8323CB08);
PPC_FUNC_IMPL(__imp__sub_8323CB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29960, ctx.r11.u16);
	// ble cr6,0x8323cb28
	if (!cr6.gt) goto loc_8323CB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29960, ctx.r11.u16);
loc_8323CB28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9528
	ctx.r3.s64 = ctx.r11.s64 + 9528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CB34"))) PPC_WEAK_FUNC(sub_8323CB34);
PPC_FUNC_IMPL(__imp__sub_8323CB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CB38"))) PPC_WEAK_FUNC(sub_8323CB38);
PPC_FUNC_IMPL(__imp__sub_8323CB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,29880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,29968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29968, ctx.r11.u16);
	// ble cr6,0x8323cb58
	if (!cr6.gt) goto loc_8323CB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,29968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29968, ctx.r11.u16);
loc_8323CB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9536
	ctx.r3.s64 = ctx.r11.s64 + 9536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CB64"))) PPC_WEAK_FUNC(sub_8323CB64);
PPC_FUNC_IMPL(__imp__sub_8323CB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CB68"))) PPC_WEAK_FUNC(sub_8323CB68);
PPC_FUNC_IMPL(__imp__sub_8323CB68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9544
	ctx.r3.s64 = ctx.r11.s64 + 9544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CB74"))) PPC_WEAK_FUNC(sub_8323CB74);
PPC_FUNC_IMPL(__imp__sub_8323CB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CB78"))) PPC_WEAK_FUNC(sub_8323CB78);
PPC_FUNC_IMPL(__imp__sub_8323CB78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,29980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 29980);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22248, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323CB94"))) PPC_WEAK_FUNC(sub_8323CB94);
PPC_FUNC_IMPL(__imp__sub_8323CB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CB98"))) PPC_WEAK_FUNC(sub_8323CB98);
PPC_FUNC_IMPL(__imp__sub_8323CB98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22232
	ctx.r7.s64 = ctx.r8.s64 + 22232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323CBC0"))) PPC_WEAK_FUNC(sub_8323CBC0);
PPC_FUNC_IMPL(__imp__sub_8323CBC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22252
	ctx.r3.s64 = ctx.r11.s64 + 22252;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CBD4"))) PPC_WEAK_FUNC(sub_8323CBD4);
PPC_FUNC_IMPL(__imp__sub_8323CBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CBD8"))) PPC_WEAK_FUNC(sub_8323CBD8);
PPC_FUNC_IMPL(__imp__sub_8323CBD8) {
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
	// addi r31,r11,22236
	ctx.r31.s64 = ctx.r11.s64 + 22236;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323CC00;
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

__attribute__((alias("__imp__sub_8323CC1C"))) PPC_WEAK_FUNC(sub_8323CC1C);
PPC_FUNC_IMPL(__imp__sub_8323CC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CC20"))) PPC_WEAK_FUNC(sub_8323CC20);
PPC_FUNC_IMPL(__imp__sub_8323CC20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9552
	ctx.r3.s64 = ctx.r11.s64 + 9552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CC2C"))) PPC_WEAK_FUNC(sub_8323CC2C);
PPC_FUNC_IMPL(__imp__sub_8323CC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CC30"))) PPC_WEAK_FUNC(sub_8323CC30);
PPC_FUNC_IMPL(__imp__sub_8323CC30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30024, ctx.r11.u16);
	// ble cr6,0x8323cc50
	if (!cr6.gt) goto loc_8323CC50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30024, ctx.r11.u16);
loc_8323CC50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9560
	ctx.r3.s64 = ctx.r11.s64 + 9560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CC5C"))) PPC_WEAK_FUNC(sub_8323CC5C);
PPC_FUNC_IMPL(__imp__sub_8323CC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CC60"))) PPC_WEAK_FUNC(sub_8323CC60);
PPC_FUNC_IMPL(__imp__sub_8323CC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30032, ctx.r11.u16);
	// ble cr6,0x8323cc80
	if (!cr6.gt) goto loc_8323CC80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30032, ctx.r11.u16);
loc_8323CC80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9568
	ctx.r3.s64 = ctx.r11.s64 + 9568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CC8C"))) PPC_WEAK_FUNC(sub_8323CC8C);
PPC_FUNC_IMPL(__imp__sub_8323CC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CC90"))) PPC_WEAK_FUNC(sub_8323CC90);
PPC_FUNC_IMPL(__imp__sub_8323CC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30040, ctx.r11.u16);
	// ble cr6,0x8323ccb0
	if (!cr6.gt) goto loc_8323CCB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30040, ctx.r11.u16);
loc_8323CCB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9576
	ctx.r3.s64 = ctx.r11.s64 + 9576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CCBC"))) PPC_WEAK_FUNC(sub_8323CCBC);
PPC_FUNC_IMPL(__imp__sub_8323CCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CCC0"))) PPC_WEAK_FUNC(sub_8323CCC0);
PPC_FUNC_IMPL(__imp__sub_8323CCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30048, ctx.r11.u16);
	// ble cr6,0x8323cce0
	if (!cr6.gt) goto loc_8323CCE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30048, ctx.r11.u16);
loc_8323CCE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9584
	ctx.r3.s64 = ctx.r11.s64 + 9584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CCEC"))) PPC_WEAK_FUNC(sub_8323CCEC);
PPC_FUNC_IMPL(__imp__sub_8323CCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CCF0"))) PPC_WEAK_FUNC(sub_8323CCF0);
PPC_FUNC_IMPL(__imp__sub_8323CCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30056, ctx.r11.u16);
	// ble cr6,0x8323cd10
	if (!cr6.gt) goto loc_8323CD10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30056, ctx.r11.u16);
loc_8323CD10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9592
	ctx.r3.s64 = ctx.r11.s64 + 9592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CD1C"))) PPC_WEAK_FUNC(sub_8323CD1C);
PPC_FUNC_IMPL(__imp__sub_8323CD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CD20"))) PPC_WEAK_FUNC(sub_8323CD20);
PPC_FUNC_IMPL(__imp__sub_8323CD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30064, ctx.r11.u16);
	// ble cr6,0x8323cd40
	if (!cr6.gt) goto loc_8323CD40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30064, ctx.r11.u16);
loc_8323CD40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9600
	ctx.r3.s64 = ctx.r11.s64 + 9600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CD4C"))) PPC_WEAK_FUNC(sub_8323CD4C);
PPC_FUNC_IMPL(__imp__sub_8323CD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CD50"))) PPC_WEAK_FUNC(sub_8323CD50);
PPC_FUNC_IMPL(__imp__sub_8323CD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30072, ctx.r11.u16);
	// ble cr6,0x8323cd70
	if (!cr6.gt) goto loc_8323CD70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30072, ctx.r11.u16);
loc_8323CD70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9608
	ctx.r3.s64 = ctx.r11.s64 + 9608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CD7C"))) PPC_WEAK_FUNC(sub_8323CD7C);
PPC_FUNC_IMPL(__imp__sub_8323CD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CD80"))) PPC_WEAK_FUNC(sub_8323CD80);
PPC_FUNC_IMPL(__imp__sub_8323CD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30080, ctx.r11.u16);
	// ble cr6,0x8323cda0
	if (!cr6.gt) goto loc_8323CDA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30080, ctx.r11.u16);
loc_8323CDA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9616
	ctx.r3.s64 = ctx.r11.s64 + 9616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CDAC"))) PPC_WEAK_FUNC(sub_8323CDAC);
PPC_FUNC_IMPL(__imp__sub_8323CDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CDB0"))) PPC_WEAK_FUNC(sub_8323CDB0);
PPC_FUNC_IMPL(__imp__sub_8323CDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30088, ctx.r11.u16);
	// ble cr6,0x8323cdd0
	if (!cr6.gt) goto loc_8323CDD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30088, ctx.r11.u16);
loc_8323CDD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9624
	ctx.r3.s64 = ctx.r11.s64 + 9624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CDDC"))) PPC_WEAK_FUNC(sub_8323CDDC);
PPC_FUNC_IMPL(__imp__sub_8323CDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CDE0"))) PPC_WEAK_FUNC(sub_8323CDE0);
PPC_FUNC_IMPL(__imp__sub_8323CDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30096, ctx.r11.u16);
	// ble cr6,0x8323ce00
	if (!cr6.gt) goto loc_8323CE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30096, ctx.r11.u16);
loc_8323CE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9632
	ctx.r3.s64 = ctx.r11.s64 + 9632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CE0C"))) PPC_WEAK_FUNC(sub_8323CE0C);
PPC_FUNC_IMPL(__imp__sub_8323CE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CE10"))) PPC_WEAK_FUNC(sub_8323CE10);
PPC_FUNC_IMPL(__imp__sub_8323CE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30104, ctx.r11.u16);
	// ble cr6,0x8323ce30
	if (!cr6.gt) goto loc_8323CE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30104, ctx.r11.u16);
loc_8323CE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9640
	ctx.r3.s64 = ctx.r11.s64 + 9640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CE3C"))) PPC_WEAK_FUNC(sub_8323CE3C);
PPC_FUNC_IMPL(__imp__sub_8323CE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CE40"))) PPC_WEAK_FUNC(sub_8323CE40);
PPC_FUNC_IMPL(__imp__sub_8323CE40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9648
	ctx.r3.s64 = ctx.r11.s64 + 9648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CE4C"))) PPC_WEAK_FUNC(sub_8323CE4C);
PPC_FUNC_IMPL(__imp__sub_8323CE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CE50"))) PPC_WEAK_FUNC(sub_8323CE50);
PPC_FUNC_IMPL(__imp__sub_8323CE50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30116);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22276, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323CE6C"))) PPC_WEAK_FUNC(sub_8323CE6C);
PPC_FUNC_IMPL(__imp__sub_8323CE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CE70"))) PPC_WEAK_FUNC(sub_8323CE70);
PPC_FUNC_IMPL(__imp__sub_8323CE70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22260
	ctx.r7.s64 = ctx.r8.s64 + 22260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323CE98"))) PPC_WEAK_FUNC(sub_8323CE98);
PPC_FUNC_IMPL(__imp__sub_8323CE98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22280
	ctx.r3.s64 = ctx.r11.s64 + 22280;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CEAC"))) PPC_WEAK_FUNC(sub_8323CEAC);
PPC_FUNC_IMPL(__imp__sub_8323CEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CEB0"))) PPC_WEAK_FUNC(sub_8323CEB0);
PPC_FUNC_IMPL(__imp__sub_8323CEB0) {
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
	// addi r31,r11,22264
	ctx.r31.s64 = ctx.r11.s64 + 22264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323CED8;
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

__attribute__((alias("__imp__sub_8323CEF4"))) PPC_WEAK_FUNC(sub_8323CEF4);
PPC_FUNC_IMPL(__imp__sub_8323CEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CEF8"))) PPC_WEAK_FUNC(sub_8323CEF8);
PPC_FUNC_IMPL(__imp__sub_8323CEF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9656
	ctx.r3.s64 = ctx.r11.s64 + 9656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CF04"))) PPC_WEAK_FUNC(sub_8323CF04);
PPC_FUNC_IMPL(__imp__sub_8323CF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CF08"))) PPC_WEAK_FUNC(sub_8323CF08);
PPC_FUNC_IMPL(__imp__sub_8323CF08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30160, ctx.r11.u16);
	// ble cr6,0x8323cf28
	if (!cr6.gt) goto loc_8323CF28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30160, ctx.r11.u16);
loc_8323CF28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9664
	ctx.r3.s64 = ctx.r11.s64 + 9664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CF34"))) PPC_WEAK_FUNC(sub_8323CF34);
PPC_FUNC_IMPL(__imp__sub_8323CF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CF38"))) PPC_WEAK_FUNC(sub_8323CF38);
PPC_FUNC_IMPL(__imp__sub_8323CF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30168, ctx.r11.u16);
	// ble cr6,0x8323cf58
	if (!cr6.gt) goto loc_8323CF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30168, ctx.r11.u16);
loc_8323CF58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9672
	ctx.r3.s64 = ctx.r11.s64 + 9672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CF64"))) PPC_WEAK_FUNC(sub_8323CF64);
PPC_FUNC_IMPL(__imp__sub_8323CF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CF68"))) PPC_WEAK_FUNC(sub_8323CF68);
PPC_FUNC_IMPL(__imp__sub_8323CF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30176, ctx.r11.u16);
	// ble cr6,0x8323cf88
	if (!cr6.gt) goto loc_8323CF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30176, ctx.r11.u16);
loc_8323CF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9680
	ctx.r3.s64 = ctx.r11.s64 + 9680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CF94"))) PPC_WEAK_FUNC(sub_8323CF94);
PPC_FUNC_IMPL(__imp__sub_8323CF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CF98"))) PPC_WEAK_FUNC(sub_8323CF98);
PPC_FUNC_IMPL(__imp__sub_8323CF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30184, ctx.r11.u16);
	// ble cr6,0x8323cfb8
	if (!cr6.gt) goto loc_8323CFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30184, ctx.r11.u16);
loc_8323CFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9688
	ctx.r3.s64 = ctx.r11.s64 + 9688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CFC4"))) PPC_WEAK_FUNC(sub_8323CFC4);
PPC_FUNC_IMPL(__imp__sub_8323CFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CFC8"))) PPC_WEAK_FUNC(sub_8323CFC8);
PPC_FUNC_IMPL(__imp__sub_8323CFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30192, ctx.r11.u16);
	// ble cr6,0x8323cfe8
	if (!cr6.gt) goto loc_8323CFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30192, ctx.r11.u16);
loc_8323CFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9696
	ctx.r3.s64 = ctx.r11.s64 + 9696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323CFF4"))) PPC_WEAK_FUNC(sub_8323CFF4);
PPC_FUNC_IMPL(__imp__sub_8323CFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323CFF8"))) PPC_WEAK_FUNC(sub_8323CFF8);
PPC_FUNC_IMPL(__imp__sub_8323CFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30200, ctx.r11.u16);
	// ble cr6,0x8323d018
	if (!cr6.gt) goto loc_8323D018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30200, ctx.r11.u16);
loc_8323D018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9704
	ctx.r3.s64 = ctx.r11.s64 + 9704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D024"))) PPC_WEAK_FUNC(sub_8323D024);
PPC_FUNC_IMPL(__imp__sub_8323D024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D028"))) PPC_WEAK_FUNC(sub_8323D028);
PPC_FUNC_IMPL(__imp__sub_8323D028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30208, ctx.r11.u16);
	// ble cr6,0x8323d048
	if (!cr6.gt) goto loc_8323D048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30208, ctx.r11.u16);
loc_8323D048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9712
	ctx.r3.s64 = ctx.r11.s64 + 9712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D054"))) PPC_WEAK_FUNC(sub_8323D054);
PPC_FUNC_IMPL(__imp__sub_8323D054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D058"))) PPC_WEAK_FUNC(sub_8323D058);
PPC_FUNC_IMPL(__imp__sub_8323D058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30216, ctx.r11.u16);
	// ble cr6,0x8323d078
	if (!cr6.gt) goto loc_8323D078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30216, ctx.r11.u16);
loc_8323D078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9720
	ctx.r3.s64 = ctx.r11.s64 + 9720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D084"))) PPC_WEAK_FUNC(sub_8323D084);
PPC_FUNC_IMPL(__imp__sub_8323D084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D088"))) PPC_WEAK_FUNC(sub_8323D088);
PPC_FUNC_IMPL(__imp__sub_8323D088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30224, ctx.r11.u16);
	// ble cr6,0x8323d0a8
	if (!cr6.gt) goto loc_8323D0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30224, ctx.r11.u16);
loc_8323D0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9728
	ctx.r3.s64 = ctx.r11.s64 + 9728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D0B4"))) PPC_WEAK_FUNC(sub_8323D0B4);
PPC_FUNC_IMPL(__imp__sub_8323D0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D0B8"))) PPC_WEAK_FUNC(sub_8323D0B8);
PPC_FUNC_IMPL(__imp__sub_8323D0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30232, ctx.r11.u16);
	// ble cr6,0x8323d0d8
	if (!cr6.gt) goto loc_8323D0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30232, ctx.r11.u16);
loc_8323D0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9736
	ctx.r3.s64 = ctx.r11.s64 + 9736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D0E4"))) PPC_WEAK_FUNC(sub_8323D0E4);
PPC_FUNC_IMPL(__imp__sub_8323D0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D0E8"))) PPC_WEAK_FUNC(sub_8323D0E8);
PPC_FUNC_IMPL(__imp__sub_8323D0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30240, ctx.r11.u16);
	// ble cr6,0x8323d108
	if (!cr6.gt) goto loc_8323D108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30240, ctx.r11.u16);
loc_8323D108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9744
	ctx.r3.s64 = ctx.r11.s64 + 9744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D114"))) PPC_WEAK_FUNC(sub_8323D114);
PPC_FUNC_IMPL(__imp__sub_8323D114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D118"))) PPC_WEAK_FUNC(sub_8323D118);
PPC_FUNC_IMPL(__imp__sub_8323D118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9752
	ctx.r3.s64 = ctx.r11.s64 + 9752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D124"))) PPC_WEAK_FUNC(sub_8323D124);
PPC_FUNC_IMPL(__imp__sub_8323D124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D128"))) PPC_WEAK_FUNC(sub_8323D128);
PPC_FUNC_IMPL(__imp__sub_8323D128) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30252);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22292, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D144"))) PPC_WEAK_FUNC(sub_8323D144);
PPC_FUNC_IMPL(__imp__sub_8323D144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D148"))) PPC_WEAK_FUNC(sub_8323D148);
PPC_FUNC_IMPL(__imp__sub_8323D148) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22288
	ctx.r7.s64 = ctx.r8.s64 + 22288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D170"))) PPC_WEAK_FUNC(sub_8323D170);
PPC_FUNC_IMPL(__imp__sub_8323D170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9760
	ctx.r3.s64 = ctx.r11.s64 + 9760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D17C"))) PPC_WEAK_FUNC(sub_8323D17C);
PPC_FUNC_IMPL(__imp__sub_8323D17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D180"))) PPC_WEAK_FUNC(sub_8323D180);
PPC_FUNC_IMPL(__imp__sub_8323D180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30296, ctx.r11.u16);
	// ble cr6,0x8323d1a0
	if (!cr6.gt) goto loc_8323D1A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30296, ctx.r11.u16);
loc_8323D1A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9768
	ctx.r3.s64 = ctx.r11.s64 + 9768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D1AC"))) PPC_WEAK_FUNC(sub_8323D1AC);
PPC_FUNC_IMPL(__imp__sub_8323D1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D1B0"))) PPC_WEAK_FUNC(sub_8323D1B0);
PPC_FUNC_IMPL(__imp__sub_8323D1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30304, ctx.r11.u16);
	// ble cr6,0x8323d1d0
	if (!cr6.gt) goto loc_8323D1D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30304, ctx.r11.u16);
loc_8323D1D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9776
	ctx.r3.s64 = ctx.r11.s64 + 9776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D1DC"))) PPC_WEAK_FUNC(sub_8323D1DC);
PPC_FUNC_IMPL(__imp__sub_8323D1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D1E0"))) PPC_WEAK_FUNC(sub_8323D1E0);
PPC_FUNC_IMPL(__imp__sub_8323D1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30312, ctx.r11.u16);
	// ble cr6,0x8323d200
	if (!cr6.gt) goto loc_8323D200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30312, ctx.r11.u16);
loc_8323D200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9784
	ctx.r3.s64 = ctx.r11.s64 + 9784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D20C"))) PPC_WEAK_FUNC(sub_8323D20C);
PPC_FUNC_IMPL(__imp__sub_8323D20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D210"))) PPC_WEAK_FUNC(sub_8323D210);
PPC_FUNC_IMPL(__imp__sub_8323D210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30320, ctx.r11.u16);
	// ble cr6,0x8323d230
	if (!cr6.gt) goto loc_8323D230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30320, ctx.r11.u16);
loc_8323D230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9792
	ctx.r3.s64 = ctx.r11.s64 + 9792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D23C"))) PPC_WEAK_FUNC(sub_8323D23C);
PPC_FUNC_IMPL(__imp__sub_8323D23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D240"))) PPC_WEAK_FUNC(sub_8323D240);
PPC_FUNC_IMPL(__imp__sub_8323D240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30328, ctx.r11.u16);
	// ble cr6,0x8323d260
	if (!cr6.gt) goto loc_8323D260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30328, ctx.r11.u16);
loc_8323D260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9800
	ctx.r3.s64 = ctx.r11.s64 + 9800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D26C"))) PPC_WEAK_FUNC(sub_8323D26C);
PPC_FUNC_IMPL(__imp__sub_8323D26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D270"))) PPC_WEAK_FUNC(sub_8323D270);
PPC_FUNC_IMPL(__imp__sub_8323D270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30336, ctx.r11.u16);
	// ble cr6,0x8323d290
	if (!cr6.gt) goto loc_8323D290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30336, ctx.r11.u16);
loc_8323D290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9808
	ctx.r3.s64 = ctx.r11.s64 + 9808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D29C"))) PPC_WEAK_FUNC(sub_8323D29C);
PPC_FUNC_IMPL(__imp__sub_8323D29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D2A0"))) PPC_WEAK_FUNC(sub_8323D2A0);
PPC_FUNC_IMPL(__imp__sub_8323D2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30344, ctx.r11.u16);
	// ble cr6,0x8323d2c0
	if (!cr6.gt) goto loc_8323D2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30344, ctx.r11.u16);
loc_8323D2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9816
	ctx.r3.s64 = ctx.r11.s64 + 9816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D2CC"))) PPC_WEAK_FUNC(sub_8323D2CC);
PPC_FUNC_IMPL(__imp__sub_8323D2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D2D0"))) PPC_WEAK_FUNC(sub_8323D2D0);
PPC_FUNC_IMPL(__imp__sub_8323D2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30352, ctx.r11.u16);
	// ble cr6,0x8323d2f0
	if (!cr6.gt) goto loc_8323D2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30352, ctx.r11.u16);
loc_8323D2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9824
	ctx.r3.s64 = ctx.r11.s64 + 9824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D2FC"))) PPC_WEAK_FUNC(sub_8323D2FC);
PPC_FUNC_IMPL(__imp__sub_8323D2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D300"))) PPC_WEAK_FUNC(sub_8323D300);
PPC_FUNC_IMPL(__imp__sub_8323D300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30360, ctx.r11.u16);
	// ble cr6,0x8323d320
	if (!cr6.gt) goto loc_8323D320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30360, ctx.r11.u16);
loc_8323D320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9832
	ctx.r3.s64 = ctx.r11.s64 + 9832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D32C"))) PPC_WEAK_FUNC(sub_8323D32C);
PPC_FUNC_IMPL(__imp__sub_8323D32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D330"))) PPC_WEAK_FUNC(sub_8323D330);
PPC_FUNC_IMPL(__imp__sub_8323D330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30368, ctx.r11.u16);
	// ble cr6,0x8323d350
	if (!cr6.gt) goto loc_8323D350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30368, ctx.r11.u16);
loc_8323D350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9840
	ctx.r3.s64 = ctx.r11.s64 + 9840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D35C"))) PPC_WEAK_FUNC(sub_8323D35C);
PPC_FUNC_IMPL(__imp__sub_8323D35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D360"))) PPC_WEAK_FUNC(sub_8323D360);
PPC_FUNC_IMPL(__imp__sub_8323D360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30376, ctx.r11.u16);
	// ble cr6,0x8323d380
	if (!cr6.gt) goto loc_8323D380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30376, ctx.r11.u16);
loc_8323D380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9848
	ctx.r3.s64 = ctx.r11.s64 + 9848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D38C"))) PPC_WEAK_FUNC(sub_8323D38C);
PPC_FUNC_IMPL(__imp__sub_8323D38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D390"))) PPC_WEAK_FUNC(sub_8323D390);
PPC_FUNC_IMPL(__imp__sub_8323D390) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9856
	ctx.r3.s64 = ctx.r11.s64 + 9856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D39C"))) PPC_WEAK_FUNC(sub_8323D39C);
PPC_FUNC_IMPL(__imp__sub_8323D39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D3A0"))) PPC_WEAK_FUNC(sub_8323D3A0);
PPC_FUNC_IMPL(__imp__sub_8323D3A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30388(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30388);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D3BC"))) PPC_WEAK_FUNC(sub_8323D3BC);
PPC_FUNC_IMPL(__imp__sub_8323D3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D3C0"))) PPC_WEAK_FUNC(sub_8323D3C0);
PPC_FUNC_IMPL(__imp__sub_8323D3C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22296
	ctx.r7.s64 = ctx.r8.s64 + 22296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

