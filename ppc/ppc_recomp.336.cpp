#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83218160"))) PPC_WEAK_FUNC(sub_83218160);
PPC_FUNC_IMPL(__imp__sub_83218160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13416
	ctx.r3.s64 = ctx.r11.s64 + -13416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321816C"))) PPC_WEAK_FUNC(sub_8321816C);
PPC_FUNC_IMPL(__imp__sub_8321816C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218170"))) PPC_WEAK_FUNC(sub_83218170);
PPC_FUNC_IMPL(__imp__sub_83218170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-11084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11084);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13452, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321818C"))) PPC_WEAK_FUNC(sub_8321818C);
PPC_FUNC_IMPL(__imp__sub_8321818C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218190"))) PPC_WEAK_FUNC(sub_83218190);
PPC_FUNC_IMPL(__imp__sub_83218190) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13436
	ctx.r7.s64 = ctx.r8.s64 + 13436;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13436(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13436);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13436(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13436, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832181B8"))) PPC_WEAK_FUNC(sub_832181B8);
PPC_FUNC_IMPL(__imp__sub_832181B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13456
	ctx.r3.s64 = ctx.r11.s64 + 13456;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832181CC"))) PPC_WEAK_FUNC(sub_832181CC);
PPC_FUNC_IMPL(__imp__sub_832181CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832181D0"))) PPC_WEAK_FUNC(sub_832181D0);
PPC_FUNC_IMPL(__imp__sub_832181D0) {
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
	// addi r31,r11,13440
	ctx.r31.s64 = ctx.r11.s64 + 13440;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832181F8;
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

__attribute__((alias("__imp__sub_83218214"))) PPC_WEAK_FUNC(sub_83218214);
PPC_FUNC_IMPL(__imp__sub_83218214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218218"))) PPC_WEAK_FUNC(sub_83218218);
PPC_FUNC_IMPL(__imp__sub_83218218) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13408
	ctx.r3.s64 = ctx.r11.s64 + -13408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218224"))) PPC_WEAK_FUNC(sub_83218224);
PPC_FUNC_IMPL(__imp__sub_83218224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218228"))) PPC_WEAK_FUNC(sub_83218228);
PPC_FUNC_IMPL(__imp__sub_83218228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11040, ctx.r11.u16);
	// ble cr6,0x83218248
	if (!cr6.gt) goto loc_83218248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11040, ctx.r11.u16);
loc_83218248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13400
	ctx.r3.s64 = ctx.r11.s64 + -13400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218254"))) PPC_WEAK_FUNC(sub_83218254);
PPC_FUNC_IMPL(__imp__sub_83218254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218258"))) PPC_WEAK_FUNC(sub_83218258);
PPC_FUNC_IMPL(__imp__sub_83218258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11032, ctx.r11.u16);
	// ble cr6,0x83218278
	if (!cr6.gt) goto loc_83218278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11032, ctx.r11.u16);
loc_83218278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13392
	ctx.r3.s64 = ctx.r11.s64 + -13392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218284"))) PPC_WEAK_FUNC(sub_83218284);
PPC_FUNC_IMPL(__imp__sub_83218284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218288"))) PPC_WEAK_FUNC(sub_83218288);
PPC_FUNC_IMPL(__imp__sub_83218288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11024, ctx.r11.u16);
	// ble cr6,0x832182a8
	if (!cr6.gt) goto loc_832182A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11024, ctx.r11.u16);
loc_832182A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13384
	ctx.r3.s64 = ctx.r11.s64 + -13384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832182B4"))) PPC_WEAK_FUNC(sub_832182B4);
PPC_FUNC_IMPL(__imp__sub_832182B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832182B8"))) PPC_WEAK_FUNC(sub_832182B8);
PPC_FUNC_IMPL(__imp__sub_832182B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11016, ctx.r11.u16);
	// ble cr6,0x832182d8
	if (!cr6.gt) goto loc_832182D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11016, ctx.r11.u16);
loc_832182D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13376
	ctx.r3.s64 = ctx.r11.s64 + -13376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832182E4"))) PPC_WEAK_FUNC(sub_832182E4);
PPC_FUNC_IMPL(__imp__sub_832182E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832182E8"))) PPC_WEAK_FUNC(sub_832182E8);
PPC_FUNC_IMPL(__imp__sub_832182E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11008, ctx.r11.u16);
	// ble cr6,0x83218308
	if (!cr6.gt) goto loc_83218308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11008, ctx.r11.u16);
loc_83218308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13368
	ctx.r3.s64 = ctx.r11.s64 + -13368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218314"))) PPC_WEAK_FUNC(sub_83218314);
PPC_FUNC_IMPL(__imp__sub_83218314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218318"))) PPC_WEAK_FUNC(sub_83218318);
PPC_FUNC_IMPL(__imp__sub_83218318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-11000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11000, ctx.r11.u16);
	// ble cr6,0x83218338
	if (!cr6.gt) goto loc_83218338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-11000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -11000, ctx.r11.u16);
loc_83218338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13360
	ctx.r3.s64 = ctx.r11.s64 + -13360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218344"))) PPC_WEAK_FUNC(sub_83218344);
PPC_FUNC_IMPL(__imp__sub_83218344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218348"))) PPC_WEAK_FUNC(sub_83218348);
PPC_FUNC_IMPL(__imp__sub_83218348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10992, ctx.r11.u16);
	// ble cr6,0x83218368
	if (!cr6.gt) goto loc_83218368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10992, ctx.r11.u16);
loc_83218368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13352
	ctx.r3.s64 = ctx.r11.s64 + -13352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218374"))) PPC_WEAK_FUNC(sub_83218374);
PPC_FUNC_IMPL(__imp__sub_83218374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218378"))) PPC_WEAK_FUNC(sub_83218378);
PPC_FUNC_IMPL(__imp__sub_83218378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10984, ctx.r11.u16);
	// ble cr6,0x83218398
	if (!cr6.gt) goto loc_83218398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10984, ctx.r11.u16);
loc_83218398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13344
	ctx.r3.s64 = ctx.r11.s64 + -13344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832183A4"))) PPC_WEAK_FUNC(sub_832183A4);
PPC_FUNC_IMPL(__imp__sub_832183A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832183A8"))) PPC_WEAK_FUNC(sub_832183A8);
PPC_FUNC_IMPL(__imp__sub_832183A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10976, ctx.r11.u16);
	// ble cr6,0x832183c8
	if (!cr6.gt) goto loc_832183C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10976, ctx.r11.u16);
loc_832183C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13336
	ctx.r3.s64 = ctx.r11.s64 + -13336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832183D4"))) PPC_WEAK_FUNC(sub_832183D4);
PPC_FUNC_IMPL(__imp__sub_832183D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832183D8"))) PPC_WEAK_FUNC(sub_832183D8);
PPC_FUNC_IMPL(__imp__sub_832183D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10968, ctx.r11.u16);
	// ble cr6,0x832183f8
	if (!cr6.gt) goto loc_832183F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10968, ctx.r11.u16);
loc_832183F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13328
	ctx.r3.s64 = ctx.r11.s64 + -13328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218404"))) PPC_WEAK_FUNC(sub_83218404);
PPC_FUNC_IMPL(__imp__sub_83218404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218408"))) PPC_WEAK_FUNC(sub_83218408);
PPC_FUNC_IMPL(__imp__sub_83218408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-11048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -11048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10960, ctx.r11.u16);
	// ble cr6,0x83218428
	if (!cr6.gt) goto loc_83218428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10960, ctx.r11.u16);
loc_83218428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13320
	ctx.r3.s64 = ctx.r11.s64 + -13320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218434"))) PPC_WEAK_FUNC(sub_83218434);
PPC_FUNC_IMPL(__imp__sub_83218434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218438"))) PPC_WEAK_FUNC(sub_83218438);
PPC_FUNC_IMPL(__imp__sub_83218438) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13312
	ctx.r3.s64 = ctx.r11.s64 + -13312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218444"))) PPC_WEAK_FUNC(sub_83218444);
PPC_FUNC_IMPL(__imp__sub_83218444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218448"))) PPC_WEAK_FUNC(sub_83218448);
PPC_FUNC_IMPL(__imp__sub_83218448) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10948);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13480, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218464"))) PPC_WEAK_FUNC(sub_83218464);
PPC_FUNC_IMPL(__imp__sub_83218464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218468"))) PPC_WEAK_FUNC(sub_83218468);
PPC_FUNC_IMPL(__imp__sub_83218468) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13464
	ctx.r7.s64 = ctx.r8.s64 + 13464;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13464(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13464);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13464(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13464, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218490"))) PPC_WEAK_FUNC(sub_83218490);
PPC_FUNC_IMPL(__imp__sub_83218490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13484
	ctx.r3.s64 = ctx.r11.s64 + 13484;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832184A4"))) PPC_WEAK_FUNC(sub_832184A4);
PPC_FUNC_IMPL(__imp__sub_832184A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832184A8"))) PPC_WEAK_FUNC(sub_832184A8);
PPC_FUNC_IMPL(__imp__sub_832184A8) {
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
	// addi r31,r11,13468
	ctx.r31.s64 = ctx.r11.s64 + 13468;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832184D0;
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

__attribute__((alias("__imp__sub_832184EC"))) PPC_WEAK_FUNC(sub_832184EC);
PPC_FUNC_IMPL(__imp__sub_832184EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832184F0"))) PPC_WEAK_FUNC(sub_832184F0);
PPC_FUNC_IMPL(__imp__sub_832184F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13304
	ctx.r3.s64 = ctx.r11.s64 + -13304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832184FC"))) PPC_WEAK_FUNC(sub_832184FC);
PPC_FUNC_IMPL(__imp__sub_832184FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218500"))) PPC_WEAK_FUNC(sub_83218500);
PPC_FUNC_IMPL(__imp__sub_83218500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10904, ctx.r11.u16);
	// ble cr6,0x83218520
	if (!cr6.gt) goto loc_83218520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10904, ctx.r11.u16);
loc_83218520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13296
	ctx.r3.s64 = ctx.r11.s64 + -13296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321852C"))) PPC_WEAK_FUNC(sub_8321852C);
PPC_FUNC_IMPL(__imp__sub_8321852C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218530"))) PPC_WEAK_FUNC(sub_83218530);
PPC_FUNC_IMPL(__imp__sub_83218530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10896, ctx.r11.u16);
	// ble cr6,0x83218550
	if (!cr6.gt) goto loc_83218550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10896, ctx.r11.u16);
loc_83218550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13288
	ctx.r3.s64 = ctx.r11.s64 + -13288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321855C"))) PPC_WEAK_FUNC(sub_8321855C);
PPC_FUNC_IMPL(__imp__sub_8321855C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218560"))) PPC_WEAK_FUNC(sub_83218560);
PPC_FUNC_IMPL(__imp__sub_83218560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10888, ctx.r11.u16);
	// ble cr6,0x83218580
	if (!cr6.gt) goto loc_83218580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10888, ctx.r11.u16);
loc_83218580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13280
	ctx.r3.s64 = ctx.r11.s64 + -13280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321858C"))) PPC_WEAK_FUNC(sub_8321858C);
PPC_FUNC_IMPL(__imp__sub_8321858C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218590"))) PPC_WEAK_FUNC(sub_83218590);
PPC_FUNC_IMPL(__imp__sub_83218590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10880, ctx.r11.u16);
	// ble cr6,0x832185b0
	if (!cr6.gt) goto loc_832185B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10880, ctx.r11.u16);
loc_832185B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13272
	ctx.r3.s64 = ctx.r11.s64 + -13272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832185BC"))) PPC_WEAK_FUNC(sub_832185BC);
PPC_FUNC_IMPL(__imp__sub_832185BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832185C0"))) PPC_WEAK_FUNC(sub_832185C0);
PPC_FUNC_IMPL(__imp__sub_832185C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10872, ctx.r11.u16);
	// ble cr6,0x832185e0
	if (!cr6.gt) goto loc_832185E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10872, ctx.r11.u16);
loc_832185E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13264
	ctx.r3.s64 = ctx.r11.s64 + -13264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832185EC"))) PPC_WEAK_FUNC(sub_832185EC);
PPC_FUNC_IMPL(__imp__sub_832185EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832185F0"))) PPC_WEAK_FUNC(sub_832185F0);
PPC_FUNC_IMPL(__imp__sub_832185F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10864, ctx.r11.u16);
	// ble cr6,0x83218610
	if (!cr6.gt) goto loc_83218610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10864, ctx.r11.u16);
loc_83218610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13256
	ctx.r3.s64 = ctx.r11.s64 + -13256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321861C"))) PPC_WEAK_FUNC(sub_8321861C);
PPC_FUNC_IMPL(__imp__sub_8321861C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218620"))) PPC_WEAK_FUNC(sub_83218620);
PPC_FUNC_IMPL(__imp__sub_83218620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10856, ctx.r11.u16);
	// ble cr6,0x83218640
	if (!cr6.gt) goto loc_83218640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10856, ctx.r11.u16);
loc_83218640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13248
	ctx.r3.s64 = ctx.r11.s64 + -13248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321864C"))) PPC_WEAK_FUNC(sub_8321864C);
PPC_FUNC_IMPL(__imp__sub_8321864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218650"))) PPC_WEAK_FUNC(sub_83218650);
PPC_FUNC_IMPL(__imp__sub_83218650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10848, ctx.r11.u16);
	// ble cr6,0x83218670
	if (!cr6.gt) goto loc_83218670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10848, ctx.r11.u16);
loc_83218670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13240
	ctx.r3.s64 = ctx.r11.s64 + -13240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321867C"))) PPC_WEAK_FUNC(sub_8321867C);
PPC_FUNC_IMPL(__imp__sub_8321867C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218680"))) PPC_WEAK_FUNC(sub_83218680);
PPC_FUNC_IMPL(__imp__sub_83218680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10840, ctx.r11.u16);
	// ble cr6,0x832186a0
	if (!cr6.gt) goto loc_832186A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10840, ctx.r11.u16);
loc_832186A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13232
	ctx.r3.s64 = ctx.r11.s64 + -13232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832186AC"))) PPC_WEAK_FUNC(sub_832186AC);
PPC_FUNC_IMPL(__imp__sub_832186AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832186B0"))) PPC_WEAK_FUNC(sub_832186B0);
PPC_FUNC_IMPL(__imp__sub_832186B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10832, ctx.r11.u16);
	// ble cr6,0x832186d0
	if (!cr6.gt) goto loc_832186D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10832, ctx.r11.u16);
loc_832186D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13224
	ctx.r3.s64 = ctx.r11.s64 + -13224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832186DC"))) PPC_WEAK_FUNC(sub_832186DC);
PPC_FUNC_IMPL(__imp__sub_832186DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832186E0"))) PPC_WEAK_FUNC(sub_832186E0);
PPC_FUNC_IMPL(__imp__sub_832186E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10912);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10824, ctx.r11.u16);
	// ble cr6,0x83218700
	if (!cr6.gt) goto loc_83218700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10824, ctx.r11.u16);
loc_83218700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13216
	ctx.r3.s64 = ctx.r11.s64 + -13216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321870C"))) PPC_WEAK_FUNC(sub_8321870C);
PPC_FUNC_IMPL(__imp__sub_8321870C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218710"))) PPC_WEAK_FUNC(sub_83218710);
PPC_FUNC_IMPL(__imp__sub_83218710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13208
	ctx.r3.s64 = ctx.r11.s64 + -13208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321871C"))) PPC_WEAK_FUNC(sub_8321871C);
PPC_FUNC_IMPL(__imp__sub_8321871C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218720"))) PPC_WEAK_FUNC(sub_83218720);
PPC_FUNC_IMPL(__imp__sub_83218720) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10812);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13508, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321873C"))) PPC_WEAK_FUNC(sub_8321873C);
PPC_FUNC_IMPL(__imp__sub_8321873C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218740"))) PPC_WEAK_FUNC(sub_83218740);
PPC_FUNC_IMPL(__imp__sub_83218740) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13492
	ctx.r7.s64 = ctx.r8.s64 + 13492;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13492(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13492);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13492(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13492, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218768"))) PPC_WEAK_FUNC(sub_83218768);
PPC_FUNC_IMPL(__imp__sub_83218768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13512
	ctx.r3.s64 = ctx.r11.s64 + 13512;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321877C"))) PPC_WEAK_FUNC(sub_8321877C);
PPC_FUNC_IMPL(__imp__sub_8321877C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218780"))) PPC_WEAK_FUNC(sub_83218780);
PPC_FUNC_IMPL(__imp__sub_83218780) {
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
	// addi r31,r11,13496
	ctx.r31.s64 = ctx.r11.s64 + 13496;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832187A8;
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

__attribute__((alias("__imp__sub_832187C4"))) PPC_WEAK_FUNC(sub_832187C4);
PPC_FUNC_IMPL(__imp__sub_832187C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832187C8"))) PPC_WEAK_FUNC(sub_832187C8);
PPC_FUNC_IMPL(__imp__sub_832187C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13200
	ctx.r3.s64 = ctx.r11.s64 + -13200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832187D4"))) PPC_WEAK_FUNC(sub_832187D4);
PPC_FUNC_IMPL(__imp__sub_832187D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832187D8"))) PPC_WEAK_FUNC(sub_832187D8);
PPC_FUNC_IMPL(__imp__sub_832187D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10768, ctx.r11.u16);
	// ble cr6,0x832187f8
	if (!cr6.gt) goto loc_832187F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10768, ctx.r11.u16);
loc_832187F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13192
	ctx.r3.s64 = ctx.r11.s64 + -13192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218804"))) PPC_WEAK_FUNC(sub_83218804);
PPC_FUNC_IMPL(__imp__sub_83218804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218808"))) PPC_WEAK_FUNC(sub_83218808);
PPC_FUNC_IMPL(__imp__sub_83218808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10760, ctx.r11.u16);
	// ble cr6,0x83218828
	if (!cr6.gt) goto loc_83218828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10760, ctx.r11.u16);
loc_83218828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13184
	ctx.r3.s64 = ctx.r11.s64 + -13184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218834"))) PPC_WEAK_FUNC(sub_83218834);
PPC_FUNC_IMPL(__imp__sub_83218834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218838"))) PPC_WEAK_FUNC(sub_83218838);
PPC_FUNC_IMPL(__imp__sub_83218838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10752, ctx.r11.u16);
	// ble cr6,0x83218858
	if (!cr6.gt) goto loc_83218858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10752, ctx.r11.u16);
loc_83218858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13176
	ctx.r3.s64 = ctx.r11.s64 + -13176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218864"))) PPC_WEAK_FUNC(sub_83218864);
PPC_FUNC_IMPL(__imp__sub_83218864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218868"))) PPC_WEAK_FUNC(sub_83218868);
PPC_FUNC_IMPL(__imp__sub_83218868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10744, ctx.r11.u16);
	// ble cr6,0x83218888
	if (!cr6.gt) goto loc_83218888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10744, ctx.r11.u16);
loc_83218888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13168
	ctx.r3.s64 = ctx.r11.s64 + -13168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218894"))) PPC_WEAK_FUNC(sub_83218894);
PPC_FUNC_IMPL(__imp__sub_83218894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218898"))) PPC_WEAK_FUNC(sub_83218898);
PPC_FUNC_IMPL(__imp__sub_83218898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10736, ctx.r11.u16);
	// ble cr6,0x832188b8
	if (!cr6.gt) goto loc_832188B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10736, ctx.r11.u16);
loc_832188B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13160
	ctx.r3.s64 = ctx.r11.s64 + -13160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832188C4"))) PPC_WEAK_FUNC(sub_832188C4);
PPC_FUNC_IMPL(__imp__sub_832188C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832188C8"))) PPC_WEAK_FUNC(sub_832188C8);
PPC_FUNC_IMPL(__imp__sub_832188C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10728, ctx.r11.u16);
	// ble cr6,0x832188e8
	if (!cr6.gt) goto loc_832188E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10728, ctx.r11.u16);
loc_832188E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13152
	ctx.r3.s64 = ctx.r11.s64 + -13152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832188F4"))) PPC_WEAK_FUNC(sub_832188F4);
PPC_FUNC_IMPL(__imp__sub_832188F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832188F8"))) PPC_WEAK_FUNC(sub_832188F8);
PPC_FUNC_IMPL(__imp__sub_832188F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10720, ctx.r11.u16);
	// ble cr6,0x83218918
	if (!cr6.gt) goto loc_83218918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10720, ctx.r11.u16);
loc_83218918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13144
	ctx.r3.s64 = ctx.r11.s64 + -13144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218924"))) PPC_WEAK_FUNC(sub_83218924);
PPC_FUNC_IMPL(__imp__sub_83218924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218928"))) PPC_WEAK_FUNC(sub_83218928);
PPC_FUNC_IMPL(__imp__sub_83218928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10712, ctx.r11.u16);
	// ble cr6,0x83218948
	if (!cr6.gt) goto loc_83218948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10712, ctx.r11.u16);
loc_83218948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13136
	ctx.r3.s64 = ctx.r11.s64 + -13136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218954"))) PPC_WEAK_FUNC(sub_83218954);
PPC_FUNC_IMPL(__imp__sub_83218954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218958"))) PPC_WEAK_FUNC(sub_83218958);
PPC_FUNC_IMPL(__imp__sub_83218958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10704, ctx.r11.u16);
	// ble cr6,0x83218978
	if (!cr6.gt) goto loc_83218978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10704, ctx.r11.u16);
loc_83218978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13128
	ctx.r3.s64 = ctx.r11.s64 + -13128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218984"))) PPC_WEAK_FUNC(sub_83218984);
PPC_FUNC_IMPL(__imp__sub_83218984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218988"))) PPC_WEAK_FUNC(sub_83218988);
PPC_FUNC_IMPL(__imp__sub_83218988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10696, ctx.r11.u16);
	// ble cr6,0x832189a8
	if (!cr6.gt) goto loc_832189A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10696, ctx.r11.u16);
loc_832189A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13120
	ctx.r3.s64 = ctx.r11.s64 + -13120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832189B4"))) PPC_WEAK_FUNC(sub_832189B4);
PPC_FUNC_IMPL(__imp__sub_832189B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832189B8"))) PPC_WEAK_FUNC(sub_832189B8);
PPC_FUNC_IMPL(__imp__sub_832189B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10688, ctx.r11.u16);
	// ble cr6,0x832189d8
	if (!cr6.gt) goto loc_832189D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10688, ctx.r11.u16);
loc_832189D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13112
	ctx.r3.s64 = ctx.r11.s64 + -13112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832189E4"))) PPC_WEAK_FUNC(sub_832189E4);
PPC_FUNC_IMPL(__imp__sub_832189E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832189E8"))) PPC_WEAK_FUNC(sub_832189E8);
PPC_FUNC_IMPL(__imp__sub_832189E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13104
	ctx.r3.s64 = ctx.r11.s64 + -13104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832189F4"))) PPC_WEAK_FUNC(sub_832189F4);
PPC_FUNC_IMPL(__imp__sub_832189F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832189F8"))) PPC_WEAK_FUNC(sub_832189F8);
PPC_FUNC_IMPL(__imp__sub_832189F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10676(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10676);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13536, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218A14"))) PPC_WEAK_FUNC(sub_83218A14);
PPC_FUNC_IMPL(__imp__sub_83218A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218A18"))) PPC_WEAK_FUNC(sub_83218A18);
PPC_FUNC_IMPL(__imp__sub_83218A18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13520
	ctx.r7.s64 = ctx.r8.s64 + 13520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218A40"))) PPC_WEAK_FUNC(sub_83218A40);
PPC_FUNC_IMPL(__imp__sub_83218A40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13540
	ctx.r3.s64 = ctx.r11.s64 + 13540;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218A54"))) PPC_WEAK_FUNC(sub_83218A54);
PPC_FUNC_IMPL(__imp__sub_83218A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218A58"))) PPC_WEAK_FUNC(sub_83218A58);
PPC_FUNC_IMPL(__imp__sub_83218A58) {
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
	// addi r31,r11,13524
	ctx.r31.s64 = ctx.r11.s64 + 13524;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83218A80;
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

__attribute__((alias("__imp__sub_83218A9C"))) PPC_WEAK_FUNC(sub_83218A9C);
PPC_FUNC_IMPL(__imp__sub_83218A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218AA0"))) PPC_WEAK_FUNC(sub_83218AA0);
PPC_FUNC_IMPL(__imp__sub_83218AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13096
	ctx.r3.s64 = ctx.r11.s64 + -13096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218AAC"))) PPC_WEAK_FUNC(sub_83218AAC);
PPC_FUNC_IMPL(__imp__sub_83218AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218AB0"))) PPC_WEAK_FUNC(sub_83218AB0);
PPC_FUNC_IMPL(__imp__sub_83218AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10632, ctx.r11.u16);
	// ble cr6,0x83218ad0
	if (!cr6.gt) goto loc_83218AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10632, ctx.r11.u16);
loc_83218AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13088
	ctx.r3.s64 = ctx.r11.s64 + -13088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218ADC"))) PPC_WEAK_FUNC(sub_83218ADC);
PPC_FUNC_IMPL(__imp__sub_83218ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218AE0"))) PPC_WEAK_FUNC(sub_83218AE0);
PPC_FUNC_IMPL(__imp__sub_83218AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10624, ctx.r11.u16);
	// ble cr6,0x83218b00
	if (!cr6.gt) goto loc_83218B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10624, ctx.r11.u16);
loc_83218B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13080
	ctx.r3.s64 = ctx.r11.s64 + -13080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218B0C"))) PPC_WEAK_FUNC(sub_83218B0C);
PPC_FUNC_IMPL(__imp__sub_83218B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218B10"))) PPC_WEAK_FUNC(sub_83218B10);
PPC_FUNC_IMPL(__imp__sub_83218B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10616, ctx.r11.u16);
	// ble cr6,0x83218b30
	if (!cr6.gt) goto loc_83218B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10616, ctx.r11.u16);
loc_83218B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13072
	ctx.r3.s64 = ctx.r11.s64 + -13072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218B3C"))) PPC_WEAK_FUNC(sub_83218B3C);
PPC_FUNC_IMPL(__imp__sub_83218B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218B40"))) PPC_WEAK_FUNC(sub_83218B40);
PPC_FUNC_IMPL(__imp__sub_83218B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10608, ctx.r11.u16);
	// ble cr6,0x83218b60
	if (!cr6.gt) goto loc_83218B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10608, ctx.r11.u16);
loc_83218B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13064
	ctx.r3.s64 = ctx.r11.s64 + -13064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218B6C"))) PPC_WEAK_FUNC(sub_83218B6C);
PPC_FUNC_IMPL(__imp__sub_83218B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218B70"))) PPC_WEAK_FUNC(sub_83218B70);
PPC_FUNC_IMPL(__imp__sub_83218B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10600, ctx.r11.u16);
	// ble cr6,0x83218b90
	if (!cr6.gt) goto loc_83218B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10600, ctx.r11.u16);
loc_83218B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13056
	ctx.r3.s64 = ctx.r11.s64 + -13056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218B9C"))) PPC_WEAK_FUNC(sub_83218B9C);
PPC_FUNC_IMPL(__imp__sub_83218B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218BA0"))) PPC_WEAK_FUNC(sub_83218BA0);
PPC_FUNC_IMPL(__imp__sub_83218BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10592, ctx.r11.u16);
	// ble cr6,0x83218bc0
	if (!cr6.gt) goto loc_83218BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10592, ctx.r11.u16);
loc_83218BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13048
	ctx.r3.s64 = ctx.r11.s64 + -13048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218BCC"))) PPC_WEAK_FUNC(sub_83218BCC);
PPC_FUNC_IMPL(__imp__sub_83218BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218BD0"))) PPC_WEAK_FUNC(sub_83218BD0);
PPC_FUNC_IMPL(__imp__sub_83218BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10584, ctx.r11.u16);
	// ble cr6,0x83218bf0
	if (!cr6.gt) goto loc_83218BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10584, ctx.r11.u16);
loc_83218BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13040
	ctx.r3.s64 = ctx.r11.s64 + -13040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218BFC"))) PPC_WEAK_FUNC(sub_83218BFC);
PPC_FUNC_IMPL(__imp__sub_83218BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218C00"))) PPC_WEAK_FUNC(sub_83218C00);
PPC_FUNC_IMPL(__imp__sub_83218C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10576, ctx.r11.u16);
	// ble cr6,0x83218c20
	if (!cr6.gt) goto loc_83218C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10576, ctx.r11.u16);
loc_83218C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13032
	ctx.r3.s64 = ctx.r11.s64 + -13032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218C2C"))) PPC_WEAK_FUNC(sub_83218C2C);
PPC_FUNC_IMPL(__imp__sub_83218C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218C30"))) PPC_WEAK_FUNC(sub_83218C30);
PPC_FUNC_IMPL(__imp__sub_83218C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10568, ctx.r11.u16);
	// ble cr6,0x83218c50
	if (!cr6.gt) goto loc_83218C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10568, ctx.r11.u16);
loc_83218C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13024
	ctx.r3.s64 = ctx.r11.s64 + -13024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218C5C"))) PPC_WEAK_FUNC(sub_83218C5C);
PPC_FUNC_IMPL(__imp__sub_83218C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218C60"))) PPC_WEAK_FUNC(sub_83218C60);
PPC_FUNC_IMPL(__imp__sub_83218C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10560, ctx.r11.u16);
	// ble cr6,0x83218c80
	if (!cr6.gt) goto loc_83218C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10560, ctx.r11.u16);
loc_83218C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13016
	ctx.r3.s64 = ctx.r11.s64 + -13016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218C8C"))) PPC_WEAK_FUNC(sub_83218C8C);
PPC_FUNC_IMPL(__imp__sub_83218C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218C90"))) PPC_WEAK_FUNC(sub_83218C90);
PPC_FUNC_IMPL(__imp__sub_83218C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10552, ctx.r11.u16);
	// ble cr6,0x83218cb0
	if (!cr6.gt) goto loc_83218CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10552, ctx.r11.u16);
loc_83218CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13008
	ctx.r3.s64 = ctx.r11.s64 + -13008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218CBC"))) PPC_WEAK_FUNC(sub_83218CBC);
PPC_FUNC_IMPL(__imp__sub_83218CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218CC0"))) PPC_WEAK_FUNC(sub_83218CC0);
PPC_FUNC_IMPL(__imp__sub_83218CC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-13000
	ctx.r3.s64 = ctx.r11.s64 + -13000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218CCC"))) PPC_WEAK_FUNC(sub_83218CCC);
PPC_FUNC_IMPL(__imp__sub_83218CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218CD0"))) PPC_WEAK_FUNC(sub_83218CD0);
PPC_FUNC_IMPL(__imp__sub_83218CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10540);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13564, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218CEC"))) PPC_WEAK_FUNC(sub_83218CEC);
PPC_FUNC_IMPL(__imp__sub_83218CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218CF0"))) PPC_WEAK_FUNC(sub_83218CF0);
PPC_FUNC_IMPL(__imp__sub_83218CF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13548
	ctx.r7.s64 = ctx.r8.s64 + 13548;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13548(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13548);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13548(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13548, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218D18"))) PPC_WEAK_FUNC(sub_83218D18);
PPC_FUNC_IMPL(__imp__sub_83218D18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13568
	ctx.r3.s64 = ctx.r11.s64 + 13568;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218D2C"))) PPC_WEAK_FUNC(sub_83218D2C);
PPC_FUNC_IMPL(__imp__sub_83218D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218D30"))) PPC_WEAK_FUNC(sub_83218D30);
PPC_FUNC_IMPL(__imp__sub_83218D30) {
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
	// addi r31,r11,13552
	ctx.r31.s64 = ctx.r11.s64 + 13552;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83218D58;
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

__attribute__((alias("__imp__sub_83218D74"))) PPC_WEAK_FUNC(sub_83218D74);
PPC_FUNC_IMPL(__imp__sub_83218D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218D78"))) PPC_WEAK_FUNC(sub_83218D78);
PPC_FUNC_IMPL(__imp__sub_83218D78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12992
	ctx.r3.s64 = ctx.r11.s64 + -12992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218D84"))) PPC_WEAK_FUNC(sub_83218D84);
PPC_FUNC_IMPL(__imp__sub_83218D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218D88"))) PPC_WEAK_FUNC(sub_83218D88);
PPC_FUNC_IMPL(__imp__sub_83218D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10496, ctx.r11.u16);
	// ble cr6,0x83218da8
	if (!cr6.gt) goto loc_83218DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10496, ctx.r11.u16);
loc_83218DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12984
	ctx.r3.s64 = ctx.r11.s64 + -12984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218DB4"))) PPC_WEAK_FUNC(sub_83218DB4);
PPC_FUNC_IMPL(__imp__sub_83218DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218DB8"))) PPC_WEAK_FUNC(sub_83218DB8);
PPC_FUNC_IMPL(__imp__sub_83218DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10488, ctx.r11.u16);
	// ble cr6,0x83218dd8
	if (!cr6.gt) goto loc_83218DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10488, ctx.r11.u16);
loc_83218DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12976
	ctx.r3.s64 = ctx.r11.s64 + -12976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218DE4"))) PPC_WEAK_FUNC(sub_83218DE4);
PPC_FUNC_IMPL(__imp__sub_83218DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218DE8"))) PPC_WEAK_FUNC(sub_83218DE8);
PPC_FUNC_IMPL(__imp__sub_83218DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10480, ctx.r11.u16);
	// ble cr6,0x83218e08
	if (!cr6.gt) goto loc_83218E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10480, ctx.r11.u16);
loc_83218E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12968
	ctx.r3.s64 = ctx.r11.s64 + -12968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218E14"))) PPC_WEAK_FUNC(sub_83218E14);
PPC_FUNC_IMPL(__imp__sub_83218E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218E18"))) PPC_WEAK_FUNC(sub_83218E18);
PPC_FUNC_IMPL(__imp__sub_83218E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10472, ctx.r11.u16);
	// ble cr6,0x83218e38
	if (!cr6.gt) goto loc_83218E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10472, ctx.r11.u16);
loc_83218E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12960
	ctx.r3.s64 = ctx.r11.s64 + -12960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218E44"))) PPC_WEAK_FUNC(sub_83218E44);
PPC_FUNC_IMPL(__imp__sub_83218E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218E48"))) PPC_WEAK_FUNC(sub_83218E48);
PPC_FUNC_IMPL(__imp__sub_83218E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10464, ctx.r11.u16);
	// ble cr6,0x83218e68
	if (!cr6.gt) goto loc_83218E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10464, ctx.r11.u16);
loc_83218E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12952
	ctx.r3.s64 = ctx.r11.s64 + -12952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218E74"))) PPC_WEAK_FUNC(sub_83218E74);
PPC_FUNC_IMPL(__imp__sub_83218E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218E78"))) PPC_WEAK_FUNC(sub_83218E78);
PPC_FUNC_IMPL(__imp__sub_83218E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10456, ctx.r11.u16);
	// ble cr6,0x83218e98
	if (!cr6.gt) goto loc_83218E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10456, ctx.r11.u16);
loc_83218E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12944
	ctx.r3.s64 = ctx.r11.s64 + -12944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218EA4"))) PPC_WEAK_FUNC(sub_83218EA4);
PPC_FUNC_IMPL(__imp__sub_83218EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218EA8"))) PPC_WEAK_FUNC(sub_83218EA8);
PPC_FUNC_IMPL(__imp__sub_83218EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10448, ctx.r11.u16);
	// ble cr6,0x83218ec8
	if (!cr6.gt) goto loc_83218EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10448, ctx.r11.u16);
loc_83218EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12936
	ctx.r3.s64 = ctx.r11.s64 + -12936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218ED4"))) PPC_WEAK_FUNC(sub_83218ED4);
PPC_FUNC_IMPL(__imp__sub_83218ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218ED8"))) PPC_WEAK_FUNC(sub_83218ED8);
PPC_FUNC_IMPL(__imp__sub_83218ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10440, ctx.r11.u16);
	// ble cr6,0x83218ef8
	if (!cr6.gt) goto loc_83218EF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10440, ctx.r11.u16);
loc_83218EF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12928
	ctx.r3.s64 = ctx.r11.s64 + -12928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218F04"))) PPC_WEAK_FUNC(sub_83218F04);
PPC_FUNC_IMPL(__imp__sub_83218F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218F08"))) PPC_WEAK_FUNC(sub_83218F08);
PPC_FUNC_IMPL(__imp__sub_83218F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10432, ctx.r11.u16);
	// ble cr6,0x83218f28
	if (!cr6.gt) goto loc_83218F28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10432, ctx.r11.u16);
loc_83218F28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12920
	ctx.r3.s64 = ctx.r11.s64 + -12920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218F34"))) PPC_WEAK_FUNC(sub_83218F34);
PPC_FUNC_IMPL(__imp__sub_83218F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218F38"))) PPC_WEAK_FUNC(sub_83218F38);
PPC_FUNC_IMPL(__imp__sub_83218F38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10424, ctx.r11.u16);
	// ble cr6,0x83218f58
	if (!cr6.gt) goto loc_83218F58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10424, ctx.r11.u16);
loc_83218F58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12912
	ctx.r3.s64 = ctx.r11.s64 + -12912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218F64"))) PPC_WEAK_FUNC(sub_83218F64);
PPC_FUNC_IMPL(__imp__sub_83218F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218F68"))) PPC_WEAK_FUNC(sub_83218F68);
PPC_FUNC_IMPL(__imp__sub_83218F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10416, ctx.r11.u16);
	// ble cr6,0x83218f88
	if (!cr6.gt) goto loc_83218F88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10416, ctx.r11.u16);
loc_83218F88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12904
	ctx.r3.s64 = ctx.r11.s64 + -12904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218F94"))) PPC_WEAK_FUNC(sub_83218F94);
PPC_FUNC_IMPL(__imp__sub_83218F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218F98"))) PPC_WEAK_FUNC(sub_83218F98);
PPC_FUNC_IMPL(__imp__sub_83218F98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12896
	ctx.r3.s64 = ctx.r11.s64 + -12896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83218FA4"))) PPC_WEAK_FUNC(sub_83218FA4);
PPC_FUNC_IMPL(__imp__sub_83218FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218FA8"))) PPC_WEAK_FUNC(sub_83218FA8);
PPC_FUNC_IMPL(__imp__sub_83218FA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10404);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13592, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218FC4"))) PPC_WEAK_FUNC(sub_83218FC4);
PPC_FUNC_IMPL(__imp__sub_83218FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83218FC8"))) PPC_WEAK_FUNC(sub_83218FC8);
PPC_FUNC_IMPL(__imp__sub_83218FC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13576
	ctx.r7.s64 = ctx.r8.s64 + 13576;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13576(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13576);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13576(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13576, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83218FF0"))) PPC_WEAK_FUNC(sub_83218FF0);
PPC_FUNC_IMPL(__imp__sub_83218FF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13596
	ctx.r3.s64 = ctx.r11.s64 + 13596;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219004"))) PPC_WEAK_FUNC(sub_83219004);
PPC_FUNC_IMPL(__imp__sub_83219004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219008"))) PPC_WEAK_FUNC(sub_83219008);
PPC_FUNC_IMPL(__imp__sub_83219008) {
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
	// addi r31,r11,13580
	ctx.r31.s64 = ctx.r11.s64 + 13580;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83219030;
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

__attribute__((alias("__imp__sub_8321904C"))) PPC_WEAK_FUNC(sub_8321904C);
PPC_FUNC_IMPL(__imp__sub_8321904C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219050"))) PPC_WEAK_FUNC(sub_83219050);
PPC_FUNC_IMPL(__imp__sub_83219050) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12888
	ctx.r3.s64 = ctx.r11.s64 + -12888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321905C"))) PPC_WEAK_FUNC(sub_8321905C);
PPC_FUNC_IMPL(__imp__sub_8321905C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219060"))) PPC_WEAK_FUNC(sub_83219060);
PPC_FUNC_IMPL(__imp__sub_83219060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10360, ctx.r11.u16);
	// ble cr6,0x83219080
	if (!cr6.gt) goto loc_83219080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10360, ctx.r11.u16);
loc_83219080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12880
	ctx.r3.s64 = ctx.r11.s64 + -12880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321908C"))) PPC_WEAK_FUNC(sub_8321908C);
PPC_FUNC_IMPL(__imp__sub_8321908C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219090"))) PPC_WEAK_FUNC(sub_83219090);
PPC_FUNC_IMPL(__imp__sub_83219090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10352, ctx.r11.u16);
	// ble cr6,0x832190b0
	if (!cr6.gt) goto loc_832190B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10352, ctx.r11.u16);
loc_832190B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12872
	ctx.r3.s64 = ctx.r11.s64 + -12872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832190BC"))) PPC_WEAK_FUNC(sub_832190BC);
PPC_FUNC_IMPL(__imp__sub_832190BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832190C0"))) PPC_WEAK_FUNC(sub_832190C0);
PPC_FUNC_IMPL(__imp__sub_832190C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10344, ctx.r11.u16);
	// ble cr6,0x832190e0
	if (!cr6.gt) goto loc_832190E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10344, ctx.r11.u16);
loc_832190E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12864
	ctx.r3.s64 = ctx.r11.s64 + -12864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832190EC"))) PPC_WEAK_FUNC(sub_832190EC);
PPC_FUNC_IMPL(__imp__sub_832190EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832190F0"))) PPC_WEAK_FUNC(sub_832190F0);
PPC_FUNC_IMPL(__imp__sub_832190F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10336, ctx.r11.u16);
	// ble cr6,0x83219110
	if (!cr6.gt) goto loc_83219110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10336, ctx.r11.u16);
loc_83219110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12856
	ctx.r3.s64 = ctx.r11.s64 + -12856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321911C"))) PPC_WEAK_FUNC(sub_8321911C);
PPC_FUNC_IMPL(__imp__sub_8321911C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219120"))) PPC_WEAK_FUNC(sub_83219120);
PPC_FUNC_IMPL(__imp__sub_83219120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10328, ctx.r11.u16);
	// ble cr6,0x83219140
	if (!cr6.gt) goto loc_83219140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10328, ctx.r11.u16);
loc_83219140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12848
	ctx.r3.s64 = ctx.r11.s64 + -12848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321914C"))) PPC_WEAK_FUNC(sub_8321914C);
PPC_FUNC_IMPL(__imp__sub_8321914C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219150"))) PPC_WEAK_FUNC(sub_83219150);
PPC_FUNC_IMPL(__imp__sub_83219150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10320, ctx.r11.u16);
	// ble cr6,0x83219170
	if (!cr6.gt) goto loc_83219170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10320, ctx.r11.u16);
loc_83219170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12840
	ctx.r3.s64 = ctx.r11.s64 + -12840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321917C"))) PPC_WEAK_FUNC(sub_8321917C);
PPC_FUNC_IMPL(__imp__sub_8321917C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219180"))) PPC_WEAK_FUNC(sub_83219180);
PPC_FUNC_IMPL(__imp__sub_83219180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10312, ctx.r11.u16);
	// ble cr6,0x832191a0
	if (!cr6.gt) goto loc_832191A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10312, ctx.r11.u16);
loc_832191A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12832
	ctx.r3.s64 = ctx.r11.s64 + -12832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832191AC"))) PPC_WEAK_FUNC(sub_832191AC);
PPC_FUNC_IMPL(__imp__sub_832191AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832191B0"))) PPC_WEAK_FUNC(sub_832191B0);
PPC_FUNC_IMPL(__imp__sub_832191B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10304, ctx.r11.u16);
	// ble cr6,0x832191d0
	if (!cr6.gt) goto loc_832191D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10304, ctx.r11.u16);
loc_832191D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12824
	ctx.r3.s64 = ctx.r11.s64 + -12824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832191DC"))) PPC_WEAK_FUNC(sub_832191DC);
PPC_FUNC_IMPL(__imp__sub_832191DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832191E0"))) PPC_WEAK_FUNC(sub_832191E0);
PPC_FUNC_IMPL(__imp__sub_832191E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10296, ctx.r11.u16);
	// ble cr6,0x83219200
	if (!cr6.gt) goto loc_83219200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10296, ctx.r11.u16);
loc_83219200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12816
	ctx.r3.s64 = ctx.r11.s64 + -12816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321920C"))) PPC_WEAK_FUNC(sub_8321920C);
PPC_FUNC_IMPL(__imp__sub_8321920C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219210"))) PPC_WEAK_FUNC(sub_83219210);
PPC_FUNC_IMPL(__imp__sub_83219210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10288, ctx.r11.u16);
	// ble cr6,0x83219230
	if (!cr6.gt) goto loc_83219230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10288, ctx.r11.u16);
loc_83219230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12808
	ctx.r3.s64 = ctx.r11.s64 + -12808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321923C"))) PPC_WEAK_FUNC(sub_8321923C);
PPC_FUNC_IMPL(__imp__sub_8321923C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219240"))) PPC_WEAK_FUNC(sub_83219240);
PPC_FUNC_IMPL(__imp__sub_83219240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10280, ctx.r11.u16);
	// ble cr6,0x83219260
	if (!cr6.gt) goto loc_83219260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10280, ctx.r11.u16);
loc_83219260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12800
	ctx.r3.s64 = ctx.r11.s64 + -12800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321926C"))) PPC_WEAK_FUNC(sub_8321926C);
PPC_FUNC_IMPL(__imp__sub_8321926C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219270"))) PPC_WEAK_FUNC(sub_83219270);
PPC_FUNC_IMPL(__imp__sub_83219270) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12792
	ctx.r3.s64 = ctx.r11.s64 + -12792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321927C"))) PPC_WEAK_FUNC(sub_8321927C);
PPC_FUNC_IMPL(__imp__sub_8321927C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219280"))) PPC_WEAK_FUNC(sub_83219280);
PPC_FUNC_IMPL(__imp__sub_83219280) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10268);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13620, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321929C"))) PPC_WEAK_FUNC(sub_8321929C);
PPC_FUNC_IMPL(__imp__sub_8321929C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832192A0"))) PPC_WEAK_FUNC(sub_832192A0);
PPC_FUNC_IMPL(__imp__sub_832192A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13604
	ctx.r7.s64 = ctx.r8.s64 + 13604;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13604(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13604);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13604(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13604, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832192C8"))) PPC_WEAK_FUNC(sub_832192C8);
PPC_FUNC_IMPL(__imp__sub_832192C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13624
	ctx.r3.s64 = ctx.r11.s64 + 13624;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832192DC"))) PPC_WEAK_FUNC(sub_832192DC);
PPC_FUNC_IMPL(__imp__sub_832192DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832192E0"))) PPC_WEAK_FUNC(sub_832192E0);
PPC_FUNC_IMPL(__imp__sub_832192E0) {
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
	// addi r31,r11,13608
	ctx.r31.s64 = ctx.r11.s64 + 13608;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83219308;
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

__attribute__((alias("__imp__sub_83219324"))) PPC_WEAK_FUNC(sub_83219324);
PPC_FUNC_IMPL(__imp__sub_83219324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219328"))) PPC_WEAK_FUNC(sub_83219328);
PPC_FUNC_IMPL(__imp__sub_83219328) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12784
	ctx.r3.s64 = ctx.r11.s64 + -12784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219334"))) PPC_WEAK_FUNC(sub_83219334);
PPC_FUNC_IMPL(__imp__sub_83219334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219338"))) PPC_WEAK_FUNC(sub_83219338);
PPC_FUNC_IMPL(__imp__sub_83219338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10224, ctx.r11.u16);
	// ble cr6,0x83219358
	if (!cr6.gt) goto loc_83219358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10224, ctx.r11.u16);
loc_83219358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12776
	ctx.r3.s64 = ctx.r11.s64 + -12776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219364"))) PPC_WEAK_FUNC(sub_83219364);
PPC_FUNC_IMPL(__imp__sub_83219364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219368"))) PPC_WEAK_FUNC(sub_83219368);
PPC_FUNC_IMPL(__imp__sub_83219368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10216, ctx.r11.u16);
	// ble cr6,0x83219388
	if (!cr6.gt) goto loc_83219388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10216, ctx.r11.u16);
loc_83219388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12768
	ctx.r3.s64 = ctx.r11.s64 + -12768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219394"))) PPC_WEAK_FUNC(sub_83219394);
PPC_FUNC_IMPL(__imp__sub_83219394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219398"))) PPC_WEAK_FUNC(sub_83219398);
PPC_FUNC_IMPL(__imp__sub_83219398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10208, ctx.r11.u16);
	// ble cr6,0x832193b8
	if (!cr6.gt) goto loc_832193B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10208, ctx.r11.u16);
loc_832193B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12760
	ctx.r3.s64 = ctx.r11.s64 + -12760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832193C4"))) PPC_WEAK_FUNC(sub_832193C4);
PPC_FUNC_IMPL(__imp__sub_832193C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832193C8"))) PPC_WEAK_FUNC(sub_832193C8);
PPC_FUNC_IMPL(__imp__sub_832193C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10200, ctx.r11.u16);
	// ble cr6,0x832193e8
	if (!cr6.gt) goto loc_832193E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10200, ctx.r11.u16);
loc_832193E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12752
	ctx.r3.s64 = ctx.r11.s64 + -12752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832193F4"))) PPC_WEAK_FUNC(sub_832193F4);
PPC_FUNC_IMPL(__imp__sub_832193F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832193F8"))) PPC_WEAK_FUNC(sub_832193F8);
PPC_FUNC_IMPL(__imp__sub_832193F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10192, ctx.r11.u16);
	// ble cr6,0x83219418
	if (!cr6.gt) goto loc_83219418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10192, ctx.r11.u16);
loc_83219418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12744
	ctx.r3.s64 = ctx.r11.s64 + -12744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219424"))) PPC_WEAK_FUNC(sub_83219424);
PPC_FUNC_IMPL(__imp__sub_83219424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219428"))) PPC_WEAK_FUNC(sub_83219428);
PPC_FUNC_IMPL(__imp__sub_83219428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10184, ctx.r11.u16);
	// ble cr6,0x83219448
	if (!cr6.gt) goto loc_83219448;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10184, ctx.r11.u16);
loc_83219448:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12736
	ctx.r3.s64 = ctx.r11.s64 + -12736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219454"))) PPC_WEAK_FUNC(sub_83219454);
PPC_FUNC_IMPL(__imp__sub_83219454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219458"))) PPC_WEAK_FUNC(sub_83219458);
PPC_FUNC_IMPL(__imp__sub_83219458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10176, ctx.r11.u16);
	// ble cr6,0x83219478
	if (!cr6.gt) goto loc_83219478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10176, ctx.r11.u16);
loc_83219478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12728
	ctx.r3.s64 = ctx.r11.s64 + -12728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219484"))) PPC_WEAK_FUNC(sub_83219484);
PPC_FUNC_IMPL(__imp__sub_83219484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219488"))) PPC_WEAK_FUNC(sub_83219488);
PPC_FUNC_IMPL(__imp__sub_83219488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10168, ctx.r11.u16);
	// ble cr6,0x832194a8
	if (!cr6.gt) goto loc_832194A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10168, ctx.r11.u16);
loc_832194A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12720
	ctx.r3.s64 = ctx.r11.s64 + -12720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832194B4"))) PPC_WEAK_FUNC(sub_832194B4);
PPC_FUNC_IMPL(__imp__sub_832194B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832194B8"))) PPC_WEAK_FUNC(sub_832194B8);
PPC_FUNC_IMPL(__imp__sub_832194B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10160, ctx.r11.u16);
	// ble cr6,0x832194d8
	if (!cr6.gt) goto loc_832194D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10160, ctx.r11.u16);
loc_832194D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12712
	ctx.r3.s64 = ctx.r11.s64 + -12712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832194E4"))) PPC_WEAK_FUNC(sub_832194E4);
PPC_FUNC_IMPL(__imp__sub_832194E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832194E8"))) PPC_WEAK_FUNC(sub_832194E8);
PPC_FUNC_IMPL(__imp__sub_832194E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10152, ctx.r11.u16);
	// ble cr6,0x83219508
	if (!cr6.gt) goto loc_83219508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10152, ctx.r11.u16);
loc_83219508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12704
	ctx.r3.s64 = ctx.r11.s64 + -12704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219514"))) PPC_WEAK_FUNC(sub_83219514);
PPC_FUNC_IMPL(__imp__sub_83219514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219518"))) PPC_WEAK_FUNC(sub_83219518);
PPC_FUNC_IMPL(__imp__sub_83219518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10232(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10232);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10144, ctx.r11.u16);
	// ble cr6,0x83219538
	if (!cr6.gt) goto loc_83219538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10144, ctx.r11.u16);
loc_83219538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12696
	ctx.r3.s64 = ctx.r11.s64 + -12696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219544"))) PPC_WEAK_FUNC(sub_83219544);
PPC_FUNC_IMPL(__imp__sub_83219544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219548"))) PPC_WEAK_FUNC(sub_83219548);
PPC_FUNC_IMPL(__imp__sub_83219548) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12688
	ctx.r3.s64 = ctx.r11.s64 + -12688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219554"))) PPC_WEAK_FUNC(sub_83219554);
PPC_FUNC_IMPL(__imp__sub_83219554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219558"))) PPC_WEAK_FUNC(sub_83219558);
PPC_FUNC_IMPL(__imp__sub_83219558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-10132(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10132);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13648, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219574"))) PPC_WEAK_FUNC(sub_83219574);
PPC_FUNC_IMPL(__imp__sub_83219574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219578"))) PPC_WEAK_FUNC(sub_83219578);
PPC_FUNC_IMPL(__imp__sub_83219578) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13632
	ctx.r7.s64 = ctx.r8.s64 + 13632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13632(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832195A0"))) PPC_WEAK_FUNC(sub_832195A0);
PPC_FUNC_IMPL(__imp__sub_832195A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13652
	ctx.r3.s64 = ctx.r11.s64 + 13652;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832195B4"))) PPC_WEAK_FUNC(sub_832195B4);
PPC_FUNC_IMPL(__imp__sub_832195B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832195B8"))) PPC_WEAK_FUNC(sub_832195B8);
PPC_FUNC_IMPL(__imp__sub_832195B8) {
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
	// addi r31,r11,13636
	ctx.r31.s64 = ctx.r11.s64 + 13636;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832195E0;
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

__attribute__((alias("__imp__sub_832195FC"))) PPC_WEAK_FUNC(sub_832195FC);
PPC_FUNC_IMPL(__imp__sub_832195FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219600"))) PPC_WEAK_FUNC(sub_83219600);
PPC_FUNC_IMPL(__imp__sub_83219600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12680
	ctx.r3.s64 = ctx.r11.s64 + -12680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321960C"))) PPC_WEAK_FUNC(sub_8321960C);
PPC_FUNC_IMPL(__imp__sub_8321960C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219610"))) PPC_WEAK_FUNC(sub_83219610);
PPC_FUNC_IMPL(__imp__sub_83219610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10088, ctx.r11.u16);
	// ble cr6,0x83219630
	if (!cr6.gt) goto loc_83219630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10088, ctx.r11.u16);
loc_83219630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12672
	ctx.r3.s64 = ctx.r11.s64 + -12672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321963C"))) PPC_WEAK_FUNC(sub_8321963C);
PPC_FUNC_IMPL(__imp__sub_8321963C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219640"))) PPC_WEAK_FUNC(sub_83219640);
PPC_FUNC_IMPL(__imp__sub_83219640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10080, ctx.r11.u16);
	// ble cr6,0x83219660
	if (!cr6.gt) goto loc_83219660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10080, ctx.r11.u16);
loc_83219660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12664
	ctx.r3.s64 = ctx.r11.s64 + -12664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321966C"))) PPC_WEAK_FUNC(sub_8321966C);
PPC_FUNC_IMPL(__imp__sub_8321966C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219670"))) PPC_WEAK_FUNC(sub_83219670);
PPC_FUNC_IMPL(__imp__sub_83219670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10072, ctx.r11.u16);
	// ble cr6,0x83219690
	if (!cr6.gt) goto loc_83219690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10072, ctx.r11.u16);
loc_83219690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12656
	ctx.r3.s64 = ctx.r11.s64 + -12656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321969C"))) PPC_WEAK_FUNC(sub_8321969C);
PPC_FUNC_IMPL(__imp__sub_8321969C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832196A0"))) PPC_WEAK_FUNC(sub_832196A0);
PPC_FUNC_IMPL(__imp__sub_832196A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10064, ctx.r11.u16);
	// ble cr6,0x832196c0
	if (!cr6.gt) goto loc_832196C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10064, ctx.r11.u16);
loc_832196C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12648
	ctx.r3.s64 = ctx.r11.s64 + -12648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832196CC"))) PPC_WEAK_FUNC(sub_832196CC);
PPC_FUNC_IMPL(__imp__sub_832196CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832196D0"))) PPC_WEAK_FUNC(sub_832196D0);
PPC_FUNC_IMPL(__imp__sub_832196D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10056, ctx.r11.u16);
	// ble cr6,0x832196f0
	if (!cr6.gt) goto loc_832196F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10056, ctx.r11.u16);
loc_832196F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12640
	ctx.r3.s64 = ctx.r11.s64 + -12640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832196FC"))) PPC_WEAK_FUNC(sub_832196FC);
PPC_FUNC_IMPL(__imp__sub_832196FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219700"))) PPC_WEAK_FUNC(sub_83219700);
PPC_FUNC_IMPL(__imp__sub_83219700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10048, ctx.r11.u16);
	// ble cr6,0x83219720
	if (!cr6.gt) goto loc_83219720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10048, ctx.r11.u16);
loc_83219720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12632
	ctx.r3.s64 = ctx.r11.s64 + -12632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321972C"))) PPC_WEAK_FUNC(sub_8321972C);
PPC_FUNC_IMPL(__imp__sub_8321972C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219730"))) PPC_WEAK_FUNC(sub_83219730);
PPC_FUNC_IMPL(__imp__sub_83219730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10040, ctx.r11.u16);
	// ble cr6,0x83219750
	if (!cr6.gt) goto loc_83219750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10040, ctx.r11.u16);
loc_83219750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12624
	ctx.r3.s64 = ctx.r11.s64 + -12624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321975C"))) PPC_WEAK_FUNC(sub_8321975C);
PPC_FUNC_IMPL(__imp__sub_8321975C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

