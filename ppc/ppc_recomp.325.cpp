#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83208A14"))) PPC_WEAK_FUNC(sub_83208A14);
PPC_FUNC_IMPL(__imp__sub_83208A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208A18"))) PPC_WEAK_FUNC(sub_83208A18);
PPC_FUNC_IMPL(__imp__sub_83208A18) {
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
	// sth r11,-23736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23736, ctx.r11.u16);
	// ble cr6,0x83208a38
	if (!cr6.gt) goto loc_83208A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23736, ctx.r11.u16);
loc_83208A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22784
	ctx.r3.s64 = ctx.r11.s64 + -22784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208A44"))) PPC_WEAK_FUNC(sub_83208A44);
PPC_FUNC_IMPL(__imp__sub_83208A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208A48"))) PPC_WEAK_FUNC(sub_83208A48);
PPC_FUNC_IMPL(__imp__sub_83208A48) {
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
	// sth r11,-23728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23728, ctx.r11.u16);
	// ble cr6,0x83208a68
	if (!cr6.gt) goto loc_83208A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23728, ctx.r11.u16);
loc_83208A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22776
	ctx.r3.s64 = ctx.r11.s64 + -22776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208A74"))) PPC_WEAK_FUNC(sub_83208A74);
PPC_FUNC_IMPL(__imp__sub_83208A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208A78"))) PPC_WEAK_FUNC(sub_83208A78);
PPC_FUNC_IMPL(__imp__sub_83208A78) {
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
	// sth r11,-23720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23720, ctx.r11.u16);
	// ble cr6,0x83208a98
	if (!cr6.gt) goto loc_83208A98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23720, ctx.r11.u16);
loc_83208A98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22768
	ctx.r3.s64 = ctx.r11.s64 + -22768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208AA4"))) PPC_WEAK_FUNC(sub_83208AA4);
PPC_FUNC_IMPL(__imp__sub_83208AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208AA8"))) PPC_WEAK_FUNC(sub_83208AA8);
PPC_FUNC_IMPL(__imp__sub_83208AA8) {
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
	// sth r11,-23712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23712, ctx.r11.u16);
	// ble cr6,0x83208ac8
	if (!cr6.gt) goto loc_83208AC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23712, ctx.r11.u16);
loc_83208AC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22760
	ctx.r3.s64 = ctx.r11.s64 + -22760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208AD4"))) PPC_WEAK_FUNC(sub_83208AD4);
PPC_FUNC_IMPL(__imp__sub_83208AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208AD8"))) PPC_WEAK_FUNC(sub_83208AD8);
PPC_FUNC_IMPL(__imp__sub_83208AD8) {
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
	// sth r11,-23704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23704, ctx.r11.u16);
	// ble cr6,0x83208af8
	if (!cr6.gt) goto loc_83208AF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23704, ctx.r11.u16);
loc_83208AF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22752
	ctx.r3.s64 = ctx.r11.s64 + -22752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208B04"))) PPC_WEAK_FUNC(sub_83208B04);
PPC_FUNC_IMPL(__imp__sub_83208B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208B08"))) PPC_WEAK_FUNC(sub_83208B08);
PPC_FUNC_IMPL(__imp__sub_83208B08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22744
	ctx.r3.s64 = ctx.r11.s64 + -22744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208B14"))) PPC_WEAK_FUNC(sub_83208B14);
PPC_FUNC_IMPL(__imp__sub_83208B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208B18"))) PPC_WEAK_FUNC(sub_83208B18);
PPC_FUNC_IMPL(__imp__sub_83208B18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23692);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9824, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208B34"))) PPC_WEAK_FUNC(sub_83208B34);
PPC_FUNC_IMPL(__imp__sub_83208B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208B38"))) PPC_WEAK_FUNC(sub_83208B38);
PPC_FUNC_IMPL(__imp__sub_83208B38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9820
	ctx.r7.s64 = ctx.r8.s64 + 9820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208B60"))) PPC_WEAK_FUNC(sub_83208B60);
PPC_FUNC_IMPL(__imp__sub_83208B60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22736
	ctx.r3.s64 = ctx.r11.s64 + -22736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208B6C"))) PPC_WEAK_FUNC(sub_83208B6C);
PPC_FUNC_IMPL(__imp__sub_83208B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208B70"))) PPC_WEAK_FUNC(sub_83208B70);
PPC_FUNC_IMPL(__imp__sub_83208B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23648, ctx.r11.u16);
	// ble cr6,0x83208b90
	if (!cr6.gt) goto loc_83208B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23648, ctx.r11.u16);
loc_83208B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22728
	ctx.r3.s64 = ctx.r11.s64 + -22728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208B9C"))) PPC_WEAK_FUNC(sub_83208B9C);
PPC_FUNC_IMPL(__imp__sub_83208B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208BA0"))) PPC_WEAK_FUNC(sub_83208BA0);
PPC_FUNC_IMPL(__imp__sub_83208BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23640, ctx.r11.u16);
	// ble cr6,0x83208bc0
	if (!cr6.gt) goto loc_83208BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23640, ctx.r11.u16);
loc_83208BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22720
	ctx.r3.s64 = ctx.r11.s64 + -22720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208BCC"))) PPC_WEAK_FUNC(sub_83208BCC);
PPC_FUNC_IMPL(__imp__sub_83208BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208BD0"))) PPC_WEAK_FUNC(sub_83208BD0);
PPC_FUNC_IMPL(__imp__sub_83208BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23632, ctx.r11.u16);
	// ble cr6,0x83208bf0
	if (!cr6.gt) goto loc_83208BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23632, ctx.r11.u16);
loc_83208BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22712
	ctx.r3.s64 = ctx.r11.s64 + -22712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208BFC"))) PPC_WEAK_FUNC(sub_83208BFC);
PPC_FUNC_IMPL(__imp__sub_83208BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208C00"))) PPC_WEAK_FUNC(sub_83208C00);
PPC_FUNC_IMPL(__imp__sub_83208C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23624, ctx.r11.u16);
	// ble cr6,0x83208c20
	if (!cr6.gt) goto loc_83208C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23624, ctx.r11.u16);
loc_83208C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22704
	ctx.r3.s64 = ctx.r11.s64 + -22704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208C2C"))) PPC_WEAK_FUNC(sub_83208C2C);
PPC_FUNC_IMPL(__imp__sub_83208C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208C30"))) PPC_WEAK_FUNC(sub_83208C30);
PPC_FUNC_IMPL(__imp__sub_83208C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23616, ctx.r11.u16);
	// ble cr6,0x83208c50
	if (!cr6.gt) goto loc_83208C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23616, ctx.r11.u16);
loc_83208C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22696
	ctx.r3.s64 = ctx.r11.s64 + -22696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208C5C"))) PPC_WEAK_FUNC(sub_83208C5C);
PPC_FUNC_IMPL(__imp__sub_83208C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208C60"))) PPC_WEAK_FUNC(sub_83208C60);
PPC_FUNC_IMPL(__imp__sub_83208C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23608, ctx.r11.u16);
	// ble cr6,0x83208c80
	if (!cr6.gt) goto loc_83208C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23608, ctx.r11.u16);
loc_83208C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22688
	ctx.r3.s64 = ctx.r11.s64 + -22688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208C8C"))) PPC_WEAK_FUNC(sub_83208C8C);
PPC_FUNC_IMPL(__imp__sub_83208C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208C90"))) PPC_WEAK_FUNC(sub_83208C90);
PPC_FUNC_IMPL(__imp__sub_83208C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23600, ctx.r11.u16);
	// ble cr6,0x83208cb0
	if (!cr6.gt) goto loc_83208CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23600, ctx.r11.u16);
loc_83208CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22680
	ctx.r3.s64 = ctx.r11.s64 + -22680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208CBC"))) PPC_WEAK_FUNC(sub_83208CBC);
PPC_FUNC_IMPL(__imp__sub_83208CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208CC0"))) PPC_WEAK_FUNC(sub_83208CC0);
PPC_FUNC_IMPL(__imp__sub_83208CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23592, ctx.r11.u16);
	// ble cr6,0x83208ce0
	if (!cr6.gt) goto loc_83208CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23592, ctx.r11.u16);
loc_83208CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22672
	ctx.r3.s64 = ctx.r11.s64 + -22672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208CEC"))) PPC_WEAK_FUNC(sub_83208CEC);
PPC_FUNC_IMPL(__imp__sub_83208CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208CF0"))) PPC_WEAK_FUNC(sub_83208CF0);
PPC_FUNC_IMPL(__imp__sub_83208CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23584, ctx.r11.u16);
	// ble cr6,0x83208d10
	if (!cr6.gt) goto loc_83208D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23584, ctx.r11.u16);
loc_83208D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22664
	ctx.r3.s64 = ctx.r11.s64 + -22664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208D1C"))) PPC_WEAK_FUNC(sub_83208D1C);
PPC_FUNC_IMPL(__imp__sub_83208D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208D20"))) PPC_WEAK_FUNC(sub_83208D20);
PPC_FUNC_IMPL(__imp__sub_83208D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23576, ctx.r11.u16);
	// ble cr6,0x83208d40
	if (!cr6.gt) goto loc_83208D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23576, ctx.r11.u16);
loc_83208D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22656
	ctx.r3.s64 = ctx.r11.s64 + -22656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208D4C"))) PPC_WEAK_FUNC(sub_83208D4C);
PPC_FUNC_IMPL(__imp__sub_83208D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208D50"))) PPC_WEAK_FUNC(sub_83208D50);
PPC_FUNC_IMPL(__imp__sub_83208D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23568, ctx.r11.u16);
	// ble cr6,0x83208d70
	if (!cr6.gt) goto loc_83208D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23568, ctx.r11.u16);
loc_83208D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22648
	ctx.r3.s64 = ctx.r11.s64 + -22648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208D7C"))) PPC_WEAK_FUNC(sub_83208D7C);
PPC_FUNC_IMPL(__imp__sub_83208D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208D80"))) PPC_WEAK_FUNC(sub_83208D80);
PPC_FUNC_IMPL(__imp__sub_83208D80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22640
	ctx.r3.s64 = ctx.r11.s64 + -22640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208D8C"))) PPC_WEAK_FUNC(sub_83208D8C);
PPC_FUNC_IMPL(__imp__sub_83208D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208D90"))) PPC_WEAK_FUNC(sub_83208D90);
PPC_FUNC_IMPL(__imp__sub_83208D90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23556(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23556);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9844, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208DAC"))) PPC_WEAK_FUNC(sub_83208DAC);
PPC_FUNC_IMPL(__imp__sub_83208DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208DB0"))) PPC_WEAK_FUNC(sub_83208DB0);
PPC_FUNC_IMPL(__imp__sub_83208DB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9828
	ctx.r7.s64 = ctx.r8.s64 + 9828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83208DD8"))) PPC_WEAK_FUNC(sub_83208DD8);
PPC_FUNC_IMPL(__imp__sub_83208DD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9848
	ctx.r3.s64 = ctx.r11.s64 + 9848;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208DEC"))) PPC_WEAK_FUNC(sub_83208DEC);
PPC_FUNC_IMPL(__imp__sub_83208DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208DF0"))) PPC_WEAK_FUNC(sub_83208DF0);
PPC_FUNC_IMPL(__imp__sub_83208DF0) {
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
	// addi r31,r11,9832
	ctx.r31.s64 = ctx.r11.s64 + 9832;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83208E18;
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

__attribute__((alias("__imp__sub_83208E34"))) PPC_WEAK_FUNC(sub_83208E34);
PPC_FUNC_IMPL(__imp__sub_83208E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208E38"))) PPC_WEAK_FUNC(sub_83208E38);
PPC_FUNC_IMPL(__imp__sub_83208E38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22632
	ctx.r3.s64 = ctx.r11.s64 + -22632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208E44"))) PPC_WEAK_FUNC(sub_83208E44);
PPC_FUNC_IMPL(__imp__sub_83208E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208E48"))) PPC_WEAK_FUNC(sub_83208E48);
PPC_FUNC_IMPL(__imp__sub_83208E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23512, ctx.r11.u16);
	// ble cr6,0x83208e68
	if (!cr6.gt) goto loc_83208E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23512, ctx.r11.u16);
loc_83208E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22624
	ctx.r3.s64 = ctx.r11.s64 + -22624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208E74"))) PPC_WEAK_FUNC(sub_83208E74);
PPC_FUNC_IMPL(__imp__sub_83208E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208E78"))) PPC_WEAK_FUNC(sub_83208E78);
PPC_FUNC_IMPL(__imp__sub_83208E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23504, ctx.r11.u16);
	// ble cr6,0x83208e98
	if (!cr6.gt) goto loc_83208E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23504, ctx.r11.u16);
loc_83208E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22616
	ctx.r3.s64 = ctx.r11.s64 + -22616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208EA4"))) PPC_WEAK_FUNC(sub_83208EA4);
PPC_FUNC_IMPL(__imp__sub_83208EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208EA8"))) PPC_WEAK_FUNC(sub_83208EA8);
PPC_FUNC_IMPL(__imp__sub_83208EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23496, ctx.r11.u16);
	// ble cr6,0x83208ec8
	if (!cr6.gt) goto loc_83208EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23496, ctx.r11.u16);
loc_83208EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22608
	ctx.r3.s64 = ctx.r11.s64 + -22608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208ED4"))) PPC_WEAK_FUNC(sub_83208ED4);
PPC_FUNC_IMPL(__imp__sub_83208ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208ED8"))) PPC_WEAK_FUNC(sub_83208ED8);
PPC_FUNC_IMPL(__imp__sub_83208ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23488, ctx.r11.u16);
	// ble cr6,0x83208ef8
	if (!cr6.gt) goto loc_83208EF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23488, ctx.r11.u16);
loc_83208EF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22600
	ctx.r3.s64 = ctx.r11.s64 + -22600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208F04"))) PPC_WEAK_FUNC(sub_83208F04);
PPC_FUNC_IMPL(__imp__sub_83208F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208F08"))) PPC_WEAK_FUNC(sub_83208F08);
PPC_FUNC_IMPL(__imp__sub_83208F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23480, ctx.r11.u16);
	// ble cr6,0x83208f28
	if (!cr6.gt) goto loc_83208F28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23480, ctx.r11.u16);
loc_83208F28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22592
	ctx.r3.s64 = ctx.r11.s64 + -22592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208F34"))) PPC_WEAK_FUNC(sub_83208F34);
PPC_FUNC_IMPL(__imp__sub_83208F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208F38"))) PPC_WEAK_FUNC(sub_83208F38);
PPC_FUNC_IMPL(__imp__sub_83208F38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23472, ctx.r11.u16);
	// ble cr6,0x83208f58
	if (!cr6.gt) goto loc_83208F58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23472, ctx.r11.u16);
loc_83208F58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22584
	ctx.r3.s64 = ctx.r11.s64 + -22584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208F64"))) PPC_WEAK_FUNC(sub_83208F64);
PPC_FUNC_IMPL(__imp__sub_83208F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208F68"))) PPC_WEAK_FUNC(sub_83208F68);
PPC_FUNC_IMPL(__imp__sub_83208F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23464, ctx.r11.u16);
	// ble cr6,0x83208f88
	if (!cr6.gt) goto loc_83208F88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23464, ctx.r11.u16);
loc_83208F88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22576
	ctx.r3.s64 = ctx.r11.s64 + -22576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208F94"))) PPC_WEAK_FUNC(sub_83208F94);
PPC_FUNC_IMPL(__imp__sub_83208F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208F98"))) PPC_WEAK_FUNC(sub_83208F98);
PPC_FUNC_IMPL(__imp__sub_83208F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23456, ctx.r11.u16);
	// ble cr6,0x83208fb8
	if (!cr6.gt) goto loc_83208FB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23456, ctx.r11.u16);
loc_83208FB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22568
	ctx.r3.s64 = ctx.r11.s64 + -22568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208FC4"))) PPC_WEAK_FUNC(sub_83208FC4);
PPC_FUNC_IMPL(__imp__sub_83208FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208FC8"))) PPC_WEAK_FUNC(sub_83208FC8);
PPC_FUNC_IMPL(__imp__sub_83208FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23448, ctx.r11.u16);
	// ble cr6,0x83208fe8
	if (!cr6.gt) goto loc_83208FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23448, ctx.r11.u16);
loc_83208FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22560
	ctx.r3.s64 = ctx.r11.s64 + -22560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83208FF4"))) PPC_WEAK_FUNC(sub_83208FF4);
PPC_FUNC_IMPL(__imp__sub_83208FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83208FF8"))) PPC_WEAK_FUNC(sub_83208FF8);
PPC_FUNC_IMPL(__imp__sub_83208FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23440, ctx.r11.u16);
	// ble cr6,0x83209018
	if (!cr6.gt) goto loc_83209018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23440, ctx.r11.u16);
loc_83209018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22552
	ctx.r3.s64 = ctx.r11.s64 + -22552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209024"))) PPC_WEAK_FUNC(sub_83209024);
PPC_FUNC_IMPL(__imp__sub_83209024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209028"))) PPC_WEAK_FUNC(sub_83209028);
PPC_FUNC_IMPL(__imp__sub_83209028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23432, ctx.r11.u16);
	// ble cr6,0x83209048
	if (!cr6.gt) goto loc_83209048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23432, ctx.r11.u16);
loc_83209048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22544
	ctx.r3.s64 = ctx.r11.s64 + -22544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209054"))) PPC_WEAK_FUNC(sub_83209054);
PPC_FUNC_IMPL(__imp__sub_83209054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209058"))) PPC_WEAK_FUNC(sub_83209058);
PPC_FUNC_IMPL(__imp__sub_83209058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22536
	ctx.r3.s64 = ctx.r11.s64 + -22536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209064"))) PPC_WEAK_FUNC(sub_83209064);
PPC_FUNC_IMPL(__imp__sub_83209064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209068"))) PPC_WEAK_FUNC(sub_83209068);
PPC_FUNC_IMPL(__imp__sub_83209068) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23420(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23420);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9860, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209084"))) PPC_WEAK_FUNC(sub_83209084);
PPC_FUNC_IMPL(__imp__sub_83209084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209088"))) PPC_WEAK_FUNC(sub_83209088);
PPC_FUNC_IMPL(__imp__sub_83209088) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9856
	ctx.r7.s64 = ctx.r8.s64 + 9856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832090B0"))) PPC_WEAK_FUNC(sub_832090B0);
PPC_FUNC_IMPL(__imp__sub_832090B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9932
	ctx.r7.s64 = ctx.r8.s64 + 9932;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9932(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9932);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9932(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9932, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832090D8"))) PPC_WEAK_FUNC(sub_832090D8);
PPC_FUNC_IMPL(__imp__sub_832090D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22528
	ctx.r3.s64 = ctx.r11.s64 + -22528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832090E4"))) PPC_WEAK_FUNC(sub_832090E4);
PPC_FUNC_IMPL(__imp__sub_832090E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832090E8"))) PPC_WEAK_FUNC(sub_832090E8);
PPC_FUNC_IMPL(__imp__sub_832090E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23376, ctx.r11.u16);
	// ble cr6,0x83209108
	if (!cr6.gt) goto loc_83209108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23376, ctx.r11.u16);
loc_83209108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22520
	ctx.r3.s64 = ctx.r11.s64 + -22520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209114"))) PPC_WEAK_FUNC(sub_83209114);
PPC_FUNC_IMPL(__imp__sub_83209114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209118"))) PPC_WEAK_FUNC(sub_83209118);
PPC_FUNC_IMPL(__imp__sub_83209118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23368, ctx.r11.u16);
	// ble cr6,0x83209138
	if (!cr6.gt) goto loc_83209138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23368, ctx.r11.u16);
loc_83209138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22512
	ctx.r3.s64 = ctx.r11.s64 + -22512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209144"))) PPC_WEAK_FUNC(sub_83209144);
PPC_FUNC_IMPL(__imp__sub_83209144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209148"))) PPC_WEAK_FUNC(sub_83209148);
PPC_FUNC_IMPL(__imp__sub_83209148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23360, ctx.r11.u16);
	// ble cr6,0x83209168
	if (!cr6.gt) goto loc_83209168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23360, ctx.r11.u16);
loc_83209168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22504
	ctx.r3.s64 = ctx.r11.s64 + -22504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209174"))) PPC_WEAK_FUNC(sub_83209174);
PPC_FUNC_IMPL(__imp__sub_83209174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209178"))) PPC_WEAK_FUNC(sub_83209178);
PPC_FUNC_IMPL(__imp__sub_83209178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23352, ctx.r11.u16);
	// ble cr6,0x83209198
	if (!cr6.gt) goto loc_83209198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23352, ctx.r11.u16);
loc_83209198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22496
	ctx.r3.s64 = ctx.r11.s64 + -22496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832091A4"))) PPC_WEAK_FUNC(sub_832091A4);
PPC_FUNC_IMPL(__imp__sub_832091A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832091A8"))) PPC_WEAK_FUNC(sub_832091A8);
PPC_FUNC_IMPL(__imp__sub_832091A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23344, ctx.r11.u16);
	// ble cr6,0x832091c8
	if (!cr6.gt) goto loc_832091C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23344, ctx.r11.u16);
loc_832091C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22488
	ctx.r3.s64 = ctx.r11.s64 + -22488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832091D4"))) PPC_WEAK_FUNC(sub_832091D4);
PPC_FUNC_IMPL(__imp__sub_832091D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832091D8"))) PPC_WEAK_FUNC(sub_832091D8);
PPC_FUNC_IMPL(__imp__sub_832091D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23336, ctx.r11.u16);
	// ble cr6,0x832091f8
	if (!cr6.gt) goto loc_832091F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23336, ctx.r11.u16);
loc_832091F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22480
	ctx.r3.s64 = ctx.r11.s64 + -22480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209204"))) PPC_WEAK_FUNC(sub_83209204);
PPC_FUNC_IMPL(__imp__sub_83209204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209208"))) PPC_WEAK_FUNC(sub_83209208);
PPC_FUNC_IMPL(__imp__sub_83209208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23328, ctx.r11.u16);
	// ble cr6,0x83209228
	if (!cr6.gt) goto loc_83209228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23328, ctx.r11.u16);
loc_83209228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22472
	ctx.r3.s64 = ctx.r11.s64 + -22472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209234"))) PPC_WEAK_FUNC(sub_83209234);
PPC_FUNC_IMPL(__imp__sub_83209234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209238"))) PPC_WEAK_FUNC(sub_83209238);
PPC_FUNC_IMPL(__imp__sub_83209238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23320, ctx.r11.u16);
	// ble cr6,0x83209258
	if (!cr6.gt) goto loc_83209258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23320, ctx.r11.u16);
loc_83209258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22464
	ctx.r3.s64 = ctx.r11.s64 + -22464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209264"))) PPC_WEAK_FUNC(sub_83209264);
PPC_FUNC_IMPL(__imp__sub_83209264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209268"))) PPC_WEAK_FUNC(sub_83209268);
PPC_FUNC_IMPL(__imp__sub_83209268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23312, ctx.r11.u16);
	// ble cr6,0x83209288
	if (!cr6.gt) goto loc_83209288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23312, ctx.r11.u16);
loc_83209288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22456
	ctx.r3.s64 = ctx.r11.s64 + -22456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209294"))) PPC_WEAK_FUNC(sub_83209294);
PPC_FUNC_IMPL(__imp__sub_83209294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209298"))) PPC_WEAK_FUNC(sub_83209298);
PPC_FUNC_IMPL(__imp__sub_83209298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23304, ctx.r11.u16);
	// ble cr6,0x832092b8
	if (!cr6.gt) goto loc_832092B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23304, ctx.r11.u16);
loc_832092B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22448
	ctx.r3.s64 = ctx.r11.s64 + -22448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832092C4"))) PPC_WEAK_FUNC(sub_832092C4);
PPC_FUNC_IMPL(__imp__sub_832092C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832092C8"))) PPC_WEAK_FUNC(sub_832092C8);
PPC_FUNC_IMPL(__imp__sub_832092C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23384(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23384);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23296, ctx.r11.u16);
	// ble cr6,0x832092e8
	if (!cr6.gt) goto loc_832092E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23296, ctx.r11.u16);
loc_832092E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22440
	ctx.r3.s64 = ctx.r11.s64 + -22440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832092F4"))) PPC_WEAK_FUNC(sub_832092F4);
PPC_FUNC_IMPL(__imp__sub_832092F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832092F8"))) PPC_WEAK_FUNC(sub_832092F8);
PPC_FUNC_IMPL(__imp__sub_832092F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22432
	ctx.r3.s64 = ctx.r11.s64 + -22432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209304"))) PPC_WEAK_FUNC(sub_83209304);
PPC_FUNC_IMPL(__imp__sub_83209304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209308"))) PPC_WEAK_FUNC(sub_83209308);
PPC_FUNC_IMPL(__imp__sub_83209308) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23284(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23284);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9948, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209324"))) PPC_WEAK_FUNC(sub_83209324);
PPC_FUNC_IMPL(__imp__sub_83209324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209328"))) PPC_WEAK_FUNC(sub_83209328);
PPC_FUNC_IMPL(__imp__sub_83209328) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9952
	ctx.r3.s64 = ctx.r11.s64 + 9952;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320933C"))) PPC_WEAK_FUNC(sub_8320933C);
PPC_FUNC_IMPL(__imp__sub_8320933C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209340"))) PPC_WEAK_FUNC(sub_83209340);
PPC_FUNC_IMPL(__imp__sub_83209340) {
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
	// addi r31,r11,9936
	ctx.r31.s64 = ctx.r11.s64 + 9936;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83209368;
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

__attribute__((alias("__imp__sub_83209384"))) PPC_WEAK_FUNC(sub_83209384);
PPC_FUNC_IMPL(__imp__sub_83209384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209388"))) PPC_WEAK_FUNC(sub_83209388);
PPC_FUNC_IMPL(__imp__sub_83209388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209394"))) PPC_WEAK_FUNC(sub_83209394);
PPC_FUNC_IMPL(__imp__sub_83209394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209398"))) PPC_WEAK_FUNC(sub_83209398);
PPC_FUNC_IMPL(__imp__sub_83209398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23240, ctx.r11.u16);
	// ble cr6,0x832093b8
	if (!cr6.gt) goto loc_832093B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23240, ctx.r11.u16);
loc_832093B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22416
	ctx.r3.s64 = ctx.r11.s64 + -22416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832093C4"))) PPC_WEAK_FUNC(sub_832093C4);
PPC_FUNC_IMPL(__imp__sub_832093C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832093C8"))) PPC_WEAK_FUNC(sub_832093C8);
PPC_FUNC_IMPL(__imp__sub_832093C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23232, ctx.r11.u16);
	// ble cr6,0x832093e8
	if (!cr6.gt) goto loc_832093E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23232, ctx.r11.u16);
loc_832093E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22408
	ctx.r3.s64 = ctx.r11.s64 + -22408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832093F4"))) PPC_WEAK_FUNC(sub_832093F4);
PPC_FUNC_IMPL(__imp__sub_832093F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832093F8"))) PPC_WEAK_FUNC(sub_832093F8);
PPC_FUNC_IMPL(__imp__sub_832093F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23224, ctx.r11.u16);
	// ble cr6,0x83209418
	if (!cr6.gt) goto loc_83209418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23224, ctx.r11.u16);
loc_83209418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22400
	ctx.r3.s64 = ctx.r11.s64 + -22400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209424"))) PPC_WEAK_FUNC(sub_83209424);
PPC_FUNC_IMPL(__imp__sub_83209424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209428"))) PPC_WEAK_FUNC(sub_83209428);
PPC_FUNC_IMPL(__imp__sub_83209428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23216, ctx.r11.u16);
	// ble cr6,0x83209448
	if (!cr6.gt) goto loc_83209448;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23216, ctx.r11.u16);
loc_83209448:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22392
	ctx.r3.s64 = ctx.r11.s64 + -22392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209454"))) PPC_WEAK_FUNC(sub_83209454);
PPC_FUNC_IMPL(__imp__sub_83209454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209458"))) PPC_WEAK_FUNC(sub_83209458);
PPC_FUNC_IMPL(__imp__sub_83209458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23208, ctx.r11.u16);
	// ble cr6,0x83209478
	if (!cr6.gt) goto loc_83209478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23208, ctx.r11.u16);
loc_83209478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22384
	ctx.r3.s64 = ctx.r11.s64 + -22384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209484"))) PPC_WEAK_FUNC(sub_83209484);
PPC_FUNC_IMPL(__imp__sub_83209484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209488"))) PPC_WEAK_FUNC(sub_83209488);
PPC_FUNC_IMPL(__imp__sub_83209488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23200, ctx.r11.u16);
	// ble cr6,0x832094a8
	if (!cr6.gt) goto loc_832094A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23200, ctx.r11.u16);
loc_832094A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22376
	ctx.r3.s64 = ctx.r11.s64 + -22376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832094B4"))) PPC_WEAK_FUNC(sub_832094B4);
PPC_FUNC_IMPL(__imp__sub_832094B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832094B8"))) PPC_WEAK_FUNC(sub_832094B8);
PPC_FUNC_IMPL(__imp__sub_832094B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23192, ctx.r11.u16);
	// ble cr6,0x832094d8
	if (!cr6.gt) goto loc_832094D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23192, ctx.r11.u16);
loc_832094D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22368
	ctx.r3.s64 = ctx.r11.s64 + -22368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832094E4"))) PPC_WEAK_FUNC(sub_832094E4);
PPC_FUNC_IMPL(__imp__sub_832094E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832094E8"))) PPC_WEAK_FUNC(sub_832094E8);
PPC_FUNC_IMPL(__imp__sub_832094E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23184, ctx.r11.u16);
	// ble cr6,0x83209508
	if (!cr6.gt) goto loc_83209508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23184, ctx.r11.u16);
loc_83209508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22360
	ctx.r3.s64 = ctx.r11.s64 + -22360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209514"))) PPC_WEAK_FUNC(sub_83209514);
PPC_FUNC_IMPL(__imp__sub_83209514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209518"))) PPC_WEAK_FUNC(sub_83209518);
PPC_FUNC_IMPL(__imp__sub_83209518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23176, ctx.r11.u16);
	// ble cr6,0x83209538
	if (!cr6.gt) goto loc_83209538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23176, ctx.r11.u16);
loc_83209538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22352
	ctx.r3.s64 = ctx.r11.s64 + -22352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209544"))) PPC_WEAK_FUNC(sub_83209544);
PPC_FUNC_IMPL(__imp__sub_83209544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209548"))) PPC_WEAK_FUNC(sub_83209548);
PPC_FUNC_IMPL(__imp__sub_83209548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23168, ctx.r11.u16);
	// ble cr6,0x83209568
	if (!cr6.gt) goto loc_83209568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23168, ctx.r11.u16);
loc_83209568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22344
	ctx.r3.s64 = ctx.r11.s64 + -22344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209574"))) PPC_WEAK_FUNC(sub_83209574);
PPC_FUNC_IMPL(__imp__sub_83209574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209578"))) PPC_WEAK_FUNC(sub_83209578);
PPC_FUNC_IMPL(__imp__sub_83209578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23248);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23160, ctx.r11.u16);
	// ble cr6,0x83209598
	if (!cr6.gt) goto loc_83209598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23160, ctx.r11.u16);
loc_83209598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22336
	ctx.r3.s64 = ctx.r11.s64 + -22336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832095A4"))) PPC_WEAK_FUNC(sub_832095A4);
PPC_FUNC_IMPL(__imp__sub_832095A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832095A8"))) PPC_WEAK_FUNC(sub_832095A8);
PPC_FUNC_IMPL(__imp__sub_832095A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22328
	ctx.r3.s64 = ctx.r11.s64 + -22328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832095B4"))) PPC_WEAK_FUNC(sub_832095B4);
PPC_FUNC_IMPL(__imp__sub_832095B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832095B8"))) PPC_WEAK_FUNC(sub_832095B8);
PPC_FUNC_IMPL(__imp__sub_832095B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23148(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23148);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9964, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832095D4"))) PPC_WEAK_FUNC(sub_832095D4);
PPC_FUNC_IMPL(__imp__sub_832095D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832095D8"))) PPC_WEAK_FUNC(sub_832095D8);
PPC_FUNC_IMPL(__imp__sub_832095D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9960
	ctx.r7.s64 = ctx.r8.s64 + 9960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209600"))) PPC_WEAK_FUNC(sub_83209600);
PPC_FUNC_IMPL(__imp__sub_83209600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22320
	ctx.r3.s64 = ctx.r11.s64 + -22320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320960C"))) PPC_WEAK_FUNC(sub_8320960C);
PPC_FUNC_IMPL(__imp__sub_8320960C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209610"))) PPC_WEAK_FUNC(sub_83209610);
PPC_FUNC_IMPL(__imp__sub_83209610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23104, ctx.r11.u16);
	// ble cr6,0x83209630
	if (!cr6.gt) goto loc_83209630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23104, ctx.r11.u16);
loc_83209630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22312
	ctx.r3.s64 = ctx.r11.s64 + -22312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320963C"))) PPC_WEAK_FUNC(sub_8320963C);
PPC_FUNC_IMPL(__imp__sub_8320963C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209640"))) PPC_WEAK_FUNC(sub_83209640);
PPC_FUNC_IMPL(__imp__sub_83209640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23096, ctx.r11.u16);
	// ble cr6,0x83209660
	if (!cr6.gt) goto loc_83209660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23096, ctx.r11.u16);
loc_83209660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22304
	ctx.r3.s64 = ctx.r11.s64 + -22304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320966C"))) PPC_WEAK_FUNC(sub_8320966C);
PPC_FUNC_IMPL(__imp__sub_8320966C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209670"))) PPC_WEAK_FUNC(sub_83209670);
PPC_FUNC_IMPL(__imp__sub_83209670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23088, ctx.r11.u16);
	// ble cr6,0x83209690
	if (!cr6.gt) goto loc_83209690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23088, ctx.r11.u16);
loc_83209690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22296
	ctx.r3.s64 = ctx.r11.s64 + -22296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320969C"))) PPC_WEAK_FUNC(sub_8320969C);
PPC_FUNC_IMPL(__imp__sub_8320969C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832096A0"))) PPC_WEAK_FUNC(sub_832096A0);
PPC_FUNC_IMPL(__imp__sub_832096A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23080, ctx.r11.u16);
	// ble cr6,0x832096c0
	if (!cr6.gt) goto loc_832096C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23080, ctx.r11.u16);
loc_832096C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22288
	ctx.r3.s64 = ctx.r11.s64 + -22288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832096CC"))) PPC_WEAK_FUNC(sub_832096CC);
PPC_FUNC_IMPL(__imp__sub_832096CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832096D0"))) PPC_WEAK_FUNC(sub_832096D0);
PPC_FUNC_IMPL(__imp__sub_832096D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23072, ctx.r11.u16);
	// ble cr6,0x832096f0
	if (!cr6.gt) goto loc_832096F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23072, ctx.r11.u16);
loc_832096F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22280
	ctx.r3.s64 = ctx.r11.s64 + -22280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832096FC"))) PPC_WEAK_FUNC(sub_832096FC);
PPC_FUNC_IMPL(__imp__sub_832096FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209700"))) PPC_WEAK_FUNC(sub_83209700);
PPC_FUNC_IMPL(__imp__sub_83209700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23064, ctx.r11.u16);
	// ble cr6,0x83209720
	if (!cr6.gt) goto loc_83209720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23064, ctx.r11.u16);
loc_83209720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22272
	ctx.r3.s64 = ctx.r11.s64 + -22272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320972C"))) PPC_WEAK_FUNC(sub_8320972C);
PPC_FUNC_IMPL(__imp__sub_8320972C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209730"))) PPC_WEAK_FUNC(sub_83209730);
PPC_FUNC_IMPL(__imp__sub_83209730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23056, ctx.r11.u16);
	// ble cr6,0x83209750
	if (!cr6.gt) goto loc_83209750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23056, ctx.r11.u16);
loc_83209750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22264
	ctx.r3.s64 = ctx.r11.s64 + -22264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320975C"))) PPC_WEAK_FUNC(sub_8320975C);
PPC_FUNC_IMPL(__imp__sub_8320975C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209760"))) PPC_WEAK_FUNC(sub_83209760);
PPC_FUNC_IMPL(__imp__sub_83209760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23048, ctx.r11.u16);
	// ble cr6,0x83209780
	if (!cr6.gt) goto loc_83209780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23048, ctx.r11.u16);
loc_83209780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22256
	ctx.r3.s64 = ctx.r11.s64 + -22256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320978C"))) PPC_WEAK_FUNC(sub_8320978C);
PPC_FUNC_IMPL(__imp__sub_8320978C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209790"))) PPC_WEAK_FUNC(sub_83209790);
PPC_FUNC_IMPL(__imp__sub_83209790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23040, ctx.r11.u16);
	// ble cr6,0x832097b0
	if (!cr6.gt) goto loc_832097B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23040, ctx.r11.u16);
loc_832097B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22248
	ctx.r3.s64 = ctx.r11.s64 + -22248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832097BC"))) PPC_WEAK_FUNC(sub_832097BC);
PPC_FUNC_IMPL(__imp__sub_832097BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832097C0"))) PPC_WEAK_FUNC(sub_832097C0);
PPC_FUNC_IMPL(__imp__sub_832097C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23032, ctx.r11.u16);
	// ble cr6,0x832097e0
	if (!cr6.gt) goto loc_832097E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23032, ctx.r11.u16);
loc_832097E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22240
	ctx.r3.s64 = ctx.r11.s64 + -22240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832097EC"))) PPC_WEAK_FUNC(sub_832097EC);
PPC_FUNC_IMPL(__imp__sub_832097EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832097F0"))) PPC_WEAK_FUNC(sub_832097F0);
PPC_FUNC_IMPL(__imp__sub_832097F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-23112(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23112);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-23024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23024, ctx.r11.u16);
	// ble cr6,0x83209810
	if (!cr6.gt) goto loc_83209810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-23024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -23024, ctx.r11.u16);
loc_83209810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22232
	ctx.r3.s64 = ctx.r11.s64 + -22232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320981C"))) PPC_WEAK_FUNC(sub_8320981C);
PPC_FUNC_IMPL(__imp__sub_8320981C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209820"))) PPC_WEAK_FUNC(sub_83209820);
PPC_FUNC_IMPL(__imp__sub_83209820) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22224
	ctx.r3.s64 = ctx.r11.s64 + -22224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320982C"))) PPC_WEAK_FUNC(sub_8320982C);
PPC_FUNC_IMPL(__imp__sub_8320982C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209830"))) PPC_WEAK_FUNC(sub_83209830);
PPC_FUNC_IMPL(__imp__sub_83209830) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-23012(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -23012);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9984, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320984C"))) PPC_WEAK_FUNC(sub_8320984C);
PPC_FUNC_IMPL(__imp__sub_8320984C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209850"))) PPC_WEAK_FUNC(sub_83209850);
PPC_FUNC_IMPL(__imp__sub_83209850) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9968
	ctx.r7.s64 = ctx.r8.s64 + 9968;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9968(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9968);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9968(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9968, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209878"))) PPC_WEAK_FUNC(sub_83209878);
PPC_FUNC_IMPL(__imp__sub_83209878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9988
	ctx.r3.s64 = ctx.r11.s64 + 9988;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320988C"))) PPC_WEAK_FUNC(sub_8320988C);
PPC_FUNC_IMPL(__imp__sub_8320988C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209890"))) PPC_WEAK_FUNC(sub_83209890);
PPC_FUNC_IMPL(__imp__sub_83209890) {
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
	// addi r31,r11,9972
	ctx.r31.s64 = ctx.r11.s64 + 9972;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832098B8;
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

__attribute__((alias("__imp__sub_832098D4"))) PPC_WEAK_FUNC(sub_832098D4);
PPC_FUNC_IMPL(__imp__sub_832098D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832098D8"))) PPC_WEAK_FUNC(sub_832098D8);
PPC_FUNC_IMPL(__imp__sub_832098D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22216
	ctx.r3.s64 = ctx.r11.s64 + -22216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832098E4"))) PPC_WEAK_FUNC(sub_832098E4);
PPC_FUNC_IMPL(__imp__sub_832098E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832098E8"))) PPC_WEAK_FUNC(sub_832098E8);
PPC_FUNC_IMPL(__imp__sub_832098E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22968, ctx.r11.u16);
	// ble cr6,0x83209908
	if (!cr6.gt) goto loc_83209908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22968, ctx.r11.u16);
loc_83209908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22208
	ctx.r3.s64 = ctx.r11.s64 + -22208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209914"))) PPC_WEAK_FUNC(sub_83209914);
PPC_FUNC_IMPL(__imp__sub_83209914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209918"))) PPC_WEAK_FUNC(sub_83209918);
PPC_FUNC_IMPL(__imp__sub_83209918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22960, ctx.r11.u16);
	// ble cr6,0x83209938
	if (!cr6.gt) goto loc_83209938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22960, ctx.r11.u16);
loc_83209938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22200
	ctx.r3.s64 = ctx.r11.s64 + -22200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209944"))) PPC_WEAK_FUNC(sub_83209944);
PPC_FUNC_IMPL(__imp__sub_83209944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209948"))) PPC_WEAK_FUNC(sub_83209948);
PPC_FUNC_IMPL(__imp__sub_83209948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22952, ctx.r11.u16);
	// ble cr6,0x83209968
	if (!cr6.gt) goto loc_83209968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22952, ctx.r11.u16);
loc_83209968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22192
	ctx.r3.s64 = ctx.r11.s64 + -22192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209974"))) PPC_WEAK_FUNC(sub_83209974);
PPC_FUNC_IMPL(__imp__sub_83209974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209978"))) PPC_WEAK_FUNC(sub_83209978);
PPC_FUNC_IMPL(__imp__sub_83209978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22944, ctx.r11.u16);
	// ble cr6,0x83209998
	if (!cr6.gt) goto loc_83209998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22944, ctx.r11.u16);
loc_83209998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22184
	ctx.r3.s64 = ctx.r11.s64 + -22184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832099A4"))) PPC_WEAK_FUNC(sub_832099A4);
PPC_FUNC_IMPL(__imp__sub_832099A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832099A8"))) PPC_WEAK_FUNC(sub_832099A8);
PPC_FUNC_IMPL(__imp__sub_832099A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22936, ctx.r11.u16);
	// ble cr6,0x832099c8
	if (!cr6.gt) goto loc_832099C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22936, ctx.r11.u16);
loc_832099C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22176
	ctx.r3.s64 = ctx.r11.s64 + -22176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832099D4"))) PPC_WEAK_FUNC(sub_832099D4);
PPC_FUNC_IMPL(__imp__sub_832099D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832099D8"))) PPC_WEAK_FUNC(sub_832099D8);
PPC_FUNC_IMPL(__imp__sub_832099D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22928, ctx.r11.u16);
	// ble cr6,0x832099f8
	if (!cr6.gt) goto loc_832099F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22928, ctx.r11.u16);
loc_832099F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22168
	ctx.r3.s64 = ctx.r11.s64 + -22168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A04"))) PPC_WEAK_FUNC(sub_83209A04);
PPC_FUNC_IMPL(__imp__sub_83209A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A08"))) PPC_WEAK_FUNC(sub_83209A08);
PPC_FUNC_IMPL(__imp__sub_83209A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22920, ctx.r11.u16);
	// ble cr6,0x83209a28
	if (!cr6.gt) goto loc_83209A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22920, ctx.r11.u16);
loc_83209A28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22160
	ctx.r3.s64 = ctx.r11.s64 + -22160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A34"))) PPC_WEAK_FUNC(sub_83209A34);
PPC_FUNC_IMPL(__imp__sub_83209A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A38"))) PPC_WEAK_FUNC(sub_83209A38);
PPC_FUNC_IMPL(__imp__sub_83209A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22912, ctx.r11.u16);
	// ble cr6,0x83209a58
	if (!cr6.gt) goto loc_83209A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22912, ctx.r11.u16);
loc_83209A58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22152
	ctx.r3.s64 = ctx.r11.s64 + -22152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A64"))) PPC_WEAK_FUNC(sub_83209A64);
PPC_FUNC_IMPL(__imp__sub_83209A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A68"))) PPC_WEAK_FUNC(sub_83209A68);
PPC_FUNC_IMPL(__imp__sub_83209A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22904, ctx.r11.u16);
	// ble cr6,0x83209a88
	if (!cr6.gt) goto loc_83209A88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22904, ctx.r11.u16);
loc_83209A88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22144
	ctx.r3.s64 = ctx.r11.s64 + -22144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209A94"))) PPC_WEAK_FUNC(sub_83209A94);
PPC_FUNC_IMPL(__imp__sub_83209A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209A98"))) PPC_WEAK_FUNC(sub_83209A98);
PPC_FUNC_IMPL(__imp__sub_83209A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22896, ctx.r11.u16);
	// ble cr6,0x83209ab8
	if (!cr6.gt) goto loc_83209AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22896, ctx.r11.u16);
loc_83209AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22136
	ctx.r3.s64 = ctx.r11.s64 + -22136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209AC4"))) PPC_WEAK_FUNC(sub_83209AC4);
PPC_FUNC_IMPL(__imp__sub_83209AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209AC8"))) PPC_WEAK_FUNC(sub_83209AC8);
PPC_FUNC_IMPL(__imp__sub_83209AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22976);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22888, ctx.r11.u16);
	// ble cr6,0x83209ae8
	if (!cr6.gt) goto loc_83209AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22888, ctx.r11.u16);
loc_83209AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22128
	ctx.r3.s64 = ctx.r11.s64 + -22128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209AF4"))) PPC_WEAK_FUNC(sub_83209AF4);
PPC_FUNC_IMPL(__imp__sub_83209AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209AF8"))) PPC_WEAK_FUNC(sub_83209AF8);
PPC_FUNC_IMPL(__imp__sub_83209AF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22120
	ctx.r3.s64 = ctx.r11.s64 + -22120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209B04"))) PPC_WEAK_FUNC(sub_83209B04);
PPC_FUNC_IMPL(__imp__sub_83209B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B08"))) PPC_WEAK_FUNC(sub_83209B08);
PPC_FUNC_IMPL(__imp__sub_83209B08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22876);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10012, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209B24"))) PPC_WEAK_FUNC(sub_83209B24);
PPC_FUNC_IMPL(__imp__sub_83209B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B28"))) PPC_WEAK_FUNC(sub_83209B28);
PPC_FUNC_IMPL(__imp__sub_83209B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9996
	ctx.r7.s64 = ctx.r8.s64 + 9996;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9996(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9996);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9996(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9996, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209B50"))) PPC_WEAK_FUNC(sub_83209B50);
PPC_FUNC_IMPL(__imp__sub_83209B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10016
	ctx.r3.s64 = ctx.r11.s64 + 10016;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209B64"))) PPC_WEAK_FUNC(sub_83209B64);
PPC_FUNC_IMPL(__imp__sub_83209B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209B68"))) PPC_WEAK_FUNC(sub_83209B68);
PPC_FUNC_IMPL(__imp__sub_83209B68) {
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
	// addi r31,r11,10000
	ctx.r31.s64 = ctx.r11.s64 + 10000;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83209B90;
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

__attribute__((alias("__imp__sub_83209BAC"))) PPC_WEAK_FUNC(sub_83209BAC);
PPC_FUNC_IMPL(__imp__sub_83209BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BB0"))) PPC_WEAK_FUNC(sub_83209BB0);
PPC_FUNC_IMPL(__imp__sub_83209BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22112
	ctx.r3.s64 = ctx.r11.s64 + -22112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209BBC"))) PPC_WEAK_FUNC(sub_83209BBC);
PPC_FUNC_IMPL(__imp__sub_83209BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BC0"))) PPC_WEAK_FUNC(sub_83209BC0);
PPC_FUNC_IMPL(__imp__sub_83209BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22832, ctx.r11.u16);
	// ble cr6,0x83209be0
	if (!cr6.gt) goto loc_83209BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22832, ctx.r11.u16);
loc_83209BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22104
	ctx.r3.s64 = ctx.r11.s64 + -22104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209BEC"))) PPC_WEAK_FUNC(sub_83209BEC);
PPC_FUNC_IMPL(__imp__sub_83209BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209BF0"))) PPC_WEAK_FUNC(sub_83209BF0);
PPC_FUNC_IMPL(__imp__sub_83209BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22824, ctx.r11.u16);
	// ble cr6,0x83209c10
	if (!cr6.gt) goto loc_83209C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22824, ctx.r11.u16);
loc_83209C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22096
	ctx.r3.s64 = ctx.r11.s64 + -22096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C1C"))) PPC_WEAK_FUNC(sub_83209C1C);
PPC_FUNC_IMPL(__imp__sub_83209C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C20"))) PPC_WEAK_FUNC(sub_83209C20);
PPC_FUNC_IMPL(__imp__sub_83209C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22816, ctx.r11.u16);
	// ble cr6,0x83209c40
	if (!cr6.gt) goto loc_83209C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22816, ctx.r11.u16);
loc_83209C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22088
	ctx.r3.s64 = ctx.r11.s64 + -22088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C4C"))) PPC_WEAK_FUNC(sub_83209C4C);
PPC_FUNC_IMPL(__imp__sub_83209C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C50"))) PPC_WEAK_FUNC(sub_83209C50);
PPC_FUNC_IMPL(__imp__sub_83209C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22808, ctx.r11.u16);
	// ble cr6,0x83209c70
	if (!cr6.gt) goto loc_83209C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22808, ctx.r11.u16);
loc_83209C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22080
	ctx.r3.s64 = ctx.r11.s64 + -22080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209C7C"))) PPC_WEAK_FUNC(sub_83209C7C);
PPC_FUNC_IMPL(__imp__sub_83209C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209C80"))) PPC_WEAK_FUNC(sub_83209C80);
PPC_FUNC_IMPL(__imp__sub_83209C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22800, ctx.r11.u16);
	// ble cr6,0x83209ca0
	if (!cr6.gt) goto loc_83209CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22800, ctx.r11.u16);
loc_83209CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22072
	ctx.r3.s64 = ctx.r11.s64 + -22072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209CAC"))) PPC_WEAK_FUNC(sub_83209CAC);
PPC_FUNC_IMPL(__imp__sub_83209CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209CB0"))) PPC_WEAK_FUNC(sub_83209CB0);
PPC_FUNC_IMPL(__imp__sub_83209CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22792, ctx.r11.u16);
	// ble cr6,0x83209cd0
	if (!cr6.gt) goto loc_83209CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22792, ctx.r11.u16);
loc_83209CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22064
	ctx.r3.s64 = ctx.r11.s64 + -22064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209CDC"))) PPC_WEAK_FUNC(sub_83209CDC);
PPC_FUNC_IMPL(__imp__sub_83209CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209CE0"))) PPC_WEAK_FUNC(sub_83209CE0);
PPC_FUNC_IMPL(__imp__sub_83209CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22784, ctx.r11.u16);
	// ble cr6,0x83209d00
	if (!cr6.gt) goto loc_83209D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22784, ctx.r11.u16);
loc_83209D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22056
	ctx.r3.s64 = ctx.r11.s64 + -22056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D0C"))) PPC_WEAK_FUNC(sub_83209D0C);
PPC_FUNC_IMPL(__imp__sub_83209D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D10"))) PPC_WEAK_FUNC(sub_83209D10);
PPC_FUNC_IMPL(__imp__sub_83209D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22776, ctx.r11.u16);
	// ble cr6,0x83209d30
	if (!cr6.gt) goto loc_83209D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22776, ctx.r11.u16);
loc_83209D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22048
	ctx.r3.s64 = ctx.r11.s64 + -22048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D3C"))) PPC_WEAK_FUNC(sub_83209D3C);
PPC_FUNC_IMPL(__imp__sub_83209D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D40"))) PPC_WEAK_FUNC(sub_83209D40);
PPC_FUNC_IMPL(__imp__sub_83209D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22768, ctx.r11.u16);
	// ble cr6,0x83209d60
	if (!cr6.gt) goto loc_83209D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22768, ctx.r11.u16);
loc_83209D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22040
	ctx.r3.s64 = ctx.r11.s64 + -22040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D6C"))) PPC_WEAK_FUNC(sub_83209D6C);
PPC_FUNC_IMPL(__imp__sub_83209D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209D70"))) PPC_WEAK_FUNC(sub_83209D70);
PPC_FUNC_IMPL(__imp__sub_83209D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22760, ctx.r11.u16);
	// ble cr6,0x83209d90
	if (!cr6.gt) goto loc_83209D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22760, ctx.r11.u16);
loc_83209D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22032
	ctx.r3.s64 = ctx.r11.s64 + -22032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209D9C"))) PPC_WEAK_FUNC(sub_83209D9C);
PPC_FUNC_IMPL(__imp__sub_83209D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DA0"))) PPC_WEAK_FUNC(sub_83209DA0);
PPC_FUNC_IMPL(__imp__sub_83209DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22840(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22840);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22752, ctx.r11.u16);
	// ble cr6,0x83209dc0
	if (!cr6.gt) goto loc_83209DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22752, ctx.r11.u16);
loc_83209DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22024
	ctx.r3.s64 = ctx.r11.s64 + -22024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209DCC"))) PPC_WEAK_FUNC(sub_83209DCC);
PPC_FUNC_IMPL(__imp__sub_83209DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DD0"))) PPC_WEAK_FUNC(sub_83209DD0);
PPC_FUNC_IMPL(__imp__sub_83209DD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22016
	ctx.r3.s64 = ctx.r11.s64 + -22016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209DDC"))) PPC_WEAK_FUNC(sub_83209DDC);
PPC_FUNC_IMPL(__imp__sub_83209DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209DE0"))) PPC_WEAK_FUNC(sub_83209DE0);
PPC_FUNC_IMPL(__imp__sub_83209DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22740(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22740);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10040, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209DFC"))) PPC_WEAK_FUNC(sub_83209DFC);
PPC_FUNC_IMPL(__imp__sub_83209DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E00"))) PPC_WEAK_FUNC(sub_83209E00);
PPC_FUNC_IMPL(__imp__sub_83209E00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10024
	ctx.r7.s64 = ctx.r8.s64 + 10024;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10024(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10024);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10024(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10024, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83209E28"))) PPC_WEAK_FUNC(sub_83209E28);
PPC_FUNC_IMPL(__imp__sub_83209E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10044
	ctx.r3.s64 = ctx.r11.s64 + 10044;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209E3C"))) PPC_WEAK_FUNC(sub_83209E3C);
PPC_FUNC_IMPL(__imp__sub_83209E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E40"))) PPC_WEAK_FUNC(sub_83209E40);
PPC_FUNC_IMPL(__imp__sub_83209E40) {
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
	// addi r31,r11,10028
	ctx.r31.s64 = ctx.r11.s64 + 10028;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83209E68;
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

__attribute__((alias("__imp__sub_83209E84"))) PPC_WEAK_FUNC(sub_83209E84);
PPC_FUNC_IMPL(__imp__sub_83209E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E88"))) PPC_WEAK_FUNC(sub_83209E88);
PPC_FUNC_IMPL(__imp__sub_83209E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22008
	ctx.r3.s64 = ctx.r11.s64 + -22008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209E94"))) PPC_WEAK_FUNC(sub_83209E94);
PPC_FUNC_IMPL(__imp__sub_83209E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209E98"))) PPC_WEAK_FUNC(sub_83209E98);
PPC_FUNC_IMPL(__imp__sub_83209E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22696, ctx.r11.u16);
	// ble cr6,0x83209eb8
	if (!cr6.gt) goto loc_83209EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22696, ctx.r11.u16);
loc_83209EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-22000
	ctx.r3.s64 = ctx.r11.s64 + -22000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209EC4"))) PPC_WEAK_FUNC(sub_83209EC4);
PPC_FUNC_IMPL(__imp__sub_83209EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209EC8"))) PPC_WEAK_FUNC(sub_83209EC8);
PPC_FUNC_IMPL(__imp__sub_83209EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22688, ctx.r11.u16);
	// ble cr6,0x83209ee8
	if (!cr6.gt) goto loc_83209EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22688, ctx.r11.u16);
loc_83209EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21992
	ctx.r3.s64 = ctx.r11.s64 + -21992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209EF4"))) PPC_WEAK_FUNC(sub_83209EF4);
PPC_FUNC_IMPL(__imp__sub_83209EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209EF8"))) PPC_WEAK_FUNC(sub_83209EF8);
PPC_FUNC_IMPL(__imp__sub_83209EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22680, ctx.r11.u16);
	// ble cr6,0x83209f18
	if (!cr6.gt) goto loc_83209F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22680, ctx.r11.u16);
loc_83209F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21984
	ctx.r3.s64 = ctx.r11.s64 + -21984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F24"))) PPC_WEAK_FUNC(sub_83209F24);
PPC_FUNC_IMPL(__imp__sub_83209F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F28"))) PPC_WEAK_FUNC(sub_83209F28);
PPC_FUNC_IMPL(__imp__sub_83209F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22672, ctx.r11.u16);
	// ble cr6,0x83209f48
	if (!cr6.gt) goto loc_83209F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22672, ctx.r11.u16);
loc_83209F48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21976
	ctx.r3.s64 = ctx.r11.s64 + -21976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F54"))) PPC_WEAK_FUNC(sub_83209F54);
PPC_FUNC_IMPL(__imp__sub_83209F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F58"))) PPC_WEAK_FUNC(sub_83209F58);
PPC_FUNC_IMPL(__imp__sub_83209F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22664, ctx.r11.u16);
	// ble cr6,0x83209f78
	if (!cr6.gt) goto loc_83209F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22664, ctx.r11.u16);
loc_83209F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21968
	ctx.r3.s64 = ctx.r11.s64 + -21968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209F84"))) PPC_WEAK_FUNC(sub_83209F84);
PPC_FUNC_IMPL(__imp__sub_83209F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209F88"))) PPC_WEAK_FUNC(sub_83209F88);
PPC_FUNC_IMPL(__imp__sub_83209F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22656, ctx.r11.u16);
	// ble cr6,0x83209fa8
	if (!cr6.gt) goto loc_83209FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22656, ctx.r11.u16);
loc_83209FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21960
	ctx.r3.s64 = ctx.r11.s64 + -21960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209FB4"))) PPC_WEAK_FUNC(sub_83209FB4);
PPC_FUNC_IMPL(__imp__sub_83209FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209FB8"))) PPC_WEAK_FUNC(sub_83209FB8);
PPC_FUNC_IMPL(__imp__sub_83209FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22648, ctx.r11.u16);
	// ble cr6,0x83209fd8
	if (!cr6.gt) goto loc_83209FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22648, ctx.r11.u16);
loc_83209FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21952
	ctx.r3.s64 = ctx.r11.s64 + -21952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83209FE4"))) PPC_WEAK_FUNC(sub_83209FE4);
PPC_FUNC_IMPL(__imp__sub_83209FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83209FE8"))) PPC_WEAK_FUNC(sub_83209FE8);
PPC_FUNC_IMPL(__imp__sub_83209FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22640, ctx.r11.u16);
	// ble cr6,0x8320a008
	if (!cr6.gt) goto loc_8320A008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22640, ctx.r11.u16);
loc_8320A008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21944
	ctx.r3.s64 = ctx.r11.s64 + -21944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

