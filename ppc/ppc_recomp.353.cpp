#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_83230CB0"))) PPC_WEAK_FUNC(sub_83230CB0);
PPC_FUNC_IMPL(__imp__sub_83230CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,13956(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13956);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19192, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230CCC"))) PPC_WEAK_FUNC(sub_83230CCC);
PPC_FUNC_IMPL(__imp__sub_83230CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230CD0"))) PPC_WEAK_FUNC(sub_83230CD0);
PPC_FUNC_IMPL(__imp__sub_83230CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19188
	ctx.r7.s64 = ctx.r8.s64 + 19188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230CF8"))) PPC_WEAK_FUNC(sub_83230CF8);
PPC_FUNC_IMPL(__imp__sub_83230CF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19196
	ctx.r7.s64 = ctx.r8.s64 + 19196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230D20"))) PPC_WEAK_FUNC(sub_83230D20);
PPC_FUNC_IMPL(__imp__sub_83230D20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1984
	ctx.r3.s64 = ctx.r11.s64 + 1984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D2C"))) PPC_WEAK_FUNC(sub_83230D2C);
PPC_FUNC_IMPL(__imp__sub_83230D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D30"))) PPC_WEAK_FUNC(sub_83230D30);
PPC_FUNC_IMPL(__imp__sub_83230D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14000, ctx.r11.u16);
	// ble cr6,0x83230d50
	if (!cr6.gt) goto loc_83230D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14000, ctx.r11.u16);
loc_83230D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1992
	ctx.r3.s64 = ctx.r11.s64 + 1992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D5C"))) PPC_WEAK_FUNC(sub_83230D5C);
PPC_FUNC_IMPL(__imp__sub_83230D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D60"))) PPC_WEAK_FUNC(sub_83230D60);
PPC_FUNC_IMPL(__imp__sub_83230D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14008, ctx.r11.u16);
	// ble cr6,0x83230d80
	if (!cr6.gt) goto loc_83230D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14008, ctx.r11.u16);
loc_83230D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2000
	ctx.r3.s64 = ctx.r11.s64 + 2000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230D8C"))) PPC_WEAK_FUNC(sub_83230D8C);
PPC_FUNC_IMPL(__imp__sub_83230D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230D90"))) PPC_WEAK_FUNC(sub_83230D90);
PPC_FUNC_IMPL(__imp__sub_83230D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
	// ble cr6,0x83230db0
	if (!cr6.gt) goto loc_83230DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
loc_83230DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2008
	ctx.r3.s64 = ctx.r11.s64 + 2008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230DBC"))) PPC_WEAK_FUNC(sub_83230DBC);
PPC_FUNC_IMPL(__imp__sub_83230DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230DC0"))) PPC_WEAK_FUNC(sub_83230DC0);
PPC_FUNC_IMPL(__imp__sub_83230DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14024, ctx.r11.u16);
	// ble cr6,0x83230de0
	if (!cr6.gt) goto loc_83230DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14024, ctx.r11.u16);
loc_83230DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2016
	ctx.r3.s64 = ctx.r11.s64 + 2016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230DEC"))) PPC_WEAK_FUNC(sub_83230DEC);
PPC_FUNC_IMPL(__imp__sub_83230DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230DF0"))) PPC_WEAK_FUNC(sub_83230DF0);
PPC_FUNC_IMPL(__imp__sub_83230DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14032, ctx.r11.u16);
	// ble cr6,0x83230e10
	if (!cr6.gt) goto loc_83230E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14032, ctx.r11.u16);
loc_83230E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2024
	ctx.r3.s64 = ctx.r11.s64 + 2024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E1C"))) PPC_WEAK_FUNC(sub_83230E1C);
PPC_FUNC_IMPL(__imp__sub_83230E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E20"))) PPC_WEAK_FUNC(sub_83230E20);
PPC_FUNC_IMPL(__imp__sub_83230E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14040, ctx.r11.u16);
	// ble cr6,0x83230e40
	if (!cr6.gt) goto loc_83230E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14040, ctx.r11.u16);
loc_83230E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2032
	ctx.r3.s64 = ctx.r11.s64 + 2032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E4C"))) PPC_WEAK_FUNC(sub_83230E4C);
PPC_FUNC_IMPL(__imp__sub_83230E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E50"))) PPC_WEAK_FUNC(sub_83230E50);
PPC_FUNC_IMPL(__imp__sub_83230E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14048, ctx.r11.u16);
	// ble cr6,0x83230e70
	if (!cr6.gt) goto loc_83230E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14048, ctx.r11.u16);
loc_83230E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2040
	ctx.r3.s64 = ctx.r11.s64 + 2040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230E7C"))) PPC_WEAK_FUNC(sub_83230E7C);
PPC_FUNC_IMPL(__imp__sub_83230E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230E80"))) PPC_WEAK_FUNC(sub_83230E80);
PPC_FUNC_IMPL(__imp__sub_83230E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14056, ctx.r11.u16);
	// ble cr6,0x83230ea0
	if (!cr6.gt) goto loc_83230EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14056, ctx.r11.u16);
loc_83230EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2048
	ctx.r3.s64 = ctx.r11.s64 + 2048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230EAC"))) PPC_WEAK_FUNC(sub_83230EAC);
PPC_FUNC_IMPL(__imp__sub_83230EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230EB0"))) PPC_WEAK_FUNC(sub_83230EB0);
PPC_FUNC_IMPL(__imp__sub_83230EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14064, ctx.r11.u16);
	// ble cr6,0x83230ed0
	if (!cr6.gt) goto loc_83230ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14064, ctx.r11.u16);
loc_83230ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2056
	ctx.r3.s64 = ctx.r11.s64 + 2056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230EDC"))) PPC_WEAK_FUNC(sub_83230EDC);
PPC_FUNC_IMPL(__imp__sub_83230EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230EE0"))) PPC_WEAK_FUNC(sub_83230EE0);
PPC_FUNC_IMPL(__imp__sub_83230EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14072, ctx.r11.u16);
	// ble cr6,0x83230f00
	if (!cr6.gt) goto loc_83230F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14072, ctx.r11.u16);
loc_83230F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2064
	ctx.r3.s64 = ctx.r11.s64 + 2064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F0C"))) PPC_WEAK_FUNC(sub_83230F0C);
PPC_FUNC_IMPL(__imp__sub_83230F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F10"))) PPC_WEAK_FUNC(sub_83230F10);
PPC_FUNC_IMPL(__imp__sub_83230F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,13992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 13992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14080, ctx.r11.u16);
	// ble cr6,0x83230f30
	if (!cr6.gt) goto loc_83230F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14080, ctx.r11.u16);
loc_83230F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2072
	ctx.r3.s64 = ctx.r11.s64 + 2072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F3C"))) PPC_WEAK_FUNC(sub_83230F3C);
PPC_FUNC_IMPL(__imp__sub_83230F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F40"))) PPC_WEAK_FUNC(sub_83230F40);
PPC_FUNC_IMPL(__imp__sub_83230F40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2080
	ctx.r3.s64 = ctx.r11.s64 + 2080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230F4C"))) PPC_WEAK_FUNC(sub_83230F4C);
PPC_FUNC_IMPL(__imp__sub_83230F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F50"))) PPC_WEAK_FUNC(sub_83230F50);
PPC_FUNC_IMPL(__imp__sub_83230F50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,14092(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 14092);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230F6C"))) PPC_WEAK_FUNC(sub_83230F6C);
PPC_FUNC_IMPL(__imp__sub_83230F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230F70"))) PPC_WEAK_FUNC(sub_83230F70);
PPC_FUNC_IMPL(__imp__sub_83230F70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19204
	ctx.r7.s64 = ctx.r8.s64 + 19204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83230F98"))) PPC_WEAK_FUNC(sub_83230F98);
PPC_FUNC_IMPL(__imp__sub_83230F98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2088
	ctx.r3.s64 = ctx.r11.s64 + 2088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230FA4"))) PPC_WEAK_FUNC(sub_83230FA4);
PPC_FUNC_IMPL(__imp__sub_83230FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230FA8"))) PPC_WEAK_FUNC(sub_83230FA8);
PPC_FUNC_IMPL(__imp__sub_83230FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15176, ctx.r11.u16);
	// ble cr6,0x83230fc8
	if (!cr6.gt) goto loc_83230FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15176, ctx.r11.u16);
loc_83230FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2096
	ctx.r3.s64 = ctx.r11.s64 + 2096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83230FD4"))) PPC_WEAK_FUNC(sub_83230FD4);
PPC_FUNC_IMPL(__imp__sub_83230FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83230FD8"))) PPC_WEAK_FUNC(sub_83230FD8);
PPC_FUNC_IMPL(__imp__sub_83230FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15184, ctx.r11.u16);
	// ble cr6,0x83230ff8
	if (!cr6.gt) goto loc_83230FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15184, ctx.r11.u16);
loc_83230FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2104
	ctx.r3.s64 = ctx.r11.s64 + 2104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231004"))) PPC_WEAK_FUNC(sub_83231004);
PPC_FUNC_IMPL(__imp__sub_83231004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231008"))) PPC_WEAK_FUNC(sub_83231008);
PPC_FUNC_IMPL(__imp__sub_83231008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15192, ctx.r11.u16);
	// ble cr6,0x83231028
	if (!cr6.gt) goto loc_83231028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15192, ctx.r11.u16);
loc_83231028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2112
	ctx.r3.s64 = ctx.r11.s64 + 2112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231034"))) PPC_WEAK_FUNC(sub_83231034);
PPC_FUNC_IMPL(__imp__sub_83231034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231038"))) PPC_WEAK_FUNC(sub_83231038);
PPC_FUNC_IMPL(__imp__sub_83231038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15200, ctx.r11.u16);
	// ble cr6,0x83231058
	if (!cr6.gt) goto loc_83231058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15200, ctx.r11.u16);
loc_83231058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2120
	ctx.r3.s64 = ctx.r11.s64 + 2120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231064"))) PPC_WEAK_FUNC(sub_83231064);
PPC_FUNC_IMPL(__imp__sub_83231064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231068"))) PPC_WEAK_FUNC(sub_83231068);
PPC_FUNC_IMPL(__imp__sub_83231068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15208, ctx.r11.u16);
	// ble cr6,0x83231088
	if (!cr6.gt) goto loc_83231088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15208, ctx.r11.u16);
loc_83231088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2128
	ctx.r3.s64 = ctx.r11.s64 + 2128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231094"))) PPC_WEAK_FUNC(sub_83231094);
PPC_FUNC_IMPL(__imp__sub_83231094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231098"))) PPC_WEAK_FUNC(sub_83231098);
PPC_FUNC_IMPL(__imp__sub_83231098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15216, ctx.r11.u16);
	// ble cr6,0x832310b8
	if (!cr6.gt) goto loc_832310B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15216, ctx.r11.u16);
loc_832310B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2136
	ctx.r3.s64 = ctx.r11.s64 + 2136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832310C4"))) PPC_WEAK_FUNC(sub_832310C4);
PPC_FUNC_IMPL(__imp__sub_832310C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832310C8"))) PPC_WEAK_FUNC(sub_832310C8);
PPC_FUNC_IMPL(__imp__sub_832310C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15224, ctx.r11.u16);
	// ble cr6,0x832310e8
	if (!cr6.gt) goto loc_832310E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15224, ctx.r11.u16);
loc_832310E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2144
	ctx.r3.s64 = ctx.r11.s64 + 2144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832310F4"))) PPC_WEAK_FUNC(sub_832310F4);
PPC_FUNC_IMPL(__imp__sub_832310F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832310F8"))) PPC_WEAK_FUNC(sub_832310F8);
PPC_FUNC_IMPL(__imp__sub_832310F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15232, ctx.r11.u16);
	// ble cr6,0x83231118
	if (!cr6.gt) goto loc_83231118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15232, ctx.r11.u16);
loc_83231118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2152
	ctx.r3.s64 = ctx.r11.s64 + 2152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231124"))) PPC_WEAK_FUNC(sub_83231124);
PPC_FUNC_IMPL(__imp__sub_83231124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231128"))) PPC_WEAK_FUNC(sub_83231128);
PPC_FUNC_IMPL(__imp__sub_83231128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15240, ctx.r11.u16);
	// ble cr6,0x83231148
	if (!cr6.gt) goto loc_83231148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15240, ctx.r11.u16);
loc_83231148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2160
	ctx.r3.s64 = ctx.r11.s64 + 2160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231154"))) PPC_WEAK_FUNC(sub_83231154);
PPC_FUNC_IMPL(__imp__sub_83231154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231158"))) PPC_WEAK_FUNC(sub_83231158);
PPC_FUNC_IMPL(__imp__sub_83231158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15248, ctx.r11.u16);
	// ble cr6,0x83231178
	if (!cr6.gt) goto loc_83231178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15248, ctx.r11.u16);
loc_83231178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2168
	ctx.r3.s64 = ctx.r11.s64 + 2168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231184"))) PPC_WEAK_FUNC(sub_83231184);
PPC_FUNC_IMPL(__imp__sub_83231184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231188"))) PPC_WEAK_FUNC(sub_83231188);
PPC_FUNC_IMPL(__imp__sub_83231188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,15168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,15256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15256, ctx.r11.u16);
	// ble cr6,0x832311a8
	if (!cr6.gt) goto loc_832311A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,15256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15256, ctx.r11.u16);
loc_832311A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2176
	ctx.r3.s64 = ctx.r11.s64 + 2176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311B4"))) PPC_WEAK_FUNC(sub_832311B4);
PPC_FUNC_IMPL(__imp__sub_832311B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311B8"))) PPC_WEAK_FUNC(sub_832311B8);
PPC_FUNC_IMPL(__imp__sub_832311B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2184
	ctx.r3.s64 = ctx.r11.s64 + 2184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311C4"))) PPC_WEAK_FUNC(sub_832311C4);
PPC_FUNC_IMPL(__imp__sub_832311C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311C8"))) PPC_WEAK_FUNC(sub_832311C8);
PPC_FUNC_IMPL(__imp__sub_832311C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,15268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 15268);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19208, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832311E4"))) PPC_WEAK_FUNC(sub_832311E4);
PPC_FUNC_IMPL(__imp__sub_832311E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311E8"))) PPC_WEAK_FUNC(sub_832311E8);
PPC_FUNC_IMPL(__imp__sub_832311E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2192
	ctx.r3.s64 = ctx.r11.s64 + 2192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832311F4"))) PPC_WEAK_FUNC(sub_832311F4);
PPC_FUNC_IMPL(__imp__sub_832311F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832311F8"))) PPC_WEAK_FUNC(sub_832311F8);
PPC_FUNC_IMPL(__imp__sub_832311F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16352, ctx.r11.u16);
	// ble cr6,0x83231218
	if (!cr6.gt) goto loc_83231218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16352, ctx.r11.u16);
loc_83231218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2200
	ctx.r3.s64 = ctx.r11.s64 + 2200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231224"))) PPC_WEAK_FUNC(sub_83231224);
PPC_FUNC_IMPL(__imp__sub_83231224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231228"))) PPC_WEAK_FUNC(sub_83231228);
PPC_FUNC_IMPL(__imp__sub_83231228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16360, ctx.r11.u16);
	// ble cr6,0x83231248
	if (!cr6.gt) goto loc_83231248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16360, ctx.r11.u16);
loc_83231248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2208
	ctx.r3.s64 = ctx.r11.s64 + 2208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231254"))) PPC_WEAK_FUNC(sub_83231254);
PPC_FUNC_IMPL(__imp__sub_83231254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231258"))) PPC_WEAK_FUNC(sub_83231258);
PPC_FUNC_IMPL(__imp__sub_83231258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16368, ctx.r11.u16);
	// ble cr6,0x83231278
	if (!cr6.gt) goto loc_83231278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16368, ctx.r11.u16);
loc_83231278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2216
	ctx.r3.s64 = ctx.r11.s64 + 2216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231284"))) PPC_WEAK_FUNC(sub_83231284);
PPC_FUNC_IMPL(__imp__sub_83231284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231288"))) PPC_WEAK_FUNC(sub_83231288);
PPC_FUNC_IMPL(__imp__sub_83231288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16376, ctx.r11.u16);
	// ble cr6,0x832312a8
	if (!cr6.gt) goto loc_832312A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16376, ctx.r11.u16);
loc_832312A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2224
	ctx.r3.s64 = ctx.r11.s64 + 2224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832312B4"))) PPC_WEAK_FUNC(sub_832312B4);
PPC_FUNC_IMPL(__imp__sub_832312B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832312B8"))) PPC_WEAK_FUNC(sub_832312B8);
PPC_FUNC_IMPL(__imp__sub_832312B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16384, ctx.r11.u16);
	// ble cr6,0x832312d8
	if (!cr6.gt) goto loc_832312D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16384, ctx.r11.u16);
loc_832312D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2232
	ctx.r3.s64 = ctx.r11.s64 + 2232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832312E4"))) PPC_WEAK_FUNC(sub_832312E4);
PPC_FUNC_IMPL(__imp__sub_832312E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832312E8"))) PPC_WEAK_FUNC(sub_832312E8);
PPC_FUNC_IMPL(__imp__sub_832312E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16392, ctx.r11.u16);
	// ble cr6,0x83231308
	if (!cr6.gt) goto loc_83231308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16392, ctx.r11.u16);
loc_83231308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2240
	ctx.r3.s64 = ctx.r11.s64 + 2240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231314"))) PPC_WEAK_FUNC(sub_83231314);
PPC_FUNC_IMPL(__imp__sub_83231314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231318"))) PPC_WEAK_FUNC(sub_83231318);
PPC_FUNC_IMPL(__imp__sub_83231318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16400, ctx.r11.u16);
	// ble cr6,0x83231338
	if (!cr6.gt) goto loc_83231338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16400, ctx.r11.u16);
loc_83231338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2248
	ctx.r3.s64 = ctx.r11.s64 + 2248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231344"))) PPC_WEAK_FUNC(sub_83231344);
PPC_FUNC_IMPL(__imp__sub_83231344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231348"))) PPC_WEAK_FUNC(sub_83231348);
PPC_FUNC_IMPL(__imp__sub_83231348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16408, ctx.r11.u16);
	// ble cr6,0x83231368
	if (!cr6.gt) goto loc_83231368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16408, ctx.r11.u16);
loc_83231368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2256
	ctx.r3.s64 = ctx.r11.s64 + 2256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231374"))) PPC_WEAK_FUNC(sub_83231374);
PPC_FUNC_IMPL(__imp__sub_83231374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231378"))) PPC_WEAK_FUNC(sub_83231378);
PPC_FUNC_IMPL(__imp__sub_83231378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16416, ctx.r11.u16);
	// ble cr6,0x83231398
	if (!cr6.gt) goto loc_83231398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16416, ctx.r11.u16);
loc_83231398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2264
	ctx.r3.s64 = ctx.r11.s64 + 2264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832313A4"))) PPC_WEAK_FUNC(sub_832313A4);
PPC_FUNC_IMPL(__imp__sub_832313A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832313A8"))) PPC_WEAK_FUNC(sub_832313A8);
PPC_FUNC_IMPL(__imp__sub_832313A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16424, ctx.r11.u16);
	// ble cr6,0x832313c8
	if (!cr6.gt) goto loc_832313C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16424, ctx.r11.u16);
loc_832313C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2272
	ctx.r3.s64 = ctx.r11.s64 + 2272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832313D4"))) PPC_WEAK_FUNC(sub_832313D4);
PPC_FUNC_IMPL(__imp__sub_832313D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832313D8"))) PPC_WEAK_FUNC(sub_832313D8);
PPC_FUNC_IMPL(__imp__sub_832313D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16432, ctx.r11.u16);
	// ble cr6,0x832313f8
	if (!cr6.gt) goto loc_832313F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16432, ctx.r11.u16);
loc_832313F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2280
	ctx.r3.s64 = ctx.r11.s64 + 2280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231404"))) PPC_WEAK_FUNC(sub_83231404);
PPC_FUNC_IMPL(__imp__sub_83231404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231408"))) PPC_WEAK_FUNC(sub_83231408);
PPC_FUNC_IMPL(__imp__sub_83231408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2288
	ctx.r3.s64 = ctx.r11.s64 + 2288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231414"))) PPC_WEAK_FUNC(sub_83231414);
PPC_FUNC_IMPL(__imp__sub_83231414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231418"))) PPC_WEAK_FUNC(sub_83231418);
PPC_FUNC_IMPL(__imp__sub_83231418) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16444);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231434"))) PPC_WEAK_FUNC(sub_83231434);
PPC_FUNC_IMPL(__imp__sub_83231434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231438"))) PPC_WEAK_FUNC(sub_83231438);
PPC_FUNC_IMPL(__imp__sub_83231438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19212
	ctx.r7.s64 = ctx.r8.s64 + 19212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231460"))) PPC_WEAK_FUNC(sub_83231460);
PPC_FUNC_IMPL(__imp__sub_83231460) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19232
	ctx.r3.s64 = ctx.r11.s64 + 19232;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231474"))) PPC_WEAK_FUNC(sub_83231474);
PPC_FUNC_IMPL(__imp__sub_83231474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231478"))) PPC_WEAK_FUNC(sub_83231478);
PPC_FUNC_IMPL(__imp__sub_83231478) {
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
	// addi r31,r11,19216
	ctx.r31.s64 = ctx.r11.s64 + 19216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832314A0;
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

__attribute__((alias("__imp__sub_832314BC"))) PPC_WEAK_FUNC(sub_832314BC);
PPC_FUNC_IMPL(__imp__sub_832314BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832314C0"))) PPC_WEAK_FUNC(sub_832314C0);
PPC_FUNC_IMPL(__imp__sub_832314C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2296
	ctx.r3.s64 = ctx.r11.s64 + 2296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832314CC"))) PPC_WEAK_FUNC(sub_832314CC);
PPC_FUNC_IMPL(__imp__sub_832314CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832314D0"))) PPC_WEAK_FUNC(sub_832314D0);
PPC_FUNC_IMPL(__imp__sub_832314D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16488, ctx.r11.u16);
	// ble cr6,0x832314f0
	if (!cr6.gt) goto loc_832314F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16488, ctx.r11.u16);
loc_832314F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2304
	ctx.r3.s64 = ctx.r11.s64 + 2304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832314FC"))) PPC_WEAK_FUNC(sub_832314FC);
PPC_FUNC_IMPL(__imp__sub_832314FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231500"))) PPC_WEAK_FUNC(sub_83231500);
PPC_FUNC_IMPL(__imp__sub_83231500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16496, ctx.r11.u16);
	// ble cr6,0x83231520
	if (!cr6.gt) goto loc_83231520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16496, ctx.r11.u16);
loc_83231520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2312
	ctx.r3.s64 = ctx.r11.s64 + 2312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323152C"))) PPC_WEAK_FUNC(sub_8323152C);
PPC_FUNC_IMPL(__imp__sub_8323152C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231530"))) PPC_WEAK_FUNC(sub_83231530);
PPC_FUNC_IMPL(__imp__sub_83231530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16504, ctx.r11.u16);
	// ble cr6,0x83231550
	if (!cr6.gt) goto loc_83231550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16504, ctx.r11.u16);
loc_83231550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2320
	ctx.r3.s64 = ctx.r11.s64 + 2320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323155C"))) PPC_WEAK_FUNC(sub_8323155C);
PPC_FUNC_IMPL(__imp__sub_8323155C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231560"))) PPC_WEAK_FUNC(sub_83231560);
PPC_FUNC_IMPL(__imp__sub_83231560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16512, ctx.r11.u16);
	// ble cr6,0x83231580
	if (!cr6.gt) goto loc_83231580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16512, ctx.r11.u16);
loc_83231580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2328
	ctx.r3.s64 = ctx.r11.s64 + 2328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323158C"))) PPC_WEAK_FUNC(sub_8323158C);
PPC_FUNC_IMPL(__imp__sub_8323158C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231590"))) PPC_WEAK_FUNC(sub_83231590);
PPC_FUNC_IMPL(__imp__sub_83231590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16520, ctx.r11.u16);
	// ble cr6,0x832315b0
	if (!cr6.gt) goto loc_832315B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16520, ctx.r11.u16);
loc_832315B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2336
	ctx.r3.s64 = ctx.r11.s64 + 2336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832315BC"))) PPC_WEAK_FUNC(sub_832315BC);
PPC_FUNC_IMPL(__imp__sub_832315BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832315C0"))) PPC_WEAK_FUNC(sub_832315C0);
PPC_FUNC_IMPL(__imp__sub_832315C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16528, ctx.r11.u16);
	// ble cr6,0x832315e0
	if (!cr6.gt) goto loc_832315E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16528, ctx.r11.u16);
loc_832315E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2344
	ctx.r3.s64 = ctx.r11.s64 + 2344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832315EC"))) PPC_WEAK_FUNC(sub_832315EC);
PPC_FUNC_IMPL(__imp__sub_832315EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832315F0"))) PPC_WEAK_FUNC(sub_832315F0);
PPC_FUNC_IMPL(__imp__sub_832315F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16536, ctx.r11.u16);
	// ble cr6,0x83231610
	if (!cr6.gt) goto loc_83231610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16536, ctx.r11.u16);
loc_83231610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2352
	ctx.r3.s64 = ctx.r11.s64 + 2352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323161C"))) PPC_WEAK_FUNC(sub_8323161C);
PPC_FUNC_IMPL(__imp__sub_8323161C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231620"))) PPC_WEAK_FUNC(sub_83231620);
PPC_FUNC_IMPL(__imp__sub_83231620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16544, ctx.r11.u16);
	// ble cr6,0x83231640
	if (!cr6.gt) goto loc_83231640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16544, ctx.r11.u16);
loc_83231640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2360
	ctx.r3.s64 = ctx.r11.s64 + 2360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323164C"))) PPC_WEAK_FUNC(sub_8323164C);
PPC_FUNC_IMPL(__imp__sub_8323164C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231650"))) PPC_WEAK_FUNC(sub_83231650);
PPC_FUNC_IMPL(__imp__sub_83231650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16552, ctx.r11.u16);
	// ble cr6,0x83231670
	if (!cr6.gt) goto loc_83231670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16552, ctx.r11.u16);
loc_83231670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2368
	ctx.r3.s64 = ctx.r11.s64 + 2368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323167C"))) PPC_WEAK_FUNC(sub_8323167C);
PPC_FUNC_IMPL(__imp__sub_8323167C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231680"))) PPC_WEAK_FUNC(sub_83231680);
PPC_FUNC_IMPL(__imp__sub_83231680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16560, ctx.r11.u16);
	// ble cr6,0x832316a0
	if (!cr6.gt) goto loc_832316A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16560, ctx.r11.u16);
loc_832316A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2376
	ctx.r3.s64 = ctx.r11.s64 + 2376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316AC"))) PPC_WEAK_FUNC(sub_832316AC);
PPC_FUNC_IMPL(__imp__sub_832316AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316B0"))) PPC_WEAK_FUNC(sub_832316B0);
PPC_FUNC_IMPL(__imp__sub_832316B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16568, ctx.r11.u16);
	// ble cr6,0x832316d0
	if (!cr6.gt) goto loc_832316D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16568, ctx.r11.u16);
loc_832316D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2384
	ctx.r3.s64 = ctx.r11.s64 + 2384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316DC"))) PPC_WEAK_FUNC(sub_832316DC);
PPC_FUNC_IMPL(__imp__sub_832316DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316E0"))) PPC_WEAK_FUNC(sub_832316E0);
PPC_FUNC_IMPL(__imp__sub_832316E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2392
	ctx.r3.s64 = ctx.r11.s64 + 2392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832316EC"))) PPC_WEAK_FUNC(sub_832316EC);
PPC_FUNC_IMPL(__imp__sub_832316EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832316F0"))) PPC_WEAK_FUNC(sub_832316F0);
PPC_FUNC_IMPL(__imp__sub_832316F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16580(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16580);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19256, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323170C"))) PPC_WEAK_FUNC(sub_8323170C);
PPC_FUNC_IMPL(__imp__sub_8323170C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231710"))) PPC_WEAK_FUNC(sub_83231710);
PPC_FUNC_IMPL(__imp__sub_83231710) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19240
	ctx.r7.s64 = ctx.r8.s64 + 19240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231738"))) PPC_WEAK_FUNC(sub_83231738);
PPC_FUNC_IMPL(__imp__sub_83231738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19260
	ctx.r3.s64 = ctx.r11.s64 + 19260;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323174C"))) PPC_WEAK_FUNC(sub_8323174C);
PPC_FUNC_IMPL(__imp__sub_8323174C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231750"))) PPC_WEAK_FUNC(sub_83231750);
PPC_FUNC_IMPL(__imp__sub_83231750) {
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
	// addi r31,r11,19244
	ctx.r31.s64 = ctx.r11.s64 + 19244;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83231778;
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

__attribute__((alias("__imp__sub_83231794"))) PPC_WEAK_FUNC(sub_83231794);
PPC_FUNC_IMPL(__imp__sub_83231794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231798"))) PPC_WEAK_FUNC(sub_83231798);
PPC_FUNC_IMPL(__imp__sub_83231798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2400
	ctx.r3.s64 = ctx.r11.s64 + 2400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832317A4"))) PPC_WEAK_FUNC(sub_832317A4);
PPC_FUNC_IMPL(__imp__sub_832317A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832317A8"))) PPC_WEAK_FUNC(sub_832317A8);
PPC_FUNC_IMPL(__imp__sub_832317A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16624, ctx.r11.u16);
	// ble cr6,0x832317c8
	if (!cr6.gt) goto loc_832317C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16624, ctx.r11.u16);
loc_832317C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2408
	ctx.r3.s64 = ctx.r11.s64 + 2408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832317D4"))) PPC_WEAK_FUNC(sub_832317D4);
PPC_FUNC_IMPL(__imp__sub_832317D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832317D8"))) PPC_WEAK_FUNC(sub_832317D8);
PPC_FUNC_IMPL(__imp__sub_832317D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16632, ctx.r11.u16);
	// ble cr6,0x832317f8
	if (!cr6.gt) goto loc_832317F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16632, ctx.r11.u16);
loc_832317F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2416
	ctx.r3.s64 = ctx.r11.s64 + 2416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231804"))) PPC_WEAK_FUNC(sub_83231804);
PPC_FUNC_IMPL(__imp__sub_83231804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231808"))) PPC_WEAK_FUNC(sub_83231808);
PPC_FUNC_IMPL(__imp__sub_83231808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16640, ctx.r11.u16);
	// ble cr6,0x83231828
	if (!cr6.gt) goto loc_83231828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16640, ctx.r11.u16);
loc_83231828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2424
	ctx.r3.s64 = ctx.r11.s64 + 2424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231834"))) PPC_WEAK_FUNC(sub_83231834);
PPC_FUNC_IMPL(__imp__sub_83231834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231838"))) PPC_WEAK_FUNC(sub_83231838);
PPC_FUNC_IMPL(__imp__sub_83231838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16648, ctx.r11.u16);
	// ble cr6,0x83231858
	if (!cr6.gt) goto loc_83231858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16648, ctx.r11.u16);
loc_83231858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2432
	ctx.r3.s64 = ctx.r11.s64 + 2432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231864"))) PPC_WEAK_FUNC(sub_83231864);
PPC_FUNC_IMPL(__imp__sub_83231864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231868"))) PPC_WEAK_FUNC(sub_83231868);
PPC_FUNC_IMPL(__imp__sub_83231868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16656, ctx.r11.u16);
	// ble cr6,0x83231888
	if (!cr6.gt) goto loc_83231888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16656, ctx.r11.u16);
loc_83231888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2440
	ctx.r3.s64 = ctx.r11.s64 + 2440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231894"))) PPC_WEAK_FUNC(sub_83231894);
PPC_FUNC_IMPL(__imp__sub_83231894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231898"))) PPC_WEAK_FUNC(sub_83231898);
PPC_FUNC_IMPL(__imp__sub_83231898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16664, ctx.r11.u16);
	// ble cr6,0x832318b8
	if (!cr6.gt) goto loc_832318B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16664, ctx.r11.u16);
loc_832318B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2448
	ctx.r3.s64 = ctx.r11.s64 + 2448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832318C4"))) PPC_WEAK_FUNC(sub_832318C4);
PPC_FUNC_IMPL(__imp__sub_832318C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832318C8"))) PPC_WEAK_FUNC(sub_832318C8);
PPC_FUNC_IMPL(__imp__sub_832318C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16672, ctx.r11.u16);
	// ble cr6,0x832318e8
	if (!cr6.gt) goto loc_832318E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16672, ctx.r11.u16);
loc_832318E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2456
	ctx.r3.s64 = ctx.r11.s64 + 2456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832318F4"))) PPC_WEAK_FUNC(sub_832318F4);
PPC_FUNC_IMPL(__imp__sub_832318F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832318F8"))) PPC_WEAK_FUNC(sub_832318F8);
PPC_FUNC_IMPL(__imp__sub_832318F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16680, ctx.r11.u16);
	// ble cr6,0x83231918
	if (!cr6.gt) goto loc_83231918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16680, ctx.r11.u16);
loc_83231918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2464
	ctx.r3.s64 = ctx.r11.s64 + 2464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231924"))) PPC_WEAK_FUNC(sub_83231924);
PPC_FUNC_IMPL(__imp__sub_83231924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231928"))) PPC_WEAK_FUNC(sub_83231928);
PPC_FUNC_IMPL(__imp__sub_83231928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16688, ctx.r11.u16);
	// ble cr6,0x83231948
	if (!cr6.gt) goto loc_83231948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16688, ctx.r11.u16);
loc_83231948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2472
	ctx.r3.s64 = ctx.r11.s64 + 2472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231954"))) PPC_WEAK_FUNC(sub_83231954);
PPC_FUNC_IMPL(__imp__sub_83231954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231958"))) PPC_WEAK_FUNC(sub_83231958);
PPC_FUNC_IMPL(__imp__sub_83231958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16696, ctx.r11.u16);
	// ble cr6,0x83231978
	if (!cr6.gt) goto loc_83231978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16696, ctx.r11.u16);
loc_83231978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2480
	ctx.r3.s64 = ctx.r11.s64 + 2480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231984"))) PPC_WEAK_FUNC(sub_83231984);
PPC_FUNC_IMPL(__imp__sub_83231984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231988"))) PPC_WEAK_FUNC(sub_83231988);
PPC_FUNC_IMPL(__imp__sub_83231988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16704, ctx.r11.u16);
	// ble cr6,0x832319a8
	if (!cr6.gt) goto loc_832319A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16704, ctx.r11.u16);
loc_832319A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2488
	ctx.r3.s64 = ctx.r11.s64 + 2488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832319B4"))) PPC_WEAK_FUNC(sub_832319B4);
PPC_FUNC_IMPL(__imp__sub_832319B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319B8"))) PPC_WEAK_FUNC(sub_832319B8);
PPC_FUNC_IMPL(__imp__sub_832319B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2496
	ctx.r3.s64 = ctx.r11.s64 + 2496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832319C4"))) PPC_WEAK_FUNC(sub_832319C4);
PPC_FUNC_IMPL(__imp__sub_832319C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319C8"))) PPC_WEAK_FUNC(sub_832319C8);
PPC_FUNC_IMPL(__imp__sub_832319C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,16716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16716);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19284, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832319E4"))) PPC_WEAK_FUNC(sub_832319E4);
PPC_FUNC_IMPL(__imp__sub_832319E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832319E8"))) PPC_WEAK_FUNC(sub_832319E8);
PPC_FUNC_IMPL(__imp__sub_832319E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19268
	ctx.r7.s64 = ctx.r8.s64 + 19268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83231A10"))) PPC_WEAK_FUNC(sub_83231A10);
PPC_FUNC_IMPL(__imp__sub_83231A10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19288
	ctx.r3.s64 = ctx.r11.s64 + 19288;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231A24"))) PPC_WEAK_FUNC(sub_83231A24);
PPC_FUNC_IMPL(__imp__sub_83231A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A28"))) PPC_WEAK_FUNC(sub_83231A28);
PPC_FUNC_IMPL(__imp__sub_83231A28) {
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
	// addi r31,r11,19272
	ctx.r31.s64 = ctx.r11.s64 + 19272;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83231A50;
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

__attribute__((alias("__imp__sub_83231A6C"))) PPC_WEAK_FUNC(sub_83231A6C);
PPC_FUNC_IMPL(__imp__sub_83231A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A70"))) PPC_WEAK_FUNC(sub_83231A70);
PPC_FUNC_IMPL(__imp__sub_83231A70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2504
	ctx.r3.s64 = ctx.r11.s64 + 2504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231A7C"))) PPC_WEAK_FUNC(sub_83231A7C);
PPC_FUNC_IMPL(__imp__sub_83231A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231A80"))) PPC_WEAK_FUNC(sub_83231A80);
PPC_FUNC_IMPL(__imp__sub_83231A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16784, ctx.r11.u16);
	// ble cr6,0x83231aa0
	if (!cr6.gt) goto loc_83231AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16784, ctx.r11.u16);
loc_83231AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2512
	ctx.r3.s64 = ctx.r11.s64 + 2512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231AAC"))) PPC_WEAK_FUNC(sub_83231AAC);
PPC_FUNC_IMPL(__imp__sub_83231AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231AB0"))) PPC_WEAK_FUNC(sub_83231AB0);
PPC_FUNC_IMPL(__imp__sub_83231AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16792, ctx.r11.u16);
	// ble cr6,0x83231ad0
	if (!cr6.gt) goto loc_83231AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16792, ctx.r11.u16);
loc_83231AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2520
	ctx.r3.s64 = ctx.r11.s64 + 2520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231ADC"))) PPC_WEAK_FUNC(sub_83231ADC);
PPC_FUNC_IMPL(__imp__sub_83231ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231AE0"))) PPC_WEAK_FUNC(sub_83231AE0);
PPC_FUNC_IMPL(__imp__sub_83231AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16800, ctx.r11.u16);
	// ble cr6,0x83231b00
	if (!cr6.gt) goto loc_83231B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16800, ctx.r11.u16);
loc_83231B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2528
	ctx.r3.s64 = ctx.r11.s64 + 2528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B0C"))) PPC_WEAK_FUNC(sub_83231B0C);
PPC_FUNC_IMPL(__imp__sub_83231B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B10"))) PPC_WEAK_FUNC(sub_83231B10);
PPC_FUNC_IMPL(__imp__sub_83231B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16808, ctx.r11.u16);
	// ble cr6,0x83231b30
	if (!cr6.gt) goto loc_83231B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16808, ctx.r11.u16);
loc_83231B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2536
	ctx.r3.s64 = ctx.r11.s64 + 2536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B3C"))) PPC_WEAK_FUNC(sub_83231B3C);
PPC_FUNC_IMPL(__imp__sub_83231B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B40"))) PPC_WEAK_FUNC(sub_83231B40);
PPC_FUNC_IMPL(__imp__sub_83231B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16816, ctx.r11.u16);
	// ble cr6,0x83231b60
	if (!cr6.gt) goto loc_83231B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16816, ctx.r11.u16);
loc_83231B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2544
	ctx.r3.s64 = ctx.r11.s64 + 2544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B6C"))) PPC_WEAK_FUNC(sub_83231B6C);
PPC_FUNC_IMPL(__imp__sub_83231B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231B70"))) PPC_WEAK_FUNC(sub_83231B70);
PPC_FUNC_IMPL(__imp__sub_83231B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16824, ctx.r11.u16);
	// ble cr6,0x83231b90
	if (!cr6.gt) goto loc_83231B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16824, ctx.r11.u16);
loc_83231B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2552
	ctx.r3.s64 = ctx.r11.s64 + 2552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231B9C"))) PPC_WEAK_FUNC(sub_83231B9C);
PPC_FUNC_IMPL(__imp__sub_83231B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231BA0"))) PPC_WEAK_FUNC(sub_83231BA0);
PPC_FUNC_IMPL(__imp__sub_83231BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16832, ctx.r11.u16);
	// ble cr6,0x83231bc0
	if (!cr6.gt) goto loc_83231BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16832, ctx.r11.u16);
loc_83231BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2560
	ctx.r3.s64 = ctx.r11.s64 + 2560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231BCC"))) PPC_WEAK_FUNC(sub_83231BCC);
PPC_FUNC_IMPL(__imp__sub_83231BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231BD0"))) PPC_WEAK_FUNC(sub_83231BD0);
PPC_FUNC_IMPL(__imp__sub_83231BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16840, ctx.r11.u16);
	// ble cr6,0x83231bf0
	if (!cr6.gt) goto loc_83231BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16840, ctx.r11.u16);
loc_83231BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2568
	ctx.r3.s64 = ctx.r11.s64 + 2568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231BFC"))) PPC_WEAK_FUNC(sub_83231BFC);
PPC_FUNC_IMPL(__imp__sub_83231BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C00"))) PPC_WEAK_FUNC(sub_83231C00);
PPC_FUNC_IMPL(__imp__sub_83231C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16848, ctx.r11.u16);
	// ble cr6,0x83231c20
	if (!cr6.gt) goto loc_83231C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16848, ctx.r11.u16);
loc_83231C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2576
	ctx.r3.s64 = ctx.r11.s64 + 2576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C2C"))) PPC_WEAK_FUNC(sub_83231C2C);
PPC_FUNC_IMPL(__imp__sub_83231C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C30"))) PPC_WEAK_FUNC(sub_83231C30);
PPC_FUNC_IMPL(__imp__sub_83231C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16856, ctx.r11.u16);
	// ble cr6,0x83231c50
	if (!cr6.gt) goto loc_83231C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16856, ctx.r11.u16);
loc_83231C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2584
	ctx.r3.s64 = ctx.r11.s64 + 2584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C5C"))) PPC_WEAK_FUNC(sub_83231C5C);
PPC_FUNC_IMPL(__imp__sub_83231C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83231C60"))) PPC_WEAK_FUNC(sub_83231C60);
PPC_FUNC_IMPL(__imp__sub_83231C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,16776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16864, ctx.r11.u16);
	// ble cr6,0x83231c80
	if (!cr6.gt) goto loc_83231C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16864, ctx.r11.u16);
loc_83231C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2592
	ctx.r3.s64 = ctx.r11.s64 + 2592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83231C8C"))) PPC_WEAK_FUNC(sub_83231C8C);
PPC_FUNC_IMPL(__imp__sub_83231C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

