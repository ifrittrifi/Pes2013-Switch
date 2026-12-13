#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83207410"))) PPC_WEAK_FUNC(sub_83207410);
PPC_FUNC_IMPL(__imp__sub_83207410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24848, ctx.r11.u16);
	// ble cr6,0x83207430
	if (!cr6.gt) goto loc_83207430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24848, ctx.r11.u16);
loc_83207430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23640
	ctx.r3.s64 = ctx.r11.s64 + -23640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320743C"))) PPC_WEAK_FUNC(sub_8320743C);
PPC_FUNC_IMPL(__imp__sub_8320743C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207440"))) PPC_WEAK_FUNC(sub_83207440);
PPC_FUNC_IMPL(__imp__sub_83207440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24840, ctx.r11.u16);
	// ble cr6,0x83207460
	if (!cr6.gt) goto loc_83207460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24840, ctx.r11.u16);
loc_83207460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23632
	ctx.r3.s64 = ctx.r11.s64 + -23632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320746C"))) PPC_WEAK_FUNC(sub_8320746C);
PPC_FUNC_IMPL(__imp__sub_8320746C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207470"))) PPC_WEAK_FUNC(sub_83207470);
PPC_FUNC_IMPL(__imp__sub_83207470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24832, ctx.r11.u16);
	// ble cr6,0x83207490
	if (!cr6.gt) goto loc_83207490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24832, ctx.r11.u16);
loc_83207490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23624
	ctx.r3.s64 = ctx.r11.s64 + -23624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320749C"))) PPC_WEAK_FUNC(sub_8320749C);
PPC_FUNC_IMPL(__imp__sub_8320749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832074A0"))) PPC_WEAK_FUNC(sub_832074A0);
PPC_FUNC_IMPL(__imp__sub_832074A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24824, ctx.r11.u16);
	// ble cr6,0x832074c0
	if (!cr6.gt) goto loc_832074C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24824, ctx.r11.u16);
loc_832074C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23616
	ctx.r3.s64 = ctx.r11.s64 + -23616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832074CC"))) PPC_WEAK_FUNC(sub_832074CC);
PPC_FUNC_IMPL(__imp__sub_832074CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832074D0"))) PPC_WEAK_FUNC(sub_832074D0);
PPC_FUNC_IMPL(__imp__sub_832074D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24816, ctx.r11.u16);
	// ble cr6,0x832074f0
	if (!cr6.gt) goto loc_832074F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24816, ctx.r11.u16);
loc_832074F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23608
	ctx.r3.s64 = ctx.r11.s64 + -23608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832074FC"))) PPC_WEAK_FUNC(sub_832074FC);
PPC_FUNC_IMPL(__imp__sub_832074FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207500"))) PPC_WEAK_FUNC(sub_83207500);
PPC_FUNC_IMPL(__imp__sub_83207500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24808, ctx.r11.u16);
	// ble cr6,0x83207520
	if (!cr6.gt) goto loc_83207520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24808, ctx.r11.u16);
loc_83207520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23600
	ctx.r3.s64 = ctx.r11.s64 + -23600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320752C"))) PPC_WEAK_FUNC(sub_8320752C);
PPC_FUNC_IMPL(__imp__sub_8320752C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207530"))) PPC_WEAK_FUNC(sub_83207530);
PPC_FUNC_IMPL(__imp__sub_83207530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24800, ctx.r11.u16);
	// ble cr6,0x83207550
	if (!cr6.gt) goto loc_83207550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24800, ctx.r11.u16);
loc_83207550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23592
	ctx.r3.s64 = ctx.r11.s64 + -23592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320755C"))) PPC_WEAK_FUNC(sub_8320755C);
PPC_FUNC_IMPL(__imp__sub_8320755C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207560"))) PPC_WEAK_FUNC(sub_83207560);
PPC_FUNC_IMPL(__imp__sub_83207560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24792, ctx.r11.u16);
	// ble cr6,0x83207580
	if (!cr6.gt) goto loc_83207580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24792, ctx.r11.u16);
loc_83207580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23584
	ctx.r3.s64 = ctx.r11.s64 + -23584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320758C"))) PPC_WEAK_FUNC(sub_8320758C);
