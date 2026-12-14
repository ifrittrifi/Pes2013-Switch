#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83221520"))) PPC_WEAK_FUNC(sub_83221520);
PPC_FUNC_IMPL(__imp__sub_83221520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3760, ctx.r11.u16);
	// ble cr6,0x83221540
	if (!cr6.gt) goto loc_83221540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3760, ctx.r11.u16);
loc_83221540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7856
	ctx.r3.s64 = ctx.r11.s64 + -7856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322154C"))) PPC_WEAK_FUNC(sub_8322154C);
PPC_FUNC_IMPL(__imp__sub_8322154C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221550"))) PPC_WEAK_FUNC(sub_83221550);
PPC_FUNC_IMPL(__imp__sub_83221550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3752, ctx.r11.u16);
	// ble cr6,0x83221570
	if (!cr6.gt) goto loc_83221570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3752, ctx.r11.u16);
loc_83221570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7848
	ctx.r3.s64 = ctx.r11.s64 + -7848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322157C"))) PPC_WEAK_FUNC(sub_8322157C);
PPC_FUNC_IMPL(__imp__sub_8322157C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221580"))) PPC_WEAK_FUNC(sub_83221580);
PPC_FUNC_IMPL(__imp__sub_83221580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3744, ctx.r11.u16);
	// ble cr6,0x832215a0
	if (!cr6.gt) goto loc_832215A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3744, ctx.r11.u16);
loc_832215A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7840
	ctx.r3.s64 = ctx.r11.s64 + -7840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832215AC"))) PPC_WEAK_FUNC(sub_832215AC);
PPC_FUNC_IMPL(__imp__sub_832215AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832215B0"))) PPC_WEAK_FUNC(sub_832215B0);
PPC_FUNC_IMPL(__imp__sub_832215B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3736, ctx.r11.u16);
	// ble cr6,0x832215d0
	if (!cr6.gt) goto loc_832215D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3736, ctx.r11.u16);
loc_832215D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7832
	ctx.r3.s64 = ctx.r11.s64 + -7832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832215DC"))) PPC_WEAK_FUNC(sub_832215DC);
PPC_FUNC_IMPL(__imp__sub_832215DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832215E0"))) PPC_WEAK_FUNC(sub_832215E0);
PPC_FUNC_IMPL(__imp__sub_832215E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3728, ctx.r11.u16);
	// ble cr6,0x83221600
	if (!cr6.gt) goto loc_83221600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3728, ctx.r11.u16);
loc_83221600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7824
	ctx.r3.s64 = ctx.r11.s64 + -7824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322160C"))) PPC_WEAK_FUNC(sub_8322160C);
PPC_FUNC_IMPL(__imp__sub_8322160C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221610"))) PPC_WEAK_FUNC(sub_83221610);
PPC_FUNC_IMPL(__imp__sub_83221610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3720, ctx.r11.u16);
	// ble cr6,0x83221630
	if (!cr6.gt) goto loc_83221630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3720, ctx.r11.u16);
loc_83221630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7816
	ctx.r3.s64 = ctx.r11.s64 + -7816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322163C"))) PPC_WEAK_FUNC(sub_8322163C);
PPC_FUNC_IMPL(__imp__sub_8322163C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221640"))) PPC_WEAK_FUNC(sub_83221640);
PPC_FUNC_IMPL(__imp__sub_83221640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3712, ctx.r11.u16);
	// ble cr6,0x83221660
	if (!cr6.gt) goto loc_83221660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3712, ctx.r11.u16);
loc_83221660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7808
	ctx.r3.s64 = ctx.r11.s64 + -7808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322166C"))) PPC_WEAK_FUNC(sub_8322166C);
