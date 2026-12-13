#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321AD60"))) PPC_WEAK_FUNC(sub_8321AD60);
PPC_FUNC_IMPL(__imp__sub_8321AD60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8960, ctx.r11.u16);
	// ble cr6,0x8321ad80
	if (!cr6.gt) goto loc_8321AD80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8960, ctx.r11.u16);
loc_8321AD80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11800
	ctx.r3.s64 = ctx.r11.s64 + -11800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AD8C"))) PPC_WEAK_FUNC(sub_8321AD8C);
PPC_FUNC_IMPL(__imp__sub_8321AD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AD90"))) PPC_WEAK_FUNC(sub_8321AD90);
PPC_FUNC_IMPL(__imp__sub_8321AD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8952, ctx.r11.u16);
	// ble cr6,0x8321adb0
	if (!cr6.gt) goto loc_8321ADB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8952, ctx.r11.u16);
loc_8321ADB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11792
	ctx.r3.s64 = ctx.r11.s64 + -11792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ADBC"))) PPC_WEAK_FUNC(sub_8321ADBC);
PPC_FUNC_IMPL(__imp__sub_8321ADBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ADC0"))) PPC_WEAK_FUNC(sub_8321ADC0);
PPC_FUNC_IMPL(__imp__sub_8321ADC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8944, ctx.r11.u16);
	// ble cr6,0x8321ade0
	if (!cr6.gt) goto loc_8321ADE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8944, ctx.r11.u16);
loc_8321ADE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11784
	ctx.r3.s64 = ctx.r11.s64 + -11784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ADEC"))) PPC_WEAK_FUNC(sub_8321ADEC);
PPC_FUNC_IMPL(__imp__sub_8321ADEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ADF0"))) PPC_WEAK_FUNC(sub_8321ADF0);
PPC_FUNC_IMPL(__imp__sub_8321ADF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8936, ctx.r11.u16);
	// ble cr6,0x8321ae10
	if (!cr6.gt) goto loc_8321AE10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8936, ctx.r11.u16);
loc_8321AE10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11776
	ctx.r3.s64 = ctx.r11.s64 + -11776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AE1C"))) PPC_WEAK_FUNC(sub_8321AE1C);
PPC_FUNC_IMPL(__imp__sub_8321AE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AE20"))) PPC_WEAK_FUNC(sub_8321AE20);
PPC_FUNC_IMPL(__imp__sub_8321AE20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8928, ctx.r11.u16);
	// ble cr6,0x8321ae40
	if (!cr6.gt) goto loc_8321AE40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8928, ctx.r11.u16);
loc_8321AE40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11768
	ctx.r3.s64 = ctx.r11.s64 + -11768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AE4C"))) PPC_WEAK_FUNC(sub_8321AE4C);
PPC_FUNC_IMPL(__imp__sub_8321AE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AE50"))) PPC_WEAK_FUNC(sub_8321AE50);
PPC_FUNC_IMPL(__imp__sub_8321AE50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8920, ctx.r11.u16);
	// ble cr6,0x8321ae70
	if (!cr6.gt) goto loc_8321AE70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8920, ctx.r11.u16);
loc_8321AE70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11760
	ctx.r3.s64 = ctx.r11.s64 + -11760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AE7C"))) PPC_WEAK_FUNC(sub_8321AE7C);