PPC_FUNC_IMPL(__imp__sub_8320758C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207590"))) PPC_WEAK_FUNC(sub_83207590);
PPC_FUNC_IMPL(__imp__sub_83207590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23576
	ctx.r3.s64 = ctx.r11.s64 + -23576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320759C"))) PPC_WEAK_FUNC(sub_8320759C);
PPC_FUNC_IMPL(__imp__sub_8320759C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832075A0"))) PPC_WEAK_FUNC(sub_832075A0);
PPC_FUNC_IMPL(__imp__sub_832075A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24780);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9660, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832075BC"))) PPC_WEAK_FUNC(sub_832075BC);
PPC_FUNC_IMPL(__imp__sub_832075BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832075C0"))) PPC_WEAK_FUNC(sub_832075C0);
PPC_FUNC_IMPL(__imp__sub_832075C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9664
	ctx.r7.s64 = ctx.r8.s64 + 9664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832075E8"))) PPC_WEAK_FUNC(sub_832075E8);
PPC_FUNC_IMPL(__imp__sub_832075E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23568
	ctx.r3.s64 = ctx.r11.s64 + -23568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832075F4"))) PPC_WEAK_FUNC(sub_832075F4);
PPC_FUNC_IMPL(__imp__sub_832075F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832075F8"))) PPC_WEAK_FUNC(sub_832075F8);
PPC_FUNC_IMPL(__imp__sub_832075F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24736, ctx.r11.u16);
	// ble cr6,0x83207618
	if (!cr6.gt) goto loc_83207618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24736, ctx.r11.u16);
loc_83207618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23560
	ctx.r3.s64 = ctx.r11.s64 + -23560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207624"))) PPC_WEAK_FUNC(sub_83207624);
PPC_FUNC_IMPL(__imp__sub_83207624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207628"))) PPC_WEAK_FUNC(sub_83207628);
PPC_FUNC_IMPL(__imp__sub_83207628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24728, ctx.r11.u16);
	// ble cr6,0x83207648
	if (!cr6.gt) goto loc_83207648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24728, ctx.r11.u16);
loc_83207648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23552
	ctx.r3.s64 = ctx.r11.s64 + -23552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207654"))) PPC_WEAK_FUNC(sub_83207654);
PPC_FUNC_IMPL(__imp__sub_83207654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207658"))) PPC_WEAK_FUNC(sub_83207658);
PPC_FUNC_IMPL(__imp__sub_83207658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24720, ctx.r11.u16);
	// ble cr6,0x83207678
	if (!cr6.gt) goto loc_83207678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24720, ctx.r11.u16);
loc_83207678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23544
	ctx.r3.s64 = ctx.r11.s64 + -23544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207684"))) PPC_WEAK_FUNC(sub_83207684);
PPC_FUNC_IMPL(__imp__sub_83207684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207688"))) PPC_WEAK_FUNC(sub_83207688);
PPC_FUNC_IMPL(__imp__sub_83207688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24712, ctx.r11.u16);
	// ble cr6,0x832076a8
	if (!cr6.gt) goto loc_832076A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24712, ctx.r11.u16);
loc_832076A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23536
	ctx.r3.s64 = ctx.r11.s64 + -23536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832076B4"))) PPC_WEAK_FUNC(sub_832076B4);
PPC_FUNC_IMPL(__imp__sub_832076B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832076B8"))) PPC_WEAK_FUNC(sub_832076B8);
PPC_FUNC_IMPL(__imp__sub_832076B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24704, ctx.r11.u16);
	// ble cr6,0x832076d8
	if (!cr6.gt) goto loc_832076D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24704, ctx.r11.u16);
loc_832076D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23528
	ctx.r3.s64 = ctx.r11.s64 + -23528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832076E4"))) PPC_WEAK_FUNC(sub_832076E4);
PPC_FUNC_IMPL(__imp__sub_832076E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832076E8"))) PPC_WEAK_FUNC(sub_832076E8);
PPC_FUNC_IMPL(__imp__sub_832076E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24696, ctx.r11.u16);
	// ble cr6,0x83207708
	if (!cr6.gt) goto loc_83207708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24696, ctx.r11.u16);
loc_83207708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23520
	ctx.r3.s64 = ctx.r11.s64 + -23520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207714"))) PPC_WEAK_FUNC(sub_83207714);
PPC_FUNC_IMPL(__imp__sub_83207714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207718"))) PPC_WEAK_FUNC(sub_83207718);
PPC_FUNC_IMPL(__imp__sub_83207718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24688, ctx.r11.u16);
	// ble cr6,0x83207738
	if (!cr6.gt) goto loc_83207738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24688, ctx.r11.u16);
loc_83207738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23512
	ctx.r3.s64 = ctx.r11.s64 + -23512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207744"))) PPC_WEAK_FUNC(sub_83207744);
PPC_FUNC_IMPL(__imp__sub_83207744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207748"))) PPC_WEAK_FUNC(sub_83207748);
PPC_FUNC_IMPL(__imp__sub_83207748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24680, ctx.r11.u16);
	// ble cr6,0x83207768
	if (!cr6.gt) goto loc_83207768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24680, ctx.r11.u16);
loc_83207768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23504
	ctx.r3.s64 = ctx.r11.s64 + -23504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207774"))) PPC_WEAK_FUNC(sub_83207774);
PPC_FUNC_IMPL(__imp__sub_83207774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207778"))) PPC_WEAK_FUNC(sub_83207778);
PPC_FUNC_IMPL(__imp__sub_83207778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24672, ctx.r11.u16);
	// ble cr6,0x83207798
	if (!cr6.gt) goto loc_83207798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24672, ctx.r11.u16);
loc_83207798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23496
	ctx.r3.s64 = ctx.r11.s64 + -23496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832077A4"))) PPC_WEAK_FUNC(sub_832077A4);
PPC_FUNC_IMPL(__imp__sub_832077A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832077A8"))) PPC_WEAK_FUNC(sub_832077A8);
PPC_FUNC_IMPL(__imp__sub_832077A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24664, ctx.r11.u16);
	// ble cr6,0x832077c8
	if (!cr6.gt) goto loc_832077C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24664, ctx.r11.u16);
loc_832077C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23488
	ctx.r3.s64 = ctx.r11.s64 + -23488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832077D4"))) PPC_WEAK_FUNC(sub_832077D4);
PPC_FUNC_IMPL(__imp__sub_832077D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832077D8"))) PPC_WEAK_FUNC(sub_832077D8);
PPC_FUNC_IMPL(__imp__sub_832077D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24656, ctx.r11.u16);
	// ble cr6,0x832077f8
	if (!cr6.gt) goto loc_832077F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24656, ctx.r11.u16);
loc_832077F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23480
	ctx.r3.s64 = ctx.r11.s64 + -23480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207804"))) PPC_WEAK_FUNC(sub_83207804);
PPC_FUNC_IMPL(__imp__sub_83207804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207808"))) PPC_WEAK_FUNC(sub_83207808);
PPC_FUNC_IMPL(__imp__sub_83207808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23472
	ctx.r3.s64 = ctx.r11.s64 + -23472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207814"))) PPC_WEAK_FUNC(sub_83207814);
PPC_FUNC_IMPL(__imp__sub_83207814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207818"))) PPC_WEAK_FUNC(sub_83207818);
PPC_FUNC_IMPL(__imp__sub_83207818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24644);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9668, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83207834"))) PPC_WEAK_FUNC(sub_83207834);
PPC_FUNC_IMPL(__imp__sub_83207834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207838"))) PPC_WEAK_FUNC(sub_83207838);
PPC_FUNC_IMPL(__imp__sub_83207838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23464
	ctx.r3.s64 = ctx.r11.s64 + -23464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207844"))) PPC_WEAK_FUNC(sub_83207844);
PPC_FUNC_IMPL(__imp__sub_83207844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207848"))) PPC_WEAK_FUNC(sub_83207848);
PPC_FUNC_IMPL(__imp__sub_83207848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24600, ctx.r11.u16);
	// ble cr6,0x83207868
	if (!cr6.gt) goto loc_83207868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24600, ctx.r11.u16);
loc_83207868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23456
	ctx.r3.s64 = ctx.r11.s64 + -23456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207874"))) PPC_WEAK_FUNC(sub_83207874);
PPC_FUNC_IMPL(__imp__sub_83207874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207878"))) PPC_WEAK_FUNC(sub_83207878);
PPC_FUNC_IMPL(__imp__sub_83207878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24592, ctx.r11.u16);
	// ble cr6,0x83207898
	if (!cr6.gt) goto loc_83207898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24592, ctx.r11.u16);
loc_83207898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23448
	ctx.r3.s64 = ctx.r11.s64 + -23448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832078A4"))) PPC_WEAK_FUNC(sub_832078A4);
PPC_FUNC_IMPL(__imp__sub_832078A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832078A8"))) PPC_WEAK_FUNC(sub_832078A8);
PPC_FUNC_IMPL(__imp__sub_832078A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24584, ctx.r11.u16);
	// ble cr6,0x832078c8
	if (!cr6.gt) goto loc_832078C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24584, ctx.r11.u16);
loc_832078C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23440
	ctx.r3.s64 = ctx.r11.s64 + -23440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832078D4"))) PPC_WEAK_FUNC(sub_832078D4);
PPC_FUNC_IMPL(__imp__sub_832078D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832078D8"))) PPC_WEAK_FUNC(sub_832078D8);
PPC_FUNC_IMPL(__imp__sub_832078D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24576, ctx.r11.u16);
	// ble cr6,0x832078f8
	if (!cr6.gt) goto loc_832078F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24576, ctx.r11.u16);
loc_832078F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23432
	ctx.r3.s64 = ctx.r11.s64 + -23432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207904"))) PPC_WEAK_FUNC(sub_83207904);
PPC_FUNC_IMPL(__imp__sub_83207904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207908"))) PPC_WEAK_FUNC(sub_83207908);
PPC_FUNC_IMPL(__imp__sub_83207908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24568, ctx.r11.u16);
	// ble cr6,0x83207928
	if (!cr6.gt) goto loc_83207928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24568, ctx.r11.u16);
loc_83207928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23424
	ctx.r3.s64 = ctx.r11.s64 + -23424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207934"))) PPC_WEAK_FUNC(sub_83207934);
PPC_FUNC_IMPL(__imp__sub_83207934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207938"))) PPC_WEAK_FUNC(sub_83207938);
PPC_FUNC_IMPL(__imp__sub_83207938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24560, ctx.r11.u16);
	// ble cr6,0x83207958
	if (!cr6.gt) goto loc_83207958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24560, ctx.r11.u16);
loc_83207958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23416
	ctx.r3.s64 = ctx.r11.s64 + -23416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207964"))) PPC_WEAK_FUNC(sub_83207964);
PPC_FUNC_IMPL(__imp__sub_83207964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207968"))) PPC_WEAK_FUNC(sub_83207968);
PPC_FUNC_IMPL(__imp__sub_83207968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24552, ctx.r11.u16);
	// ble cr6,0x83207988
	if (!cr6.gt) goto loc_83207988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24552, ctx.r11.u16);
loc_83207988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23408
	ctx.r3.s64 = ctx.r11.s64 + -23408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207994"))) PPC_WEAK_FUNC(sub_83207994);
PPC_FUNC_IMPL(__imp__sub_83207994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207998"))) PPC_WEAK_FUNC(sub_83207998);
PPC_FUNC_IMPL(__imp__sub_83207998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24544, ctx.r11.u16);
	// ble cr6,0x832079b8
	if (!cr6.gt) goto loc_832079B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24544, ctx.r11.u16);
loc_832079B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23400
	ctx.r3.s64 = ctx.r11.s64 + -23400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832079C4"))) PPC_WEAK_FUNC(sub_832079C4);
PPC_FUNC_IMPL(__imp__sub_832079C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832079C8"))) PPC_WEAK_FUNC(sub_832079C8);
PPC_FUNC_IMPL(__imp__sub_832079C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24536, ctx.r11.u16);
	// ble cr6,0x832079e8
	if (!cr6.gt) goto loc_832079E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24536, ctx.r11.u16);
loc_832079E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23392
	ctx.r3.s64 = ctx.r11.s64 + -23392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832079F4"))) PPC_WEAK_FUNC(sub_832079F4);
PPC_FUNC_IMPL(__imp__sub_832079F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832079F8"))) PPC_WEAK_FUNC(sub_832079F8);
PPC_FUNC_IMPL(__imp__sub_832079F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24528, ctx.r11.u16);
	// ble cr6,0x83207a18
	if (!cr6.gt) goto loc_83207A18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24528, ctx.r11.u16);
loc_83207A18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23384
	ctx.r3.s64 = ctx.r11.s64 + -23384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207A24"))) PPC_WEAK_FUNC(sub_83207A24);
PPC_FUNC_IMPL(__imp__sub_83207A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207A28"))) PPC_WEAK_FUNC(sub_83207A28);
PPC_FUNC_IMPL(__imp__sub_83207A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24520, ctx.r11.u16);
	// ble cr6,0x83207a48
	if (!cr6.gt) goto loc_83207A48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24520, ctx.r11.u16);
loc_83207A48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23376
	ctx.r3.s64 = ctx.r11.s64 + -23376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207A54"))) PPC_WEAK_FUNC(sub_83207A54);
PPC_FUNC_IMPL(__imp__sub_83207A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207A58"))) PPC_WEAK_FUNC(sub_83207A58);
PPC_FUNC_IMPL(__imp__sub_83207A58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23368
	ctx.r3.s64 = ctx.r11.s64 + -23368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207A64"))) PPC_WEAK_FUNC(sub_83207A64);
PPC_FUNC_IMPL(__imp__sub_83207A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207A68"))) PPC_WEAK_FUNC(sub_83207A68);
PPC_FUNC_IMPL(__imp__sub_83207A68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24508);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9688, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83207A84"))) PPC_WEAK_FUNC(sub_83207A84);
PPC_FUNC_IMPL(__imp__sub_83207A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207A88"))) PPC_WEAK_FUNC(sub_83207A88);
PPC_FUNC_IMPL(__imp__sub_83207A88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9672
	ctx.r7.s64 = ctx.r8.s64 + 9672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83207AB0"))) PPC_WEAK_FUNC(sub_83207AB0);
PPC_FUNC_IMPL(__imp__sub_83207AB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9692
	ctx.r3.s64 = ctx.r11.s64 + 9692;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207AC4"))) PPC_WEAK_FUNC(sub_83207AC4);
PPC_FUNC_IMPL(__imp__sub_83207AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207AC8"))) PPC_WEAK_FUNC(sub_83207AC8);
PPC_FUNC_IMPL(__imp__sub_83207AC8) {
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
	// addi r31,r11,9676
	ctx.r31.s64 = ctx.r11.s64 + 9676;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83207AF0;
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

__attribute__((alias("__imp__sub_83207B0C"))) PPC_WEAK_FUNC(sub_83207B0C);
PPC_FUNC_IMPL(__imp__sub_83207B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207B10"))) PPC_WEAK_FUNC(sub_83207B10);
PPC_FUNC_IMPL(__imp__sub_83207B10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23360
	ctx.r3.s64 = ctx.r11.s64 + -23360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207B1C"))) PPC_WEAK_FUNC(sub_83207B1C);
PPC_FUNC_IMPL(__imp__sub_83207B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207B20"))) PPC_WEAK_FUNC(sub_83207B20);
PPC_FUNC_IMPL(__imp__sub_83207B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24464, ctx.r11.u16);
	// ble cr6,0x83207b40
	if (!cr6.gt) goto loc_83207B40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24464, ctx.r11.u16);
loc_83207B40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23352
	ctx.r3.s64 = ctx.r11.s64 + -23352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207B4C"))) PPC_WEAK_FUNC(sub_83207B4C);
PPC_FUNC_IMPL(__imp__sub_83207B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207B50"))) PPC_WEAK_FUNC(sub_83207B50);
PPC_FUNC_IMPL(__imp__sub_83207B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24456, ctx.r11.u16);
	// ble cr6,0x83207b70
	if (!cr6.gt) goto loc_83207B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24456, ctx.r11.u16);
loc_83207B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23344
	ctx.r3.s64 = ctx.r11.s64 + -23344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207B7C"))) PPC_WEAK_FUNC(sub_83207B7C);
PPC_FUNC_IMPL(__imp__sub_83207B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207B80"))) PPC_WEAK_FUNC(sub_83207B80);
PPC_FUNC_IMPL(__imp__sub_83207B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24448, ctx.r11.u16);
	// ble cr6,0x83207ba0
	if (!cr6.gt) goto loc_83207BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24448, ctx.r11.u16);
loc_83207BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23336
	ctx.r3.s64 = ctx.r11.s64 + -23336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207BAC"))) PPC_WEAK_FUNC(sub_83207BAC);
PPC_FUNC_IMPL(__imp__sub_83207BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207BB0"))) PPC_WEAK_FUNC(sub_83207BB0);
PPC_FUNC_IMPL(__imp__sub_83207BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24440, ctx.r11.u16);
	// ble cr6,0x83207bd0
	if (!cr6.gt) goto loc_83207BD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24440, ctx.r11.u16);
loc_83207BD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23328
	ctx.r3.s64 = ctx.r11.s64 + -23328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207BDC"))) PPC_WEAK_FUNC(sub_83207BDC);
PPC_FUNC_IMPL(__imp__sub_83207BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207BE0"))) PPC_WEAK_FUNC(sub_83207BE0);
PPC_FUNC_IMPL(__imp__sub_83207BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24432, ctx.r11.u16);
	// ble cr6,0x83207c00
	if (!cr6.gt) goto loc_83207C00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24432, ctx.r11.u16);
loc_83207C00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23320
	ctx.r3.s64 = ctx.r11.s64 + -23320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207C0C"))) PPC_WEAK_FUNC(sub_83207C0C);
PPC_FUNC_IMPL(__imp__sub_83207C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207C10"))) PPC_WEAK_FUNC(sub_83207C10);
PPC_FUNC_IMPL(__imp__sub_83207C10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24424, ctx.r11.u16);
	// ble cr6,0x83207c30
	if (!cr6.gt) goto loc_83207C30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24424, ctx.r11.u16);
loc_83207C30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23312
	ctx.r3.s64 = ctx.r11.s64 + -23312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207C3C"))) PPC_WEAK_FUNC(sub_83207C3C);
PPC_FUNC_IMPL(__imp__sub_83207C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207C40"))) PPC_WEAK_FUNC(sub_83207C40);
PPC_FUNC_IMPL(__imp__sub_83207C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24416, ctx.r11.u16);
	// ble cr6,0x83207c60
	if (!cr6.gt) goto loc_83207C60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24416, ctx.r11.u16);
loc_83207C60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23304
	ctx.r3.s64 = ctx.r11.s64 + -23304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207C6C"))) PPC_WEAK_FUNC(sub_83207C6C);
PPC_FUNC_IMPL(__imp__sub_83207C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207C70"))) PPC_WEAK_FUNC(sub_83207C70);
PPC_FUNC_IMPL(__imp__sub_83207C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24408, ctx.r11.u16);
	// ble cr6,0x83207c90
	if (!cr6.gt) goto loc_83207C90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24408, ctx.r11.u16);
loc_83207C90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23296
	ctx.r3.s64 = ctx.r11.s64 + -23296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207C9C"))) PPC_WEAK_FUNC(sub_83207C9C);
PPC_FUNC_IMPL(__imp__sub_83207C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207CA0"))) PPC_WEAK_FUNC(sub_83207CA0);
PPC_FUNC_IMPL(__imp__sub_83207CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24400, ctx.r11.u16);
	// ble cr6,0x83207cc0
	if (!cr6.gt) goto loc_83207CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24400, ctx.r11.u16);
loc_83207CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23288
	ctx.r3.s64 = ctx.r11.s64 + -23288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207CCC"))) PPC_WEAK_FUNC(sub_83207CCC);
PPC_FUNC_IMPL(__imp__sub_83207CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207CD0"))) PPC_WEAK_FUNC(sub_83207CD0);
PPC_FUNC_IMPL(__imp__sub_83207CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24392, ctx.r11.u16);
	// ble cr6,0x83207cf0
	if (!cr6.gt) goto loc_83207CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24392, ctx.r11.u16);
loc_83207CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23280
	ctx.r3.s64 = ctx.r11.s64 + -23280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207CFC"))) PPC_WEAK_FUNC(sub_83207CFC);
PPC_FUNC_IMPL(__imp__sub_83207CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207D00"))) PPC_WEAK_FUNC(sub_83207D00);
PPC_FUNC_IMPL(__imp__sub_83207D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24384, ctx.r11.u16);
	// ble cr6,0x83207d20
	if (!cr6.gt) goto loc_83207D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24384, ctx.r11.u16);
loc_83207D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23272
	ctx.r3.s64 = ctx.r11.s64 + -23272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207D2C"))) PPC_WEAK_FUNC(sub_83207D2C);
PPC_FUNC_IMPL(__imp__sub_83207D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207D30"))) PPC_WEAK_FUNC(sub_83207D30);
PPC_FUNC_IMPL(__imp__sub_83207D30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23264
	ctx.r3.s64 = ctx.r11.s64 + -23264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207D3C"))) PPC_WEAK_FUNC(sub_83207D3C);
PPC_FUNC_IMPL(__imp__sub_83207D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207D40"))) PPC_WEAK_FUNC(sub_83207D40);
PPC_FUNC_IMPL(__imp__sub_83207D40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24372);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9716, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83207D5C"))) PPC_WEAK_FUNC(sub_83207D5C);
PPC_FUNC_IMPL(__imp__sub_83207D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207D60"))) PPC_WEAK_FUNC(sub_83207D60);
PPC_FUNC_IMPL(__imp__sub_83207D60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9700
	ctx.r7.s64 = ctx.r8.s64 + 9700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9700(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83207D88"))) PPC_WEAK_FUNC(sub_83207D88);
PPC_FUNC_IMPL(__imp__sub_83207D88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9720
	ctx.r3.s64 = ctx.r11.s64 + 9720;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207D9C"))) PPC_WEAK_FUNC(sub_83207D9C);
PPC_FUNC_IMPL(__imp__sub_83207D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207DA0"))) PPC_WEAK_FUNC(sub_83207DA0);
PPC_FUNC_IMPL(__imp__sub_83207DA0) {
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
	// addi r31,r11,9704
	ctx.r31.s64 = ctx.r11.s64 + 9704;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83207DC8;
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

__attribute__((alias("__imp__sub_83207DE4"))) PPC_WEAK_FUNC(sub_83207DE4);
PPC_FUNC_IMPL(__imp__sub_83207DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207DE8"))) PPC_WEAK_FUNC(sub_83207DE8);
PPC_FUNC_IMPL(__imp__sub_83207DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23256
	ctx.r3.s64 = ctx.r11.s64 + -23256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207DF4"))) PPC_WEAK_FUNC(sub_83207DF4);
PPC_FUNC_IMPL(__imp__sub_83207DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207DF8"))) PPC_WEAK_FUNC(sub_83207DF8);
PPC_FUNC_IMPL(__imp__sub_83207DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24328, ctx.r11.u16);
	// ble cr6,0x83207e18
	if (!cr6.gt) goto loc_83207E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24328, ctx.r11.u16);
loc_83207E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23248
	ctx.r3.s64 = ctx.r11.s64 + -23248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207E24"))) PPC_WEAK_FUNC(sub_83207E24);
PPC_FUNC_IMPL(__imp__sub_83207E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207E28"))) PPC_WEAK_FUNC(sub_83207E28);
PPC_FUNC_IMPL(__imp__sub_83207E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24320, ctx.r11.u16);
	// ble cr6,0x83207e48
	if (!cr6.gt) goto loc_83207E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24320, ctx.r11.u16);
loc_83207E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23240
	ctx.r3.s64 = ctx.r11.s64 + -23240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207E54"))) PPC_WEAK_FUNC(sub_83207E54);
PPC_FUNC_IMPL(__imp__sub_83207E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207E58"))) PPC_WEAK_FUNC(sub_83207E58);
PPC_FUNC_IMPL(__imp__sub_83207E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24312, ctx.r11.u16);
	// ble cr6,0x83207e78
	if (!cr6.gt) goto loc_83207E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24312, ctx.r11.u16);
loc_83207E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23232
	ctx.r3.s64 = ctx.r11.s64 + -23232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207E84"))) PPC_WEAK_FUNC(sub_83207E84);
PPC_FUNC_IMPL(__imp__sub_83207E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207E88"))) PPC_WEAK_FUNC(sub_83207E88);
PPC_FUNC_IMPL(__imp__sub_83207E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24304, ctx.r11.u16);
	// ble cr6,0x83207ea8
	if (!cr6.gt) goto loc_83207EA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24304, ctx.r11.u16);
loc_83207EA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23224
	ctx.r3.s64 = ctx.r11.s64 + -23224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207EB4"))) PPC_WEAK_FUNC(sub_83207EB4);
PPC_FUNC_IMPL(__imp__sub_83207EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207EB8"))) PPC_WEAK_FUNC(sub_83207EB8);
PPC_FUNC_IMPL(__imp__sub_83207EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24296, ctx.r11.u16);
	// ble cr6,0x83207ed8
	if (!cr6.gt) goto loc_83207ED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24296, ctx.r11.u16);
loc_83207ED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23216
	ctx.r3.s64 = ctx.r11.s64 + -23216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207EE4"))) PPC_WEAK_FUNC(sub_83207EE4);
PPC_FUNC_IMPL(__imp__sub_83207EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207EE8"))) PPC_WEAK_FUNC(sub_83207EE8);
PPC_FUNC_IMPL(__imp__sub_83207EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24288, ctx.r11.u16);
	// ble cr6,0x83207f08
	if (!cr6.gt) goto loc_83207F08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24288, ctx.r11.u16);
loc_83207F08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23208
	ctx.r3.s64 = ctx.r11.s64 + -23208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207F14"))) PPC_WEAK_FUNC(sub_83207F14);
PPC_FUNC_IMPL(__imp__sub_83207F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207F18"))) PPC_WEAK_FUNC(sub_83207F18);
PPC_FUNC_IMPL(__imp__sub_83207F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24280, ctx.r11.u16);
	// ble cr6,0x83207f38
	if (!cr6.gt) goto loc_83207F38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24280, ctx.r11.u16);
loc_83207F38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23200
	ctx.r3.s64 = ctx.r11.s64 + -23200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207F44"))) PPC_WEAK_FUNC(sub_83207F44);
PPC_FUNC_IMPL(__imp__sub_83207F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207F48"))) PPC_WEAK_FUNC(sub_83207F48);
PPC_FUNC_IMPL(__imp__sub_83207F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24272, ctx.r11.u16);
	// ble cr6,0x83207f68
	if (!cr6.gt) goto loc_83207F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24272, ctx.r11.u16);
loc_83207F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23192
	ctx.r3.s64 = ctx.r11.s64 + -23192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207F74"))) PPC_WEAK_FUNC(sub_83207F74);
PPC_FUNC_IMPL(__imp__sub_83207F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207F78"))) PPC_WEAK_FUNC(sub_83207F78);
PPC_FUNC_IMPL(__imp__sub_83207F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24264, ctx.r11.u16);
	// ble cr6,0x83207f98
	if (!cr6.gt) goto loc_83207F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24264, ctx.r11.u16);
loc_83207F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23184
	ctx.r3.s64 = ctx.r11.s64 + -23184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207FA4"))) PPC_WEAK_FUNC(sub_83207FA4);
PPC_FUNC_IMPL(__imp__sub_83207FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207FA8"))) PPC_WEAK_FUNC(sub_83207FA8);
PPC_FUNC_IMPL(__imp__sub_83207FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24256, ctx.r11.u16);
	// ble cr6,0x83207fc8
	if (!cr6.gt) goto loc_83207FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24256, ctx.r11.u16);
loc_83207FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23176
	ctx.r3.s64 = ctx.r11.s64 + -23176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83207FD4"))) PPC_WEAK_FUNC(sub_83207FD4);
PPC_FUNC_IMPL(__imp__sub_83207FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83207FD8"))) PPC_WEAK_FUNC(sub_83207FD8);
PPC_FUNC_IMPL(__imp__sub_83207FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24248, ctx.r11.u16);
	// ble cr6,0x83207ff8
	if (!cr6.gt) goto loc_83207FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24248, ctx.r11.u16);
loc_83207FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23168
	ctx.r3.s64 = ctx.r11.s64 + -23168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208004"))) PPC_WEAK_FUNC(sub_83208004);
PPC_FUNC_IMPL(__imp__sub_83208004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208008"))) PPC_WEAK_FUNC(sub_83208008);
PPC_FUNC_IMPL(__imp__sub_83208008) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23160
	ctx.r3.s64 = ctx.r11.s64 + -23160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208014"))) PPC_WEAK_FUNC(sub_83208014);
PPC_FUNC_IMPL(__imp__sub_83208014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208018"))) PPC_WEAK_FUNC(sub_83208018);
PPC_FUNC_IMPL(__imp__sub_83208018) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24236);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9744, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208034"))) PPC_WEAK_FUNC(sub_83208034);
PPC_FUNC_IMPL(__imp__sub_83208034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208038"))) PPC_WEAK_FUNC(sub_83208038);
PPC_FUNC_IMPL(__imp__sub_83208038) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9728
	ctx.r7.s64 = ctx.r8.s64 + 9728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9728(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208060"))) PPC_WEAK_FUNC(sub_83208060);
PPC_FUNC_IMPL(__imp__sub_83208060) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9748
	ctx.r3.s64 = ctx.r11.s64 + 9748;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208074"))) PPC_WEAK_FUNC(sub_83208074);
PPC_FUNC_IMPL(__imp__sub_83208074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208078"))) PPC_WEAK_FUNC(sub_83208078);
PPC_FUNC_IMPL(__imp__sub_83208078) {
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
	// addi r31,r11,9732
	ctx.r31.s64 = ctx.r11.s64 + 9732;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832080A0;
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

__attribute__((alias("__imp__sub_832080BC"))) PPC_WEAK_FUNC(sub_832080BC);
PPC_FUNC_IMPL(__imp__sub_832080BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832080C0"))) PPC_WEAK_FUNC(sub_832080C0);
PPC_FUNC_IMPL(__imp__sub_832080C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23152
	ctx.r3.s64 = ctx.r11.s64 + -23152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832080CC"))) PPC_WEAK_FUNC(sub_832080CC);
PPC_FUNC_IMPL(__imp__sub_832080CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832080D0"))) PPC_WEAK_FUNC(sub_832080D0);
PPC_FUNC_IMPL(__imp__sub_832080D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24192, ctx.r11.u16);
	// ble cr6,0x832080f0
	if (!cr6.gt) goto loc_832080F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24192, ctx.r11.u16);
loc_832080F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23144
	ctx.r3.s64 = ctx.r11.s64 + -23144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832080FC"))) PPC_WEAK_FUNC(sub_832080FC);
PPC_FUNC_IMPL(__imp__sub_832080FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208100"))) PPC_WEAK_FUNC(sub_83208100);
PPC_FUNC_IMPL(__imp__sub_83208100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24184, ctx.r11.u16);
	// ble cr6,0x83208120
	if (!cr6.gt) goto loc_83208120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24184, ctx.r11.u16);
loc_83208120:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23136
	ctx.r3.s64 = ctx.r11.s64 + -23136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320812C"))) PPC_WEAK_FUNC(sub_8320812C);
PPC_FUNC_IMPL(__imp__sub_8320812C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208130"))) PPC_WEAK_FUNC(sub_83208130);
PPC_FUNC_IMPL(__imp__sub_83208130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24176, ctx.r11.u16);
	// ble cr6,0x83208150
	if (!cr6.gt) goto loc_83208150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24176, ctx.r11.u16);
loc_83208150:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23128
	ctx.r3.s64 = ctx.r11.s64 + -23128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320815C"))) PPC_WEAK_FUNC(sub_8320815C);
PPC_FUNC_IMPL(__imp__sub_8320815C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208160"))) PPC_WEAK_FUNC(sub_83208160);
PPC_FUNC_IMPL(__imp__sub_83208160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24168, ctx.r11.u16);
	// ble cr6,0x83208180
	if (!cr6.gt) goto loc_83208180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24168, ctx.r11.u16);
loc_83208180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23120
	ctx.r3.s64 = ctx.r11.s64 + -23120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320818C"))) PPC_WEAK_FUNC(sub_8320818C);
PPC_FUNC_IMPL(__imp__sub_8320818C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208190"))) PPC_WEAK_FUNC(sub_83208190);
PPC_FUNC_IMPL(__imp__sub_83208190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24160, ctx.r11.u16);
	// ble cr6,0x832081b0
	if (!cr6.gt) goto loc_832081B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24160, ctx.r11.u16);
loc_832081B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23112
	ctx.r3.s64 = ctx.r11.s64 + -23112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832081BC"))) PPC_WEAK_FUNC(sub_832081BC);
PPC_FUNC_IMPL(__imp__sub_832081BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832081C0"))) PPC_WEAK_FUNC(sub_832081C0);
PPC_FUNC_IMPL(__imp__sub_832081C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24152, ctx.r11.u16);
	// ble cr6,0x832081e0
	if (!cr6.gt) goto loc_832081E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24152, ctx.r11.u16);
loc_832081E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23104
	ctx.r3.s64 = ctx.r11.s64 + -23104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832081EC"))) PPC_WEAK_FUNC(sub_832081EC);
PPC_FUNC_IMPL(__imp__sub_832081EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832081F0"))) PPC_WEAK_FUNC(sub_832081F0);
PPC_FUNC_IMPL(__imp__sub_832081F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24144, ctx.r11.u16);
	// ble cr6,0x83208210
	if (!cr6.gt) goto loc_83208210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24144, ctx.r11.u16);
loc_83208210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23096
	ctx.r3.s64 = ctx.r11.s64 + -23096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320821C"))) PPC_WEAK_FUNC(sub_8320821C);
PPC_FUNC_IMPL(__imp__sub_8320821C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208220"))) PPC_WEAK_FUNC(sub_83208220);
PPC_FUNC_IMPL(__imp__sub_83208220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24136, ctx.r11.u16);
	// ble cr6,0x83208240
	if (!cr6.gt) goto loc_83208240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24136, ctx.r11.u16);
loc_83208240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23088
	ctx.r3.s64 = ctx.r11.s64 + -23088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320824C"))) PPC_WEAK_FUNC(sub_8320824C);
PPC_FUNC_IMPL(__imp__sub_8320824C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208250"))) PPC_WEAK_FUNC(sub_83208250);
PPC_FUNC_IMPL(__imp__sub_83208250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24128, ctx.r11.u16);
	// ble cr6,0x83208270
	if (!cr6.gt) goto loc_83208270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24128, ctx.r11.u16);
loc_83208270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23080
	ctx.r3.s64 = ctx.r11.s64 + -23080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320827C"))) PPC_WEAK_FUNC(sub_8320827C);
PPC_FUNC_IMPL(__imp__sub_8320827C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208280"))) PPC_WEAK_FUNC(sub_83208280);
PPC_FUNC_IMPL(__imp__sub_83208280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24120, ctx.r11.u16);
	// ble cr6,0x832082a0
	if (!cr6.gt) goto loc_832082A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24120, ctx.r11.u16);
loc_832082A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23072
	ctx.r3.s64 = ctx.r11.s64 + -23072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832082AC"))) PPC_WEAK_FUNC(sub_832082AC);
PPC_FUNC_IMPL(__imp__sub_832082AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832082B0"))) PPC_WEAK_FUNC(sub_832082B0);
PPC_FUNC_IMPL(__imp__sub_832082B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24112, ctx.r11.u16);
	// ble cr6,0x832082d0
	if (!cr6.gt) goto loc_832082D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24112, ctx.r11.u16);
loc_832082D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23064
	ctx.r3.s64 = ctx.r11.s64 + -23064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832082DC"))) PPC_WEAK_FUNC(sub_832082DC);
PPC_FUNC_IMPL(__imp__sub_832082DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832082E0"))) PPC_WEAK_FUNC(sub_832082E0);
PPC_FUNC_IMPL(__imp__sub_832082E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23056
	ctx.r3.s64 = ctx.r11.s64 + -23056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832082EC"))) PPC_WEAK_FUNC(sub_832082EC);
PPC_FUNC_IMPL(__imp__sub_832082EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832082F0"))) PPC_WEAK_FUNC(sub_832082F0);
PPC_FUNC_IMPL(__imp__sub_832082F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-24100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24100);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9760, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320830C"))) PPC_WEAK_FUNC(sub_8320830C);
PPC_FUNC_IMPL(__imp__sub_8320830C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208310"))) PPC_WEAK_FUNC(sub_83208310);
PPC_FUNC_IMPL(__imp__sub_83208310) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9756
	ctx.r7.s64 = ctx.r8.s64 + 9756;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9756(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9756);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9756(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9756, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208338"))) PPC_WEAK_FUNC(sub_83208338);
PPC_FUNC_IMPL(__imp__sub_83208338) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23048
	ctx.r3.s64 = ctx.r11.s64 + -23048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208344"))) PPC_WEAK_FUNC(sub_83208344);
PPC_FUNC_IMPL(__imp__sub_83208344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208348"))) PPC_WEAK_FUNC(sub_83208348);
PPC_FUNC_IMPL(__imp__sub_83208348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24056, ctx.r11.u16);
	// ble cr6,0x83208368
	if (!cr6.gt) goto loc_83208368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24056, ctx.r11.u16);
loc_83208368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23040
	ctx.r3.s64 = ctx.r11.s64 + -23040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208374"))) PPC_WEAK_FUNC(sub_83208374);
PPC_FUNC_IMPL(__imp__sub_83208374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208378"))) PPC_WEAK_FUNC(sub_83208378);
PPC_FUNC_IMPL(__imp__sub_83208378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24048, ctx.r11.u16);
	// ble cr6,0x83208398
	if (!cr6.gt) goto loc_83208398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24048, ctx.r11.u16);
loc_83208398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23032
	ctx.r3.s64 = ctx.r11.s64 + -23032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832083A4"))) PPC_WEAK_FUNC(sub_832083A4);
PPC_FUNC_IMPL(__imp__sub_832083A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832083A8"))) PPC_WEAK_FUNC(sub_832083A8);
PPC_FUNC_IMPL(__imp__sub_832083A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24040, ctx.r11.u16);
	// ble cr6,0x832083c8
	if (!cr6.gt) goto loc_832083C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24040, ctx.r11.u16);
loc_832083C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23024
	ctx.r3.s64 = ctx.r11.s64 + -23024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832083D4"))) PPC_WEAK_FUNC(sub_832083D4);
PPC_FUNC_IMPL(__imp__sub_832083D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832083D8"))) PPC_WEAK_FUNC(sub_832083D8);
PPC_FUNC_IMPL(__imp__sub_832083D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24032, ctx.r11.u16);
	// ble cr6,0x832083f8
	if (!cr6.gt) goto loc_832083F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24032, ctx.r11.u16);
loc_832083F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23016
	ctx.r3.s64 = ctx.r11.s64 + -23016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208404"))) PPC_WEAK_FUNC(sub_83208404);
PPC_FUNC_IMPL(__imp__sub_83208404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208408"))) PPC_WEAK_FUNC(sub_83208408);
PPC_FUNC_IMPL(__imp__sub_83208408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24024, ctx.r11.u16);
	// ble cr6,0x83208428
	if (!cr6.gt) goto loc_83208428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24024, ctx.r11.u16);
loc_83208428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23008
	ctx.r3.s64 = ctx.r11.s64 + -23008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208434"))) PPC_WEAK_FUNC(sub_83208434);
PPC_FUNC_IMPL(__imp__sub_83208434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208438"))) PPC_WEAK_FUNC(sub_83208438);
PPC_FUNC_IMPL(__imp__sub_83208438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24016, ctx.r11.u16);
	// ble cr6,0x83208458
	if (!cr6.gt) goto loc_83208458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24016, ctx.r11.u16);
loc_83208458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23000
	ctx.r3.s64 = ctx.r11.s64 + -23000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208464"))) PPC_WEAK_FUNC(sub_83208464);
PPC_FUNC_IMPL(__imp__sub_83208464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208468"))) PPC_WEAK_FUNC(sub_83208468);
PPC_FUNC_IMPL(__imp__sub_83208468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24008, ctx.r11.u16);
	// ble cr6,0x83208488
	if (!cr6.gt) goto loc_83208488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24008, ctx.r11.u16);
loc_83208488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22992
	ctx.r3.s64 = ctx.r11.s64 + -22992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208494"))) PPC_WEAK_FUNC(sub_83208494);
PPC_FUNC_IMPL(__imp__sub_83208494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208498"))) PPC_WEAK_FUNC(sub_83208498);
PPC_FUNC_IMPL(__imp__sub_83208498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24000, ctx.r11.u16);
	// ble cr6,0x832084b8
	if (!cr6.gt) goto loc_832084B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24000, ctx.r11.u16);
loc_832084B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22984
	ctx.r3.s64 = ctx.r11.s64 + -22984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832084C4"))) PPC_WEAK_FUNC(sub_832084C4);
PPC_FUNC_IMPL(__imp__sub_832084C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832084C8"))) PPC_WEAK_FUNC(sub_832084C8);
PPC_FUNC_IMPL(__imp__sub_832084C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23992, ctx.r11.u16);
	// ble cr6,0x832084e8
	if (!cr6.gt) goto loc_832084E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23992, ctx.r11.u16);
loc_832084E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22976
	ctx.r3.s64 = ctx.r11.s64 + -22976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832084F4"))) PPC_WEAK_FUNC(sub_832084F4);
PPC_FUNC_IMPL(__imp__sub_832084F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832084F8"))) PPC_WEAK_FUNC(sub_832084F8);
PPC_FUNC_IMPL(__imp__sub_832084F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23984, ctx.r11.u16);
	// ble cr6,0x83208518
	if (!cr6.gt) goto loc_83208518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23984, ctx.r11.u16);
loc_83208518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22968
	ctx.r3.s64 = ctx.r11.s64 + -22968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208524"))) PPC_WEAK_FUNC(sub_83208524);
PPC_FUNC_IMPL(__imp__sub_83208524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208528"))) PPC_WEAK_FUNC(sub_83208528);
PPC_FUNC_IMPL(__imp__sub_83208528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-24064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -24064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23976, ctx.r11.u16);
	// ble cr6,0x83208548
	if (!cr6.gt) goto loc_83208548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23976, ctx.r11.u16);
loc_83208548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22960
	ctx.r3.s64 = ctx.r11.s64 + -22960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208554"))) PPC_WEAK_FUNC(sub_83208554);
PPC_FUNC_IMPL(__imp__sub_83208554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208558"))) PPC_WEAK_FUNC(sub_83208558);
PPC_FUNC_IMPL(__imp__sub_83208558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22952
	ctx.r3.s64 = ctx.r11.s64 + -22952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208564"))) PPC_WEAK_FUNC(sub_83208564);
PPC_FUNC_IMPL(__imp__sub_83208564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208568"))) PPC_WEAK_FUNC(sub_83208568);
PPC_FUNC_IMPL(__imp__sub_83208568) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23964);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9780, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208584"))) PPC_WEAK_FUNC(sub_83208584);
PPC_FUNC_IMPL(__imp__sub_83208584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208588"))) PPC_WEAK_FUNC(sub_83208588);
PPC_FUNC_IMPL(__imp__sub_83208588) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9764
	ctx.r7.s64 = ctx.r8.s64 + 9764;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9764(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9764);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9764(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9764, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832085B0"))) PPC_WEAK_FUNC(sub_832085B0);
PPC_FUNC_IMPL(__imp__sub_832085B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9784
	ctx.r3.s64 = ctx.r11.s64 + 9784;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832085C4"))) PPC_WEAK_FUNC(sub_832085C4);
PPC_FUNC_IMPL(__imp__sub_832085C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832085C8"))) PPC_WEAK_FUNC(sub_832085C8);
PPC_FUNC_IMPL(__imp__sub_832085C8) {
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
	// addi r31,r11,9768
	ctx.r31.s64 = ctx.r11.s64 + 9768;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832085F0;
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

__attribute__((alias("__imp__sub_8320860C"))) PPC_WEAK_FUNC(sub_8320860C);
PPC_FUNC_IMPL(__imp__sub_8320860C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208610"))) PPC_WEAK_FUNC(sub_83208610);
PPC_FUNC_IMPL(__imp__sub_83208610) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22944
	ctx.r3.s64 = ctx.r11.s64 + -22944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320861C"))) PPC_WEAK_FUNC(sub_8320861C);
PPC_FUNC_IMPL(__imp__sub_8320861C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208620"))) PPC_WEAK_FUNC(sub_83208620);
PPC_FUNC_IMPL(__imp__sub_83208620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23920, ctx.r11.u16);
	// ble cr6,0x83208640
	if (!cr6.gt) goto loc_83208640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23920, ctx.r11.u16);
loc_83208640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22936
	ctx.r3.s64 = ctx.r11.s64 + -22936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320864C"))) PPC_WEAK_FUNC(sub_8320864C);
PPC_FUNC_IMPL(__imp__sub_8320864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208650"))) PPC_WEAK_FUNC(sub_83208650);
PPC_FUNC_IMPL(__imp__sub_83208650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23912, ctx.r11.u16);
	// ble cr6,0x83208670
	if (!cr6.gt) goto loc_83208670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23912, ctx.r11.u16);
loc_83208670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22928
	ctx.r3.s64 = ctx.r11.s64 + -22928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320867C"))) PPC_WEAK_FUNC(sub_8320867C);
PPC_FUNC_IMPL(__imp__sub_8320867C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208680"))) PPC_WEAK_FUNC(sub_83208680);
PPC_FUNC_IMPL(__imp__sub_83208680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23904, ctx.r11.u16);
	// ble cr6,0x832086a0
	if (!cr6.gt) goto loc_832086A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23904, ctx.r11.u16);
loc_832086A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22920
	ctx.r3.s64 = ctx.r11.s64 + -22920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832086AC"))) PPC_WEAK_FUNC(sub_832086AC);
PPC_FUNC_IMPL(__imp__sub_832086AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832086B0"))) PPC_WEAK_FUNC(sub_832086B0);
PPC_FUNC_IMPL(__imp__sub_832086B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23896, ctx.r11.u16);
	// ble cr6,0x832086d0
	if (!cr6.gt) goto loc_832086D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23896, ctx.r11.u16);
loc_832086D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22912
	ctx.r3.s64 = ctx.r11.s64 + -22912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832086DC"))) PPC_WEAK_FUNC(sub_832086DC);
PPC_FUNC_IMPL(__imp__sub_832086DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832086E0"))) PPC_WEAK_FUNC(sub_832086E0);
PPC_FUNC_IMPL(__imp__sub_832086E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23888, ctx.r11.u16);
	// ble cr6,0x83208700
	if (!cr6.gt) goto loc_83208700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23888, ctx.r11.u16);
loc_83208700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22904
	ctx.r3.s64 = ctx.r11.s64 + -22904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320870C"))) PPC_WEAK_FUNC(sub_8320870C);
PPC_FUNC_IMPL(__imp__sub_8320870C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208710"))) PPC_WEAK_FUNC(sub_83208710);
PPC_FUNC_IMPL(__imp__sub_83208710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23880, ctx.r11.u16);
	// ble cr6,0x83208730
	if (!cr6.gt) goto loc_83208730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23880, ctx.r11.u16);
loc_83208730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22896
	ctx.r3.s64 = ctx.r11.s64 + -22896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320873C"))) PPC_WEAK_FUNC(sub_8320873C);
PPC_FUNC_IMPL(__imp__sub_8320873C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208740"))) PPC_WEAK_FUNC(sub_83208740);
PPC_FUNC_IMPL(__imp__sub_83208740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23872, ctx.r11.u16);
	// ble cr6,0x83208760
	if (!cr6.gt) goto loc_83208760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23872, ctx.r11.u16);
loc_83208760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22888
	ctx.r3.s64 = ctx.r11.s64 + -22888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320876C"))) PPC_WEAK_FUNC(sub_8320876C);
PPC_FUNC_IMPL(__imp__sub_8320876C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208770"))) PPC_WEAK_FUNC(sub_83208770);
PPC_FUNC_IMPL(__imp__sub_83208770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23864, ctx.r11.u16);
	// ble cr6,0x83208790
	if (!cr6.gt) goto loc_83208790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23864, ctx.r11.u16);
loc_83208790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22880
	ctx.r3.s64 = ctx.r11.s64 + -22880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320879C"))) PPC_WEAK_FUNC(sub_8320879C);
PPC_FUNC_IMPL(__imp__sub_8320879C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832087A0"))) PPC_WEAK_FUNC(sub_832087A0);
PPC_FUNC_IMPL(__imp__sub_832087A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23856, ctx.r11.u16);
	// ble cr6,0x832087c0
	if (!cr6.gt) goto loc_832087C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23856, ctx.r11.u16);
loc_832087C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22872
	ctx.r3.s64 = ctx.r11.s64 + -22872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832087CC"))) PPC_WEAK_FUNC(sub_832087CC);
PPC_FUNC_IMPL(__imp__sub_832087CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832087D0"))) PPC_WEAK_FUNC(sub_832087D0);
PPC_FUNC_IMPL(__imp__sub_832087D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23848, ctx.r11.u16);
	// ble cr6,0x832087f0
	if (!cr6.gt) goto loc_832087F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23848, ctx.r11.u16);
loc_832087F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22864
	ctx.r3.s64 = ctx.r11.s64 + -22864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832087FC"))) PPC_WEAK_FUNC(sub_832087FC);
PPC_FUNC_IMPL(__imp__sub_832087FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208800"))) PPC_WEAK_FUNC(sub_83208800);
PPC_FUNC_IMPL(__imp__sub_83208800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23840, ctx.r11.u16);
	// ble cr6,0x83208820
	if (!cr6.gt) goto loc_83208820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23840, ctx.r11.u16);
loc_83208820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22856
	ctx.r3.s64 = ctx.r11.s64 + -22856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320882C"))) PPC_WEAK_FUNC(sub_8320882C);
PPC_FUNC_IMPL(__imp__sub_8320882C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208830"))) PPC_WEAK_FUNC(sub_83208830);
PPC_FUNC_IMPL(__imp__sub_83208830) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22848
	ctx.r3.s64 = ctx.r11.s64 + -22848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320883C"))) PPC_WEAK_FUNC(sub_8320883C);
PPC_FUNC_IMPL(__imp__sub_8320883C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208840"))) PPC_WEAK_FUNC(sub_83208840);
PPC_FUNC_IMPL(__imp__sub_83208840) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23828);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9808, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320885C"))) PPC_WEAK_FUNC(sub_8320885C);
PPC_FUNC_IMPL(__imp__sub_8320885C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208860"))) PPC_WEAK_FUNC(sub_83208860);
PPC_FUNC_IMPL(__imp__sub_83208860) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9792
	ctx.r7.s64 = ctx.r8.s64 + 9792;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9792(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9792);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9792(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9792, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208888"))) PPC_WEAK_FUNC(sub_83208888);
PPC_FUNC_IMPL(__imp__sub_83208888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9812
	ctx.r3.s64 = ctx.r11.s64 + 9812;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320889C"))) PPC_WEAK_FUNC(sub_8320889C);
PPC_FUNC_IMPL(__imp__sub_8320889C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832088A0"))) PPC_WEAK_FUNC(sub_832088A0);
PPC_FUNC_IMPL(__imp__sub_832088A0) {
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
	// addi r31,r11,9796
	ctx.r31.s64 = ctx.r11.s64 + 9796;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832088C8;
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

__attribute__((alias("__imp__sub_832088E4"))) PPC_WEAK_FUNC(sub_832088E4);
PPC_FUNC_IMPL(__imp__sub_832088E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832088E8"))) PPC_WEAK_FUNC(sub_832088E8);
PPC_FUNC_IMPL(__imp__sub_832088E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22840
	ctx.r3.s64 = ctx.r11.s64 + -22840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832088F4"))) PPC_WEAK_FUNC(sub_832088F4);
PPC_FUNC_IMPL(__imp__sub_832088F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832088F8"))) PPC_WEAK_FUNC(sub_832088F8);
PPC_FUNC_IMPL(__imp__sub_832088F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23784, ctx.r11.u16);
	// ble cr6,0x83208918
	if (!cr6.gt) goto loc_83208918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23784, ctx.r11.u16);
loc_83208918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22832
	ctx.r3.s64 = ctx.r11.s64 + -22832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208924"))) PPC_WEAK_FUNC(sub_83208924);
PPC_FUNC_IMPL(__imp__sub_83208924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208928"))) PPC_WEAK_FUNC(sub_83208928);
PPC_FUNC_IMPL(__imp__sub_83208928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23776, ctx.r11.u16);
	// ble cr6,0x83208948
	if (!cr6.gt) goto loc_83208948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23776, ctx.r11.u16);
loc_83208948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22824
	ctx.r3.s64 = ctx.r11.s64 + -22824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208954"))) PPC_WEAK_FUNC(sub_83208954);
PPC_FUNC_IMPL(__imp__sub_83208954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208958"))) PPC_WEAK_FUNC(sub_83208958);
PPC_FUNC_IMPL(__imp__sub_83208958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23768, ctx.r11.u16);
	// ble cr6,0x83208978
	if (!cr6.gt) goto loc_83208978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23768, ctx.r11.u16);
loc_83208978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22816
	ctx.r3.s64 = ctx.r11.s64 + -22816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208984"))) PPC_WEAK_FUNC(sub_83208984);
PPC_FUNC_IMPL(__imp__sub_83208984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208988"))) PPC_WEAK_FUNC(sub_83208988);
PPC_FUNC_IMPL(__imp__sub_83208988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23760, ctx.r11.u16);
	// ble cr6,0x832089a8
	if (!cr6.gt) goto loc_832089A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23760, ctx.r11.u16);
loc_832089A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22808
	ctx.r3.s64 = ctx.r11.s64 + -22808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832089B4"))) PPC_WEAK_FUNC(sub_832089B4);
PPC_FUNC_IMPL(__imp__sub_832089B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832089B8"))) PPC_WEAK_FUNC(sub_832089B8);
PPC_FUNC_IMPL(__imp__sub_832089B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23752, ctx.r11.u16);
	// ble cr6,0x832089d8
	if (!cr6.gt) goto loc_832089D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23752, ctx.r11.u16);
loc_832089D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22800
	ctx.r3.s64 = ctx.r11.s64 + -22800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832089E4"))) PPC_WEAK_FUNC(sub_832089E4);
PPC_FUNC_IMPL(__imp__sub_832089E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832089E8"))) PPC_WEAK_FUNC(sub_832089E8);
PPC_FUNC_IMPL(__imp__sub_832089E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23744, ctx.r11.u16);
	// ble cr6,0x83208a08
	if (!cr6.gt) goto loc_83208A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23744, ctx.r11.u16);
loc_83208A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22792
	ctx.r3.s64 = ctx.r11.s64 + -22792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

