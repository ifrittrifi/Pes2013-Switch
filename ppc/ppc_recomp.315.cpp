#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F3694"))) PPC_WEAK_FUNC(sub_831F3694);
PPC_FUNC_IMPL(__imp__sub_831F3694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3698"))) PPC_WEAK_FUNC(sub_831F3698);
PPC_FUNC_IMPL(__imp__sub_831F3698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
	// ble cr6,0x831f36b8
	if (!cr6.gt) goto loc_831F36B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
loc_831F36B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32592
	ctx.r3.s64 = ctx.r11.s64 + -32592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F36C4"))) PPC_WEAK_FUNC(sub_831F36C4);
PPC_FUNC_IMPL(__imp__sub_831F36C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F36C8"))) PPC_WEAK_FUNC(sub_831F36C8);
PPC_FUNC_IMPL(__imp__sub_831F36C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
	// ble cr6,0x831f36e8
	if (!cr6.gt) goto loc_831F36E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
loc_831F36E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32584
	ctx.r3.s64 = ctx.r11.s64 + -32584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F36F4"))) PPC_WEAK_FUNC(sub_831F36F4);
PPC_FUNC_IMPL(__imp__sub_831F36F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F36F8"))) PPC_WEAK_FUNC(sub_831F36F8);
PPC_FUNC_IMPL(__imp__sub_831F36F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
	// ble cr6,0x831f3718
	if (!cr6.gt) goto loc_831F3718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
loc_831F3718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32576
	ctx.r3.s64 = ctx.r11.s64 + -32576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3724"))) PPC_WEAK_FUNC(sub_831F3724);
PPC_FUNC_IMPL(__imp__sub_831F3724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3728"))) PPC_WEAK_FUNC(sub_831F3728);
PPC_FUNC_IMPL(__imp__sub_831F3728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
	// ble cr6,0x831f3748
	if (!cr6.gt) goto loc_831F3748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
loc_831F3748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32568
	ctx.r3.s64 = ctx.r11.s64 + -32568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3754"))) PPC_WEAK_FUNC(sub_831F3754);
PPC_FUNC_IMPL(__imp__sub_831F3754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3758"))) PPC_WEAK_FUNC(sub_831F3758);
PPC_FUNC_IMPL(__imp__sub_831F3758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
	// ble cr6,0x831f3778
	if (!cr6.gt) goto loc_831F3778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
loc_831F3778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32560
	ctx.r3.s64 = ctx.r11.s64 + -32560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3784"))) PPC_WEAK_FUNC(sub_831F3784);
PPC_FUNC_IMPL(__imp__sub_831F3784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3788"))) PPC_WEAK_FUNC(sub_831F3788);
PPC_FUNC_IMPL(__imp__sub_831F3788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
	// ble cr6,0x831f37a8
	if (!cr6.gt) goto loc_831F37A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
loc_831F37A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32552
	ctx.r3.s64 = ctx.r11.s64 + -32552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F37B4"))) PPC_WEAK_FUNC(sub_831F37B4);
PPC_FUNC_IMPL(__imp__sub_831F37B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F37B8"))) PPC_WEAK_FUNC(sub_831F37B8);
PPC_FUNC_IMPL(__imp__sub_831F37B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
	// ble cr6,0x831f37d8
	if (!cr6.gt) goto loc_831F37D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
loc_831F37D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32544
	ctx.r3.s64 = ctx.r11.s64 + -32544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F37E4"))) PPC_WEAK_FUNC(sub_831F37E4);
PPC_FUNC_IMPL(__imp__sub_831F37E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F37E8"))) PPC_WEAK_FUNC(sub_831F37E8);
PPC_FUNC_IMPL(__imp__sub_831F37E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
	// ble cr6,0x831f3808
	if (!cr6.gt) goto loc_831F3808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
loc_831F3808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32536
	ctx.r3.s64 = ctx.r11.s64 + -32536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3814"))) PPC_WEAK_FUNC(sub_831F3814);
PPC_FUNC_IMPL(__imp__sub_831F3814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3818"))) PPC_WEAK_FUNC(sub_831F3818);
PPC_FUNC_IMPL(__imp__sub_831F3818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18648, ctx.r11.u16);
	// ble cr6,0x831f3838
	if (!cr6.gt) goto loc_831F3838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18648, ctx.r11.u16);
loc_831F3838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32528
	ctx.r3.s64 = ctx.r11.s64 + -32528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3844"))) PPC_WEAK_FUNC(sub_831F3844);
PPC_FUNC_IMPL(__imp__sub_831F3844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3848"))) PPC_WEAK_FUNC(sub_831F3848);
PPC_FUNC_IMPL(__imp__sub_831F3848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18656, ctx.r11.u16);
	// ble cr6,0x831f3868
	if (!cr6.gt) goto loc_831F3868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18656, ctx.r11.u16);
loc_831F3868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32520
	ctx.r3.s64 = ctx.r11.s64 + -32520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3874"))) PPC_WEAK_FUNC(sub_831F3874);
PPC_FUNC_IMPL(__imp__sub_831F3874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3878"))) PPC_WEAK_FUNC(sub_831F3878);
PPC_FUNC_IMPL(__imp__sub_831F3878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18576);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18664, ctx.r11.u16);
	// ble cr6,0x831f3898
	if (!cr6.gt) goto loc_831F3898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18664, ctx.r11.u16);
loc_831F3898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32512
	ctx.r3.s64 = ctx.r11.s64 + -32512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F38A4"))) PPC_WEAK_FUNC(sub_831F38A4);
PPC_FUNC_IMPL(__imp__sub_831F38A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38A8"))) PPC_WEAK_FUNC(sub_831F38A8);
PPC_FUNC_IMPL(__imp__sub_831F38A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32504
	ctx.r3.s64 = ctx.r11.s64 + -32504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F38B4"))) PPC_WEAK_FUNC(sub_831F38B4);
PPC_FUNC_IMPL(__imp__sub_831F38B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38B8"))) PPC_WEAK_FUNC(sub_831F38B8);
PPC_FUNC_IMPL(__imp__sub_831F38B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18676(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18676);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30416, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F38D4"))) PPC_WEAK_FUNC(sub_831F38D4);
PPC_FUNC_IMPL(__imp__sub_831F38D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F38D8"))) PPC_WEAK_FUNC(sub_831F38D8);
PPC_FUNC_IMPL(__imp__sub_831F38D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30412
	ctx.r7.s64 = ctx.r8.s64 + 30412;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30412(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30412);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30412(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30412, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3900"))) PPC_WEAK_FUNC(sub_831F3900);
PPC_FUNC_IMPL(__imp__sub_831F3900) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30420
	ctx.r7.s64 = ctx.r8.s64 + 30420;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30420(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30420);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30420(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30420, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3928"))) PPC_WEAK_FUNC(sub_831F3928);
PPC_FUNC_IMPL(__imp__sub_831F3928) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30424
	ctx.r7.s64 = ctx.r8.s64 + 30424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3950"))) PPC_WEAK_FUNC(sub_831F3950);
PPC_FUNC_IMPL(__imp__sub_831F3950) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32496
	ctx.r3.s64 = ctx.r11.s64 + -32496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F395C"))) PPC_WEAK_FUNC(sub_831F395C);
PPC_FUNC_IMPL(__imp__sub_831F395C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3960"))) PPC_WEAK_FUNC(sub_831F3960);
PPC_FUNC_IMPL(__imp__sub_831F3960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
	// ble cr6,0x831f3980
	if (!cr6.gt) goto loc_831F3980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
loc_831F3980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32488
	ctx.r3.s64 = ctx.r11.s64 + -32488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F398C"))) PPC_WEAK_FUNC(sub_831F398C);
PPC_FUNC_IMPL(__imp__sub_831F398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3990"))) PPC_WEAK_FUNC(sub_831F3990);
PPC_FUNC_IMPL(__imp__sub_831F3990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
	// ble cr6,0x831f39b0
	if (!cr6.gt) goto loc_831F39B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
loc_831F39B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32480
	ctx.r3.s64 = ctx.r11.s64 + -32480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F39BC"))) PPC_WEAK_FUNC(sub_831F39BC);
PPC_FUNC_IMPL(__imp__sub_831F39BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F39C0"))) PPC_WEAK_FUNC(sub_831F39C0);
PPC_FUNC_IMPL(__imp__sub_831F39C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
	// ble cr6,0x831f39e0
	if (!cr6.gt) goto loc_831F39E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
loc_831F39E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32472
	ctx.r3.s64 = ctx.r11.s64 + -32472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F39EC"))) PPC_WEAK_FUNC(sub_831F39EC);
PPC_FUNC_IMPL(__imp__sub_831F39EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F39F0"))) PPC_WEAK_FUNC(sub_831F39F0);
PPC_FUNC_IMPL(__imp__sub_831F39F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
	// ble cr6,0x831f3a10
	if (!cr6.gt) goto loc_831F3A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
loc_831F3A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32464
	ctx.r3.s64 = ctx.r11.s64 + -32464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A1C"))) PPC_WEAK_FUNC(sub_831F3A1C);
PPC_FUNC_IMPL(__imp__sub_831F3A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A20"))) PPC_WEAK_FUNC(sub_831F3A20);
PPC_FUNC_IMPL(__imp__sub_831F3A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
	// ble cr6,0x831f3a40
	if (!cr6.gt) goto loc_831F3A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
loc_831F3A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32456
	ctx.r3.s64 = ctx.r11.s64 + -32456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A4C"))) PPC_WEAK_FUNC(sub_831F3A4C);
PPC_FUNC_IMPL(__imp__sub_831F3A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A50"))) PPC_WEAK_FUNC(sub_831F3A50);
PPC_FUNC_IMPL(__imp__sub_831F3A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
	// ble cr6,0x831f3a70
	if (!cr6.gt) goto loc_831F3A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
loc_831F3A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32448
	ctx.r3.s64 = ctx.r11.s64 + -32448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3A7C"))) PPC_WEAK_FUNC(sub_831F3A7C);
PPC_FUNC_IMPL(__imp__sub_831F3A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3A80"))) PPC_WEAK_FUNC(sub_831F3A80);
PPC_FUNC_IMPL(__imp__sub_831F3A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
	// ble cr6,0x831f3aa0
	if (!cr6.gt) goto loc_831F3AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
loc_831F3AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32440
	ctx.r3.s64 = ctx.r11.s64 + -32440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3AAC"))) PPC_WEAK_FUNC(sub_831F3AAC);
PPC_FUNC_IMPL(__imp__sub_831F3AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3AB0"))) PPC_WEAK_FUNC(sub_831F3AB0);
PPC_FUNC_IMPL(__imp__sub_831F3AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18784, ctx.r11.u16);
	// ble cr6,0x831f3ad0
	if (!cr6.gt) goto loc_831F3AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18784, ctx.r11.u16);
loc_831F3AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32432
	ctx.r3.s64 = ctx.r11.s64 + -32432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3ADC"))) PPC_WEAK_FUNC(sub_831F3ADC);
PPC_FUNC_IMPL(__imp__sub_831F3ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3AE0"))) PPC_WEAK_FUNC(sub_831F3AE0);
PPC_FUNC_IMPL(__imp__sub_831F3AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18792, ctx.r11.u16);
	// ble cr6,0x831f3b00
	if (!cr6.gt) goto loc_831F3B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18792, ctx.r11.u16);
loc_831F3B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32424
	ctx.r3.s64 = ctx.r11.s64 + -32424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B0C"))) PPC_WEAK_FUNC(sub_831F3B0C);
PPC_FUNC_IMPL(__imp__sub_831F3B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B10"))) PPC_WEAK_FUNC(sub_831F3B10);
PPC_FUNC_IMPL(__imp__sub_831F3B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18800, ctx.r11.u16);
	// ble cr6,0x831f3b30
	if (!cr6.gt) goto loc_831F3B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18800, ctx.r11.u16);
loc_831F3B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32416
	ctx.r3.s64 = ctx.r11.s64 + -32416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B3C"))) PPC_WEAK_FUNC(sub_831F3B3C);
PPC_FUNC_IMPL(__imp__sub_831F3B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B40"))) PPC_WEAK_FUNC(sub_831F3B40);
PPC_FUNC_IMPL(__imp__sub_831F3B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18720);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18808, ctx.r11.u16);
	// ble cr6,0x831f3b60
	if (!cr6.gt) goto loc_831F3B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18808, ctx.r11.u16);
loc_831F3B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32408
	ctx.r3.s64 = ctx.r11.s64 + -32408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B6C"))) PPC_WEAK_FUNC(sub_831F3B6C);
PPC_FUNC_IMPL(__imp__sub_831F3B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B70"))) PPC_WEAK_FUNC(sub_831F3B70);
PPC_FUNC_IMPL(__imp__sub_831F3B70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32400
	ctx.r3.s64 = ctx.r11.s64 + -32400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3B7C"))) PPC_WEAK_FUNC(sub_831F3B7C);
PPC_FUNC_IMPL(__imp__sub_831F3B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3B80"))) PPC_WEAK_FUNC(sub_831F3B80);
PPC_FUNC_IMPL(__imp__sub_831F3B80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18820(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18820);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30428, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3B9C"))) PPC_WEAK_FUNC(sub_831F3B9C);
PPC_FUNC_IMPL(__imp__sub_831F3B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3BA0"))) PPC_WEAK_FUNC(sub_831F3BA0);
PPC_FUNC_IMPL(__imp__sub_831F3BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3BC8"))) PPC_WEAK_FUNC(sub_831F3BC8);
PPC_FUNC_IMPL(__imp__sub_831F3BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3BF0"))) PPC_WEAK_FUNC(sub_831F3BF0);
PPC_FUNC_IMPL(__imp__sub_831F3BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3C18"))) PPC_WEAK_FUNC(sub_831F3C18);
PPC_FUNC_IMPL(__imp__sub_831F3C18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30444
	ctx.r7.s64 = ctx.r8.s64 + 30444;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30444(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30444);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30444(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30444, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3C40"))) PPC_WEAK_FUNC(sub_831F3C40);
PPC_FUNC_IMPL(__imp__sub_831F3C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3C68"))) PPC_WEAK_FUNC(sub_831F3C68);
PPC_FUNC_IMPL(__imp__sub_831F3C68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3C90"))) PPC_WEAK_FUNC(sub_831F3C90);
PPC_FUNC_IMPL(__imp__sub_831F3C90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32392
	ctx.r3.s64 = ctx.r11.s64 + -32392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3C9C"))) PPC_WEAK_FUNC(sub_831F3C9C);
PPC_FUNC_IMPL(__imp__sub_831F3C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3CA0"))) PPC_WEAK_FUNC(sub_831F3CA0);
PPC_FUNC_IMPL(__imp__sub_831F3CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
	// ble cr6,0x831f3cc0
	if (!cr6.gt) goto loc_831F3CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
loc_831F3CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32384
	ctx.r3.s64 = ctx.r11.s64 + -32384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3CCC"))) PPC_WEAK_FUNC(sub_831F3CCC);
PPC_FUNC_IMPL(__imp__sub_831F3CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3CD0"))) PPC_WEAK_FUNC(sub_831F3CD0);
PPC_FUNC_IMPL(__imp__sub_831F3CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
	// ble cr6,0x831f3cf0
	if (!cr6.gt) goto loc_831F3CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
loc_831F3CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32376
	ctx.r3.s64 = ctx.r11.s64 + -32376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3CFC"))) PPC_WEAK_FUNC(sub_831F3CFC);
PPC_FUNC_IMPL(__imp__sub_831F3CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D00"))) PPC_WEAK_FUNC(sub_831F3D00);
PPC_FUNC_IMPL(__imp__sub_831F3D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
	// ble cr6,0x831f3d20
	if (!cr6.gt) goto loc_831F3D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
loc_831F3D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32368
	ctx.r3.s64 = ctx.r11.s64 + -32368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D2C"))) PPC_WEAK_FUNC(sub_831F3D2C);
PPC_FUNC_IMPL(__imp__sub_831F3D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D30"))) PPC_WEAK_FUNC(sub_831F3D30);
PPC_FUNC_IMPL(__imp__sub_831F3D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
	// ble cr6,0x831f3d50
	if (!cr6.gt) goto loc_831F3D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
loc_831F3D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32360
	ctx.r3.s64 = ctx.r11.s64 + -32360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D5C"))) PPC_WEAK_FUNC(sub_831F3D5C);
PPC_FUNC_IMPL(__imp__sub_831F3D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D60"))) PPC_WEAK_FUNC(sub_831F3D60);
PPC_FUNC_IMPL(__imp__sub_831F3D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18920, ctx.r11.u16);
	// ble cr6,0x831f3d80
	if (!cr6.gt) goto loc_831F3D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18920, ctx.r11.u16);
loc_831F3D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32352
	ctx.r3.s64 = ctx.r11.s64 + -32352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3D8C"))) PPC_WEAK_FUNC(sub_831F3D8C);
PPC_FUNC_IMPL(__imp__sub_831F3D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3D90"))) PPC_WEAK_FUNC(sub_831F3D90);
PPC_FUNC_IMPL(__imp__sub_831F3D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18928, ctx.r11.u16);
	// ble cr6,0x831f3db0
	if (!cr6.gt) goto loc_831F3DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18928, ctx.r11.u16);
loc_831F3DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32344
	ctx.r3.s64 = ctx.r11.s64 + -32344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3DBC"))) PPC_WEAK_FUNC(sub_831F3DBC);
PPC_FUNC_IMPL(__imp__sub_831F3DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3DC0"))) PPC_WEAK_FUNC(sub_831F3DC0);
PPC_FUNC_IMPL(__imp__sub_831F3DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18936, ctx.r11.u16);
	// ble cr6,0x831f3de0
	if (!cr6.gt) goto loc_831F3DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18936, ctx.r11.u16);
loc_831F3DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32336
	ctx.r3.s64 = ctx.r11.s64 + -32336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3DEC"))) PPC_WEAK_FUNC(sub_831F3DEC);
PPC_FUNC_IMPL(__imp__sub_831F3DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3DF0"))) PPC_WEAK_FUNC(sub_831F3DF0);
PPC_FUNC_IMPL(__imp__sub_831F3DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18944, ctx.r11.u16);
	// ble cr6,0x831f3e10
	if (!cr6.gt) goto loc_831F3E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18944, ctx.r11.u16);
loc_831F3E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32328
	ctx.r3.s64 = ctx.r11.s64 + -32328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E1C"))) PPC_WEAK_FUNC(sub_831F3E1C);
PPC_FUNC_IMPL(__imp__sub_831F3E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E20"))) PPC_WEAK_FUNC(sub_831F3E20);
PPC_FUNC_IMPL(__imp__sub_831F3E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18952, ctx.r11.u16);
	// ble cr6,0x831f3e40
	if (!cr6.gt) goto loc_831F3E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18952, ctx.r11.u16);
loc_831F3E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32320
	ctx.r3.s64 = ctx.r11.s64 + -32320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E4C"))) PPC_WEAK_FUNC(sub_831F3E4C);
PPC_FUNC_IMPL(__imp__sub_831F3E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E50"))) PPC_WEAK_FUNC(sub_831F3E50);
PPC_FUNC_IMPL(__imp__sub_831F3E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18960, ctx.r11.u16);
	// ble cr6,0x831f3e70
	if (!cr6.gt) goto loc_831F3E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18960, ctx.r11.u16);
loc_831F3E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32312
	ctx.r3.s64 = ctx.r11.s64 + -32312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3E7C"))) PPC_WEAK_FUNC(sub_831F3E7C);
PPC_FUNC_IMPL(__imp__sub_831F3E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3E80"))) PPC_WEAK_FUNC(sub_831F3E80);
PPC_FUNC_IMPL(__imp__sub_831F3E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,18880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
	// ble cr6,0x831f3ea0
	if (!cr6.gt) goto loc_831F3EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
loc_831F3EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32304
	ctx.r3.s64 = ctx.r11.s64 + -32304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3EAC"))) PPC_WEAK_FUNC(sub_831F3EAC);
PPC_FUNC_IMPL(__imp__sub_831F3EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EB0"))) PPC_WEAK_FUNC(sub_831F3EB0);
PPC_FUNC_IMPL(__imp__sub_831F3EB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32296
	ctx.r3.s64 = ctx.r11.s64 + -32296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3EBC"))) PPC_WEAK_FUNC(sub_831F3EBC);
PPC_FUNC_IMPL(__imp__sub_831F3EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EC0"))) PPC_WEAK_FUNC(sub_831F3EC0);
PPC_FUNC_IMPL(__imp__sub_831F3EC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,18980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18980);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30460, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F3EDC"))) PPC_WEAK_FUNC(sub_831F3EDC);
PPC_FUNC_IMPL(__imp__sub_831F3EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3EE0"))) PPC_WEAK_FUNC(sub_831F3EE0);
PPC_FUNC_IMPL(__imp__sub_831F3EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3F08"))) PPC_WEAK_FUNC(sub_831F3F08);
PPC_FUNC_IMPL(__imp__sub_831F3F08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3F30"))) PPC_WEAK_FUNC(sub_831F3F30);
PPC_FUNC_IMPL(__imp__sub_831F3F30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3F58"))) PPC_WEAK_FUNC(sub_831F3F58);
PPC_FUNC_IMPL(__imp__sub_831F3F58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3F80"))) PPC_WEAK_FUNC(sub_831F3F80);
PPC_FUNC_IMPL(__imp__sub_831F3F80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32288
	ctx.r3.s64 = ctx.r11.s64 + -32288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3F8C"))) PPC_WEAK_FUNC(sub_831F3F8C);
PPC_FUNC_IMPL(__imp__sub_831F3F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3F90"))) PPC_WEAK_FUNC(sub_831F3F90);
PPC_FUNC_IMPL(__imp__sub_831F3F90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32280
	ctx.r3.s64 = ctx.r11.s64 + -32280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F3F9C"))) PPC_WEAK_FUNC(sub_831F3F9C);
PPC_FUNC_IMPL(__imp__sub_831F3F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F3FA0"))) PPC_WEAK_FUNC(sub_831F3FA0);
PPC_FUNC_IMPL(__imp__sub_831F3FA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3FC8"))) PPC_WEAK_FUNC(sub_831F3FC8);
PPC_FUNC_IMPL(__imp__sub_831F3FC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F3FF0"))) PPC_WEAK_FUNC(sub_831F3FF0);
PPC_FUNC_IMPL(__imp__sub_831F3FF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F4018"))) PPC_WEAK_FUNC(sub_831F4018);
PPC_FUNC_IMPL(__imp__sub_831F4018) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32272
	ctx.r3.s64 = ctx.r11.s64 + -32272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4024"))) PPC_WEAK_FUNC(sub_831F4024);
PPC_FUNC_IMPL(__imp__sub_831F4024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4028"))) PPC_WEAK_FUNC(sub_831F4028);
PPC_FUNC_IMPL(__imp__sub_831F4028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
	// ble cr6,0x831f4048
	if (!cr6.gt) goto loc_831F4048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
loc_831F4048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32264
	ctx.r3.s64 = ctx.r11.s64 + -32264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4054"))) PPC_WEAK_FUNC(sub_831F4054);
PPC_FUNC_IMPL(__imp__sub_831F4054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4058"))) PPC_WEAK_FUNC(sub_831F4058);
PPC_FUNC_IMPL(__imp__sub_831F4058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
	// ble cr6,0x831f4078
	if (!cr6.gt) goto loc_831F4078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
loc_831F4078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32256
	ctx.r3.s64 = ctx.r11.s64 + -32256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4084"))) PPC_WEAK_FUNC(sub_831F4084);
PPC_FUNC_IMPL(__imp__sub_831F4084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4088"))) PPC_WEAK_FUNC(sub_831F4088);
PPC_FUNC_IMPL(__imp__sub_831F4088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
	// ble cr6,0x831f40a8
	if (!cr6.gt) goto loc_831F40A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
loc_831F40A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32248
	ctx.r3.s64 = ctx.r11.s64 + -32248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F40B4"))) PPC_WEAK_FUNC(sub_831F40B4);
PPC_FUNC_IMPL(__imp__sub_831F40B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F40B8"))) PPC_WEAK_FUNC(sub_831F40B8);
PPC_FUNC_IMPL(__imp__sub_831F40B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19056, ctx.r11.u16);
	// ble cr6,0x831f40d8
	if (!cr6.gt) goto loc_831F40D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19056, ctx.r11.u16);
loc_831F40D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32240
	ctx.r3.s64 = ctx.r11.s64 + -32240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F40E4"))) PPC_WEAK_FUNC(sub_831F40E4);
PPC_FUNC_IMPL(__imp__sub_831F40E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F40E8"))) PPC_WEAK_FUNC(sub_831F40E8);
PPC_FUNC_IMPL(__imp__sub_831F40E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19064, ctx.r11.u16);
	// ble cr6,0x831f4108
	if (!cr6.gt) goto loc_831F4108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19064, ctx.r11.u16);
loc_831F4108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32232
	ctx.r3.s64 = ctx.r11.s64 + -32232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4114"))) PPC_WEAK_FUNC(sub_831F4114);
PPC_FUNC_IMPL(__imp__sub_831F4114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4118"))) PPC_WEAK_FUNC(sub_831F4118);
PPC_FUNC_IMPL(__imp__sub_831F4118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19072, ctx.r11.u16);
	// ble cr6,0x831f4138
	if (!cr6.gt) goto loc_831F4138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19072, ctx.r11.u16);
loc_831F4138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32224
	ctx.r3.s64 = ctx.r11.s64 + -32224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4144"))) PPC_WEAK_FUNC(sub_831F4144);
PPC_FUNC_IMPL(__imp__sub_831F4144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4148"))) PPC_WEAK_FUNC(sub_831F4148);
PPC_FUNC_IMPL(__imp__sub_831F4148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19080, ctx.r11.u16);
	// ble cr6,0x831f4168
	if (!cr6.gt) goto loc_831F4168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19080, ctx.r11.u16);
loc_831F4168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32216
	ctx.r3.s64 = ctx.r11.s64 + -32216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4174"))) PPC_WEAK_FUNC(sub_831F4174);
PPC_FUNC_IMPL(__imp__sub_831F4174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4178"))) PPC_WEAK_FUNC(sub_831F4178);
PPC_FUNC_IMPL(__imp__sub_831F4178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19088, ctx.r11.u16);
	// ble cr6,0x831f4198
	if (!cr6.gt) goto loc_831F4198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19088, ctx.r11.u16);
loc_831F4198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32208
	ctx.r3.s64 = ctx.r11.s64 + -32208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F41A4"))) PPC_WEAK_FUNC(sub_831F41A4);
PPC_FUNC_IMPL(__imp__sub_831F41A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F41A8"))) PPC_WEAK_FUNC(sub_831F41A8);
PPC_FUNC_IMPL(__imp__sub_831F41A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19096, ctx.r11.u16);
	// ble cr6,0x831f41c8
	if (!cr6.gt) goto loc_831F41C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19096, ctx.r11.u16);
loc_831F41C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32200
	ctx.r3.s64 = ctx.r11.s64 + -32200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F41D4"))) PPC_WEAK_FUNC(sub_831F41D4);
PPC_FUNC_IMPL(__imp__sub_831F41D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F41D8"))) PPC_WEAK_FUNC(sub_831F41D8);
PPC_FUNC_IMPL(__imp__sub_831F41D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19104, ctx.r11.u16);
	// ble cr6,0x831f41f8
	if (!cr6.gt) goto loc_831F41F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19104, ctx.r11.u16);
loc_831F41F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32192
	ctx.r3.s64 = ctx.r11.s64 + -32192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4204"))) PPC_WEAK_FUNC(sub_831F4204);
PPC_FUNC_IMPL(__imp__sub_831F4204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4208"))) PPC_WEAK_FUNC(sub_831F4208);
PPC_FUNC_IMPL(__imp__sub_831F4208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19112, ctx.r11.u16);
	// ble cr6,0x831f4228
	if (!cr6.gt) goto loc_831F4228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19112, ctx.r11.u16);
loc_831F4228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32184
	ctx.r3.s64 = ctx.r11.s64 + -32184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4234"))) PPC_WEAK_FUNC(sub_831F4234);
PPC_FUNC_IMPL(__imp__sub_831F4234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4238"))) PPC_WEAK_FUNC(sub_831F4238);
PPC_FUNC_IMPL(__imp__sub_831F4238) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32176
	ctx.r3.s64 = ctx.r11.s64 + -32176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4244"))) PPC_WEAK_FUNC(sub_831F4244);
PPC_FUNC_IMPL(__imp__sub_831F4244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4248"))) PPC_WEAK_FUNC(sub_831F4248);
PPC_FUNC_IMPL(__imp__sub_831F4248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,19124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19124);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30492, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4264"))) PPC_WEAK_FUNC(sub_831F4264);
PPC_FUNC_IMPL(__imp__sub_831F4264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4268"))) PPC_WEAK_FUNC(sub_831F4268);
PPC_FUNC_IMPL(__imp__sub_831F4268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F4290"))) PPC_WEAK_FUNC(sub_831F4290);
PPC_FUNC_IMPL(__imp__sub_831F4290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F42B8"))) PPC_WEAK_FUNC(sub_831F42B8);
PPC_FUNC_IMPL(__imp__sub_831F42B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F42E0"))) PPC_WEAK_FUNC(sub_831F42E0);
PPC_FUNC_IMPL(__imp__sub_831F42E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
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

__attribute__((alias("__imp__sub_831F4308"))) PPC_WEAK_FUNC(sub_831F4308);
PPC_FUNC_IMPL(__imp__sub_831F4308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30508
	ctx.r7.s64 = ctx.r8.s64 + 30508;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30508(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30508);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30508(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30508, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4330"))) PPC_WEAK_FUNC(sub_831F4330);
PPC_FUNC_IMPL(__imp__sub_831F4330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30512
	ctx.r7.s64 = ctx.r8.s64 + 30512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4358"))) PPC_WEAK_FUNC(sub_831F4358);
PPC_FUNC_IMPL(__imp__sub_831F4358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30516
	ctx.r7.s64 = ctx.r8.s64 + 30516;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30516(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30516);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30516(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30516, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4380"))) PPC_WEAK_FUNC(sub_831F4380);
PPC_FUNC_IMPL(__imp__sub_831F4380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32168
	ctx.r3.s64 = ctx.r11.s64 + -32168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F438C"))) PPC_WEAK_FUNC(sub_831F438C);
PPC_FUNC_IMPL(__imp__sub_831F438C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4390"))) PPC_WEAK_FUNC(sub_831F4390);
PPC_FUNC_IMPL(__imp__sub_831F4390) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30520
	ctx.r7.s64 = ctx.r8.s64 + 30520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F43B8"))) PPC_WEAK_FUNC(sub_831F43B8);
PPC_FUNC_IMPL(__imp__sub_831F43B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30524
	ctx.r7.s64 = ctx.r8.s64 + 30524;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30524(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30524);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30524(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30524, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F43E0"))) PPC_WEAK_FUNC(sub_831F43E0);
PPC_FUNC_IMPL(__imp__sub_831F43E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30528
	ctx.r7.s64 = ctx.r8.s64 + 30528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4408"))) PPC_WEAK_FUNC(sub_831F4408);
PPC_FUNC_IMPL(__imp__sub_831F4408) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30532
	ctx.r7.s64 = ctx.r8.s64 + 30532;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30532(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30532);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30532(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30532, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4430"))) PPC_WEAK_FUNC(sub_831F4430);
PPC_FUNC_IMPL(__imp__sub_831F4430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30536
	ctx.r7.s64 = ctx.r8.s64 + 30536;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30536(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30536);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30536(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30536, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4458"))) PPC_WEAK_FUNC(sub_831F4458);
PPC_FUNC_IMPL(__imp__sub_831F4458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32160
	ctx.r3.s64 = ctx.r11.s64 + -32160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4464"))) PPC_WEAK_FUNC(sub_831F4464);
PPC_FUNC_IMPL(__imp__sub_831F4464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4468"))) PPC_WEAK_FUNC(sub_831F4468);
PPC_FUNC_IMPL(__imp__sub_831F4468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19320, ctx.r11.u16);
	// ble cr6,0x831f4488
	if (!cr6.gt) goto loc_831F4488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19320, ctx.r11.u16);
loc_831F4488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32152
	ctx.r3.s64 = ctx.r11.s64 + -32152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4494"))) PPC_WEAK_FUNC(sub_831F4494);
PPC_FUNC_IMPL(__imp__sub_831F4494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4498"))) PPC_WEAK_FUNC(sub_831F4498);
PPC_FUNC_IMPL(__imp__sub_831F4498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19328, ctx.r11.u16);
	// ble cr6,0x831f44b8
	if (!cr6.gt) goto loc_831F44B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19328, ctx.r11.u16);
loc_831F44B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32144
	ctx.r3.s64 = ctx.r11.s64 + -32144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F44C4"))) PPC_WEAK_FUNC(sub_831F44C4);
PPC_FUNC_IMPL(__imp__sub_831F44C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F44C8"))) PPC_WEAK_FUNC(sub_831F44C8);
PPC_FUNC_IMPL(__imp__sub_831F44C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19336, ctx.r11.u16);
	// ble cr6,0x831f44e8
	if (!cr6.gt) goto loc_831F44E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19336, ctx.r11.u16);
loc_831F44E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32136
	ctx.r3.s64 = ctx.r11.s64 + -32136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F44F4"))) PPC_WEAK_FUNC(sub_831F44F4);
PPC_FUNC_IMPL(__imp__sub_831F44F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F44F8"))) PPC_WEAK_FUNC(sub_831F44F8);
PPC_FUNC_IMPL(__imp__sub_831F44F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19344, ctx.r11.u16);
	// ble cr6,0x831f4518
	if (!cr6.gt) goto loc_831F4518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19344, ctx.r11.u16);
loc_831F4518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32128
	ctx.r3.s64 = ctx.r11.s64 + -32128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4524"))) PPC_WEAK_FUNC(sub_831F4524);
PPC_FUNC_IMPL(__imp__sub_831F4524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4528"))) PPC_WEAK_FUNC(sub_831F4528);
PPC_FUNC_IMPL(__imp__sub_831F4528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19352, ctx.r11.u16);
	// ble cr6,0x831f4548
	if (!cr6.gt) goto loc_831F4548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19352, ctx.r11.u16);
loc_831F4548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32120
	ctx.r3.s64 = ctx.r11.s64 + -32120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4554"))) PPC_WEAK_FUNC(sub_831F4554);
PPC_FUNC_IMPL(__imp__sub_831F4554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4558"))) PPC_WEAK_FUNC(sub_831F4558);
PPC_FUNC_IMPL(__imp__sub_831F4558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19360, ctx.r11.u16);
	// ble cr6,0x831f4578
	if (!cr6.gt) goto loc_831F4578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19360, ctx.r11.u16);
loc_831F4578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32112
	ctx.r3.s64 = ctx.r11.s64 + -32112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4584"))) PPC_WEAK_FUNC(sub_831F4584);
PPC_FUNC_IMPL(__imp__sub_831F4584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4588"))) PPC_WEAK_FUNC(sub_831F4588);
PPC_FUNC_IMPL(__imp__sub_831F4588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19368, ctx.r11.u16);
	// ble cr6,0x831f45a8
	if (!cr6.gt) goto loc_831F45A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19368, ctx.r11.u16);
loc_831F45A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32104
	ctx.r3.s64 = ctx.r11.s64 + -32104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F45B4"))) PPC_WEAK_FUNC(sub_831F45B4);
PPC_FUNC_IMPL(__imp__sub_831F45B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F45B8"))) PPC_WEAK_FUNC(sub_831F45B8);
PPC_FUNC_IMPL(__imp__sub_831F45B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19376, ctx.r11.u16);
	// ble cr6,0x831f45d8
	if (!cr6.gt) goto loc_831F45D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19376, ctx.r11.u16);
loc_831F45D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32096
	ctx.r3.s64 = ctx.r11.s64 + -32096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F45E4"))) PPC_WEAK_FUNC(sub_831F45E4);
PPC_FUNC_IMPL(__imp__sub_831F45E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F45E8"))) PPC_WEAK_FUNC(sub_831F45E8);
PPC_FUNC_IMPL(__imp__sub_831F45E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19384, ctx.r11.u16);
	// ble cr6,0x831f4608
	if (!cr6.gt) goto loc_831F4608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19384, ctx.r11.u16);
loc_831F4608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32088
	ctx.r3.s64 = ctx.r11.s64 + -32088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4614"))) PPC_WEAK_FUNC(sub_831F4614);
PPC_FUNC_IMPL(__imp__sub_831F4614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4618"))) PPC_WEAK_FUNC(sub_831F4618);
PPC_FUNC_IMPL(__imp__sub_831F4618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19392, ctx.r11.u16);
	// ble cr6,0x831f4638
	if (!cr6.gt) goto loc_831F4638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19392, ctx.r11.u16);
loc_831F4638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32080
	ctx.r3.s64 = ctx.r11.s64 + -32080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4644"))) PPC_WEAK_FUNC(sub_831F4644);
PPC_FUNC_IMPL(__imp__sub_831F4644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4648"))) PPC_WEAK_FUNC(sub_831F4648);
PPC_FUNC_IMPL(__imp__sub_831F4648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,19312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19400, ctx.r11.u16);
	// ble cr6,0x831f4668
	if (!cr6.gt) goto loc_831F4668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19400, ctx.r11.u16);
loc_831F4668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32072
	ctx.r3.s64 = ctx.r11.s64 + -32072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4674"))) PPC_WEAK_FUNC(sub_831F4674);
PPC_FUNC_IMPL(__imp__sub_831F4674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4678"))) PPC_WEAK_FUNC(sub_831F4678);
PPC_FUNC_IMPL(__imp__sub_831F4678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32064
	ctx.r3.s64 = ctx.r11.s64 + -32064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4684"))) PPC_WEAK_FUNC(sub_831F4684);
PPC_FUNC_IMPL(__imp__sub_831F4684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4688"))) PPC_WEAK_FUNC(sub_831F4688);
PPC_FUNC_IMPL(__imp__sub_831F4688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,19412(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19412);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30540, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F46A4"))) PPC_WEAK_FUNC(sub_831F46A4);
PPC_FUNC_IMPL(__imp__sub_831F46A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46A8"))) PPC_WEAK_FUNC(sub_831F46A8);
PPC_FUNC_IMPL(__imp__sub_831F46A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32056
	ctx.r3.s64 = ctx.r11.s64 + -32056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F46B4"))) PPC_WEAK_FUNC(sub_831F46B4);
PPC_FUNC_IMPL(__imp__sub_831F46B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46B8"))) PPC_WEAK_FUNC(sub_831F46B8);
PPC_FUNC_IMPL(__imp__sub_831F46B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32048
	ctx.r3.s64 = ctx.r11.s64 + -32048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F46C4"))) PPC_WEAK_FUNC(sub_831F46C4);
PPC_FUNC_IMPL(__imp__sub_831F46C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F46C8"))) PPC_WEAK_FUNC(sub_831F46C8);
PPC_FUNC_IMPL(__imp__sub_831F46C8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r3,r11,-23800
	ctx.r3.s64 = ctx.r11.s64 + -23800;
	// bl 0x82a0f9b0
	ctx.lr = 0x831F46E0;
	sub_82A0F9B0(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32040
	ctx.r3.s64 = ctx.r11.s64 + -32040;
	// bl 0x82a10528
	ctx.lr = 0x831F46EC;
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

__attribute__((alias("__imp__sub_831F46FC"))) PPC_WEAK_FUNC(sub_831F46FC);
PPC_FUNC_IMPL(__imp__sub_831F46FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4700"))) PPC_WEAK_FUNC(sub_831F4700);
PPC_FUNC_IMPL(__imp__sub_831F4700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r3,r11,19840
	ctx.r3.s64 = ctx.r11.s64 + 19840;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4714"))) PPC_WEAK_FUNC(sub_831F4714);
PPC_FUNC_IMPL(__imp__sub_831F4714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4718"))) PPC_WEAK_FUNC(sub_831F4718);
PPC_FUNC_IMPL(__imp__sub_831F4718) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r3,r11,19920
	ctx.r3.s64 = ctx.r11.s64 + 19920;
	// bl 0x82a37fd8
	ctx.lr = 0x831F4730;
	sub_82A37FD8(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32024
	ctx.r3.s64 = ctx.r11.s64 + -32024;
	// bl 0x82a10528
	ctx.lr = 0x831F473C;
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

__attribute__((alias("__imp__sub_831F474C"))) PPC_WEAK_FUNC(sub_831F474C);
PPC_FUNC_IMPL(__imp__sub_831F474C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4750"))) PPC_WEAK_FUNC(sub_831F4750);
PPC_FUNC_IMPL(__imp__sub_831F4750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,114
	ctx.r4.s64 = 114;
	// addi r3,r11,26188
	ctx.r3.s64 = ctx.r11.s64 + 26188;
	// b 0x82bf82d0
	sub_82BF82D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4760"))) PPC_WEAK_FUNC(sub_831F4760);
PPC_FUNC_IMPL(__imp__sub_831F4760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r4,r11,26188
	ctx.r4.s64 = ctx.r11.s64 + 26188;
	// addi r3,r10,26232
	ctx.r3.s64 = ctx.r10.s64 + 26232;
	// b 0x82bf8fd0
	sub_82BF8FD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4774"))) PPC_WEAK_FUNC(sub_831F4774);
PPC_FUNC_IMPL(__imp__sub_831F4774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4778"))) PPC_WEAK_FUNC(sub_831F4778);
PPC_FUNC_IMPL(__imp__sub_831F4778) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,504
	ctx.r5.s64 = 504;
	// addi r31,r11,22840
	ctx.r31.s64 = ctx.r11.s64 + 22840;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F47A0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F47B4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F47C4;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4808"))) PPC_WEAK_FUNC(sub_831F4808);
PPC_FUNC_IMPL(__imp__sub_831F4808) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,502
	ctx.r5.s64 = 502;
	// addi r31,r11,23912
	ctx.r31.s64 = ctx.r11.s64 + 23912;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,26
	ctx.r3.s64 = ctx.r31.s64 + 26;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4830;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4844;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4854;
	sub_82A0FBE0(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4898"))) PPC_WEAK_FUNC(sub_831F4898);
PPC_FUNC_IMPL(__imp__sub_831F4898) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,498
	ctx.r5.s64 = 498;
	// addi r31,r11,24984
	ctx.r31.s64 = ctx.r11.s64 + 24984;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,30
	ctx.r3.s64 = ctx.r31.s64 + 30;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F48C0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F48D4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F48E4;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4928"))) PPC_WEAK_FUNC(sub_831F4928);
PPC_FUNC_IMPL(__imp__sub_831F4928) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,480
	ctx.r5.s64 = 480;
	// addi r31,r11,26056
	ctx.r31.s64 = ctx.r11.s64 + 26056;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4950;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4964;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4974;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F49B8"))) PPC_WEAK_FUNC(sub_831F49B8);
PPC_FUNC_IMPL(__imp__sub_831F49B8) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,484
	ctx.r5.s64 = 484;
	// addi r31,r11,27128
	ctx.r31.s64 = ctx.r11.s64 + 27128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F49E0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F49F4;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A04;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4A48"))) PPC_WEAK_FUNC(sub_831F4A48);
PPC_FUNC_IMPL(__imp__sub_831F4A48) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,488
	ctx.r5.s64 = 488;
	// addi r31,r11,28200
	ctx.r31.s64 = ctx.r11.s64 + 28200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A70;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4A84;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4A94;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4AD8"))) PPC_WEAK_FUNC(sub_831F4AD8);
PPC_FUNC_IMPL(__imp__sub_831F4AD8) {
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
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// li r5,498
	ctx.r5.s64 = 498;
	// addi r31,r11,29272
	ctx.r31.s64 = ctx.r11.s64 + 29272;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,30
	ctx.r3.s64 = ctx.r31.s64 + 30;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4B00;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r31,528
	ctx.r3.s64 = ctx.r31.s64 + 528;
	// addi r4,r11,4472
	ctx.r4.s64 = ctx.r11.s64 + 4472;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x82a12c20
	ctx.lr = 0x831F4B14;
	sub_82A12C20(ctx, base);
	// li r5,440
	ctx.r5.s64 = 440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4B24;
	sub_82A0FBE0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r10.u32);
	// stw r9,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r9.u32);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_831F4B68"))) PPC_WEAK_FUNC(sub_831F4B68);
PPC_FUNC_IMPL(__imp__sub_831F4B68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6056
	ctx.r7.s64 = ctx.r8.s64 + 6056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4B90"))) PPC_WEAK_FUNC(sub_831F4B90);
PPC_FUNC_IMPL(__imp__sub_831F4B90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6076
	ctx.r7.s64 = ctx.r8.s64 + 6076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4BB8"))) PPC_WEAK_FUNC(sub_831F4BB8);
PPC_FUNC_IMPL(__imp__sub_831F4BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6092
	ctx.r7.s64 = ctx.r8.s64 + 6092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4BE0"))) PPC_WEAK_FUNC(sub_831F4BE0);
PPC_FUNC_IMPL(__imp__sub_831F4BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32008
	ctx.r3.s64 = ctx.r11.s64 + -32008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4BEC"))) PPC_WEAK_FUNC(sub_831F4BEC);
PPC_FUNC_IMPL(__imp__sub_831F4BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F4BF0"))) PPC_WEAK_FUNC(sub_831F4BF0);
PPC_FUNC_IMPL(__imp__sub_831F4BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6112
	ctx.r7.s64 = ctx.r8.s64 + 6112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C18"))) PPC_WEAK_FUNC(sub_831F4C18);
PPC_FUNC_IMPL(__imp__sub_831F4C18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6116
	ctx.r7.s64 = ctx.r8.s64 + 6116;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6116(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6116);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6116(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6116, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C40"))) PPC_WEAK_FUNC(sub_831F4C40);
PPC_FUNC_IMPL(__imp__sub_831F4C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6124
	ctx.r7.s64 = ctx.r8.s64 + 6124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C68"))) PPC_WEAK_FUNC(sub_831F4C68);
PPC_FUNC_IMPL(__imp__sub_831F4C68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6132
	ctx.r7.s64 = ctx.r8.s64 + 6132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4C90"))) PPC_WEAK_FUNC(sub_831F4C90);
PPC_FUNC_IMPL(__imp__sub_831F4C90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6140
	ctx.r7.s64 = ctx.r8.s64 + 6140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4CB8"))) PPC_WEAK_FUNC(sub_831F4CB8);
PPC_FUNC_IMPL(__imp__sub_831F4CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6144
	ctx.r7.s64 = ctx.r8.s64 + 6144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6144(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6144);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6144, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4CE0"))) PPC_WEAK_FUNC(sub_831F4CE0);
PPC_FUNC_IMPL(__imp__sub_831F4CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6152
	ctx.r7.s64 = ctx.r8.s64 + 6152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D08"))) PPC_WEAK_FUNC(sub_831F4D08);
PPC_FUNC_IMPL(__imp__sub_831F4D08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6160
	ctx.r7.s64 = ctx.r8.s64 + 6160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D30"))) PPC_WEAK_FUNC(sub_831F4D30);
PPC_FUNC_IMPL(__imp__sub_831F4D30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6176
	ctx.r7.s64 = ctx.r8.s64 + 6176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D58"))) PPC_WEAK_FUNC(sub_831F4D58);
PPC_FUNC_IMPL(__imp__sub_831F4D58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6184
	ctx.r7.s64 = ctx.r8.s64 + 6184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4D80"))) PPC_WEAK_FUNC(sub_831F4D80);
PPC_FUNC_IMPL(__imp__sub_831F4D80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6260
	ctx.r7.s64 = ctx.r8.s64 + 6260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4DA8"))) PPC_WEAK_FUNC(sub_831F4DA8);
PPC_FUNC_IMPL(__imp__sub_831F4DA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6268
	ctx.r7.s64 = ctx.r8.s64 + 6268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4DD0"))) PPC_WEAK_FUNC(sub_831F4DD0);
PPC_FUNC_IMPL(__imp__sub_831F4DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831F4DD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,7
	ctx.r30.s64 = 7;
	// addi r11,r11,6272
	ctx.r11.s64 = ctx.r11.s64 + 6272;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r29,r11,15384
	ctx.r29.s64 = ctx.r11.s64 + 15384;
loc_831F4DF4:
	// stw r29,-16(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb00b8
	ctx.lr = 0x831F4E00;
	sub_82CB00B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,112
	ctx.r5.s64 = 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831F4E18;
	sub_82A0FBE0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stb r11,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r11.u8);
	// addi r31,r31,136
	ctx.r31.s64 = ctx.r31.s64 + 136;
	// bge 0x831f4df4
	if (!cr0.lt) goto loc_831F4DF4;
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32000
	ctx.r3.s64 = ctx.r11.s64 + -32000;
	// bl 0x82a10528
	ctx.lr = 0x831F4E38;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F4E40"))) PPC_WEAK_FUNC(sub_831F4E40);
PPC_FUNC_IMPL(__imp__sub_831F4E40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7396
	ctx.r7.s64 = ctx.r8.s64 + 7396;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7396(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7396);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7396(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7396, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4E68"))) PPC_WEAK_FUNC(sub_831F4E68);
PPC_FUNC_IMPL(__imp__sub_831F4E68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7404
	ctx.r7.s64 = ctx.r8.s64 + 7404;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7404(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7404);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7404(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7404, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4E90"))) PPC_WEAK_FUNC(sub_831F4E90);
PPC_FUNC_IMPL(__imp__sub_831F4E90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7408
	ctx.r7.s64 = ctx.r8.s64 + 7408;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7408(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7408);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7408(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7408, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4EB8"))) PPC_WEAK_FUNC(sub_831F4EB8);
PPC_FUNC_IMPL(__imp__sub_831F4EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7416
	ctx.r7.s64 = ctx.r8.s64 + 7416;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7416(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7416);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7416(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7416, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4EE0"))) PPC_WEAK_FUNC(sub_831F4EE0);
PPC_FUNC_IMPL(__imp__sub_831F4EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7424
	ctx.r7.s64 = ctx.r8.s64 + 7424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F08"))) PPC_WEAK_FUNC(sub_831F4F08);
PPC_FUNC_IMPL(__imp__sub_831F4F08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7452
	ctx.r7.s64 = ctx.r8.s64 + 7452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7452(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F30"))) PPC_WEAK_FUNC(sub_831F4F30);
PPC_FUNC_IMPL(__imp__sub_831F4F30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7464
	ctx.r7.s64 = ctx.r8.s64 + 7464;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7464(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7464);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7464(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7464, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F58"))) PPC_WEAK_FUNC(sub_831F4F58);
PPC_FUNC_IMPL(__imp__sub_831F4F58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7488
	ctx.r7.s64 = ctx.r8.s64 + 7488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4F80"))) PPC_WEAK_FUNC(sub_831F4F80);
PPC_FUNC_IMPL(__imp__sub_831F4F80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7504
	ctx.r7.s64 = ctx.r8.s64 + 7504;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7504(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7504);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7504(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7504, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F4FA8"))) PPC_WEAK_FUNC(sub_831F4FA8);
PPC_FUNC_IMPL(__imp__sub_831F4FA8) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,7508
	ctx.r3.s64 = ctx.r11.s64 + 7508;
	// bl 0x82cc1b90
	ctx.lr = 0x831F4FC4;
	sub_82CC1B90(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31928
	ctx.r3.s64 = ctx.r11.s64 + -31928;
	// bl 0x82a10528
	ctx.lr = 0x831F4FD0;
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

__attribute__((alias("__imp__sub_831F4FE0"))) PPC_WEAK_FUNC(sub_831F4FE0);
PPC_FUNC_IMPL(__imp__sub_831F4FE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7540
	ctx.r7.s64 = ctx.r8.s64 + 7540;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7540(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7540);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7540(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7540, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5008"))) PPC_WEAK_FUNC(sub_831F5008);
PPC_FUNC_IMPL(__imp__sub_831F5008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7544
	ctx.r7.s64 = ctx.r8.s64 + 7544;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7544(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7544);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7544(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7544, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5030"))) PPC_WEAK_FUNC(sub_831F5030);
PPC_FUNC_IMPL(__imp__sub_831F5030) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7560
	ctx.r7.s64 = ctx.r8.s64 + 7560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7560(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5058"))) PPC_WEAK_FUNC(sub_831F5058);
PPC_FUNC_IMPL(__imp__sub_831F5058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31872
	ctx.r3.s64 = ctx.r11.s64 + -31872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5064"))) PPC_WEAK_FUNC(sub_831F5064);
PPC_FUNC_IMPL(__imp__sub_831F5064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5068"))) PPC_WEAK_FUNC(sub_831F5068);
PPC_FUNC_IMPL(__imp__sub_831F5068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31624, ctx.r11.u16);
	// ble cr6,0x831f5088
	if (!cr6.gt) goto loc_831F5088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31624, ctx.r11.u16);
loc_831F5088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31864
	ctx.r3.s64 = ctx.r11.s64 + -31864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5094"))) PPC_WEAK_FUNC(sub_831F5094);
PPC_FUNC_IMPL(__imp__sub_831F5094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5098"))) PPC_WEAK_FUNC(sub_831F5098);
PPC_FUNC_IMPL(__imp__sub_831F5098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31632, ctx.r11.u16);
	// ble cr6,0x831f50b8
	if (!cr6.gt) goto loc_831F50B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31632, ctx.r11.u16);
loc_831F50B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31856
	ctx.r3.s64 = ctx.r11.s64 + -31856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F50C4"))) PPC_WEAK_FUNC(sub_831F50C4);
PPC_FUNC_IMPL(__imp__sub_831F50C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F50C8"))) PPC_WEAK_FUNC(sub_831F50C8);
PPC_FUNC_IMPL(__imp__sub_831F50C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31640, ctx.r11.u16);
	// ble cr6,0x831f50e8
	if (!cr6.gt) goto loc_831F50E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31640, ctx.r11.u16);
loc_831F50E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31848
	ctx.r3.s64 = ctx.r11.s64 + -31848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F50F4"))) PPC_WEAK_FUNC(sub_831F50F4);
PPC_FUNC_IMPL(__imp__sub_831F50F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F50F8"))) PPC_WEAK_FUNC(sub_831F50F8);
PPC_FUNC_IMPL(__imp__sub_831F50F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31648, ctx.r11.u16);
	// ble cr6,0x831f5118
	if (!cr6.gt) goto loc_831F5118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31648, ctx.r11.u16);
loc_831F5118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31840
	ctx.r3.s64 = ctx.r11.s64 + -31840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5124"))) PPC_WEAK_FUNC(sub_831F5124);
PPC_FUNC_IMPL(__imp__sub_831F5124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5128"))) PPC_WEAK_FUNC(sub_831F5128);
PPC_FUNC_IMPL(__imp__sub_831F5128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
	// ble cr6,0x831f5148
	if (!cr6.gt) goto loc_831F5148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
loc_831F5148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31832
	ctx.r3.s64 = ctx.r11.s64 + -31832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5154"))) PPC_WEAK_FUNC(sub_831F5154);
PPC_FUNC_IMPL(__imp__sub_831F5154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5158"))) PPC_WEAK_FUNC(sub_831F5158);
PPC_FUNC_IMPL(__imp__sub_831F5158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
	// ble cr6,0x831f5178
	if (!cr6.gt) goto loc_831F5178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
loc_831F5178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31824
	ctx.r3.s64 = ctx.r11.s64 + -31824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5184"))) PPC_WEAK_FUNC(sub_831F5184);
PPC_FUNC_IMPL(__imp__sub_831F5184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5188"))) PPC_WEAK_FUNC(sub_831F5188);
PPC_FUNC_IMPL(__imp__sub_831F5188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
	// ble cr6,0x831f51a8
	if (!cr6.gt) goto loc_831F51A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
loc_831F51A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31816
	ctx.r3.s64 = ctx.r11.s64 + -31816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F51B4"))) PPC_WEAK_FUNC(sub_831F51B4);
PPC_FUNC_IMPL(__imp__sub_831F51B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F51B8"))) PPC_WEAK_FUNC(sub_831F51B8);
PPC_FUNC_IMPL(__imp__sub_831F51B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
	// ble cr6,0x831f51d8
	if (!cr6.gt) goto loc_831F51D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
loc_831F51D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31808
	ctx.r3.s64 = ctx.r11.s64 + -31808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F51E4"))) PPC_WEAK_FUNC(sub_831F51E4);
PPC_FUNC_IMPL(__imp__sub_831F51E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F51E8"))) PPC_WEAK_FUNC(sub_831F51E8);
PPC_FUNC_IMPL(__imp__sub_831F51E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
	// ble cr6,0x831f5208
	if (!cr6.gt) goto loc_831F5208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
loc_831F5208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31800
	ctx.r3.s64 = ctx.r11.s64 + -31800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5214"))) PPC_WEAK_FUNC(sub_831F5214);
PPC_FUNC_IMPL(__imp__sub_831F5214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5218"))) PPC_WEAK_FUNC(sub_831F5218);
PPC_FUNC_IMPL(__imp__sub_831F5218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
	// ble cr6,0x831f5238
	if (!cr6.gt) goto loc_831F5238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
loc_831F5238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31792
	ctx.r3.s64 = ctx.r11.s64 + -31792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5244"))) PPC_WEAK_FUNC(sub_831F5244);
PPC_FUNC_IMPL(__imp__sub_831F5244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5248"))) PPC_WEAK_FUNC(sub_831F5248);
PPC_FUNC_IMPL(__imp__sub_831F5248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
	// ble cr6,0x831f5268
	if (!cr6.gt) goto loc_831F5268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
loc_831F5268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31784
	ctx.r3.s64 = ctx.r11.s64 + -31784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5274"))) PPC_WEAK_FUNC(sub_831F5274);
PPC_FUNC_IMPL(__imp__sub_831F5274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5278"))) PPC_WEAK_FUNC(sub_831F5278);
PPC_FUNC_IMPL(__imp__sub_831F5278) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-31776
	ctx.r3.s64 = ctx.r11.s64 + -31776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F5284"))) PPC_WEAK_FUNC(sub_831F5284);
PPC_FUNC_IMPL(__imp__sub_831F5284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F5288"))) PPC_WEAK_FUNC(sub_831F5288);
PPC_FUNC_IMPL(__imp__sub_831F5288) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lhz r11,31716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31716);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,7568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7568, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52A4"))) PPC_WEAK_FUNC(sub_831F52A4);
PPC_FUNC_IMPL(__imp__sub_831F52A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F52A8"))) PPC_WEAK_FUNC(sub_831F52A8);
PPC_FUNC_IMPL(__imp__sub_831F52A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7564
	ctx.r7.s64 = ctx.r8.s64 + 7564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52D0"))) PPC_WEAK_FUNC(sub_831F52D0);
PPC_FUNC_IMPL(__imp__sub_831F52D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7576
	ctx.r7.s64 = ctx.r8.s64 + 7576;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7576(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7576);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7576(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7576, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F52F8"))) PPC_WEAK_FUNC(sub_831F52F8);
PPC_FUNC_IMPL(__imp__sub_831F52F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7580
	ctx.r7.s64 = ctx.r8.s64 + 7580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F5320"))) PPC_WEAK_FUNC(sub_831F5320);
PPC_FUNC_IMPL(__imp__sub_831F5320) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,7584
	ctx.r7.s64 = ctx.r8.s64 + 7584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,7584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 7584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,7584(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

