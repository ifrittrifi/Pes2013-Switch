#include "ppc_recomp_shared.h"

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