PPC_FUNC_IMPL(__imp__sub_8322166C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221670"))) PPC_WEAK_FUNC(sub_83221670);
PPC_FUNC_IMPL(__imp__sub_83221670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7800
	ctx.r3.s64 = ctx.r11.s64 + -7800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322167C"))) PPC_WEAK_FUNC(sub_8322167C);
PPC_FUNC_IMPL(__imp__sub_8322167C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221680"))) PPC_WEAK_FUNC(sub_83221680);
PPC_FUNC_IMPL(__imp__sub_83221680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3700(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3700);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14716, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322169C"))) PPC_WEAK_FUNC(sub_8322169C);
PPC_FUNC_IMPL(__imp__sub_8322169C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832216A0"))) PPC_WEAK_FUNC(sub_832216A0);
PPC_FUNC_IMPL(__imp__sub_832216A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14712
	ctx.r7.s64 = ctx.r8.s64 + 14712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14712(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832216C8"))) PPC_WEAK_FUNC(sub_832216C8);
PPC_FUNC_IMPL(__imp__sub_832216C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7792
	ctx.r3.s64 = ctx.r11.s64 + -7792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832216D4"))) PPC_WEAK_FUNC(sub_832216D4);
PPC_FUNC_IMPL(__imp__sub_832216D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832216D8"))) PPC_WEAK_FUNC(sub_832216D8);
PPC_FUNC_IMPL(__imp__sub_832216D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3656, ctx.r11.u16);
	// ble cr6,0x832216f8
	if (!cr6.gt) goto loc_832216F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3656, ctx.r11.u16);
loc_832216F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7784
	ctx.r3.s64 = ctx.r11.s64 + -7784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221704"))) PPC_WEAK_FUNC(sub_83221704);
PPC_FUNC_IMPL(__imp__sub_83221704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221708"))) PPC_WEAK_FUNC(sub_83221708);
PPC_FUNC_IMPL(__imp__sub_83221708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3648, ctx.r11.u16);
	// ble cr6,0x83221728
	if (!cr6.gt) goto loc_83221728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3648, ctx.r11.u16);
loc_83221728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7776
	ctx.r3.s64 = ctx.r11.s64 + -7776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221734"))) PPC_WEAK_FUNC(sub_83221734);
PPC_FUNC_IMPL(__imp__sub_83221734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221738"))) PPC_WEAK_FUNC(sub_83221738);
PPC_FUNC_IMPL(__imp__sub_83221738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3640, ctx.r11.u16);
	// ble cr6,0x83221758
	if (!cr6.gt) goto loc_83221758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3640, ctx.r11.u16);
loc_83221758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7768
	ctx.r3.s64 = ctx.r11.s64 + -7768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221764"))) PPC_WEAK_FUNC(sub_83221764);
PPC_FUNC_IMPL(__imp__sub_83221764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221768"))) PPC_WEAK_FUNC(sub_83221768);
PPC_FUNC_IMPL(__imp__sub_83221768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3632, ctx.r11.u16);
	// ble cr6,0x83221788
	if (!cr6.gt) goto loc_83221788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3632, ctx.r11.u16);
loc_83221788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7760
	ctx.r3.s64 = ctx.r11.s64 + -7760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221794"))) PPC_WEAK_FUNC(sub_83221794);
PPC_FUNC_IMPL(__imp__sub_83221794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221798"))) PPC_WEAK_FUNC(sub_83221798);
PPC_FUNC_IMPL(__imp__sub_83221798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3624, ctx.r11.u16);
	// ble cr6,0x832217b8
	if (!cr6.gt) goto loc_832217B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3624, ctx.r11.u16);
loc_832217B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7752
	ctx.r3.s64 = ctx.r11.s64 + -7752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832217C4"))) PPC_WEAK_FUNC(sub_832217C4);
PPC_FUNC_IMPL(__imp__sub_832217C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832217C8"))) PPC_WEAK_FUNC(sub_832217C8);
PPC_FUNC_IMPL(__imp__sub_832217C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3616, ctx.r11.u16);
	// ble cr6,0x832217e8
	if (!cr6.gt) goto loc_832217E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3616, ctx.r11.u16);
loc_832217E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7744
	ctx.r3.s64 = ctx.r11.s64 + -7744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832217F4"))) PPC_WEAK_FUNC(sub_832217F4);
PPC_FUNC_IMPL(__imp__sub_832217F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832217F8"))) PPC_WEAK_FUNC(sub_832217F8);
PPC_FUNC_IMPL(__imp__sub_832217F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3608, ctx.r11.u16);
	// ble cr6,0x83221818
	if (!cr6.gt) goto loc_83221818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3608, ctx.r11.u16);
loc_83221818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7736
	ctx.r3.s64 = ctx.r11.s64 + -7736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221824"))) PPC_WEAK_FUNC(sub_83221824);
PPC_FUNC_IMPL(__imp__sub_83221824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221828"))) PPC_WEAK_FUNC(sub_83221828);
PPC_FUNC_IMPL(__imp__sub_83221828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3600, ctx.r11.u16);
	// ble cr6,0x83221848
	if (!cr6.gt) goto loc_83221848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3600, ctx.r11.u16);
loc_83221848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7728
	ctx.r3.s64 = ctx.r11.s64 + -7728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221854"))) PPC_WEAK_FUNC(sub_83221854);
PPC_FUNC_IMPL(__imp__sub_83221854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221858"))) PPC_WEAK_FUNC(sub_83221858);
PPC_FUNC_IMPL(__imp__sub_83221858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3592, ctx.r11.u16);
	// ble cr6,0x83221878
	if (!cr6.gt) goto loc_83221878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3592, ctx.r11.u16);
loc_83221878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7720
	ctx.r3.s64 = ctx.r11.s64 + -7720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221884"))) PPC_WEAK_FUNC(sub_83221884);
PPC_FUNC_IMPL(__imp__sub_83221884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221888"))) PPC_WEAK_FUNC(sub_83221888);
PPC_FUNC_IMPL(__imp__sub_83221888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3584, ctx.r11.u16);
	// ble cr6,0x832218a8
	if (!cr6.gt) goto loc_832218A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3584, ctx.r11.u16);
loc_832218A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7712
	ctx.r3.s64 = ctx.r11.s64 + -7712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832218B4"))) PPC_WEAK_FUNC(sub_832218B4);
PPC_FUNC_IMPL(__imp__sub_832218B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832218B8"))) PPC_WEAK_FUNC(sub_832218B8);
PPC_FUNC_IMPL(__imp__sub_832218B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3664(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3664);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3576, ctx.r11.u16);
	// ble cr6,0x832218d8
	if (!cr6.gt) goto loc_832218D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3576, ctx.r11.u16);
loc_832218D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7704
	ctx.r3.s64 = ctx.r11.s64 + -7704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832218E4"))) PPC_WEAK_FUNC(sub_832218E4);
PPC_FUNC_IMPL(__imp__sub_832218E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832218E8"))) PPC_WEAK_FUNC(sub_832218E8);
PPC_FUNC_IMPL(__imp__sub_832218E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7696
	ctx.r3.s64 = ctx.r11.s64 + -7696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832218F4"))) PPC_WEAK_FUNC(sub_832218F4);
PPC_FUNC_IMPL(__imp__sub_832218F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832218F8"))) PPC_WEAK_FUNC(sub_832218F8);
PPC_FUNC_IMPL(__imp__sub_832218F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3564(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3564);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14736, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221914"))) PPC_WEAK_FUNC(sub_83221914);
PPC_FUNC_IMPL(__imp__sub_83221914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221918"))) PPC_WEAK_FUNC(sub_83221918);
PPC_FUNC_IMPL(__imp__sub_83221918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14720
	ctx.r7.s64 = ctx.r8.s64 + 14720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221940"))) PPC_WEAK_FUNC(sub_83221940);
PPC_FUNC_IMPL(__imp__sub_83221940) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14740
	ctx.r3.s64 = ctx.r11.s64 + 14740;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221954"))) PPC_WEAK_FUNC(sub_83221954);
PPC_FUNC_IMPL(__imp__sub_83221954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221958"))) PPC_WEAK_FUNC(sub_83221958);
PPC_FUNC_IMPL(__imp__sub_83221958) {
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
	// addi r31,r11,14724
	ctx.r31.s64 = ctx.r11.s64 + 14724;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83221980;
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

__attribute__((alias("__imp__sub_8322199C"))) PPC_WEAK_FUNC(sub_8322199C);
PPC_FUNC_IMPL(__imp__sub_8322199C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832219A0"))) PPC_WEAK_FUNC(sub_832219A0);
PPC_FUNC_IMPL(__imp__sub_832219A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7688
	ctx.r3.s64 = ctx.r11.s64 + -7688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832219AC"))) PPC_WEAK_FUNC(sub_832219AC);
PPC_FUNC_IMPL(__imp__sub_832219AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832219B0"))) PPC_WEAK_FUNC(sub_832219B0);
PPC_FUNC_IMPL(__imp__sub_832219B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3520, ctx.r11.u16);
	// ble cr6,0x832219d0
	if (!cr6.gt) goto loc_832219D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3520, ctx.r11.u16);
loc_832219D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7680
	ctx.r3.s64 = ctx.r11.s64 + -7680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832219DC"))) PPC_WEAK_FUNC(sub_832219DC);
PPC_FUNC_IMPL(__imp__sub_832219DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832219E0"))) PPC_WEAK_FUNC(sub_832219E0);
PPC_FUNC_IMPL(__imp__sub_832219E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3512, ctx.r11.u16);
	// ble cr6,0x83221a00
	if (!cr6.gt) goto loc_83221A00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3512, ctx.r11.u16);
loc_83221A00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7672
	ctx.r3.s64 = ctx.r11.s64 + -7672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221A0C"))) PPC_WEAK_FUNC(sub_83221A0C);
PPC_FUNC_IMPL(__imp__sub_83221A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221A10"))) PPC_WEAK_FUNC(sub_83221A10);
PPC_FUNC_IMPL(__imp__sub_83221A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3504, ctx.r11.u16);
	// ble cr6,0x83221a30
	if (!cr6.gt) goto loc_83221A30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3504, ctx.r11.u16);
loc_83221A30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7664
	ctx.r3.s64 = ctx.r11.s64 + -7664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221A3C"))) PPC_WEAK_FUNC(sub_83221A3C);
PPC_FUNC_IMPL(__imp__sub_83221A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221A40"))) PPC_WEAK_FUNC(sub_83221A40);
PPC_FUNC_IMPL(__imp__sub_83221A40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3496, ctx.r11.u16);
	// ble cr6,0x83221a60
	if (!cr6.gt) goto loc_83221A60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3496, ctx.r11.u16);
loc_83221A60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7656
	ctx.r3.s64 = ctx.r11.s64 + -7656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221A6C"))) PPC_WEAK_FUNC(sub_83221A6C);
PPC_FUNC_IMPL(__imp__sub_83221A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221A70"))) PPC_WEAK_FUNC(sub_83221A70);
PPC_FUNC_IMPL(__imp__sub_83221A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3488, ctx.r11.u16);
	// ble cr6,0x83221a90
	if (!cr6.gt) goto loc_83221A90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3488, ctx.r11.u16);
loc_83221A90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7648
	ctx.r3.s64 = ctx.r11.s64 + -7648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221A9C"))) PPC_WEAK_FUNC(sub_83221A9C);
PPC_FUNC_IMPL(__imp__sub_83221A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221AA0"))) PPC_WEAK_FUNC(sub_83221AA0);
PPC_FUNC_IMPL(__imp__sub_83221AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3480, ctx.r11.u16);
	// ble cr6,0x83221ac0
	if (!cr6.gt) goto loc_83221AC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3480, ctx.r11.u16);
loc_83221AC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7640
	ctx.r3.s64 = ctx.r11.s64 + -7640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221ACC"))) PPC_WEAK_FUNC(sub_83221ACC);
PPC_FUNC_IMPL(__imp__sub_83221ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221AD0"))) PPC_WEAK_FUNC(sub_83221AD0);
PPC_FUNC_IMPL(__imp__sub_83221AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3472, ctx.r11.u16);
	// ble cr6,0x83221af0
	if (!cr6.gt) goto loc_83221AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3472, ctx.r11.u16);
loc_83221AF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7632
	ctx.r3.s64 = ctx.r11.s64 + -7632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221AFC"))) PPC_WEAK_FUNC(sub_83221AFC);
PPC_FUNC_IMPL(__imp__sub_83221AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221B00"))) PPC_WEAK_FUNC(sub_83221B00);
PPC_FUNC_IMPL(__imp__sub_83221B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3464, ctx.r11.u16);
	// ble cr6,0x83221b20
	if (!cr6.gt) goto loc_83221B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3464, ctx.r11.u16);
loc_83221B20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7624
	ctx.r3.s64 = ctx.r11.s64 + -7624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221B2C"))) PPC_WEAK_FUNC(sub_83221B2C);
PPC_FUNC_IMPL(__imp__sub_83221B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221B30"))) PPC_WEAK_FUNC(sub_83221B30);
PPC_FUNC_IMPL(__imp__sub_83221B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3456, ctx.r11.u16);
	// ble cr6,0x83221b50
	if (!cr6.gt) goto loc_83221B50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3456, ctx.r11.u16);
loc_83221B50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7616
	ctx.r3.s64 = ctx.r11.s64 + -7616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221B5C"))) PPC_WEAK_FUNC(sub_83221B5C);
PPC_FUNC_IMPL(__imp__sub_83221B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221B60"))) PPC_WEAK_FUNC(sub_83221B60);
PPC_FUNC_IMPL(__imp__sub_83221B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3448, ctx.r11.u16);
	// ble cr6,0x83221b80
	if (!cr6.gt) goto loc_83221B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3448, ctx.r11.u16);
loc_83221B80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7608
	ctx.r3.s64 = ctx.r11.s64 + -7608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221B8C"))) PPC_WEAK_FUNC(sub_83221B8C);
PPC_FUNC_IMPL(__imp__sub_83221B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221B90"))) PPC_WEAK_FUNC(sub_83221B90);
PPC_FUNC_IMPL(__imp__sub_83221B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3528(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3528);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3440, ctx.r11.u16);
	// ble cr6,0x83221bb0
	if (!cr6.gt) goto loc_83221BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3440, ctx.r11.u16);
loc_83221BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7600
	ctx.r3.s64 = ctx.r11.s64 + -7600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221BBC"))) PPC_WEAK_FUNC(sub_83221BBC);
PPC_FUNC_IMPL(__imp__sub_83221BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221BC0"))) PPC_WEAK_FUNC(sub_83221BC0);
PPC_FUNC_IMPL(__imp__sub_83221BC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7592
	ctx.r3.s64 = ctx.r11.s64 + -7592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221BCC"))) PPC_WEAK_FUNC(sub_83221BCC);
PPC_FUNC_IMPL(__imp__sub_83221BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221BD0"))) PPC_WEAK_FUNC(sub_83221BD0);
PPC_FUNC_IMPL(__imp__sub_83221BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3428(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3428);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14764, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221BEC"))) PPC_WEAK_FUNC(sub_83221BEC);
PPC_FUNC_IMPL(__imp__sub_83221BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221BF0"))) PPC_WEAK_FUNC(sub_83221BF0);
PPC_FUNC_IMPL(__imp__sub_83221BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14748
	ctx.r7.s64 = ctx.r8.s64 + 14748;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14748(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14748);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14748(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14748, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221C18"))) PPC_WEAK_FUNC(sub_83221C18);
PPC_FUNC_IMPL(__imp__sub_83221C18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14768
	ctx.r3.s64 = ctx.r11.s64 + 14768;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221C2C"))) PPC_WEAK_FUNC(sub_83221C2C);
PPC_FUNC_IMPL(__imp__sub_83221C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221C30"))) PPC_WEAK_FUNC(sub_83221C30);
PPC_FUNC_IMPL(__imp__sub_83221C30) {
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
	// addi r31,r11,14752
	ctx.r31.s64 = ctx.r11.s64 + 14752;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83221C58;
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

__attribute__((alias("__imp__sub_83221C74"))) PPC_WEAK_FUNC(sub_83221C74);
PPC_FUNC_IMPL(__imp__sub_83221C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221C78"))) PPC_WEAK_FUNC(sub_83221C78);
PPC_FUNC_IMPL(__imp__sub_83221C78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3392(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3392);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14780, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221C94"))) PPC_WEAK_FUNC(sub_83221C94);
PPC_FUNC_IMPL(__imp__sub_83221C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221C98"))) PPC_WEAK_FUNC(sub_83221C98);
PPC_FUNC_IMPL(__imp__sub_83221C98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7584
	ctx.r3.s64 = ctx.r11.s64 + -7584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221CA4"))) PPC_WEAK_FUNC(sub_83221CA4);
PPC_FUNC_IMPL(__imp__sub_83221CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221CA8"))) PPC_WEAK_FUNC(sub_83221CA8);
PPC_FUNC_IMPL(__imp__sub_83221CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3368, ctx.r11.u16);
	// ble cr6,0x83221cc8
	if (!cr6.gt) goto loc_83221CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3368, ctx.r11.u16);
loc_83221CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7576
	ctx.r3.s64 = ctx.r11.s64 + -7576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221CD4"))) PPC_WEAK_FUNC(sub_83221CD4);
PPC_FUNC_IMPL(__imp__sub_83221CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221CD8"))) PPC_WEAK_FUNC(sub_83221CD8);
PPC_FUNC_IMPL(__imp__sub_83221CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3360, ctx.r11.u16);
	// ble cr6,0x83221cf8
	if (!cr6.gt) goto loc_83221CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3360, ctx.r11.u16);
loc_83221CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7568
	ctx.r3.s64 = ctx.r11.s64 + -7568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221D04"))) PPC_WEAK_FUNC(sub_83221D04);
PPC_FUNC_IMPL(__imp__sub_83221D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221D08"))) PPC_WEAK_FUNC(sub_83221D08);
PPC_FUNC_IMPL(__imp__sub_83221D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3352, ctx.r11.u16);
	// ble cr6,0x83221d28
	if (!cr6.gt) goto loc_83221D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3352, ctx.r11.u16);
loc_83221D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7560
	ctx.r3.s64 = ctx.r11.s64 + -7560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221D34"))) PPC_WEAK_FUNC(sub_83221D34);
PPC_FUNC_IMPL(__imp__sub_83221D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221D38"))) PPC_WEAK_FUNC(sub_83221D38);
PPC_FUNC_IMPL(__imp__sub_83221D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3344, ctx.r11.u16);
	// ble cr6,0x83221d58
	if (!cr6.gt) goto loc_83221D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3344, ctx.r11.u16);
loc_83221D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7552
	ctx.r3.s64 = ctx.r11.s64 + -7552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221D64"))) PPC_WEAK_FUNC(sub_83221D64);
PPC_FUNC_IMPL(__imp__sub_83221D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221D68"))) PPC_WEAK_FUNC(sub_83221D68);
PPC_FUNC_IMPL(__imp__sub_83221D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3336, ctx.r11.u16);
	// ble cr6,0x83221d88
	if (!cr6.gt) goto loc_83221D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3336, ctx.r11.u16);
loc_83221D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7544
	ctx.r3.s64 = ctx.r11.s64 + -7544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221D94"))) PPC_WEAK_FUNC(sub_83221D94);
PPC_FUNC_IMPL(__imp__sub_83221D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221D98"))) PPC_WEAK_FUNC(sub_83221D98);
PPC_FUNC_IMPL(__imp__sub_83221D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3328, ctx.r11.u16);
	// ble cr6,0x83221db8
	if (!cr6.gt) goto loc_83221DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3328, ctx.r11.u16);
loc_83221DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7536
	ctx.r3.s64 = ctx.r11.s64 + -7536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221DC4"))) PPC_WEAK_FUNC(sub_83221DC4);
PPC_FUNC_IMPL(__imp__sub_83221DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221DC8"))) PPC_WEAK_FUNC(sub_83221DC8);
PPC_FUNC_IMPL(__imp__sub_83221DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3320, ctx.r11.u16);
	// ble cr6,0x83221de8
	if (!cr6.gt) goto loc_83221DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3320, ctx.r11.u16);
loc_83221DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7528
	ctx.r3.s64 = ctx.r11.s64 + -7528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221DF4"))) PPC_WEAK_FUNC(sub_83221DF4);
PPC_FUNC_IMPL(__imp__sub_83221DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221DF8"))) PPC_WEAK_FUNC(sub_83221DF8);
PPC_FUNC_IMPL(__imp__sub_83221DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3312, ctx.r11.u16);
	// ble cr6,0x83221e18
	if (!cr6.gt) goto loc_83221E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3312, ctx.r11.u16);
loc_83221E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7520
	ctx.r3.s64 = ctx.r11.s64 + -7520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221E24"))) PPC_WEAK_FUNC(sub_83221E24);
PPC_FUNC_IMPL(__imp__sub_83221E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221E28"))) PPC_WEAK_FUNC(sub_83221E28);
PPC_FUNC_IMPL(__imp__sub_83221E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3304, ctx.r11.u16);
	// ble cr6,0x83221e48
	if (!cr6.gt) goto loc_83221E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3304, ctx.r11.u16);
loc_83221E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7512
	ctx.r3.s64 = ctx.r11.s64 + -7512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221E54"))) PPC_WEAK_FUNC(sub_83221E54);
PPC_FUNC_IMPL(__imp__sub_83221E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221E58"))) PPC_WEAK_FUNC(sub_83221E58);
PPC_FUNC_IMPL(__imp__sub_83221E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3296, ctx.r11.u16);
	// ble cr6,0x83221e78
	if (!cr6.gt) goto loc_83221E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3296, ctx.r11.u16);
loc_83221E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7504
	ctx.r3.s64 = ctx.r11.s64 + -7504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221E84"))) PPC_WEAK_FUNC(sub_83221E84);
PPC_FUNC_IMPL(__imp__sub_83221E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221E88"))) PPC_WEAK_FUNC(sub_83221E88);
PPC_FUNC_IMPL(__imp__sub_83221E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3288, ctx.r11.u16);
	// ble cr6,0x83221ea8
	if (!cr6.gt) goto loc_83221EA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3288, ctx.r11.u16);
loc_83221EA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7496
	ctx.r3.s64 = ctx.r11.s64 + -7496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221EB4"))) PPC_WEAK_FUNC(sub_83221EB4);
PPC_FUNC_IMPL(__imp__sub_83221EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221EB8"))) PPC_WEAK_FUNC(sub_83221EB8);
PPC_FUNC_IMPL(__imp__sub_83221EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7488
	ctx.r3.s64 = ctx.r11.s64 + -7488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221EC4"))) PPC_WEAK_FUNC(sub_83221EC4);
PPC_FUNC_IMPL(__imp__sub_83221EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221EC8"))) PPC_WEAK_FUNC(sub_83221EC8);
PPC_FUNC_IMPL(__imp__sub_83221EC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14776
	ctx.r7.s64 = ctx.r8.s64 + 14776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221EF0"))) PPC_WEAK_FUNC(sub_83221EF0);
PPC_FUNC_IMPL(__imp__sub_83221EF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7480
	ctx.r3.s64 = ctx.r11.s64 + -7480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221EFC"))) PPC_WEAK_FUNC(sub_83221EFC);
PPC_FUNC_IMPL(__imp__sub_83221EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221F00"))) PPC_WEAK_FUNC(sub_83221F00);
PPC_FUNC_IMPL(__imp__sub_83221F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3248, ctx.r11.u16);
	// ble cr6,0x83221f20
	if (!cr6.gt) goto loc_83221F20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3248, ctx.r11.u16);
loc_83221F20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7472
	ctx.r3.s64 = ctx.r11.s64 + -7472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221F2C"))) PPC_WEAK_FUNC(sub_83221F2C);
PPC_FUNC_IMPL(__imp__sub_83221F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221F30"))) PPC_WEAK_FUNC(sub_83221F30);
PPC_FUNC_IMPL(__imp__sub_83221F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3240, ctx.r11.u16);
	// ble cr6,0x83221f50
	if (!cr6.gt) goto loc_83221F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3240, ctx.r11.u16);
loc_83221F50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7464
	ctx.r3.s64 = ctx.r11.s64 + -7464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221F5C"))) PPC_WEAK_FUNC(sub_83221F5C);
PPC_FUNC_IMPL(__imp__sub_83221F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221F60"))) PPC_WEAK_FUNC(sub_83221F60);
PPC_FUNC_IMPL(__imp__sub_83221F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3232, ctx.r11.u16);
	// ble cr6,0x83221f80
	if (!cr6.gt) goto loc_83221F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3232, ctx.r11.u16);
loc_83221F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7456
	ctx.r3.s64 = ctx.r11.s64 + -7456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221F8C"))) PPC_WEAK_FUNC(sub_83221F8C);
PPC_FUNC_IMPL(__imp__sub_83221F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221F90"))) PPC_WEAK_FUNC(sub_83221F90);
PPC_FUNC_IMPL(__imp__sub_83221F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3224, ctx.r11.u16);
	// ble cr6,0x83221fb0
	if (!cr6.gt) goto loc_83221FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3224, ctx.r11.u16);
loc_83221FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7448
	ctx.r3.s64 = ctx.r11.s64 + -7448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221FBC"))) PPC_WEAK_FUNC(sub_83221FBC);
PPC_FUNC_IMPL(__imp__sub_83221FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221FC0"))) PPC_WEAK_FUNC(sub_83221FC0);
PPC_FUNC_IMPL(__imp__sub_83221FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3216, ctx.r11.u16);
	// ble cr6,0x83221fe0
	if (!cr6.gt) goto loc_83221FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3216, ctx.r11.u16);
loc_83221FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7440
	ctx.r3.s64 = ctx.r11.s64 + -7440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221FEC"))) PPC_WEAK_FUNC(sub_83221FEC);
PPC_FUNC_IMPL(__imp__sub_83221FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221FF0"))) PPC_WEAK_FUNC(sub_83221FF0);
PPC_FUNC_IMPL(__imp__sub_83221FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3208, ctx.r11.u16);
	// ble cr6,0x83222010
	if (!cr6.gt) goto loc_83222010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3208, ctx.r11.u16);
loc_83222010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7432
	ctx.r3.s64 = ctx.r11.s64 + -7432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322201C"))) PPC_WEAK_FUNC(sub_8322201C);
PPC_FUNC_IMPL(__imp__sub_8322201C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222020"))) PPC_WEAK_FUNC(sub_83222020);
PPC_FUNC_IMPL(__imp__sub_83222020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3200, ctx.r11.u16);
	// ble cr6,0x83222040
	if (!cr6.gt) goto loc_83222040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3200, ctx.r11.u16);
loc_83222040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7424
	ctx.r3.s64 = ctx.r11.s64 + -7424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322204C"))) PPC_WEAK_FUNC(sub_8322204C);
PPC_FUNC_IMPL(__imp__sub_8322204C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222050"))) PPC_WEAK_FUNC(sub_83222050);
PPC_FUNC_IMPL(__imp__sub_83222050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3192, ctx.r11.u16);
	// ble cr6,0x83222070
	if (!cr6.gt) goto loc_83222070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3192, ctx.r11.u16);
loc_83222070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7416
	ctx.r3.s64 = ctx.r11.s64 + -7416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322207C"))) PPC_WEAK_FUNC(sub_8322207C);
PPC_FUNC_IMPL(__imp__sub_8322207C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222080"))) PPC_WEAK_FUNC(sub_83222080);
PPC_FUNC_IMPL(__imp__sub_83222080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3184, ctx.r11.u16);
	// ble cr6,0x832220a0
	if (!cr6.gt) goto loc_832220A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3184, ctx.r11.u16);
loc_832220A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7408
	ctx.r3.s64 = ctx.r11.s64 + -7408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832220AC"))) PPC_WEAK_FUNC(sub_832220AC);
PPC_FUNC_IMPL(__imp__sub_832220AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832220B0"))) PPC_WEAK_FUNC(sub_832220B0);
PPC_FUNC_IMPL(__imp__sub_832220B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3176, ctx.r11.u16);
	// ble cr6,0x832220d0
	if (!cr6.gt) goto loc_832220D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3176, ctx.r11.u16);
loc_832220D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7400
	ctx.r3.s64 = ctx.r11.s64 + -7400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832220DC"))) PPC_WEAK_FUNC(sub_832220DC);
PPC_FUNC_IMPL(__imp__sub_832220DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832220E0"))) PPC_WEAK_FUNC(sub_832220E0);
PPC_FUNC_IMPL(__imp__sub_832220E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3168, ctx.r11.u16);
	// ble cr6,0x83222100
	if (!cr6.gt) goto loc_83222100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3168, ctx.r11.u16);
loc_83222100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7392
	ctx.r3.s64 = ctx.r11.s64 + -7392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322210C"))) PPC_WEAK_FUNC(sub_8322210C);
PPC_FUNC_IMPL(__imp__sub_8322210C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222110"))) PPC_WEAK_FUNC(sub_83222110);
PPC_FUNC_IMPL(__imp__sub_83222110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7384
	ctx.r3.s64 = ctx.r11.s64 + -7384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322211C"))) PPC_WEAK_FUNC(sub_8322211C);
PPC_FUNC_IMPL(__imp__sub_8322211C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222120"))) PPC_WEAK_FUNC(sub_83222120);
PPC_FUNC_IMPL(__imp__sub_83222120) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3156(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3156);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14788, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322213C"))) PPC_WEAK_FUNC(sub_8322213C);
PPC_FUNC_IMPL(__imp__sub_8322213C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222140"))) PPC_WEAK_FUNC(sub_83222140);
PPC_FUNC_IMPL(__imp__sub_83222140) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14784
	ctx.r7.s64 = ctx.r8.s64 + 14784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83222168"))) PPC_WEAK_FUNC(sub_83222168);
PPC_FUNC_IMPL(__imp__sub_83222168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7376
	ctx.r3.s64 = ctx.r11.s64 + -7376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222174"))) PPC_WEAK_FUNC(sub_83222174);
PPC_FUNC_IMPL(__imp__sub_83222174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222178"))) PPC_WEAK_FUNC(sub_83222178);
PPC_FUNC_IMPL(__imp__sub_83222178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3112, ctx.r11.u16);
	// ble cr6,0x83222198
	if (!cr6.gt) goto loc_83222198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3112, ctx.r11.u16);
loc_83222198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7368
	ctx.r3.s64 = ctx.r11.s64 + -7368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832221A4"))) PPC_WEAK_FUNC(sub_832221A4);
PPC_FUNC_IMPL(__imp__sub_832221A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832221A8"))) PPC_WEAK_FUNC(sub_832221A8);
PPC_FUNC_IMPL(__imp__sub_832221A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3104, ctx.r11.u16);
	// ble cr6,0x832221c8
	if (!cr6.gt) goto loc_832221C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3104, ctx.r11.u16);
loc_832221C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7360
	ctx.r3.s64 = ctx.r11.s64 + -7360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832221D4"))) PPC_WEAK_FUNC(sub_832221D4);
PPC_FUNC_IMPL(__imp__sub_832221D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832221D8"))) PPC_WEAK_FUNC(sub_832221D8);
PPC_FUNC_IMPL(__imp__sub_832221D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3096, ctx.r11.u16);
	// ble cr6,0x832221f8
	if (!cr6.gt) goto loc_832221F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3096, ctx.r11.u16);
loc_832221F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7352
	ctx.r3.s64 = ctx.r11.s64 + -7352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222204"))) PPC_WEAK_FUNC(sub_83222204);
PPC_FUNC_IMPL(__imp__sub_83222204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222208"))) PPC_WEAK_FUNC(sub_83222208);
PPC_FUNC_IMPL(__imp__sub_83222208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3088, ctx.r11.u16);
	// ble cr6,0x83222228
	if (!cr6.gt) goto loc_83222228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3088, ctx.r11.u16);
loc_83222228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7344
	ctx.r3.s64 = ctx.r11.s64 + -7344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222234"))) PPC_WEAK_FUNC(sub_83222234);
PPC_FUNC_IMPL(__imp__sub_83222234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222238"))) PPC_WEAK_FUNC(sub_83222238);
PPC_FUNC_IMPL(__imp__sub_83222238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3080, ctx.r11.u16);
	// ble cr6,0x83222258
	if (!cr6.gt) goto loc_83222258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3080, ctx.r11.u16);
loc_83222258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7336
	ctx.r3.s64 = ctx.r11.s64 + -7336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222264"))) PPC_WEAK_FUNC(sub_83222264);
PPC_FUNC_IMPL(__imp__sub_83222264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222268"))) PPC_WEAK_FUNC(sub_83222268);
PPC_FUNC_IMPL(__imp__sub_83222268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3072, ctx.r11.u16);
	// ble cr6,0x83222288
	if (!cr6.gt) goto loc_83222288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3072, ctx.r11.u16);
loc_83222288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7328
	ctx.r3.s64 = ctx.r11.s64 + -7328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222294"))) PPC_WEAK_FUNC(sub_83222294);
PPC_FUNC_IMPL(__imp__sub_83222294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222298"))) PPC_WEAK_FUNC(sub_83222298);
PPC_FUNC_IMPL(__imp__sub_83222298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3064, ctx.r11.u16);
	// ble cr6,0x832222b8
	if (!cr6.gt) goto loc_832222B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3064, ctx.r11.u16);
loc_832222B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7320
	ctx.r3.s64 = ctx.r11.s64 + -7320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832222C4"))) PPC_WEAK_FUNC(sub_832222C4);
PPC_FUNC_IMPL(__imp__sub_832222C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832222C8"))) PPC_WEAK_FUNC(sub_832222C8);
PPC_FUNC_IMPL(__imp__sub_832222C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3056, ctx.r11.u16);
	// ble cr6,0x832222e8
	if (!cr6.gt) goto loc_832222E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3056, ctx.r11.u16);
loc_832222E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7312
	ctx.r3.s64 = ctx.r11.s64 + -7312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832222F4"))) PPC_WEAK_FUNC(sub_832222F4);
PPC_FUNC_IMPL(__imp__sub_832222F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832222F8"))) PPC_WEAK_FUNC(sub_832222F8);
PPC_FUNC_IMPL(__imp__sub_832222F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3048, ctx.r11.u16);
	// ble cr6,0x83222318
	if (!cr6.gt) goto loc_83222318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3048, ctx.r11.u16);
loc_83222318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7304
	ctx.r3.s64 = ctx.r11.s64 + -7304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222324"))) PPC_WEAK_FUNC(sub_83222324);
PPC_FUNC_IMPL(__imp__sub_83222324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222328"))) PPC_WEAK_FUNC(sub_83222328);
PPC_FUNC_IMPL(__imp__sub_83222328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3040, ctx.r11.u16);
	// ble cr6,0x83222348
	if (!cr6.gt) goto loc_83222348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3040, ctx.r11.u16);
loc_83222348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7296
	ctx.r3.s64 = ctx.r11.s64 + -7296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222354"))) PPC_WEAK_FUNC(sub_83222354);
PPC_FUNC_IMPL(__imp__sub_83222354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222358"))) PPC_WEAK_FUNC(sub_83222358);
PPC_FUNC_IMPL(__imp__sub_83222358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3032, ctx.r11.u16);
	// ble cr6,0x83222378
	if (!cr6.gt) goto loc_83222378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3032, ctx.r11.u16);
loc_83222378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7288
	ctx.r3.s64 = ctx.r11.s64 + -7288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222384"))) PPC_WEAK_FUNC(sub_83222384);
PPC_FUNC_IMPL(__imp__sub_83222384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222388"))) PPC_WEAK_FUNC(sub_83222388);
PPC_FUNC_IMPL(__imp__sub_83222388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7280
	ctx.r3.s64 = ctx.r11.s64 + -7280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222394"))) PPC_WEAK_FUNC(sub_83222394);
PPC_FUNC_IMPL(__imp__sub_83222394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222398"))) PPC_WEAK_FUNC(sub_83222398);
PPC_FUNC_IMPL(__imp__sub_83222398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3020(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3020);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14796, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832223B4"))) PPC_WEAK_FUNC(sub_832223B4);
PPC_FUNC_IMPL(__imp__sub_832223B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832223B8"))) PPC_WEAK_FUNC(sub_832223B8);
PPC_FUNC_IMPL(__imp__sub_832223B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14792
	ctx.r7.s64 = ctx.r8.s64 + 14792;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14792(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14792);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14792(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14792, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832223E0"))) PPC_WEAK_FUNC(sub_832223E0);
PPC_FUNC_IMPL(__imp__sub_832223E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7272
	ctx.r3.s64 = ctx.r11.s64 + -7272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832223EC"))) PPC_WEAK_FUNC(sub_832223EC);
PPC_FUNC_IMPL(__imp__sub_832223EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832223F0"))) PPC_WEAK_FUNC(sub_832223F0);
PPC_FUNC_IMPL(__imp__sub_832223F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2980, ctx.r11.u16);
	// ble cr6,0x83222410
	if (!cr6.gt) goto loc_83222410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2980, ctx.r11.u16);
loc_83222410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7264
	ctx.r3.s64 = ctx.r11.s64 + -7264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322241C"))) PPC_WEAK_FUNC(sub_8322241C);
PPC_FUNC_IMPL(__imp__sub_8322241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222420"))) PPC_WEAK_FUNC(sub_83222420);
PPC_FUNC_IMPL(__imp__sub_83222420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2972, ctx.r11.u16);
	// ble cr6,0x83222440
	if (!cr6.gt) goto loc_83222440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2972, ctx.r11.u16);
loc_83222440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7256
	ctx.r3.s64 = ctx.r11.s64 + -7256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322244C"))) PPC_WEAK_FUNC(sub_8322244C);
PPC_FUNC_IMPL(__imp__sub_8322244C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222450"))) PPC_WEAK_FUNC(sub_83222450);
PPC_FUNC_IMPL(__imp__sub_83222450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2964, ctx.r11.u16);
	// ble cr6,0x83222470
	if (!cr6.gt) goto loc_83222470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2964, ctx.r11.u16);
loc_83222470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7248
	ctx.r3.s64 = ctx.r11.s64 + -7248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322247C"))) PPC_WEAK_FUNC(sub_8322247C);
PPC_FUNC_IMPL(__imp__sub_8322247C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222480"))) PPC_WEAK_FUNC(sub_83222480);
PPC_FUNC_IMPL(__imp__sub_83222480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2956, ctx.r11.u16);
	// ble cr6,0x832224a0
	if (!cr6.gt) goto loc_832224A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2956, ctx.r11.u16);
loc_832224A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7240
	ctx.r3.s64 = ctx.r11.s64 + -7240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832224AC"))) PPC_WEAK_FUNC(sub_832224AC);
PPC_FUNC_IMPL(__imp__sub_832224AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832224B0"))) PPC_WEAK_FUNC(sub_832224B0);
PPC_FUNC_IMPL(__imp__sub_832224B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2948, ctx.r11.u16);
	// ble cr6,0x832224d0
	if (!cr6.gt) goto loc_832224D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2948, ctx.r11.u16);
loc_832224D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7232
	ctx.r3.s64 = ctx.r11.s64 + -7232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832224DC"))) PPC_WEAK_FUNC(sub_832224DC);
PPC_FUNC_IMPL(__imp__sub_832224DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832224E0"))) PPC_WEAK_FUNC(sub_832224E0);
PPC_FUNC_IMPL(__imp__sub_832224E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2940, ctx.r11.u16);
	// ble cr6,0x83222500
	if (!cr6.gt) goto loc_83222500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2940, ctx.r11.u16);
loc_83222500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7224
	ctx.r3.s64 = ctx.r11.s64 + -7224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322250C"))) PPC_WEAK_FUNC(sub_8322250C);
PPC_FUNC_IMPL(__imp__sub_8322250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222510"))) PPC_WEAK_FUNC(sub_83222510);
PPC_FUNC_IMPL(__imp__sub_83222510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2932, ctx.r11.u16);
	// ble cr6,0x83222530
	if (!cr6.gt) goto loc_83222530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2932, ctx.r11.u16);
loc_83222530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7216
	ctx.r3.s64 = ctx.r11.s64 + -7216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322253C"))) PPC_WEAK_FUNC(sub_8322253C);
PPC_FUNC_IMPL(__imp__sub_8322253C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222540"))) PPC_WEAK_FUNC(sub_83222540);
PPC_FUNC_IMPL(__imp__sub_83222540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2924, ctx.r11.u16);
	// ble cr6,0x83222560
	if (!cr6.gt) goto loc_83222560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2924, ctx.r11.u16);
loc_83222560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7208
	ctx.r3.s64 = ctx.r11.s64 + -7208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322256C"))) PPC_WEAK_FUNC(sub_8322256C);
PPC_FUNC_IMPL(__imp__sub_8322256C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222570"))) PPC_WEAK_FUNC(sub_83222570);
PPC_FUNC_IMPL(__imp__sub_83222570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2916, ctx.r11.u16);
	// ble cr6,0x83222590
	if (!cr6.gt) goto loc_83222590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2916, ctx.r11.u16);
loc_83222590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7200
	ctx.r3.s64 = ctx.r11.s64 + -7200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322259C"))) PPC_WEAK_FUNC(sub_8322259C);
PPC_FUNC_IMPL(__imp__sub_8322259C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832225A0"))) PPC_WEAK_FUNC(sub_832225A0);
PPC_FUNC_IMPL(__imp__sub_832225A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2908, ctx.r11.u16);
	// ble cr6,0x832225c0
	if (!cr6.gt) goto loc_832225C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2908, ctx.r11.u16);
loc_832225C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7192
	ctx.r3.s64 = ctx.r11.s64 + -7192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832225CC"))) PPC_WEAK_FUNC(sub_832225CC);
PPC_FUNC_IMPL(__imp__sub_832225CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832225D0"))) PPC_WEAK_FUNC(sub_832225D0);
PPC_FUNC_IMPL(__imp__sub_832225D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2988);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2900, ctx.r11.u16);
	// ble cr6,0x832225f0
	if (!cr6.gt) goto loc_832225F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2900, ctx.r11.u16);
loc_832225F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7184
	ctx.r3.s64 = ctx.r11.s64 + -7184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832225FC"))) PPC_WEAK_FUNC(sub_832225FC);
PPC_FUNC_IMPL(__imp__sub_832225FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222600"))) PPC_WEAK_FUNC(sub_83222600);
PPC_FUNC_IMPL(__imp__sub_83222600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7176
	ctx.r3.s64 = ctx.r11.s64 + -7176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322260C"))) PPC_WEAK_FUNC(sub_8322260C);
PPC_FUNC_IMPL(__imp__sub_8322260C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222610"))) PPC_WEAK_FUNC(sub_83222610);
PPC_FUNC_IMPL(__imp__sub_83222610) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-2888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2888);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14804, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322262C"))) PPC_WEAK_FUNC(sub_8322262C);
PPC_FUNC_IMPL(__imp__sub_8322262C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222630"))) PPC_WEAK_FUNC(sub_83222630);
PPC_FUNC_IMPL(__imp__sub_83222630) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14800
	ctx.r7.s64 = ctx.r8.s64 + 14800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14800(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83222658"))) PPC_WEAK_FUNC(sub_83222658);
PPC_FUNC_IMPL(__imp__sub_83222658) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7168
	ctx.r3.s64 = ctx.r11.s64 + -7168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222664"))) PPC_WEAK_FUNC(sub_83222664);
PPC_FUNC_IMPL(__imp__sub_83222664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222668"))) PPC_WEAK_FUNC(sub_83222668);
PPC_FUNC_IMPL(__imp__sub_83222668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2844, ctx.r11.u16);
	// ble cr6,0x83222688
	if (!cr6.gt) goto loc_83222688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2844, ctx.r11.u16);
loc_83222688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7160
	ctx.r3.s64 = ctx.r11.s64 + -7160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222694"))) PPC_WEAK_FUNC(sub_83222694);
PPC_FUNC_IMPL(__imp__sub_83222694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222698"))) PPC_WEAK_FUNC(sub_83222698);
PPC_FUNC_IMPL(__imp__sub_83222698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2836, ctx.r11.u16);
	// ble cr6,0x832226b8
	if (!cr6.gt) goto loc_832226B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2836, ctx.r11.u16);
loc_832226B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7152
	ctx.r3.s64 = ctx.r11.s64 + -7152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832226C4"))) PPC_WEAK_FUNC(sub_832226C4);
PPC_FUNC_IMPL(__imp__sub_832226C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832226C8"))) PPC_WEAK_FUNC(sub_832226C8);
PPC_FUNC_IMPL(__imp__sub_832226C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2828, ctx.r11.u16);
	// ble cr6,0x832226e8
	if (!cr6.gt) goto loc_832226E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2828, ctx.r11.u16);
loc_832226E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7144
	ctx.r3.s64 = ctx.r11.s64 + -7144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832226F4"))) PPC_WEAK_FUNC(sub_832226F4);
PPC_FUNC_IMPL(__imp__sub_832226F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832226F8"))) PPC_WEAK_FUNC(sub_832226F8);
PPC_FUNC_IMPL(__imp__sub_832226F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2820, ctx.r11.u16);
	// ble cr6,0x83222718
	if (!cr6.gt) goto loc_83222718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2820, ctx.r11.u16);
loc_83222718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7136
	ctx.r3.s64 = ctx.r11.s64 + -7136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222724"))) PPC_WEAK_FUNC(sub_83222724);
PPC_FUNC_IMPL(__imp__sub_83222724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222728"))) PPC_WEAK_FUNC(sub_83222728);
PPC_FUNC_IMPL(__imp__sub_83222728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2812, ctx.r11.u16);
	// ble cr6,0x83222748
	if (!cr6.gt) goto loc_83222748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2812, ctx.r11.u16);
loc_83222748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7128
	ctx.r3.s64 = ctx.r11.s64 + -7128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222754"))) PPC_WEAK_FUNC(sub_83222754);
PPC_FUNC_IMPL(__imp__sub_83222754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222758"))) PPC_WEAK_FUNC(sub_83222758);
PPC_FUNC_IMPL(__imp__sub_83222758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2804, ctx.r11.u16);
	// ble cr6,0x83222778
	if (!cr6.gt) goto loc_83222778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2804, ctx.r11.u16);
loc_83222778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7120
	ctx.r3.s64 = ctx.r11.s64 + -7120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222784"))) PPC_WEAK_FUNC(sub_83222784);
PPC_FUNC_IMPL(__imp__sub_83222784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222788"))) PPC_WEAK_FUNC(sub_83222788);
PPC_FUNC_IMPL(__imp__sub_83222788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2796, ctx.r11.u16);
	// ble cr6,0x832227a8
	if (!cr6.gt) goto loc_832227A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2796, ctx.r11.u16);
loc_832227A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7112
	ctx.r3.s64 = ctx.r11.s64 + -7112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832227B4"))) PPC_WEAK_FUNC(sub_832227B4);
PPC_FUNC_IMPL(__imp__sub_832227B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832227B8"))) PPC_WEAK_FUNC(sub_832227B8);
PPC_FUNC_IMPL(__imp__sub_832227B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2788, ctx.r11.u16);
	// ble cr6,0x832227d8
	if (!cr6.gt) goto loc_832227D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2788, ctx.r11.u16);
loc_832227D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7104
	ctx.r3.s64 = ctx.r11.s64 + -7104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832227E4"))) PPC_WEAK_FUNC(sub_832227E4);
PPC_FUNC_IMPL(__imp__sub_832227E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832227E8"))) PPC_WEAK_FUNC(sub_832227E8);
PPC_FUNC_IMPL(__imp__sub_832227E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2780, ctx.r11.u16);
	// ble cr6,0x83222808
	if (!cr6.gt) goto loc_83222808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2780, ctx.r11.u16);
loc_83222808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7096
	ctx.r3.s64 = ctx.r11.s64 + -7096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222814"))) PPC_WEAK_FUNC(sub_83222814);
PPC_FUNC_IMPL(__imp__sub_83222814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222818"))) PPC_WEAK_FUNC(sub_83222818);
PPC_FUNC_IMPL(__imp__sub_83222818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2772, ctx.r11.u16);
	// ble cr6,0x83222838
	if (!cr6.gt) goto loc_83222838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2772, ctx.r11.u16);
loc_83222838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7088
	ctx.r3.s64 = ctx.r11.s64 + -7088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222844"))) PPC_WEAK_FUNC(sub_83222844);
PPC_FUNC_IMPL(__imp__sub_83222844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222848"))) PPC_WEAK_FUNC(sub_83222848);
PPC_FUNC_IMPL(__imp__sub_83222848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2852);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2764, ctx.r11.u16);
	// ble cr6,0x83222868
	if (!cr6.gt) goto loc_83222868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2764, ctx.r11.u16);
loc_83222868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7080
	ctx.r3.s64 = ctx.r11.s64 + -7080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222874"))) PPC_WEAK_FUNC(sub_83222874);
PPC_FUNC_IMPL(__imp__sub_83222874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222878"))) PPC_WEAK_FUNC(sub_83222878);
PPC_FUNC_IMPL(__imp__sub_83222878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7072
	ctx.r3.s64 = ctx.r11.s64 + -7072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222884"))) PPC_WEAK_FUNC(sub_83222884);
PPC_FUNC_IMPL(__imp__sub_83222884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222888"))) PPC_WEAK_FUNC(sub_83222888);
PPC_FUNC_IMPL(__imp__sub_83222888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-2752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2752);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14824, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832228A4"))) PPC_WEAK_FUNC(sub_832228A4);
PPC_FUNC_IMPL(__imp__sub_832228A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832228A8"))) PPC_WEAK_FUNC(sub_832228A8);
PPC_FUNC_IMPL(__imp__sub_832228A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14808
	ctx.r7.s64 = ctx.r8.s64 + 14808;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14808(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14808);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14808(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14808, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832228D0"))) PPC_WEAK_FUNC(sub_832228D0);
PPC_FUNC_IMPL(__imp__sub_832228D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14828
	ctx.r3.s64 = ctx.r11.s64 + 14828;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832228E4"))) PPC_WEAK_FUNC(sub_832228E4);
PPC_FUNC_IMPL(__imp__sub_832228E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832228E8"))) PPC_WEAK_FUNC(sub_832228E8);
PPC_FUNC_IMPL(__imp__sub_832228E8) {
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
	// addi r31,r11,14812
	ctx.r31.s64 = ctx.r11.s64 + 14812;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83222910;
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

__attribute__((alias("__imp__sub_8322292C"))) PPC_WEAK_FUNC(sub_8322292C);
PPC_FUNC_IMPL(__imp__sub_8322292C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222930"))) PPC_WEAK_FUNC(sub_83222930);
PPC_FUNC_IMPL(__imp__sub_83222930) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7064
	ctx.r3.s64 = ctx.r11.s64 + -7064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322293C"))) PPC_WEAK_FUNC(sub_8322293C);
PPC_FUNC_IMPL(__imp__sub_8322293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222940"))) PPC_WEAK_FUNC(sub_83222940);
PPC_FUNC_IMPL(__imp__sub_83222940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2708, ctx.r11.u16);
	// ble cr6,0x83222960
	if (!cr6.gt) goto loc_83222960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2708, ctx.r11.u16);
loc_83222960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7056
	ctx.r3.s64 = ctx.r11.s64 + -7056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322296C"))) PPC_WEAK_FUNC(sub_8322296C);
PPC_FUNC_IMPL(__imp__sub_8322296C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222970"))) PPC_WEAK_FUNC(sub_83222970);
PPC_FUNC_IMPL(__imp__sub_83222970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2700, ctx.r11.u16);
	// ble cr6,0x83222990
	if (!cr6.gt) goto loc_83222990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2700, ctx.r11.u16);
loc_83222990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7048
	ctx.r3.s64 = ctx.r11.s64 + -7048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322299C"))) PPC_WEAK_FUNC(sub_8322299C);
PPC_FUNC_IMPL(__imp__sub_8322299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832229A0"))) PPC_WEAK_FUNC(sub_832229A0);
PPC_FUNC_IMPL(__imp__sub_832229A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2692, ctx.r11.u16);
	// ble cr6,0x832229c0
	if (!cr6.gt) goto loc_832229C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2692, ctx.r11.u16);
loc_832229C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7040
	ctx.r3.s64 = ctx.r11.s64 + -7040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832229CC"))) PPC_WEAK_FUNC(sub_832229CC);
PPC_FUNC_IMPL(__imp__sub_832229CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832229D0"))) PPC_WEAK_FUNC(sub_832229D0);
PPC_FUNC_IMPL(__imp__sub_832229D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2684, ctx.r11.u16);
	// ble cr6,0x832229f0
	if (!cr6.gt) goto loc_832229F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2684, ctx.r11.u16);
loc_832229F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7032
	ctx.r3.s64 = ctx.r11.s64 + -7032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832229FC"))) PPC_WEAK_FUNC(sub_832229FC);
PPC_FUNC_IMPL(__imp__sub_832229FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222A00"))) PPC_WEAK_FUNC(sub_83222A00);
PPC_FUNC_IMPL(__imp__sub_83222A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2676, ctx.r11.u16);
	// ble cr6,0x83222a20
	if (!cr6.gt) goto loc_83222A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2676, ctx.r11.u16);
loc_83222A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7024
	ctx.r3.s64 = ctx.r11.s64 + -7024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222A2C"))) PPC_WEAK_FUNC(sub_83222A2C);
PPC_FUNC_IMPL(__imp__sub_83222A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222A30"))) PPC_WEAK_FUNC(sub_83222A30);
PPC_FUNC_IMPL(__imp__sub_83222A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2668, ctx.r11.u16);
	// ble cr6,0x83222a50
	if (!cr6.gt) goto loc_83222A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2668, ctx.r11.u16);
loc_83222A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7016
	ctx.r3.s64 = ctx.r11.s64 + -7016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222A5C"))) PPC_WEAK_FUNC(sub_83222A5C);
PPC_FUNC_IMPL(__imp__sub_83222A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222A60"))) PPC_WEAK_FUNC(sub_83222A60);
PPC_FUNC_IMPL(__imp__sub_83222A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2660, ctx.r11.u16);
	// ble cr6,0x83222a80
	if (!cr6.gt) goto loc_83222A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2660, ctx.r11.u16);
loc_83222A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7008
	ctx.r3.s64 = ctx.r11.s64 + -7008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222A8C"))) PPC_WEAK_FUNC(sub_83222A8C);
PPC_FUNC_IMPL(__imp__sub_83222A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222A90"))) PPC_WEAK_FUNC(sub_83222A90);
PPC_FUNC_IMPL(__imp__sub_83222A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2652, ctx.r11.u16);
	// ble cr6,0x83222ab0
	if (!cr6.gt) goto loc_83222AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2652, ctx.r11.u16);
loc_83222AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7000
	ctx.r3.s64 = ctx.r11.s64 + -7000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222ABC"))) PPC_WEAK_FUNC(sub_83222ABC);
PPC_FUNC_IMPL(__imp__sub_83222ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222AC0"))) PPC_WEAK_FUNC(sub_83222AC0);
PPC_FUNC_IMPL(__imp__sub_83222AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2644, ctx.r11.u16);
	// ble cr6,0x83222ae0
	if (!cr6.gt) goto loc_83222AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2644, ctx.r11.u16);
loc_83222AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6992
	ctx.r3.s64 = ctx.r11.s64 + -6992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222AEC"))) PPC_WEAK_FUNC(sub_83222AEC);
PPC_FUNC_IMPL(__imp__sub_83222AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83222AF0"))) PPC_WEAK_FUNC(sub_83222AF0);
PPC_FUNC_IMPL(__imp__sub_83222AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2716);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2636, ctx.r11.u16);
	// ble cr6,0x83222b10
	if (!cr6.gt) goto loc_83222B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2636, ctx.r11.u16);
loc_83222B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6984
	ctx.r3.s64 = ctx.r11.s64 + -6984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83222B1C"))) PPC_WEAK_FUNC(sub_83222B1C);
PPC_FUNC_IMPL(__imp__sub_83222B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