PPC_FUNC_IMPL(__imp__sub_8321AE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AE80"))) PPC_WEAK_FUNC(sub_8321AE80);
PPC_FUNC_IMPL(__imp__sub_8321AE80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11752
	ctx.r3.s64 = ctx.r11.s64 + -11752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AE8C"))) PPC_WEAK_FUNC(sub_8321AE8C);
PPC_FUNC_IMPL(__imp__sub_8321AE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AE90"))) PPC_WEAK_FUNC(sub_8321AE90);
PPC_FUNC_IMPL(__imp__sub_8321AE90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8908);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13880, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321AEAC"))) PPC_WEAK_FUNC(sub_8321AEAC);
PPC_FUNC_IMPL(__imp__sub_8321AEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AEB0"))) PPC_WEAK_FUNC(sub_8321AEB0);
PPC_FUNC_IMPL(__imp__sub_8321AEB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13864
	ctx.r7.s64 = ctx.r8.s64 + 13864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321AED8"))) PPC_WEAK_FUNC(sub_8321AED8);
PPC_FUNC_IMPL(__imp__sub_8321AED8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13884
	ctx.r3.s64 = ctx.r11.s64 + 13884;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AEEC"))) PPC_WEAK_FUNC(sub_8321AEEC);
PPC_FUNC_IMPL(__imp__sub_8321AEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AEF0"))) PPC_WEAK_FUNC(sub_8321AEF0);
PPC_FUNC_IMPL(__imp__sub_8321AEF0) {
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
	// addi r31,r11,13868
	ctx.r31.s64 = ctx.r11.s64 + 13868;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321AF18;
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

__attribute__((alias("__imp__sub_8321AF34"))) PPC_WEAK_FUNC(sub_8321AF34);
PPC_FUNC_IMPL(__imp__sub_8321AF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AF38"))) PPC_WEAK_FUNC(sub_8321AF38);
PPC_FUNC_IMPL(__imp__sub_8321AF38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11744
	ctx.r3.s64 = ctx.r11.s64 + -11744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AF44"))) PPC_WEAK_FUNC(sub_8321AF44);
PPC_FUNC_IMPL(__imp__sub_8321AF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AF48"))) PPC_WEAK_FUNC(sub_8321AF48);
PPC_FUNC_IMPL(__imp__sub_8321AF48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8824, ctx.r11.u16);
	// ble cr6,0x8321af68
	if (!cr6.gt) goto loc_8321AF68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8824, ctx.r11.u16);
loc_8321AF68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11736
	ctx.r3.s64 = ctx.r11.s64 + -11736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AF74"))) PPC_WEAK_FUNC(sub_8321AF74);
PPC_FUNC_IMPL(__imp__sub_8321AF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AF78"))) PPC_WEAK_FUNC(sub_8321AF78);
PPC_FUNC_IMPL(__imp__sub_8321AF78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8816, ctx.r11.u16);
	// ble cr6,0x8321af98
	if (!cr6.gt) goto loc_8321AF98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8816, ctx.r11.u16);
loc_8321AF98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11728
	ctx.r3.s64 = ctx.r11.s64 + -11728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AFA4"))) PPC_WEAK_FUNC(sub_8321AFA4);
PPC_FUNC_IMPL(__imp__sub_8321AFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AFA8"))) PPC_WEAK_FUNC(sub_8321AFA8);
PPC_FUNC_IMPL(__imp__sub_8321AFA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8808, ctx.r11.u16);
	// ble cr6,0x8321afc8
	if (!cr6.gt) goto loc_8321AFC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8808, ctx.r11.u16);
loc_8321AFC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11720
	ctx.r3.s64 = ctx.r11.s64 + -11720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AFD4"))) PPC_WEAK_FUNC(sub_8321AFD4);
PPC_FUNC_IMPL(__imp__sub_8321AFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AFD8"))) PPC_WEAK_FUNC(sub_8321AFD8);
PPC_FUNC_IMPL(__imp__sub_8321AFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8800, ctx.r11.u16);
	// ble cr6,0x8321aff8
	if (!cr6.gt) goto loc_8321AFF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8800, ctx.r11.u16);
loc_8321AFF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11712
	ctx.r3.s64 = ctx.r11.s64 + -11712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B004"))) PPC_WEAK_FUNC(sub_8321B004);
PPC_FUNC_IMPL(__imp__sub_8321B004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B008"))) PPC_WEAK_FUNC(sub_8321B008);
PPC_FUNC_IMPL(__imp__sub_8321B008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8792, ctx.r11.u16);
	// ble cr6,0x8321b028
	if (!cr6.gt) goto loc_8321B028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8792, ctx.r11.u16);
loc_8321B028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11704
	ctx.r3.s64 = ctx.r11.s64 + -11704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B034"))) PPC_WEAK_FUNC(sub_8321B034);
PPC_FUNC_IMPL(__imp__sub_8321B034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B038"))) PPC_WEAK_FUNC(sub_8321B038);
PPC_FUNC_IMPL(__imp__sub_8321B038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8784, ctx.r11.u16);
	// ble cr6,0x8321b058
	if (!cr6.gt) goto loc_8321B058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8784, ctx.r11.u16);
loc_8321B058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11696
	ctx.r3.s64 = ctx.r11.s64 + -11696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B064"))) PPC_WEAK_FUNC(sub_8321B064);
PPC_FUNC_IMPL(__imp__sub_8321B064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B068"))) PPC_WEAK_FUNC(sub_8321B068);
PPC_FUNC_IMPL(__imp__sub_8321B068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8776, ctx.r11.u16);
	// ble cr6,0x8321b088
	if (!cr6.gt) goto loc_8321B088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8776, ctx.r11.u16);
loc_8321B088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11688
	ctx.r3.s64 = ctx.r11.s64 + -11688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B094"))) PPC_WEAK_FUNC(sub_8321B094);
PPC_FUNC_IMPL(__imp__sub_8321B094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B098"))) PPC_WEAK_FUNC(sub_8321B098);
PPC_FUNC_IMPL(__imp__sub_8321B098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8768, ctx.r11.u16);
	// ble cr6,0x8321b0b8
	if (!cr6.gt) goto loc_8321B0B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8768, ctx.r11.u16);
loc_8321B0B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11680
	ctx.r3.s64 = ctx.r11.s64 + -11680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B0C4"))) PPC_WEAK_FUNC(sub_8321B0C4);
PPC_FUNC_IMPL(__imp__sub_8321B0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B0C8"))) PPC_WEAK_FUNC(sub_8321B0C8);
PPC_FUNC_IMPL(__imp__sub_8321B0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8760, ctx.r11.u16);
	// ble cr6,0x8321b0e8
	if (!cr6.gt) goto loc_8321B0E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8760, ctx.r11.u16);
loc_8321B0E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11672
	ctx.r3.s64 = ctx.r11.s64 + -11672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B0F4"))) PPC_WEAK_FUNC(sub_8321B0F4);
PPC_FUNC_IMPL(__imp__sub_8321B0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B0F8"))) PPC_WEAK_FUNC(sub_8321B0F8);
PPC_FUNC_IMPL(__imp__sub_8321B0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8752, ctx.r11.u16);
	// ble cr6,0x8321b118
	if (!cr6.gt) goto loc_8321B118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8752, ctx.r11.u16);
loc_8321B118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11664
	ctx.r3.s64 = ctx.r11.s64 + -11664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B124"))) PPC_WEAK_FUNC(sub_8321B124);
PPC_FUNC_IMPL(__imp__sub_8321B124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B128"))) PPC_WEAK_FUNC(sub_8321B128);
PPC_FUNC_IMPL(__imp__sub_8321B128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8744, ctx.r11.u16);
	// ble cr6,0x8321b148
	if (!cr6.gt) goto loc_8321B148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8744, ctx.r11.u16);
loc_8321B148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11656
	ctx.r3.s64 = ctx.r11.s64 + -11656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B154"))) PPC_WEAK_FUNC(sub_8321B154);
PPC_FUNC_IMPL(__imp__sub_8321B154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B158"))) PPC_WEAK_FUNC(sub_8321B158);
PPC_FUNC_IMPL(__imp__sub_8321B158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11648
	ctx.r3.s64 = ctx.r11.s64 + -11648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B164"))) PPC_WEAK_FUNC(sub_8321B164);
PPC_FUNC_IMPL(__imp__sub_8321B164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B168"))) PPC_WEAK_FUNC(sub_8321B168);
PPC_FUNC_IMPL(__imp__sub_8321B168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8732);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13908, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B184"))) PPC_WEAK_FUNC(sub_8321B184);
PPC_FUNC_IMPL(__imp__sub_8321B184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B188"))) PPC_WEAK_FUNC(sub_8321B188);
PPC_FUNC_IMPL(__imp__sub_8321B188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13892
	ctx.r7.s64 = ctx.r8.s64 + 13892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B1B0"))) PPC_WEAK_FUNC(sub_8321B1B0);
PPC_FUNC_IMPL(__imp__sub_8321B1B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13912
	ctx.r3.s64 = ctx.r11.s64 + 13912;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B1C4"))) PPC_WEAK_FUNC(sub_8321B1C4);
PPC_FUNC_IMPL(__imp__sub_8321B1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B1C8"))) PPC_WEAK_FUNC(sub_8321B1C8);
PPC_FUNC_IMPL(__imp__sub_8321B1C8) {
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
	// addi r31,r11,13896
	ctx.r31.s64 = ctx.r11.s64 + 13896;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321B1F0;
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

__attribute__((alias("__imp__sub_8321B20C"))) PPC_WEAK_FUNC(sub_8321B20C);
PPC_FUNC_IMPL(__imp__sub_8321B20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B210"))) PPC_WEAK_FUNC(sub_8321B210);
PPC_FUNC_IMPL(__imp__sub_8321B210) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11640
	ctx.r3.s64 = ctx.r11.s64 + -11640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B21C"))) PPC_WEAK_FUNC(sub_8321B21C);
PPC_FUNC_IMPL(__imp__sub_8321B21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B220"))) PPC_WEAK_FUNC(sub_8321B220);
PPC_FUNC_IMPL(__imp__sub_8321B220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8688, ctx.r11.u16);
	// ble cr6,0x8321b240
	if (!cr6.gt) goto loc_8321B240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8688, ctx.r11.u16);
loc_8321B240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11632
	ctx.r3.s64 = ctx.r11.s64 + -11632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B24C"))) PPC_WEAK_FUNC(sub_8321B24C);
PPC_FUNC_IMPL(__imp__sub_8321B24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B250"))) PPC_WEAK_FUNC(sub_8321B250);
PPC_FUNC_IMPL(__imp__sub_8321B250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8680, ctx.r11.u16);
	// ble cr6,0x8321b270
	if (!cr6.gt) goto loc_8321B270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8680, ctx.r11.u16);
loc_8321B270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11624
	ctx.r3.s64 = ctx.r11.s64 + -11624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B27C"))) PPC_WEAK_FUNC(sub_8321B27C);
PPC_FUNC_IMPL(__imp__sub_8321B27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B280"))) PPC_WEAK_FUNC(sub_8321B280);
PPC_FUNC_IMPL(__imp__sub_8321B280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8672, ctx.r11.u16);
	// ble cr6,0x8321b2a0
	if (!cr6.gt) goto loc_8321B2A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8672, ctx.r11.u16);
loc_8321B2A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11616
	ctx.r3.s64 = ctx.r11.s64 + -11616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B2AC"))) PPC_WEAK_FUNC(sub_8321B2AC);
PPC_FUNC_IMPL(__imp__sub_8321B2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B2B0"))) PPC_WEAK_FUNC(sub_8321B2B0);
PPC_FUNC_IMPL(__imp__sub_8321B2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8664, ctx.r11.u16);
	// ble cr6,0x8321b2d0
	if (!cr6.gt) goto loc_8321B2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8664, ctx.r11.u16);
loc_8321B2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11608
	ctx.r3.s64 = ctx.r11.s64 + -11608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B2DC"))) PPC_WEAK_FUNC(sub_8321B2DC);
PPC_FUNC_IMPL(__imp__sub_8321B2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B2E0"))) PPC_WEAK_FUNC(sub_8321B2E0);
PPC_FUNC_IMPL(__imp__sub_8321B2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8656, ctx.r11.u16);
	// ble cr6,0x8321b300
	if (!cr6.gt) goto loc_8321B300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8656, ctx.r11.u16);
loc_8321B300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11600
	ctx.r3.s64 = ctx.r11.s64 + -11600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B30C"))) PPC_WEAK_FUNC(sub_8321B30C);
PPC_FUNC_IMPL(__imp__sub_8321B30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B310"))) PPC_WEAK_FUNC(sub_8321B310);
PPC_FUNC_IMPL(__imp__sub_8321B310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8648, ctx.r11.u16);
	// ble cr6,0x8321b330
	if (!cr6.gt) goto loc_8321B330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8648, ctx.r11.u16);
loc_8321B330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11592
	ctx.r3.s64 = ctx.r11.s64 + -11592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B33C"))) PPC_WEAK_FUNC(sub_8321B33C);
PPC_FUNC_IMPL(__imp__sub_8321B33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B340"))) PPC_WEAK_FUNC(sub_8321B340);
PPC_FUNC_IMPL(__imp__sub_8321B340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8640, ctx.r11.u16);
	// ble cr6,0x8321b360
	if (!cr6.gt) goto loc_8321B360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8640, ctx.r11.u16);
loc_8321B360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11584
	ctx.r3.s64 = ctx.r11.s64 + -11584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B36C"))) PPC_WEAK_FUNC(sub_8321B36C);
PPC_FUNC_IMPL(__imp__sub_8321B36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B370"))) PPC_WEAK_FUNC(sub_8321B370);
PPC_FUNC_IMPL(__imp__sub_8321B370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8632, ctx.r11.u16);
	// ble cr6,0x8321b390
	if (!cr6.gt) goto loc_8321B390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8632, ctx.r11.u16);
loc_8321B390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11576
	ctx.r3.s64 = ctx.r11.s64 + -11576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B39C"))) PPC_WEAK_FUNC(sub_8321B39C);
PPC_FUNC_IMPL(__imp__sub_8321B39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B3A0"))) PPC_WEAK_FUNC(sub_8321B3A0);
PPC_FUNC_IMPL(__imp__sub_8321B3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8624, ctx.r11.u16);
	// ble cr6,0x8321b3c0
	if (!cr6.gt) goto loc_8321B3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8624, ctx.r11.u16);
loc_8321B3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11568
	ctx.r3.s64 = ctx.r11.s64 + -11568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B3CC"))) PPC_WEAK_FUNC(sub_8321B3CC);
PPC_FUNC_IMPL(__imp__sub_8321B3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B3D0"))) PPC_WEAK_FUNC(sub_8321B3D0);
PPC_FUNC_IMPL(__imp__sub_8321B3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8616, ctx.r11.u16);
	// ble cr6,0x8321b3f0
	if (!cr6.gt) goto loc_8321B3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8616, ctx.r11.u16);
loc_8321B3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11560
	ctx.r3.s64 = ctx.r11.s64 + -11560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B3FC"))) PPC_WEAK_FUNC(sub_8321B3FC);
PPC_FUNC_IMPL(__imp__sub_8321B3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B400"))) PPC_WEAK_FUNC(sub_8321B400);
PPC_FUNC_IMPL(__imp__sub_8321B400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8608, ctx.r11.u16);
	// ble cr6,0x8321b420
	if (!cr6.gt) goto loc_8321B420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8608, ctx.r11.u16);
loc_8321B420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11552
	ctx.r3.s64 = ctx.r11.s64 + -11552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B42C"))) PPC_WEAK_FUNC(sub_8321B42C);
PPC_FUNC_IMPL(__imp__sub_8321B42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B430"))) PPC_WEAK_FUNC(sub_8321B430);
PPC_FUNC_IMPL(__imp__sub_8321B430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11544
	ctx.r3.s64 = ctx.r11.s64 + -11544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B43C"))) PPC_WEAK_FUNC(sub_8321B43C);
PPC_FUNC_IMPL(__imp__sub_8321B43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B440"))) PPC_WEAK_FUNC(sub_8321B440);
PPC_FUNC_IMPL(__imp__sub_8321B440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8596);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13936, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B45C"))) PPC_WEAK_FUNC(sub_8321B45C);
PPC_FUNC_IMPL(__imp__sub_8321B45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B460"))) PPC_WEAK_FUNC(sub_8321B460);
PPC_FUNC_IMPL(__imp__sub_8321B460) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13920
	ctx.r7.s64 = ctx.r8.s64 + 13920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B488"))) PPC_WEAK_FUNC(sub_8321B488);
PPC_FUNC_IMPL(__imp__sub_8321B488) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13940
	ctx.r3.s64 = ctx.r11.s64 + 13940;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B49C"))) PPC_WEAK_FUNC(sub_8321B49C);
PPC_FUNC_IMPL(__imp__sub_8321B49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B4A0"))) PPC_WEAK_FUNC(sub_8321B4A0);
PPC_FUNC_IMPL(__imp__sub_8321B4A0) {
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
	// addi r31,r11,13924
	ctx.r31.s64 = ctx.r11.s64 + 13924;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321B4C8;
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

__attribute__((alias("__imp__sub_8321B4E4"))) PPC_WEAK_FUNC(sub_8321B4E4);
PPC_FUNC_IMPL(__imp__sub_8321B4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B4E8"))) PPC_WEAK_FUNC(sub_8321B4E8);
PPC_FUNC_IMPL(__imp__sub_8321B4E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11536
	ctx.r3.s64 = ctx.r11.s64 + -11536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B4F4"))) PPC_WEAK_FUNC(sub_8321B4F4);
PPC_FUNC_IMPL(__imp__sub_8321B4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B4F8"))) PPC_WEAK_FUNC(sub_8321B4F8);
PPC_FUNC_IMPL(__imp__sub_8321B4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8552, ctx.r11.u16);
	// ble cr6,0x8321b518
	if (!cr6.gt) goto loc_8321B518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8552, ctx.r11.u16);
loc_8321B518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11528
	ctx.r3.s64 = ctx.r11.s64 + -11528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B524"))) PPC_WEAK_FUNC(sub_8321B524);
PPC_FUNC_IMPL(__imp__sub_8321B524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B528"))) PPC_WEAK_FUNC(sub_8321B528);
PPC_FUNC_IMPL(__imp__sub_8321B528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8544, ctx.r11.u16);
	// ble cr6,0x8321b548
	if (!cr6.gt) goto loc_8321B548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8544, ctx.r11.u16);
loc_8321B548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11520
	ctx.r3.s64 = ctx.r11.s64 + -11520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B554"))) PPC_WEAK_FUNC(sub_8321B554);
PPC_FUNC_IMPL(__imp__sub_8321B554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B558"))) PPC_WEAK_FUNC(sub_8321B558);
PPC_FUNC_IMPL(__imp__sub_8321B558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8536, ctx.r11.u16);
	// ble cr6,0x8321b578
	if (!cr6.gt) goto loc_8321B578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8536, ctx.r11.u16);
loc_8321B578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11512
	ctx.r3.s64 = ctx.r11.s64 + -11512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B584"))) PPC_WEAK_FUNC(sub_8321B584);
PPC_FUNC_IMPL(__imp__sub_8321B584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B588"))) PPC_WEAK_FUNC(sub_8321B588);
PPC_FUNC_IMPL(__imp__sub_8321B588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8528, ctx.r11.u16);
	// ble cr6,0x8321b5a8
	if (!cr6.gt) goto loc_8321B5A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8528, ctx.r11.u16);
loc_8321B5A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11504
	ctx.r3.s64 = ctx.r11.s64 + -11504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B5B4"))) PPC_WEAK_FUNC(sub_8321B5B4);
PPC_FUNC_IMPL(__imp__sub_8321B5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B5B8"))) PPC_WEAK_FUNC(sub_8321B5B8);
PPC_FUNC_IMPL(__imp__sub_8321B5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8520, ctx.r11.u16);
	// ble cr6,0x8321b5d8
	if (!cr6.gt) goto loc_8321B5D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8520, ctx.r11.u16);
loc_8321B5D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11496
	ctx.r3.s64 = ctx.r11.s64 + -11496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B5E4"))) PPC_WEAK_FUNC(sub_8321B5E4);
PPC_FUNC_IMPL(__imp__sub_8321B5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B5E8"))) PPC_WEAK_FUNC(sub_8321B5E8);
PPC_FUNC_IMPL(__imp__sub_8321B5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8512, ctx.r11.u16);
	// ble cr6,0x8321b608
	if (!cr6.gt) goto loc_8321B608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8512, ctx.r11.u16);
loc_8321B608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11488
	ctx.r3.s64 = ctx.r11.s64 + -11488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B614"))) PPC_WEAK_FUNC(sub_8321B614);
PPC_FUNC_IMPL(__imp__sub_8321B614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B618"))) PPC_WEAK_FUNC(sub_8321B618);
PPC_FUNC_IMPL(__imp__sub_8321B618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8504, ctx.r11.u16);
	// ble cr6,0x8321b638
	if (!cr6.gt) goto loc_8321B638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8504, ctx.r11.u16);
loc_8321B638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11480
	ctx.r3.s64 = ctx.r11.s64 + -11480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B644"))) PPC_WEAK_FUNC(sub_8321B644);
PPC_FUNC_IMPL(__imp__sub_8321B644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B648"))) PPC_WEAK_FUNC(sub_8321B648);
PPC_FUNC_IMPL(__imp__sub_8321B648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8496, ctx.r11.u16);
	// ble cr6,0x8321b668
	if (!cr6.gt) goto loc_8321B668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8496, ctx.r11.u16);
loc_8321B668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11472
	ctx.r3.s64 = ctx.r11.s64 + -11472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B674"))) PPC_WEAK_FUNC(sub_8321B674);
PPC_FUNC_IMPL(__imp__sub_8321B674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B678"))) PPC_WEAK_FUNC(sub_8321B678);
PPC_FUNC_IMPL(__imp__sub_8321B678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8488, ctx.r11.u16);
	// ble cr6,0x8321b698
	if (!cr6.gt) goto loc_8321B698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8488, ctx.r11.u16);
loc_8321B698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11464
	ctx.r3.s64 = ctx.r11.s64 + -11464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B6A4"))) PPC_WEAK_FUNC(sub_8321B6A4);
PPC_FUNC_IMPL(__imp__sub_8321B6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B6A8"))) PPC_WEAK_FUNC(sub_8321B6A8);
PPC_FUNC_IMPL(__imp__sub_8321B6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8480, ctx.r11.u16);
	// ble cr6,0x8321b6c8
	if (!cr6.gt) goto loc_8321B6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8480, ctx.r11.u16);
loc_8321B6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11456
	ctx.r3.s64 = ctx.r11.s64 + -11456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B6D4"))) PPC_WEAK_FUNC(sub_8321B6D4);
PPC_FUNC_IMPL(__imp__sub_8321B6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B6D8"))) PPC_WEAK_FUNC(sub_8321B6D8);
PPC_FUNC_IMPL(__imp__sub_8321B6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8472, ctx.r11.u16);
	// ble cr6,0x8321b6f8
	if (!cr6.gt) goto loc_8321B6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8472, ctx.r11.u16);
loc_8321B6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11448
	ctx.r3.s64 = ctx.r11.s64 + -11448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B704"))) PPC_WEAK_FUNC(sub_8321B704);
PPC_FUNC_IMPL(__imp__sub_8321B704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B708"))) PPC_WEAK_FUNC(sub_8321B708);
PPC_FUNC_IMPL(__imp__sub_8321B708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11440
	ctx.r3.s64 = ctx.r11.s64 + -11440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B714"))) PPC_WEAK_FUNC(sub_8321B714);
PPC_FUNC_IMPL(__imp__sub_8321B714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B718"))) PPC_WEAK_FUNC(sub_8321B718);
PPC_FUNC_IMPL(__imp__sub_8321B718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8460);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13952, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B734"))) PPC_WEAK_FUNC(sub_8321B734);
PPC_FUNC_IMPL(__imp__sub_8321B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B738"))) PPC_WEAK_FUNC(sub_8321B738);
PPC_FUNC_IMPL(__imp__sub_8321B738) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13948
	ctx.r7.s64 = ctx.r8.s64 + 13948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B760"))) PPC_WEAK_FUNC(sub_8321B760);
PPC_FUNC_IMPL(__imp__sub_8321B760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11432
	ctx.r3.s64 = ctx.r11.s64 + -11432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B76C"))) PPC_WEAK_FUNC(sub_8321B76C);
PPC_FUNC_IMPL(__imp__sub_8321B76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B770"))) PPC_WEAK_FUNC(sub_8321B770);
PPC_FUNC_IMPL(__imp__sub_8321B770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8416, ctx.r11.u16);
	// ble cr6,0x8321b790
	if (!cr6.gt) goto loc_8321B790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8416, ctx.r11.u16);
loc_8321B790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11424
	ctx.r3.s64 = ctx.r11.s64 + -11424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B79C"))) PPC_WEAK_FUNC(sub_8321B79C);
PPC_FUNC_IMPL(__imp__sub_8321B79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B7A0"))) PPC_WEAK_FUNC(sub_8321B7A0);
PPC_FUNC_IMPL(__imp__sub_8321B7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8408, ctx.r11.u16);
	// ble cr6,0x8321b7c0
	if (!cr6.gt) goto loc_8321B7C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8408, ctx.r11.u16);
loc_8321B7C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11416
	ctx.r3.s64 = ctx.r11.s64 + -11416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B7CC"))) PPC_WEAK_FUNC(sub_8321B7CC);
PPC_FUNC_IMPL(__imp__sub_8321B7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B7D0"))) PPC_WEAK_FUNC(sub_8321B7D0);
PPC_FUNC_IMPL(__imp__sub_8321B7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8400, ctx.r11.u16);
	// ble cr6,0x8321b7f0
	if (!cr6.gt) goto loc_8321B7F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8400, ctx.r11.u16);
loc_8321B7F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11408
	ctx.r3.s64 = ctx.r11.s64 + -11408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B7FC"))) PPC_WEAK_FUNC(sub_8321B7FC);
PPC_FUNC_IMPL(__imp__sub_8321B7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B800"))) PPC_WEAK_FUNC(sub_8321B800);
PPC_FUNC_IMPL(__imp__sub_8321B800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8392, ctx.r11.u16);
	// ble cr6,0x8321b820
	if (!cr6.gt) goto loc_8321B820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8392, ctx.r11.u16);
loc_8321B820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11400
	ctx.r3.s64 = ctx.r11.s64 + -11400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B82C"))) PPC_WEAK_FUNC(sub_8321B82C);
PPC_FUNC_IMPL(__imp__sub_8321B82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B830"))) PPC_WEAK_FUNC(sub_8321B830);
PPC_FUNC_IMPL(__imp__sub_8321B830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8384, ctx.r11.u16);
	// ble cr6,0x8321b850
	if (!cr6.gt) goto loc_8321B850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8384, ctx.r11.u16);
loc_8321B850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11392
	ctx.r3.s64 = ctx.r11.s64 + -11392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B85C"))) PPC_WEAK_FUNC(sub_8321B85C);
PPC_FUNC_IMPL(__imp__sub_8321B85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B860"))) PPC_WEAK_FUNC(sub_8321B860);
PPC_FUNC_IMPL(__imp__sub_8321B860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8376, ctx.r11.u16);
	// ble cr6,0x8321b880
	if (!cr6.gt) goto loc_8321B880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8376, ctx.r11.u16);
loc_8321B880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11384
	ctx.r3.s64 = ctx.r11.s64 + -11384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B88C"))) PPC_WEAK_FUNC(sub_8321B88C);
PPC_FUNC_IMPL(__imp__sub_8321B88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B890"))) PPC_WEAK_FUNC(sub_8321B890);
PPC_FUNC_IMPL(__imp__sub_8321B890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8368, ctx.r11.u16);
	// ble cr6,0x8321b8b0
	if (!cr6.gt) goto loc_8321B8B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8368, ctx.r11.u16);
loc_8321B8B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11376
	ctx.r3.s64 = ctx.r11.s64 + -11376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B8BC"))) PPC_WEAK_FUNC(sub_8321B8BC);
PPC_FUNC_IMPL(__imp__sub_8321B8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B8C0"))) PPC_WEAK_FUNC(sub_8321B8C0);
PPC_FUNC_IMPL(__imp__sub_8321B8C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8360, ctx.r11.u16);
	// ble cr6,0x8321b8e0
	if (!cr6.gt) goto loc_8321B8E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8360, ctx.r11.u16);
loc_8321B8E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11368
	ctx.r3.s64 = ctx.r11.s64 + -11368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B8EC"))) PPC_WEAK_FUNC(sub_8321B8EC);
PPC_FUNC_IMPL(__imp__sub_8321B8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B8F0"))) PPC_WEAK_FUNC(sub_8321B8F0);
PPC_FUNC_IMPL(__imp__sub_8321B8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8352, ctx.r11.u16);
	// ble cr6,0x8321b910
	if (!cr6.gt) goto loc_8321B910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8352, ctx.r11.u16);
loc_8321B910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11360
	ctx.r3.s64 = ctx.r11.s64 + -11360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B91C"))) PPC_WEAK_FUNC(sub_8321B91C);
PPC_FUNC_IMPL(__imp__sub_8321B91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B920"))) PPC_WEAK_FUNC(sub_8321B920);
PPC_FUNC_IMPL(__imp__sub_8321B920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8344, ctx.r11.u16);
	// ble cr6,0x8321b940
	if (!cr6.gt) goto loc_8321B940;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8344, ctx.r11.u16);
loc_8321B940:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11352
	ctx.r3.s64 = ctx.r11.s64 + -11352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B94C"))) PPC_WEAK_FUNC(sub_8321B94C);
PPC_FUNC_IMPL(__imp__sub_8321B94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B950"))) PPC_WEAK_FUNC(sub_8321B950);
PPC_FUNC_IMPL(__imp__sub_8321B950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8336, ctx.r11.u16);
	// ble cr6,0x8321b970
	if (!cr6.gt) goto loc_8321B970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8336, ctx.r11.u16);
loc_8321B970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11344
	ctx.r3.s64 = ctx.r11.s64 + -11344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B97C"))) PPC_WEAK_FUNC(sub_8321B97C);
PPC_FUNC_IMPL(__imp__sub_8321B97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B980"))) PPC_WEAK_FUNC(sub_8321B980);
PPC_FUNC_IMPL(__imp__sub_8321B980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11336
	ctx.r3.s64 = ctx.r11.s64 + -11336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B98C"))) PPC_WEAK_FUNC(sub_8321B98C);
PPC_FUNC_IMPL(__imp__sub_8321B98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B990"))) PPC_WEAK_FUNC(sub_8321B990);
PPC_FUNC_IMPL(__imp__sub_8321B990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8324);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13972, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B9AC"))) PPC_WEAK_FUNC(sub_8321B9AC);
PPC_FUNC_IMPL(__imp__sub_8321B9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B9B0"))) PPC_WEAK_FUNC(sub_8321B9B0);
PPC_FUNC_IMPL(__imp__sub_8321B9B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13956
	ctx.r7.s64 = ctx.r8.s64 + 13956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321B9D8"))) PPC_WEAK_FUNC(sub_8321B9D8);
PPC_FUNC_IMPL(__imp__sub_8321B9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13976
	ctx.r3.s64 = ctx.r11.s64 + 13976;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321B9EC"))) PPC_WEAK_FUNC(sub_8321B9EC);
PPC_FUNC_IMPL(__imp__sub_8321B9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321B9F0"))) PPC_WEAK_FUNC(sub_8321B9F0);
PPC_FUNC_IMPL(__imp__sub_8321B9F0) {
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
	// addi r31,r11,13960
	ctx.r31.s64 = ctx.r11.s64 + 13960;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321BA18;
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

__attribute__((alias("__imp__sub_8321BA34"))) PPC_WEAK_FUNC(sub_8321BA34);
PPC_FUNC_IMPL(__imp__sub_8321BA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BA38"))) PPC_WEAK_FUNC(sub_8321BA38);
PPC_FUNC_IMPL(__imp__sub_8321BA38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11328
	ctx.r3.s64 = ctx.r11.s64 + -11328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BA44"))) PPC_WEAK_FUNC(sub_8321BA44);
PPC_FUNC_IMPL(__imp__sub_8321BA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BA48"))) PPC_WEAK_FUNC(sub_8321BA48);
PPC_FUNC_IMPL(__imp__sub_8321BA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8280, ctx.r11.u16);
	// ble cr6,0x8321ba68
	if (!cr6.gt) goto loc_8321BA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8280, ctx.r11.u16);
loc_8321BA68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11320
	ctx.r3.s64 = ctx.r11.s64 + -11320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BA74"))) PPC_WEAK_FUNC(sub_8321BA74);
PPC_FUNC_IMPL(__imp__sub_8321BA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BA78"))) PPC_WEAK_FUNC(sub_8321BA78);
PPC_FUNC_IMPL(__imp__sub_8321BA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8272, ctx.r11.u16);
	// ble cr6,0x8321ba98
	if (!cr6.gt) goto loc_8321BA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8272, ctx.r11.u16);
loc_8321BA98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11312
	ctx.r3.s64 = ctx.r11.s64 + -11312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BAA4"))) PPC_WEAK_FUNC(sub_8321BAA4);
PPC_FUNC_IMPL(__imp__sub_8321BAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BAA8"))) PPC_WEAK_FUNC(sub_8321BAA8);
PPC_FUNC_IMPL(__imp__sub_8321BAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8264, ctx.r11.u16);
	// ble cr6,0x8321bac8
	if (!cr6.gt) goto loc_8321BAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8264, ctx.r11.u16);
loc_8321BAC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11304
	ctx.r3.s64 = ctx.r11.s64 + -11304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BAD4"))) PPC_WEAK_FUNC(sub_8321BAD4);
PPC_FUNC_IMPL(__imp__sub_8321BAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BAD8"))) PPC_WEAK_FUNC(sub_8321BAD8);
PPC_FUNC_IMPL(__imp__sub_8321BAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8256, ctx.r11.u16);
	// ble cr6,0x8321baf8
	if (!cr6.gt) goto loc_8321BAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8256, ctx.r11.u16);
loc_8321BAF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11296
	ctx.r3.s64 = ctx.r11.s64 + -11296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BB04"))) PPC_WEAK_FUNC(sub_8321BB04);
PPC_FUNC_IMPL(__imp__sub_8321BB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BB08"))) PPC_WEAK_FUNC(sub_8321BB08);
PPC_FUNC_IMPL(__imp__sub_8321BB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8248, ctx.r11.u16);
	// ble cr6,0x8321bb28
	if (!cr6.gt) goto loc_8321BB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8248, ctx.r11.u16);
loc_8321BB28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11288
	ctx.r3.s64 = ctx.r11.s64 + -11288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BB34"))) PPC_WEAK_FUNC(sub_8321BB34);
PPC_FUNC_IMPL(__imp__sub_8321BB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BB38"))) PPC_WEAK_FUNC(sub_8321BB38);
PPC_FUNC_IMPL(__imp__sub_8321BB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8240, ctx.r11.u16);
	// ble cr6,0x8321bb58
	if (!cr6.gt) goto loc_8321BB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8240, ctx.r11.u16);
loc_8321BB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11280
	ctx.r3.s64 = ctx.r11.s64 + -11280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BB64"))) PPC_WEAK_FUNC(sub_8321BB64);
PPC_FUNC_IMPL(__imp__sub_8321BB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BB68"))) PPC_WEAK_FUNC(sub_8321BB68);
PPC_FUNC_IMPL(__imp__sub_8321BB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8232, ctx.r11.u16);
	// ble cr6,0x8321bb88
	if (!cr6.gt) goto loc_8321BB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8232, ctx.r11.u16);
loc_8321BB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11272
	ctx.r3.s64 = ctx.r11.s64 + -11272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BB94"))) PPC_WEAK_FUNC(sub_8321BB94);
PPC_FUNC_IMPL(__imp__sub_8321BB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BB98"))) PPC_WEAK_FUNC(sub_8321BB98);
PPC_FUNC_IMPL(__imp__sub_8321BB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8224, ctx.r11.u16);
	// ble cr6,0x8321bbb8
	if (!cr6.gt) goto loc_8321BBB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8224, ctx.r11.u16);
loc_8321BBB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11264
	ctx.r3.s64 = ctx.r11.s64 + -11264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BBC4"))) PPC_WEAK_FUNC(sub_8321BBC4);
PPC_FUNC_IMPL(__imp__sub_8321BBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BBC8"))) PPC_WEAK_FUNC(sub_8321BBC8);
PPC_FUNC_IMPL(__imp__sub_8321BBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8216, ctx.r11.u16);
	// ble cr6,0x8321bbe8
	if (!cr6.gt) goto loc_8321BBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8216, ctx.r11.u16);
loc_8321BBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11256
	ctx.r3.s64 = ctx.r11.s64 + -11256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BBF4"))) PPC_WEAK_FUNC(sub_8321BBF4);
PPC_FUNC_IMPL(__imp__sub_8321BBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BBF8"))) PPC_WEAK_FUNC(sub_8321BBF8);
PPC_FUNC_IMPL(__imp__sub_8321BBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8208, ctx.r11.u16);
	// ble cr6,0x8321bc18
	if (!cr6.gt) goto loc_8321BC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8208, ctx.r11.u16);
loc_8321BC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11248
	ctx.r3.s64 = ctx.r11.s64 + -11248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BC24"))) PPC_WEAK_FUNC(sub_8321BC24);
PPC_FUNC_IMPL(__imp__sub_8321BC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BC28"))) PPC_WEAK_FUNC(sub_8321BC28);
PPC_FUNC_IMPL(__imp__sub_8321BC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8200, ctx.r11.u16);
	// ble cr6,0x8321bc48
	if (!cr6.gt) goto loc_8321BC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8200, ctx.r11.u16);
loc_8321BC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11240
	ctx.r3.s64 = ctx.r11.s64 + -11240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BC54"))) PPC_WEAK_FUNC(sub_8321BC54);
PPC_FUNC_IMPL(__imp__sub_8321BC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BC58"))) PPC_WEAK_FUNC(sub_8321BC58);
PPC_FUNC_IMPL(__imp__sub_8321BC58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11232
	ctx.r3.s64 = ctx.r11.s64 + -11232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BC64"))) PPC_WEAK_FUNC(sub_8321BC64);
PPC_FUNC_IMPL(__imp__sub_8321BC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BC68"))) PPC_WEAK_FUNC(sub_8321BC68);
PPC_FUNC_IMPL(__imp__sub_8321BC68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8188);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13988, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BC84"))) PPC_WEAK_FUNC(sub_8321BC84);
PPC_FUNC_IMPL(__imp__sub_8321BC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BC88"))) PPC_WEAK_FUNC(sub_8321BC88);
PPC_FUNC_IMPL(__imp__sub_8321BC88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13984
	ctx.r7.s64 = ctx.r8.s64 + 13984;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13984(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13984);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13984, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BCB0"))) PPC_WEAK_FUNC(sub_8321BCB0);
PPC_FUNC_IMPL(__imp__sub_8321BCB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11224
	ctx.r3.s64 = ctx.r11.s64 + -11224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BCBC"))) PPC_WEAK_FUNC(sub_8321BCBC);
PPC_FUNC_IMPL(__imp__sub_8321BCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BCC0"))) PPC_WEAK_FUNC(sub_8321BCC0);
PPC_FUNC_IMPL(__imp__sub_8321BCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8144, ctx.r11.u16);
	// ble cr6,0x8321bce0
	if (!cr6.gt) goto loc_8321BCE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8144, ctx.r11.u16);
loc_8321BCE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11216
	ctx.r3.s64 = ctx.r11.s64 + -11216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BCEC"))) PPC_WEAK_FUNC(sub_8321BCEC);
PPC_FUNC_IMPL(__imp__sub_8321BCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BCF0"))) PPC_WEAK_FUNC(sub_8321BCF0);
PPC_FUNC_IMPL(__imp__sub_8321BCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8136, ctx.r11.u16);
	// ble cr6,0x8321bd10
	if (!cr6.gt) goto loc_8321BD10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8136, ctx.r11.u16);
loc_8321BD10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11208
	ctx.r3.s64 = ctx.r11.s64 + -11208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BD1C"))) PPC_WEAK_FUNC(sub_8321BD1C);
PPC_FUNC_IMPL(__imp__sub_8321BD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BD20"))) PPC_WEAK_FUNC(sub_8321BD20);
PPC_FUNC_IMPL(__imp__sub_8321BD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8128, ctx.r11.u16);
	// ble cr6,0x8321bd40
	if (!cr6.gt) goto loc_8321BD40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8128, ctx.r11.u16);
loc_8321BD40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11200
	ctx.r3.s64 = ctx.r11.s64 + -11200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BD4C"))) PPC_WEAK_FUNC(sub_8321BD4C);
PPC_FUNC_IMPL(__imp__sub_8321BD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BD50"))) PPC_WEAK_FUNC(sub_8321BD50);
PPC_FUNC_IMPL(__imp__sub_8321BD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8120, ctx.r11.u16);
	// ble cr6,0x8321bd70
	if (!cr6.gt) goto loc_8321BD70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8120, ctx.r11.u16);
loc_8321BD70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11192
	ctx.r3.s64 = ctx.r11.s64 + -11192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BD7C"))) PPC_WEAK_FUNC(sub_8321BD7C);
PPC_FUNC_IMPL(__imp__sub_8321BD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BD80"))) PPC_WEAK_FUNC(sub_8321BD80);
PPC_FUNC_IMPL(__imp__sub_8321BD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8112, ctx.r11.u16);
	// ble cr6,0x8321bda0
	if (!cr6.gt) goto loc_8321BDA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8112, ctx.r11.u16);
loc_8321BDA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11184
	ctx.r3.s64 = ctx.r11.s64 + -11184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BDAC"))) PPC_WEAK_FUNC(sub_8321BDAC);
PPC_FUNC_IMPL(__imp__sub_8321BDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BDB0"))) PPC_WEAK_FUNC(sub_8321BDB0);
PPC_FUNC_IMPL(__imp__sub_8321BDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8104, ctx.r11.u16);
	// ble cr6,0x8321bdd0
	if (!cr6.gt) goto loc_8321BDD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8104, ctx.r11.u16);
loc_8321BDD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11176
	ctx.r3.s64 = ctx.r11.s64 + -11176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BDDC"))) PPC_WEAK_FUNC(sub_8321BDDC);
PPC_FUNC_IMPL(__imp__sub_8321BDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BDE0"))) PPC_WEAK_FUNC(sub_8321BDE0);
PPC_FUNC_IMPL(__imp__sub_8321BDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8096, ctx.r11.u16);
	// ble cr6,0x8321be00
	if (!cr6.gt) goto loc_8321BE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8096, ctx.r11.u16);
loc_8321BE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11168
	ctx.r3.s64 = ctx.r11.s64 + -11168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE0C"))) PPC_WEAK_FUNC(sub_8321BE0C);
PPC_FUNC_IMPL(__imp__sub_8321BE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE10"))) PPC_WEAK_FUNC(sub_8321BE10);
PPC_FUNC_IMPL(__imp__sub_8321BE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8088, ctx.r11.u16);
	// ble cr6,0x8321be30
	if (!cr6.gt) goto loc_8321BE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8088, ctx.r11.u16);
loc_8321BE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11160
	ctx.r3.s64 = ctx.r11.s64 + -11160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE3C"))) PPC_WEAK_FUNC(sub_8321BE3C);
PPC_FUNC_IMPL(__imp__sub_8321BE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE40"))) PPC_WEAK_FUNC(sub_8321BE40);
PPC_FUNC_IMPL(__imp__sub_8321BE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8080, ctx.r11.u16);
	// ble cr6,0x8321be60
	if (!cr6.gt) goto loc_8321BE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8080, ctx.r11.u16);
loc_8321BE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11152
	ctx.r3.s64 = ctx.r11.s64 + -11152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE6C"))) PPC_WEAK_FUNC(sub_8321BE6C);
PPC_FUNC_IMPL(__imp__sub_8321BE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE70"))) PPC_WEAK_FUNC(sub_8321BE70);
PPC_FUNC_IMPL(__imp__sub_8321BE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8072, ctx.r11.u16);
	// ble cr6,0x8321be90
	if (!cr6.gt) goto loc_8321BE90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8072, ctx.r11.u16);
loc_8321BE90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11144
	ctx.r3.s64 = ctx.r11.s64 + -11144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE9C"))) PPC_WEAK_FUNC(sub_8321BE9C);
PPC_FUNC_IMPL(__imp__sub_8321BE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BEA0"))) PPC_WEAK_FUNC(sub_8321BEA0);
PPC_FUNC_IMPL(__imp__sub_8321BEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8064, ctx.r11.u16);
	// ble cr6,0x8321bec0
	if (!cr6.gt) goto loc_8321BEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8064, ctx.r11.u16);
loc_8321BEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11136
	ctx.r3.s64 = ctx.r11.s64 + -11136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BECC"))) PPC_WEAK_FUNC(sub_8321BECC);
PPC_FUNC_IMPL(__imp__sub_8321BECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BED0"))) PPC_WEAK_FUNC(sub_8321BED0);
PPC_FUNC_IMPL(__imp__sub_8321BED0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11128
	ctx.r3.s64 = ctx.r11.s64 + -11128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BEDC"))) PPC_WEAK_FUNC(sub_8321BEDC);
PPC_FUNC_IMPL(__imp__sub_8321BEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BEE0"))) PPC_WEAK_FUNC(sub_8321BEE0);
PPC_FUNC_IMPL(__imp__sub_8321BEE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8052);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13996, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BEFC"))) PPC_WEAK_FUNC(sub_8321BEFC);
PPC_FUNC_IMPL(__imp__sub_8321BEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF00"))) PPC_WEAK_FUNC(sub_8321BF00);
PPC_FUNC_IMPL(__imp__sub_8321BF00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13992
	ctx.r7.s64 = ctx.r8.s64 + 13992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BF28"))) PPC_WEAK_FUNC(sub_8321BF28);
PPC_FUNC_IMPL(__imp__sub_8321BF28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11120
	ctx.r3.s64 = ctx.r11.s64 + -11120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF34"))) PPC_WEAK_FUNC(sub_8321BF34);
PPC_FUNC_IMPL(__imp__sub_8321BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF38"))) PPC_WEAK_FUNC(sub_8321BF38);
PPC_FUNC_IMPL(__imp__sub_8321BF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8008, ctx.r11.u16);
	// ble cr6,0x8321bf58
	if (!cr6.gt) goto loc_8321BF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8008, ctx.r11.u16);
loc_8321BF58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11112
	ctx.r3.s64 = ctx.r11.s64 + -11112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF64"))) PPC_WEAK_FUNC(sub_8321BF64);
PPC_FUNC_IMPL(__imp__sub_8321BF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF68"))) PPC_WEAK_FUNC(sub_8321BF68);
PPC_FUNC_IMPL(__imp__sub_8321BF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8000, ctx.r11.u16);
	// ble cr6,0x8321bf88
	if (!cr6.gt) goto loc_8321BF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8000, ctx.r11.u16);
loc_8321BF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11104
	ctx.r3.s64 = ctx.r11.s64 + -11104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF94"))) PPC_WEAK_FUNC(sub_8321BF94);
PPC_FUNC_IMPL(__imp__sub_8321BF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF98"))) PPC_WEAK_FUNC(sub_8321BF98);
PPC_FUNC_IMPL(__imp__sub_8321BF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7992, ctx.r11.u16);
	// ble cr6,0x8321bfb8
	if (!cr6.gt) goto loc_8321BFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7992, ctx.r11.u16);
loc_8321BFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11096
	ctx.r3.s64 = ctx.r11.s64 + -11096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BFC4"))) PPC_WEAK_FUNC(sub_8321BFC4);
PPC_FUNC_IMPL(__imp__sub_8321BFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BFC8"))) PPC_WEAK_FUNC(sub_8321BFC8);
PPC_FUNC_IMPL(__imp__sub_8321BFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7984, ctx.r11.u16);
	// ble cr6,0x8321bfe8
	if (!cr6.gt) goto loc_8321BFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7984, ctx.r11.u16);
loc_8321BFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11088
	ctx.r3.s64 = ctx.r11.s64 + -11088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BFF4"))) PPC_WEAK_FUNC(sub_8321BFF4);
PPC_FUNC_IMPL(__imp__sub_8321BFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BFF8"))) PPC_WEAK_FUNC(sub_8321BFF8);
PPC_FUNC_IMPL(__imp__sub_8321BFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7976, ctx.r11.u16);
	// ble cr6,0x8321c018
	if (!cr6.gt) goto loc_8321C018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7976, ctx.r11.u16);
loc_8321C018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11080
	ctx.r3.s64 = ctx.r11.s64 + -11080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C024"))) PPC_WEAK_FUNC(sub_8321C024);
PPC_FUNC_IMPL(__imp__sub_8321C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C028"))) PPC_WEAK_FUNC(sub_8321C028);
PPC_FUNC_IMPL(__imp__sub_8321C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7968, ctx.r11.u16);
	// ble cr6,0x8321c048
	if (!cr6.gt) goto loc_8321C048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7968, ctx.r11.u16);
loc_8321C048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11072
	ctx.r3.s64 = ctx.r11.s64 + -11072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C054"))) PPC_WEAK_FUNC(sub_8321C054);
PPC_FUNC_IMPL(__imp__sub_8321C054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C058"))) PPC_WEAK_FUNC(sub_8321C058);
PPC_FUNC_IMPL(__imp__sub_8321C058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7960, ctx.r11.u16);
	// ble cr6,0x8321c078
	if (!cr6.gt) goto loc_8321C078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7960, ctx.r11.u16);
loc_8321C078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11064
	ctx.r3.s64 = ctx.r11.s64 + -11064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C084"))) PPC_WEAK_FUNC(sub_8321C084);
PPC_FUNC_IMPL(__imp__sub_8321C084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C088"))) PPC_WEAK_FUNC(sub_8321C088);
PPC_FUNC_IMPL(__imp__sub_8321C088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7952, ctx.r11.u16);
	// ble cr6,0x8321c0a8
	if (!cr6.gt) goto loc_8321C0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7952, ctx.r11.u16);
loc_8321C0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11056
	ctx.r3.s64 = ctx.r11.s64 + -11056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C0B4"))) PPC_WEAK_FUNC(sub_8321C0B4);
PPC_FUNC_IMPL(__imp__sub_8321C0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C0B8"))) PPC_WEAK_FUNC(sub_8321C0B8);
PPC_FUNC_IMPL(__imp__sub_8321C0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7944, ctx.r11.u16);
	// ble cr6,0x8321c0d8
	if (!cr6.gt) goto loc_8321C0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7944, ctx.r11.u16);
loc_8321C0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11048
	ctx.r3.s64 = ctx.r11.s64 + -11048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C0E4"))) PPC_WEAK_FUNC(sub_8321C0E4);
PPC_FUNC_IMPL(__imp__sub_8321C0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C0E8"))) PPC_WEAK_FUNC(sub_8321C0E8);
PPC_FUNC_IMPL(__imp__sub_8321C0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7936, ctx.r11.u16);
	// ble cr6,0x8321c108
	if (!cr6.gt) goto loc_8321C108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7936, ctx.r11.u16);
loc_8321C108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11040
	ctx.r3.s64 = ctx.r11.s64 + -11040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C114"))) PPC_WEAK_FUNC(sub_8321C114);
PPC_FUNC_IMPL(__imp__sub_8321C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C118"))) PPC_WEAK_FUNC(sub_8321C118);
PPC_FUNC_IMPL(__imp__sub_8321C118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7928, ctx.r11.u16);
	// ble cr6,0x8321c138
	if (!cr6.gt) goto loc_8321C138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7928, ctx.r11.u16);
loc_8321C138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11032
	ctx.r3.s64 = ctx.r11.s64 + -11032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C144"))) PPC_WEAK_FUNC(sub_8321C144);
PPC_FUNC_IMPL(__imp__sub_8321C144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C148"))) PPC_WEAK_FUNC(sub_8321C148);
PPC_FUNC_IMPL(__imp__sub_8321C148) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11024
	ctx.r3.s64 = ctx.r11.s64 + -11024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C154"))) PPC_WEAK_FUNC(sub_8321C154);
PPC_FUNC_IMPL(__imp__sub_8321C154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C158"))) PPC_WEAK_FUNC(sub_8321C158);
PPC_FUNC_IMPL(__imp__sub_8321C158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7916);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C174"))) PPC_WEAK_FUNC(sub_8321C174);
PPC_FUNC_IMPL(__imp__sub_8321C174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C178"))) PPC_WEAK_FUNC(sub_8321C178);
PPC_FUNC_IMPL(__imp__sub_8321C178) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14000
	ctx.r7.s64 = ctx.r8.s64 + 14000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C1A0"))) PPC_WEAK_FUNC(sub_8321C1A0);
PPC_FUNC_IMPL(__imp__sub_8321C1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14020
	ctx.r3.s64 = ctx.r11.s64 + 14020;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C1B4"))) PPC_WEAK_FUNC(sub_8321C1B4);
PPC_FUNC_IMPL(__imp__sub_8321C1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C1B8"))) PPC_WEAK_FUNC(sub_8321C1B8);
PPC_FUNC_IMPL(__imp__sub_8321C1B8) {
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
	// addi r31,r11,14004
	ctx.r31.s64 = ctx.r11.s64 + 14004;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321C1E0;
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

__attribute__((alias("__imp__sub_8321C1FC"))) PPC_WEAK_FUNC(sub_8321C1FC);
PPC_FUNC_IMPL(__imp__sub_8321C1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C200"))) PPC_WEAK_FUNC(sub_8321C200);
PPC_FUNC_IMPL(__imp__sub_8321C200) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11016
	ctx.r3.s64 = ctx.r11.s64 + -11016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C20C"))) PPC_WEAK_FUNC(sub_8321C20C);
PPC_FUNC_IMPL(__imp__sub_8321C20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C210"))) PPC_WEAK_FUNC(sub_8321C210);
PPC_FUNC_IMPL(__imp__sub_8321C210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7872, ctx.r11.u16);
	// ble cr6,0x8321c230
	if (!cr6.gt) goto loc_8321C230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7872, ctx.r11.u16);
loc_8321C230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11008
	ctx.r3.s64 = ctx.r11.s64 + -11008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C23C"))) PPC_WEAK_FUNC(sub_8321C23C);
PPC_FUNC_IMPL(__imp__sub_8321C23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C240"))) PPC_WEAK_FUNC(sub_8321C240);
PPC_FUNC_IMPL(__imp__sub_8321C240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7864, ctx.r11.u16);
	// ble cr6,0x8321c260
	if (!cr6.gt) goto loc_8321C260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7864, ctx.r11.u16);
loc_8321C260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11000
	ctx.r3.s64 = ctx.r11.s64 + -11000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C26C"))) PPC_WEAK_FUNC(sub_8321C26C);
PPC_FUNC_IMPL(__imp__sub_8321C26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C270"))) PPC_WEAK_FUNC(sub_8321C270);
PPC_FUNC_IMPL(__imp__sub_8321C270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7856, ctx.r11.u16);
	// ble cr6,0x8321c290
	if (!cr6.gt) goto loc_8321C290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7856, ctx.r11.u16);
loc_8321C290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10992
	ctx.r3.s64 = ctx.r11.s64 + -10992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C29C"))) PPC_WEAK_FUNC(sub_8321C29C);
PPC_FUNC_IMPL(__imp__sub_8321C29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C2A0"))) PPC_WEAK_FUNC(sub_8321C2A0);
PPC_FUNC_IMPL(__imp__sub_8321C2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7848, ctx.r11.u16);
	// ble cr6,0x8321c2c0
	if (!cr6.gt) goto loc_8321C2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7848, ctx.r11.u16);
loc_8321C2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10984
	ctx.r3.s64 = ctx.r11.s64 + -10984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C2CC"))) PPC_WEAK_FUNC(sub_8321C2CC);
PPC_FUNC_IMPL(__imp__sub_8321C2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C2D0"))) PPC_WEAK_FUNC(sub_8321C2D0);
PPC_FUNC_IMPL(__imp__sub_8321C2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7840, ctx.r11.u16);
	// ble cr6,0x8321c2f0
	if (!cr6.gt) goto loc_8321C2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7840, ctx.r11.u16);
loc_8321C2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10976
	ctx.r3.s64 = ctx.r11.s64 + -10976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C2FC"))) PPC_WEAK_FUNC(sub_8321C2FC);
PPC_FUNC_IMPL(__imp__sub_8321C2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C300"))) PPC_WEAK_FUNC(sub_8321C300);
PPC_FUNC_IMPL(__imp__sub_8321C300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7832, ctx.r11.u16);
	// ble cr6,0x8321c320
	if (!cr6.gt) goto loc_8321C320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7832, ctx.r11.u16);
loc_8321C320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10968
	ctx.r3.s64 = ctx.r11.s64 + -10968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C32C"))) PPC_WEAK_FUNC(sub_8321C32C);
PPC_FUNC_IMPL(__imp__sub_8321C32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C330"))) PPC_WEAK_FUNC(sub_8321C330);
PPC_FUNC_IMPL(__imp__sub_8321C330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7824, ctx.r11.u16);
	// ble cr6,0x8321c350
	if (!cr6.gt) goto loc_8321C350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7824, ctx.r11.u16);
loc_8321C350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10960
	ctx.r3.s64 = ctx.r11.s64 + -10960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C35C"))) PPC_WEAK_FUNC(sub_8321C35C);
PPC_FUNC_IMPL(__imp__sub_8321C35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

