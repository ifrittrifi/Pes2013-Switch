#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8323D3E8"))) PPC_WEAK_FUNC(sub_8323D3E8);
PPC_FUNC_IMPL(__imp__sub_8323D3E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22316
	ctx.r3.s64 = ctx.r11.s64 + 22316;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D3FC"))) PPC_WEAK_FUNC(sub_8323D3FC);
PPC_FUNC_IMPL(__imp__sub_8323D3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D400"))) PPC_WEAK_FUNC(sub_8323D400);
PPC_FUNC_IMPL(__imp__sub_8323D400) {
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
	// addi r31,r11,22300
	ctx.r31.s64 = ctx.r11.s64 + 22300;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323D428;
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

__attribute__((alias("__imp__sub_8323D444"))) PPC_WEAK_FUNC(sub_8323D444);
PPC_FUNC_IMPL(__imp__sub_8323D444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D448"))) PPC_WEAK_FUNC(sub_8323D448);
PPC_FUNC_IMPL(__imp__sub_8323D448) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9864
	ctx.r3.s64 = ctx.r11.s64 + 9864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D454"))) PPC_WEAK_FUNC(sub_8323D454);
PPC_FUNC_IMPL(__imp__sub_8323D454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D458"))) PPC_WEAK_FUNC(sub_8323D458);
PPC_FUNC_IMPL(__imp__sub_8323D458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30432, ctx.r11.u16);
	// ble cr6,0x8323d478
	if (!cr6.gt) goto loc_8323D478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30432, ctx.r11.u16);
loc_8323D478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9872
	ctx.r3.s64 = ctx.r11.s64 + 9872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D484"))) PPC_WEAK_FUNC(sub_8323D484);
PPC_FUNC_IMPL(__imp__sub_8323D484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D488"))) PPC_WEAK_FUNC(sub_8323D488);
PPC_FUNC_IMPL(__imp__sub_8323D488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30440, ctx.r11.u16);
	// ble cr6,0x8323d4a8
	if (!cr6.gt) goto loc_8323D4A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30440, ctx.r11.u16);
loc_8323D4A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9880
	ctx.r3.s64 = ctx.r11.s64 + 9880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D4B4"))) PPC_WEAK_FUNC(sub_8323D4B4);
PPC_FUNC_IMPL(__imp__sub_8323D4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D4B8"))) PPC_WEAK_FUNC(sub_8323D4B8);
PPC_FUNC_IMPL(__imp__sub_8323D4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30448, ctx.r11.u16);
	// ble cr6,0x8323d4d8
	if (!cr6.gt) goto loc_8323D4D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30448, ctx.r11.u16);
loc_8323D4D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9888
	ctx.r3.s64 = ctx.r11.s64 + 9888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D4E4"))) PPC_WEAK_FUNC(sub_8323D4E4);
PPC_FUNC_IMPL(__imp__sub_8323D4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D4E8"))) PPC_WEAK_FUNC(sub_8323D4E8);
PPC_FUNC_IMPL(__imp__sub_8323D4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30456, ctx.r11.u16);
	// ble cr6,0x8323d508
	if (!cr6.gt) goto loc_8323D508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30456, ctx.r11.u16);
loc_8323D508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9896
	ctx.r3.s64 = ctx.r11.s64 + 9896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D514"))) PPC_WEAK_FUNC(sub_8323D514);
PPC_FUNC_IMPL(__imp__sub_8323D514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D518"))) PPC_WEAK_FUNC(sub_8323D518);
PPC_FUNC_IMPL(__imp__sub_8323D518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30464, ctx.r11.u16);
	// ble cr6,0x8323d538
	if (!cr6.gt) goto loc_8323D538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30464, ctx.r11.u16);
loc_8323D538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9904
	ctx.r3.s64 = ctx.r11.s64 + 9904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D544"))) PPC_WEAK_FUNC(sub_8323D544);
PPC_FUNC_IMPL(__imp__sub_8323D544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D548"))) PPC_WEAK_FUNC(sub_8323D548);
PPC_FUNC_IMPL(__imp__sub_8323D548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30472, ctx.r11.u16);
	// ble cr6,0x8323d568
	if (!cr6.gt) goto loc_8323D568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30472, ctx.r11.u16);
loc_8323D568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9912
	ctx.r3.s64 = ctx.r11.s64 + 9912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D574"))) PPC_WEAK_FUNC(sub_8323D574);
PPC_FUNC_IMPL(__imp__sub_8323D574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D578"))) PPC_WEAK_FUNC(sub_8323D578);
PPC_FUNC_IMPL(__imp__sub_8323D578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30480, ctx.r11.u16);
	// ble cr6,0x8323d598
	if (!cr6.gt) goto loc_8323D598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30480, ctx.r11.u16);
loc_8323D598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9920
	ctx.r3.s64 = ctx.r11.s64 + 9920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D5A4"))) PPC_WEAK_FUNC(sub_8323D5A4);
PPC_FUNC_IMPL(__imp__sub_8323D5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D5A8"))) PPC_WEAK_FUNC(sub_8323D5A8);
PPC_FUNC_IMPL(__imp__sub_8323D5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30488, ctx.r11.u16);
	// ble cr6,0x8323d5c8
	if (!cr6.gt) goto loc_8323D5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30488, ctx.r11.u16);
loc_8323D5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9928
	ctx.r3.s64 = ctx.r11.s64 + 9928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D5D4"))) PPC_WEAK_FUNC(sub_8323D5D4);
PPC_FUNC_IMPL(__imp__sub_8323D5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D5D8"))) PPC_WEAK_FUNC(sub_8323D5D8);
PPC_FUNC_IMPL(__imp__sub_8323D5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30496, ctx.r11.u16);
	// ble cr6,0x8323d5f8
	if (!cr6.gt) goto loc_8323D5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30496, ctx.r11.u16);
loc_8323D5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9936
	ctx.r3.s64 = ctx.r11.s64 + 9936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D604"))) PPC_WEAK_FUNC(sub_8323D604);
PPC_FUNC_IMPL(__imp__sub_8323D604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D608"))) PPC_WEAK_FUNC(sub_8323D608);
PPC_FUNC_IMPL(__imp__sub_8323D608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30504, ctx.r11.u16);
	// ble cr6,0x8323d628
	if (!cr6.gt) goto loc_8323D628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30504, ctx.r11.u16);
loc_8323D628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9944
	ctx.r3.s64 = ctx.r11.s64 + 9944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D634"))) PPC_WEAK_FUNC(sub_8323D634);
PPC_FUNC_IMPL(__imp__sub_8323D634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D638"))) PPC_WEAK_FUNC(sub_8323D638);
PPC_FUNC_IMPL(__imp__sub_8323D638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30512, ctx.r11.u16);
	// ble cr6,0x8323d658
	if (!cr6.gt) goto loc_8323D658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30512, ctx.r11.u16);
loc_8323D658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9952
	ctx.r3.s64 = ctx.r11.s64 + 9952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D664"))) PPC_WEAK_FUNC(sub_8323D664);
PPC_FUNC_IMPL(__imp__sub_8323D664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D668"))) PPC_WEAK_FUNC(sub_8323D668);
PPC_FUNC_IMPL(__imp__sub_8323D668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9960
	ctx.r3.s64 = ctx.r11.s64 + 9960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D674"))) PPC_WEAK_FUNC(sub_8323D674);
PPC_FUNC_IMPL(__imp__sub_8323D674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D678"))) PPC_WEAK_FUNC(sub_8323D678);
PPC_FUNC_IMPL(__imp__sub_8323D678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30524);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22328, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D694"))) PPC_WEAK_FUNC(sub_8323D694);
PPC_FUNC_IMPL(__imp__sub_8323D694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D698"))) PPC_WEAK_FUNC(sub_8323D698);
PPC_FUNC_IMPL(__imp__sub_8323D698) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22324
	ctx.r7.s64 = ctx.r8.s64 + 22324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D6C0"))) PPC_WEAK_FUNC(sub_8323D6C0);
PPC_FUNC_IMPL(__imp__sub_8323D6C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9968
	ctx.r3.s64 = ctx.r11.s64 + 9968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D6CC"))) PPC_WEAK_FUNC(sub_8323D6CC);
PPC_FUNC_IMPL(__imp__sub_8323D6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D6D0"))) PPC_WEAK_FUNC(sub_8323D6D0);
PPC_FUNC_IMPL(__imp__sub_8323D6D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30568, ctx.r11.u16);
	// ble cr6,0x8323d6f0
	if (!cr6.gt) goto loc_8323D6F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30568, ctx.r11.u16);
loc_8323D6F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9976
	ctx.r3.s64 = ctx.r11.s64 + 9976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D6FC"))) PPC_WEAK_FUNC(sub_8323D6FC);
PPC_FUNC_IMPL(__imp__sub_8323D6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D700"))) PPC_WEAK_FUNC(sub_8323D700);
PPC_FUNC_IMPL(__imp__sub_8323D700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30576, ctx.r11.u16);
	// ble cr6,0x8323d720
	if (!cr6.gt) goto loc_8323D720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30576, ctx.r11.u16);
loc_8323D720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9984
	ctx.r3.s64 = ctx.r11.s64 + 9984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D72C"))) PPC_WEAK_FUNC(sub_8323D72C);
PPC_FUNC_IMPL(__imp__sub_8323D72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D730"))) PPC_WEAK_FUNC(sub_8323D730);
PPC_FUNC_IMPL(__imp__sub_8323D730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30584, ctx.r11.u16);
	// ble cr6,0x8323d750
	if (!cr6.gt) goto loc_8323D750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30584, ctx.r11.u16);
loc_8323D750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,9992
	ctx.r3.s64 = ctx.r11.s64 + 9992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D75C"))) PPC_WEAK_FUNC(sub_8323D75C);
PPC_FUNC_IMPL(__imp__sub_8323D75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D760"))) PPC_WEAK_FUNC(sub_8323D760);
PPC_FUNC_IMPL(__imp__sub_8323D760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30592, ctx.r11.u16);
	// ble cr6,0x8323d780
	if (!cr6.gt) goto loc_8323D780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30592, ctx.r11.u16);
loc_8323D780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10000
	ctx.r3.s64 = ctx.r11.s64 + 10000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D78C"))) PPC_WEAK_FUNC(sub_8323D78C);
PPC_FUNC_IMPL(__imp__sub_8323D78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D790"))) PPC_WEAK_FUNC(sub_8323D790);
PPC_FUNC_IMPL(__imp__sub_8323D790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30600, ctx.r11.u16);
	// ble cr6,0x8323d7b0
	if (!cr6.gt) goto loc_8323D7B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30600, ctx.r11.u16);
loc_8323D7B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10008
	ctx.r3.s64 = ctx.r11.s64 + 10008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D7BC"))) PPC_WEAK_FUNC(sub_8323D7BC);
PPC_FUNC_IMPL(__imp__sub_8323D7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D7C0"))) PPC_WEAK_FUNC(sub_8323D7C0);
PPC_FUNC_IMPL(__imp__sub_8323D7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30608, ctx.r11.u16);
	// ble cr6,0x8323d7e0
	if (!cr6.gt) goto loc_8323D7E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30608, ctx.r11.u16);
loc_8323D7E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10016
	ctx.r3.s64 = ctx.r11.s64 + 10016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D7EC"))) PPC_WEAK_FUNC(sub_8323D7EC);
PPC_FUNC_IMPL(__imp__sub_8323D7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D7F0"))) PPC_WEAK_FUNC(sub_8323D7F0);
PPC_FUNC_IMPL(__imp__sub_8323D7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30616, ctx.r11.u16);
	// ble cr6,0x8323d810
	if (!cr6.gt) goto loc_8323D810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30616, ctx.r11.u16);
loc_8323D810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10024
	ctx.r3.s64 = ctx.r11.s64 + 10024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D81C"))) PPC_WEAK_FUNC(sub_8323D81C);
PPC_FUNC_IMPL(__imp__sub_8323D81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D820"))) PPC_WEAK_FUNC(sub_8323D820);
PPC_FUNC_IMPL(__imp__sub_8323D820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30624, ctx.r11.u16);
	// ble cr6,0x8323d840
	if (!cr6.gt) goto loc_8323D840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30624, ctx.r11.u16);
loc_8323D840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10032
	ctx.r3.s64 = ctx.r11.s64 + 10032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D84C"))) PPC_WEAK_FUNC(sub_8323D84C);
PPC_FUNC_IMPL(__imp__sub_8323D84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D850"))) PPC_WEAK_FUNC(sub_8323D850);
PPC_FUNC_IMPL(__imp__sub_8323D850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30632, ctx.r11.u16);
	// ble cr6,0x8323d870
	if (!cr6.gt) goto loc_8323D870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30632, ctx.r11.u16);
loc_8323D870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10040
	ctx.r3.s64 = ctx.r11.s64 + 10040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D87C"))) PPC_WEAK_FUNC(sub_8323D87C);
PPC_FUNC_IMPL(__imp__sub_8323D87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D880"))) PPC_WEAK_FUNC(sub_8323D880);
PPC_FUNC_IMPL(__imp__sub_8323D880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30640, ctx.r11.u16);
	// ble cr6,0x8323d8a0
	if (!cr6.gt) goto loc_8323D8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30640, ctx.r11.u16);
loc_8323D8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10048
	ctx.r3.s64 = ctx.r11.s64 + 10048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D8AC"))) PPC_WEAK_FUNC(sub_8323D8AC);
PPC_FUNC_IMPL(__imp__sub_8323D8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D8B0"))) PPC_WEAK_FUNC(sub_8323D8B0);
PPC_FUNC_IMPL(__imp__sub_8323D8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30560(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30560);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30648, ctx.r11.u16);
	// ble cr6,0x8323d8d0
	if (!cr6.gt) goto loc_8323D8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30648, ctx.r11.u16);
loc_8323D8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10056
	ctx.r3.s64 = ctx.r11.s64 + 10056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D8DC"))) PPC_WEAK_FUNC(sub_8323D8DC);
PPC_FUNC_IMPL(__imp__sub_8323D8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D8E0"))) PPC_WEAK_FUNC(sub_8323D8E0);
PPC_FUNC_IMPL(__imp__sub_8323D8E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10064
	ctx.r3.s64 = ctx.r11.s64 + 10064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D8EC"))) PPC_WEAK_FUNC(sub_8323D8EC);
PPC_FUNC_IMPL(__imp__sub_8323D8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D8F0"))) PPC_WEAK_FUNC(sub_8323D8F0);
PPC_FUNC_IMPL(__imp__sub_8323D8F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30660);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22336, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D90C"))) PPC_WEAK_FUNC(sub_8323D90C);
PPC_FUNC_IMPL(__imp__sub_8323D90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D910"))) PPC_WEAK_FUNC(sub_8323D910);
PPC_FUNC_IMPL(__imp__sub_8323D910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22332
	ctx.r7.s64 = ctx.r8.s64 + 22332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323D938"))) PPC_WEAK_FUNC(sub_8323D938);
PPC_FUNC_IMPL(__imp__sub_8323D938) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10072
	ctx.r3.s64 = ctx.r11.s64 + 10072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D944"))) PPC_WEAK_FUNC(sub_8323D944);
PPC_FUNC_IMPL(__imp__sub_8323D944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D948"))) PPC_WEAK_FUNC(sub_8323D948);
PPC_FUNC_IMPL(__imp__sub_8323D948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30704, ctx.r11.u16);
	// ble cr6,0x8323d968
	if (!cr6.gt) goto loc_8323D968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30704, ctx.r11.u16);
loc_8323D968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10080
	ctx.r3.s64 = ctx.r11.s64 + 10080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D974"))) PPC_WEAK_FUNC(sub_8323D974);
PPC_FUNC_IMPL(__imp__sub_8323D974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D978"))) PPC_WEAK_FUNC(sub_8323D978);
PPC_FUNC_IMPL(__imp__sub_8323D978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30712, ctx.r11.u16);
	// ble cr6,0x8323d998
	if (!cr6.gt) goto loc_8323D998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30712, ctx.r11.u16);
loc_8323D998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10088
	ctx.r3.s64 = ctx.r11.s64 + 10088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D9A4"))) PPC_WEAK_FUNC(sub_8323D9A4);
PPC_FUNC_IMPL(__imp__sub_8323D9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D9A8"))) PPC_WEAK_FUNC(sub_8323D9A8);
PPC_FUNC_IMPL(__imp__sub_8323D9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30720, ctx.r11.u16);
	// ble cr6,0x8323d9c8
	if (!cr6.gt) goto loc_8323D9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30720, ctx.r11.u16);
loc_8323D9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10096
	ctx.r3.s64 = ctx.r11.s64 + 10096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323D9D4"))) PPC_WEAK_FUNC(sub_8323D9D4);
PPC_FUNC_IMPL(__imp__sub_8323D9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323D9D8"))) PPC_WEAK_FUNC(sub_8323D9D8);
PPC_FUNC_IMPL(__imp__sub_8323D9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30728, ctx.r11.u16);
	// ble cr6,0x8323d9f8
	if (!cr6.gt) goto loc_8323D9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30728, ctx.r11.u16);
loc_8323D9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10104
	ctx.r3.s64 = ctx.r11.s64 + 10104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DA04"))) PPC_WEAK_FUNC(sub_8323DA04);
PPC_FUNC_IMPL(__imp__sub_8323DA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DA08"))) PPC_WEAK_FUNC(sub_8323DA08);
PPC_FUNC_IMPL(__imp__sub_8323DA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30736, ctx.r11.u16);
	// ble cr6,0x8323da28
	if (!cr6.gt) goto loc_8323DA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30736, ctx.r11.u16);
loc_8323DA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10112
	ctx.r3.s64 = ctx.r11.s64 + 10112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DA34"))) PPC_WEAK_FUNC(sub_8323DA34);
PPC_FUNC_IMPL(__imp__sub_8323DA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DA38"))) PPC_WEAK_FUNC(sub_8323DA38);
PPC_FUNC_IMPL(__imp__sub_8323DA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30744, ctx.r11.u16);
	// ble cr6,0x8323da58
	if (!cr6.gt) goto loc_8323DA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30744, ctx.r11.u16);
loc_8323DA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10120
	ctx.r3.s64 = ctx.r11.s64 + 10120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DA64"))) PPC_WEAK_FUNC(sub_8323DA64);
PPC_FUNC_IMPL(__imp__sub_8323DA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DA68"))) PPC_WEAK_FUNC(sub_8323DA68);
PPC_FUNC_IMPL(__imp__sub_8323DA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30752, ctx.r11.u16);
	// ble cr6,0x8323da88
	if (!cr6.gt) goto loc_8323DA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30752, ctx.r11.u16);
loc_8323DA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10128
	ctx.r3.s64 = ctx.r11.s64 + 10128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DA94"))) PPC_WEAK_FUNC(sub_8323DA94);
PPC_FUNC_IMPL(__imp__sub_8323DA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DA98"))) PPC_WEAK_FUNC(sub_8323DA98);
PPC_FUNC_IMPL(__imp__sub_8323DA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30760, ctx.r11.u16);
	// ble cr6,0x8323dab8
	if (!cr6.gt) goto loc_8323DAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30760, ctx.r11.u16);
loc_8323DAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10136
	ctx.r3.s64 = ctx.r11.s64 + 10136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DAC4"))) PPC_WEAK_FUNC(sub_8323DAC4);
PPC_FUNC_IMPL(__imp__sub_8323DAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DAC8"))) PPC_WEAK_FUNC(sub_8323DAC8);
PPC_FUNC_IMPL(__imp__sub_8323DAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30768, ctx.r11.u16);
	// ble cr6,0x8323dae8
	if (!cr6.gt) goto loc_8323DAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30768, ctx.r11.u16);
loc_8323DAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10144
	ctx.r3.s64 = ctx.r11.s64 + 10144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DAF4"))) PPC_WEAK_FUNC(sub_8323DAF4);
PPC_FUNC_IMPL(__imp__sub_8323DAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DAF8"))) PPC_WEAK_FUNC(sub_8323DAF8);
PPC_FUNC_IMPL(__imp__sub_8323DAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30776, ctx.r11.u16);
	// ble cr6,0x8323db18
	if (!cr6.gt) goto loc_8323DB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30776, ctx.r11.u16);
loc_8323DB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10152
	ctx.r3.s64 = ctx.r11.s64 + 10152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DB24"))) PPC_WEAK_FUNC(sub_8323DB24);
PPC_FUNC_IMPL(__imp__sub_8323DB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DB28"))) PPC_WEAK_FUNC(sub_8323DB28);
PPC_FUNC_IMPL(__imp__sub_8323DB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30784, ctx.r11.u16);
	// ble cr6,0x8323db48
	if (!cr6.gt) goto loc_8323DB48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30784, ctx.r11.u16);
loc_8323DB48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10160
	ctx.r3.s64 = ctx.r11.s64 + 10160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DB54"))) PPC_WEAK_FUNC(sub_8323DB54);
PPC_FUNC_IMPL(__imp__sub_8323DB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DB58"))) PPC_WEAK_FUNC(sub_8323DB58);
PPC_FUNC_IMPL(__imp__sub_8323DB58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10168
	ctx.r3.s64 = ctx.r11.s64 + 10168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DB64"))) PPC_WEAK_FUNC(sub_8323DB64);
PPC_FUNC_IMPL(__imp__sub_8323DB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DB68"))) PPC_WEAK_FUNC(sub_8323DB68);
PPC_FUNC_IMPL(__imp__sub_8323DB68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30796(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30796);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22356, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323DB84"))) PPC_WEAK_FUNC(sub_8323DB84);
PPC_FUNC_IMPL(__imp__sub_8323DB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DB88"))) PPC_WEAK_FUNC(sub_8323DB88);
PPC_FUNC_IMPL(__imp__sub_8323DB88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22340
	ctx.r7.s64 = ctx.r8.s64 + 22340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323DBB0"))) PPC_WEAK_FUNC(sub_8323DBB0);
PPC_FUNC_IMPL(__imp__sub_8323DBB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22360
	ctx.r3.s64 = ctx.r11.s64 + 22360;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DBC4"))) PPC_WEAK_FUNC(sub_8323DBC4);
PPC_FUNC_IMPL(__imp__sub_8323DBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DBC8"))) PPC_WEAK_FUNC(sub_8323DBC8);
PPC_FUNC_IMPL(__imp__sub_8323DBC8) {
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
	// addi r31,r11,22344
	ctx.r31.s64 = ctx.r11.s64 + 22344;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323DBF0;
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

__attribute__((alias("__imp__sub_8323DC0C"))) PPC_WEAK_FUNC(sub_8323DC0C);
PPC_FUNC_IMPL(__imp__sub_8323DC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DC10"))) PPC_WEAK_FUNC(sub_8323DC10);
PPC_FUNC_IMPL(__imp__sub_8323DC10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10176
	ctx.r3.s64 = ctx.r11.s64 + 10176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DC1C"))) PPC_WEAK_FUNC(sub_8323DC1C);
PPC_FUNC_IMPL(__imp__sub_8323DC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DC20"))) PPC_WEAK_FUNC(sub_8323DC20);
PPC_FUNC_IMPL(__imp__sub_8323DC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30840, ctx.r11.u16);
	// ble cr6,0x8323dc40
	if (!cr6.gt) goto loc_8323DC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30840, ctx.r11.u16);
loc_8323DC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10184
	ctx.r3.s64 = ctx.r11.s64 + 10184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DC4C"))) PPC_WEAK_FUNC(sub_8323DC4C);
PPC_FUNC_IMPL(__imp__sub_8323DC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DC50"))) PPC_WEAK_FUNC(sub_8323DC50);
PPC_FUNC_IMPL(__imp__sub_8323DC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30848, ctx.r11.u16);
	// ble cr6,0x8323dc70
	if (!cr6.gt) goto loc_8323DC70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30848, ctx.r11.u16);
loc_8323DC70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10192
	ctx.r3.s64 = ctx.r11.s64 + 10192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DC7C"))) PPC_WEAK_FUNC(sub_8323DC7C);
PPC_FUNC_IMPL(__imp__sub_8323DC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DC80"))) PPC_WEAK_FUNC(sub_8323DC80);
PPC_FUNC_IMPL(__imp__sub_8323DC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30856, ctx.r11.u16);
	// ble cr6,0x8323dca0
	if (!cr6.gt) goto loc_8323DCA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30856, ctx.r11.u16);
loc_8323DCA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10200
	ctx.r3.s64 = ctx.r11.s64 + 10200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DCAC"))) PPC_WEAK_FUNC(sub_8323DCAC);
PPC_FUNC_IMPL(__imp__sub_8323DCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DCB0"))) PPC_WEAK_FUNC(sub_8323DCB0);
PPC_FUNC_IMPL(__imp__sub_8323DCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30864, ctx.r11.u16);
	// ble cr6,0x8323dcd0
	if (!cr6.gt) goto loc_8323DCD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30864, ctx.r11.u16);
loc_8323DCD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10208
	ctx.r3.s64 = ctx.r11.s64 + 10208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DCDC"))) PPC_WEAK_FUNC(sub_8323DCDC);
PPC_FUNC_IMPL(__imp__sub_8323DCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DCE0"))) PPC_WEAK_FUNC(sub_8323DCE0);
PPC_FUNC_IMPL(__imp__sub_8323DCE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30872, ctx.r11.u16);
	// ble cr6,0x8323dd00
	if (!cr6.gt) goto loc_8323DD00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30872, ctx.r11.u16);
loc_8323DD00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10216
	ctx.r3.s64 = ctx.r11.s64 + 10216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DD0C"))) PPC_WEAK_FUNC(sub_8323DD0C);
PPC_FUNC_IMPL(__imp__sub_8323DD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DD10"))) PPC_WEAK_FUNC(sub_8323DD10);
PPC_FUNC_IMPL(__imp__sub_8323DD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30880, ctx.r11.u16);
	// ble cr6,0x8323dd30
	if (!cr6.gt) goto loc_8323DD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30880, ctx.r11.u16);
loc_8323DD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10224
	ctx.r3.s64 = ctx.r11.s64 + 10224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DD3C"))) PPC_WEAK_FUNC(sub_8323DD3C);
PPC_FUNC_IMPL(__imp__sub_8323DD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DD40"))) PPC_WEAK_FUNC(sub_8323DD40);
PPC_FUNC_IMPL(__imp__sub_8323DD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30888, ctx.r11.u16);
	// ble cr6,0x8323dd60
	if (!cr6.gt) goto loc_8323DD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30888, ctx.r11.u16);
loc_8323DD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10232
	ctx.r3.s64 = ctx.r11.s64 + 10232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DD6C"))) PPC_WEAK_FUNC(sub_8323DD6C);
PPC_FUNC_IMPL(__imp__sub_8323DD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DD70"))) PPC_WEAK_FUNC(sub_8323DD70);
PPC_FUNC_IMPL(__imp__sub_8323DD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30896, ctx.r11.u16);
	// ble cr6,0x8323dd90
	if (!cr6.gt) goto loc_8323DD90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30896, ctx.r11.u16);
loc_8323DD90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10240
	ctx.r3.s64 = ctx.r11.s64 + 10240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DD9C"))) PPC_WEAK_FUNC(sub_8323DD9C);
PPC_FUNC_IMPL(__imp__sub_8323DD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DDA0"))) PPC_WEAK_FUNC(sub_8323DDA0);
PPC_FUNC_IMPL(__imp__sub_8323DDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30904, ctx.r11.u16);
	// ble cr6,0x8323ddc0
	if (!cr6.gt) goto loc_8323DDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30904, ctx.r11.u16);
loc_8323DDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10248
	ctx.r3.s64 = ctx.r11.s64 + 10248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DDCC"))) PPC_WEAK_FUNC(sub_8323DDCC);
PPC_FUNC_IMPL(__imp__sub_8323DDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DDD0"))) PPC_WEAK_FUNC(sub_8323DDD0);
PPC_FUNC_IMPL(__imp__sub_8323DDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30912, ctx.r11.u16);
	// ble cr6,0x8323ddf0
	if (!cr6.gt) goto loc_8323DDF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30912, ctx.r11.u16);
loc_8323DDF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10256
	ctx.r3.s64 = ctx.r11.s64 + 10256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DDFC"))) PPC_WEAK_FUNC(sub_8323DDFC);
PPC_FUNC_IMPL(__imp__sub_8323DDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DE00"))) PPC_WEAK_FUNC(sub_8323DE00);
PPC_FUNC_IMPL(__imp__sub_8323DE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30920, ctx.r11.u16);
	// ble cr6,0x8323de20
	if (!cr6.gt) goto loc_8323DE20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30920, ctx.r11.u16);
loc_8323DE20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10264
	ctx.r3.s64 = ctx.r11.s64 + 10264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DE2C"))) PPC_WEAK_FUNC(sub_8323DE2C);
PPC_FUNC_IMPL(__imp__sub_8323DE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DE30"))) PPC_WEAK_FUNC(sub_8323DE30);
PPC_FUNC_IMPL(__imp__sub_8323DE30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10272
	ctx.r3.s64 = ctx.r11.s64 + 10272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DE3C"))) PPC_WEAK_FUNC(sub_8323DE3C);
PPC_FUNC_IMPL(__imp__sub_8323DE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DE40"))) PPC_WEAK_FUNC(sub_8323DE40);
PPC_FUNC_IMPL(__imp__sub_8323DE40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,30932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30932);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22448, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323DE5C"))) PPC_WEAK_FUNC(sub_8323DE5C);
PPC_FUNC_IMPL(__imp__sub_8323DE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DE60"))) PPC_WEAK_FUNC(sub_8323DE60);
PPC_FUNC_IMPL(__imp__sub_8323DE60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22432
	ctx.r7.s64 = ctx.r8.s64 + 22432;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22432(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22432);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22432(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22432, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323DE88"))) PPC_WEAK_FUNC(sub_8323DE88);
PPC_FUNC_IMPL(__imp__sub_8323DE88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22452
	ctx.r3.s64 = ctx.r11.s64 + 22452;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DE9C"))) PPC_WEAK_FUNC(sub_8323DE9C);
PPC_FUNC_IMPL(__imp__sub_8323DE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DEA0"))) PPC_WEAK_FUNC(sub_8323DEA0);
PPC_FUNC_IMPL(__imp__sub_8323DEA0) {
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
	// addi r31,r11,22436
	ctx.r31.s64 = ctx.r11.s64 + 22436;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323DEC8;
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

__attribute__((alias("__imp__sub_8323DEE4"))) PPC_WEAK_FUNC(sub_8323DEE4);
PPC_FUNC_IMPL(__imp__sub_8323DEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DEE8"))) PPC_WEAK_FUNC(sub_8323DEE8);
PPC_FUNC_IMPL(__imp__sub_8323DEE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10280
	ctx.r3.s64 = ctx.r11.s64 + 10280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DEF4"))) PPC_WEAK_FUNC(sub_8323DEF4);
PPC_FUNC_IMPL(__imp__sub_8323DEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DEF8"))) PPC_WEAK_FUNC(sub_8323DEF8);
PPC_FUNC_IMPL(__imp__sub_8323DEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30976, ctx.r11.u16);
	// ble cr6,0x8323df18
	if (!cr6.gt) goto loc_8323DF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30976, ctx.r11.u16);
loc_8323DF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10288
	ctx.r3.s64 = ctx.r11.s64 + 10288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DF24"))) PPC_WEAK_FUNC(sub_8323DF24);
PPC_FUNC_IMPL(__imp__sub_8323DF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DF28"))) PPC_WEAK_FUNC(sub_8323DF28);
PPC_FUNC_IMPL(__imp__sub_8323DF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30984, ctx.r11.u16);
	// ble cr6,0x8323df48
	if (!cr6.gt) goto loc_8323DF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30984, ctx.r11.u16);
loc_8323DF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10296
	ctx.r3.s64 = ctx.r11.s64 + 10296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DF54"))) PPC_WEAK_FUNC(sub_8323DF54);
PPC_FUNC_IMPL(__imp__sub_8323DF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DF58"))) PPC_WEAK_FUNC(sub_8323DF58);
PPC_FUNC_IMPL(__imp__sub_8323DF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,30992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30992, ctx.r11.u16);
	// ble cr6,0x8323df78
	if (!cr6.gt) goto loc_8323DF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,30992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30992, ctx.r11.u16);
loc_8323DF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10304
	ctx.r3.s64 = ctx.r11.s64 + 10304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DF84"))) PPC_WEAK_FUNC(sub_8323DF84);
PPC_FUNC_IMPL(__imp__sub_8323DF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DF88"))) PPC_WEAK_FUNC(sub_8323DF88);
PPC_FUNC_IMPL(__imp__sub_8323DF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31000, ctx.r11.u16);
	// ble cr6,0x8323dfa8
	if (!cr6.gt) goto loc_8323DFA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31000, ctx.r11.u16);
loc_8323DFA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10312
	ctx.r3.s64 = ctx.r11.s64 + 10312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DFB4"))) PPC_WEAK_FUNC(sub_8323DFB4);
PPC_FUNC_IMPL(__imp__sub_8323DFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DFB8"))) PPC_WEAK_FUNC(sub_8323DFB8);
PPC_FUNC_IMPL(__imp__sub_8323DFB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31008, ctx.r11.u16);
	// ble cr6,0x8323dfd8
	if (!cr6.gt) goto loc_8323DFD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31008, ctx.r11.u16);
loc_8323DFD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10320
	ctx.r3.s64 = ctx.r11.s64 + 10320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323DFE4"))) PPC_WEAK_FUNC(sub_8323DFE4);
PPC_FUNC_IMPL(__imp__sub_8323DFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323DFE8"))) PPC_WEAK_FUNC(sub_8323DFE8);
PPC_FUNC_IMPL(__imp__sub_8323DFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31016, ctx.r11.u16);
	// ble cr6,0x8323e008
	if (!cr6.gt) goto loc_8323E008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31016, ctx.r11.u16);
loc_8323E008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10328
	ctx.r3.s64 = ctx.r11.s64 + 10328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E014"))) PPC_WEAK_FUNC(sub_8323E014);
PPC_FUNC_IMPL(__imp__sub_8323E014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E018"))) PPC_WEAK_FUNC(sub_8323E018);
PPC_FUNC_IMPL(__imp__sub_8323E018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31024, ctx.r11.u16);
	// ble cr6,0x8323e038
	if (!cr6.gt) goto loc_8323E038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31024, ctx.r11.u16);
loc_8323E038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10336
	ctx.r3.s64 = ctx.r11.s64 + 10336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E044"))) PPC_WEAK_FUNC(sub_8323E044);
PPC_FUNC_IMPL(__imp__sub_8323E044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E048"))) PPC_WEAK_FUNC(sub_8323E048);
PPC_FUNC_IMPL(__imp__sub_8323E048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31032, ctx.r11.u16);
	// ble cr6,0x8323e068
	if (!cr6.gt) goto loc_8323E068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31032, ctx.r11.u16);
loc_8323E068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10344
	ctx.r3.s64 = ctx.r11.s64 + 10344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E074"))) PPC_WEAK_FUNC(sub_8323E074);
PPC_FUNC_IMPL(__imp__sub_8323E074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E078"))) PPC_WEAK_FUNC(sub_8323E078);
PPC_FUNC_IMPL(__imp__sub_8323E078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31040, ctx.r11.u16);
	// ble cr6,0x8323e098
	if (!cr6.gt) goto loc_8323E098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31040, ctx.r11.u16);
loc_8323E098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10352
	ctx.r3.s64 = ctx.r11.s64 + 10352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E0A4"))) PPC_WEAK_FUNC(sub_8323E0A4);
PPC_FUNC_IMPL(__imp__sub_8323E0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E0A8"))) PPC_WEAK_FUNC(sub_8323E0A8);
PPC_FUNC_IMPL(__imp__sub_8323E0A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31048, ctx.r11.u16);
	// ble cr6,0x8323e0c8
	if (!cr6.gt) goto loc_8323E0C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31048, ctx.r11.u16);
loc_8323E0C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10360
	ctx.r3.s64 = ctx.r11.s64 + 10360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E0D4"))) PPC_WEAK_FUNC(sub_8323E0D4);
PPC_FUNC_IMPL(__imp__sub_8323E0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E0D8"))) PPC_WEAK_FUNC(sub_8323E0D8);
PPC_FUNC_IMPL(__imp__sub_8323E0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31056, ctx.r11.u16);
	// ble cr6,0x8323e0f8
	if (!cr6.gt) goto loc_8323E0F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31056, ctx.r11.u16);
loc_8323E0F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10368
	ctx.r3.s64 = ctx.r11.s64 + 10368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E104"))) PPC_WEAK_FUNC(sub_8323E104);
PPC_FUNC_IMPL(__imp__sub_8323E104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E108"))) PPC_WEAK_FUNC(sub_8323E108);
PPC_FUNC_IMPL(__imp__sub_8323E108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10376
	ctx.r3.s64 = ctx.r11.s64 + 10376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E114"))) PPC_WEAK_FUNC(sub_8323E114);
PPC_FUNC_IMPL(__imp__sub_8323E114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E118"))) PPC_WEAK_FUNC(sub_8323E118);
PPC_FUNC_IMPL(__imp__sub_8323E118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31068);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E134"))) PPC_WEAK_FUNC(sub_8323E134);
PPC_FUNC_IMPL(__imp__sub_8323E134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E138"))) PPC_WEAK_FUNC(sub_8323E138);
PPC_FUNC_IMPL(__imp__sub_8323E138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22460
	ctx.r7.s64 = ctx.r8.s64 + 22460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22460(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E160"))) PPC_WEAK_FUNC(sub_8323E160);
PPC_FUNC_IMPL(__imp__sub_8323E160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22480
	ctx.r3.s64 = ctx.r11.s64 + 22480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E174"))) PPC_WEAK_FUNC(sub_8323E174);
PPC_FUNC_IMPL(__imp__sub_8323E174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E178"))) PPC_WEAK_FUNC(sub_8323E178);
PPC_FUNC_IMPL(__imp__sub_8323E178) {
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
	// addi r31,r11,22464
	ctx.r31.s64 = ctx.r11.s64 + 22464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323E1A0;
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

__attribute__((alias("__imp__sub_8323E1BC"))) PPC_WEAK_FUNC(sub_8323E1BC);
PPC_FUNC_IMPL(__imp__sub_8323E1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E1C0"))) PPC_WEAK_FUNC(sub_8323E1C0);
PPC_FUNC_IMPL(__imp__sub_8323E1C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10384
	ctx.r3.s64 = ctx.r11.s64 + 10384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E1CC"))) PPC_WEAK_FUNC(sub_8323E1CC);
PPC_FUNC_IMPL(__imp__sub_8323E1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E1D0"))) PPC_WEAK_FUNC(sub_8323E1D0);
PPC_FUNC_IMPL(__imp__sub_8323E1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31112, ctx.r11.u16);
	// ble cr6,0x8323e1f0
	if (!cr6.gt) goto loc_8323E1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31112, ctx.r11.u16);
loc_8323E1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10392
	ctx.r3.s64 = ctx.r11.s64 + 10392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E1FC"))) PPC_WEAK_FUNC(sub_8323E1FC);
PPC_FUNC_IMPL(__imp__sub_8323E1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E200"))) PPC_WEAK_FUNC(sub_8323E200);
PPC_FUNC_IMPL(__imp__sub_8323E200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31120, ctx.r11.u16);
	// ble cr6,0x8323e220
	if (!cr6.gt) goto loc_8323E220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31120, ctx.r11.u16);
loc_8323E220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10400
	ctx.r3.s64 = ctx.r11.s64 + 10400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E22C"))) PPC_WEAK_FUNC(sub_8323E22C);
PPC_FUNC_IMPL(__imp__sub_8323E22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E230"))) PPC_WEAK_FUNC(sub_8323E230);
PPC_FUNC_IMPL(__imp__sub_8323E230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31128, ctx.r11.u16);
	// ble cr6,0x8323e250
	if (!cr6.gt) goto loc_8323E250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31128, ctx.r11.u16);
loc_8323E250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10408
	ctx.r3.s64 = ctx.r11.s64 + 10408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E25C"))) PPC_WEAK_FUNC(sub_8323E25C);
PPC_FUNC_IMPL(__imp__sub_8323E25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E260"))) PPC_WEAK_FUNC(sub_8323E260);
PPC_FUNC_IMPL(__imp__sub_8323E260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31136, ctx.r11.u16);
	// ble cr6,0x8323e280
	if (!cr6.gt) goto loc_8323E280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31136, ctx.r11.u16);
loc_8323E280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10416
	ctx.r3.s64 = ctx.r11.s64 + 10416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E28C"))) PPC_WEAK_FUNC(sub_8323E28C);
PPC_FUNC_IMPL(__imp__sub_8323E28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E290"))) PPC_WEAK_FUNC(sub_8323E290);
PPC_FUNC_IMPL(__imp__sub_8323E290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31144, ctx.r11.u16);
	// ble cr6,0x8323e2b0
	if (!cr6.gt) goto loc_8323E2B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31144, ctx.r11.u16);
loc_8323E2B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10424
	ctx.r3.s64 = ctx.r11.s64 + 10424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E2BC"))) PPC_WEAK_FUNC(sub_8323E2BC);
PPC_FUNC_IMPL(__imp__sub_8323E2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E2C0"))) PPC_WEAK_FUNC(sub_8323E2C0);
PPC_FUNC_IMPL(__imp__sub_8323E2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31152, ctx.r11.u16);
	// ble cr6,0x8323e2e0
	if (!cr6.gt) goto loc_8323E2E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31152, ctx.r11.u16);
loc_8323E2E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10432
	ctx.r3.s64 = ctx.r11.s64 + 10432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E2EC"))) PPC_WEAK_FUNC(sub_8323E2EC);
PPC_FUNC_IMPL(__imp__sub_8323E2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E2F0"))) PPC_WEAK_FUNC(sub_8323E2F0);
PPC_FUNC_IMPL(__imp__sub_8323E2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31160, ctx.r11.u16);
	// ble cr6,0x8323e310
	if (!cr6.gt) goto loc_8323E310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31160, ctx.r11.u16);
loc_8323E310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10440
	ctx.r3.s64 = ctx.r11.s64 + 10440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E31C"))) PPC_WEAK_FUNC(sub_8323E31C);
PPC_FUNC_IMPL(__imp__sub_8323E31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E320"))) PPC_WEAK_FUNC(sub_8323E320);
PPC_FUNC_IMPL(__imp__sub_8323E320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31168, ctx.r11.u16);
	// ble cr6,0x8323e340
	if (!cr6.gt) goto loc_8323E340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31168, ctx.r11.u16);
loc_8323E340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10448
	ctx.r3.s64 = ctx.r11.s64 + 10448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E34C"))) PPC_WEAK_FUNC(sub_8323E34C);
PPC_FUNC_IMPL(__imp__sub_8323E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E350"))) PPC_WEAK_FUNC(sub_8323E350);
PPC_FUNC_IMPL(__imp__sub_8323E350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31176, ctx.r11.u16);
	// ble cr6,0x8323e370
	if (!cr6.gt) goto loc_8323E370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31176, ctx.r11.u16);
loc_8323E370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10456
	ctx.r3.s64 = ctx.r11.s64 + 10456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E37C"))) PPC_WEAK_FUNC(sub_8323E37C);
PPC_FUNC_IMPL(__imp__sub_8323E37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E380"))) PPC_WEAK_FUNC(sub_8323E380);
PPC_FUNC_IMPL(__imp__sub_8323E380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31184, ctx.r11.u16);
	// ble cr6,0x8323e3a0
	if (!cr6.gt) goto loc_8323E3A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31184, ctx.r11.u16);
loc_8323E3A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10464
	ctx.r3.s64 = ctx.r11.s64 + 10464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E3AC"))) PPC_WEAK_FUNC(sub_8323E3AC);
PPC_FUNC_IMPL(__imp__sub_8323E3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E3B0"))) PPC_WEAK_FUNC(sub_8323E3B0);
PPC_FUNC_IMPL(__imp__sub_8323E3B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31192, ctx.r11.u16);
	// ble cr6,0x8323e3d0
	if (!cr6.gt) goto loc_8323E3D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31192, ctx.r11.u16);
loc_8323E3D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10472
	ctx.r3.s64 = ctx.r11.s64 + 10472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E3DC"))) PPC_WEAK_FUNC(sub_8323E3DC);
PPC_FUNC_IMPL(__imp__sub_8323E3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E3E0"))) PPC_WEAK_FUNC(sub_8323E3E0);
PPC_FUNC_IMPL(__imp__sub_8323E3E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10480
	ctx.r3.s64 = ctx.r11.s64 + 10480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E3EC"))) PPC_WEAK_FUNC(sub_8323E3EC);
PPC_FUNC_IMPL(__imp__sub_8323E3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E3F0"))) PPC_WEAK_FUNC(sub_8323E3F0);
PPC_FUNC_IMPL(__imp__sub_8323E3F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31204);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22504, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E40C"))) PPC_WEAK_FUNC(sub_8323E40C);
PPC_FUNC_IMPL(__imp__sub_8323E40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E410"))) PPC_WEAK_FUNC(sub_8323E410);
PPC_FUNC_IMPL(__imp__sub_8323E410) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22488
	ctx.r7.s64 = ctx.r8.s64 + 22488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E438"))) PPC_WEAK_FUNC(sub_8323E438);
PPC_FUNC_IMPL(__imp__sub_8323E438) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22508
	ctx.r3.s64 = ctx.r11.s64 + 22508;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E44C"))) PPC_WEAK_FUNC(sub_8323E44C);
PPC_FUNC_IMPL(__imp__sub_8323E44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E450"))) PPC_WEAK_FUNC(sub_8323E450);
PPC_FUNC_IMPL(__imp__sub_8323E450) {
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
	// addi r31,r11,22492
	ctx.r31.s64 = ctx.r11.s64 + 22492;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323E478;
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

__attribute__((alias("__imp__sub_8323E494"))) PPC_WEAK_FUNC(sub_8323E494);
PPC_FUNC_IMPL(__imp__sub_8323E494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E498"))) PPC_WEAK_FUNC(sub_8323E498);
PPC_FUNC_IMPL(__imp__sub_8323E498) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10488
	ctx.r3.s64 = ctx.r11.s64 + 10488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E4A4"))) PPC_WEAK_FUNC(sub_8323E4A4);
PPC_FUNC_IMPL(__imp__sub_8323E4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E4A8"))) PPC_WEAK_FUNC(sub_8323E4A8);
PPC_FUNC_IMPL(__imp__sub_8323E4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31248, ctx.r11.u16);
	// ble cr6,0x8323e4c8
	if (!cr6.gt) goto loc_8323E4C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31248, ctx.r11.u16);
loc_8323E4C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10496
	ctx.r3.s64 = ctx.r11.s64 + 10496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E4D4"))) PPC_WEAK_FUNC(sub_8323E4D4);
PPC_FUNC_IMPL(__imp__sub_8323E4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E4D8"))) PPC_WEAK_FUNC(sub_8323E4D8);
PPC_FUNC_IMPL(__imp__sub_8323E4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31256, ctx.r11.u16);
	// ble cr6,0x8323e4f8
	if (!cr6.gt) goto loc_8323E4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31256, ctx.r11.u16);
loc_8323E4F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10504
	ctx.r3.s64 = ctx.r11.s64 + 10504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E504"))) PPC_WEAK_FUNC(sub_8323E504);
PPC_FUNC_IMPL(__imp__sub_8323E504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E508"))) PPC_WEAK_FUNC(sub_8323E508);
PPC_FUNC_IMPL(__imp__sub_8323E508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31264, ctx.r11.u16);
	// ble cr6,0x8323e528
	if (!cr6.gt) goto loc_8323E528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31264, ctx.r11.u16);
loc_8323E528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10512
	ctx.r3.s64 = ctx.r11.s64 + 10512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E534"))) PPC_WEAK_FUNC(sub_8323E534);
PPC_FUNC_IMPL(__imp__sub_8323E534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E538"))) PPC_WEAK_FUNC(sub_8323E538);
PPC_FUNC_IMPL(__imp__sub_8323E538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31272, ctx.r11.u16);
	// ble cr6,0x8323e558
	if (!cr6.gt) goto loc_8323E558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31272, ctx.r11.u16);
loc_8323E558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10520
	ctx.r3.s64 = ctx.r11.s64 + 10520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E564"))) PPC_WEAK_FUNC(sub_8323E564);
PPC_FUNC_IMPL(__imp__sub_8323E564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E568"))) PPC_WEAK_FUNC(sub_8323E568);
PPC_FUNC_IMPL(__imp__sub_8323E568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31280, ctx.r11.u16);
	// ble cr6,0x8323e588
	if (!cr6.gt) goto loc_8323E588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31280, ctx.r11.u16);
loc_8323E588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10528
	ctx.r3.s64 = ctx.r11.s64 + 10528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E594"))) PPC_WEAK_FUNC(sub_8323E594);
PPC_FUNC_IMPL(__imp__sub_8323E594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E598"))) PPC_WEAK_FUNC(sub_8323E598);
PPC_FUNC_IMPL(__imp__sub_8323E598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31288, ctx.r11.u16);
	// ble cr6,0x8323e5b8
	if (!cr6.gt) goto loc_8323E5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31288, ctx.r11.u16);
loc_8323E5B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10536
	ctx.r3.s64 = ctx.r11.s64 + 10536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E5C4"))) PPC_WEAK_FUNC(sub_8323E5C4);
PPC_FUNC_IMPL(__imp__sub_8323E5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E5C8"))) PPC_WEAK_FUNC(sub_8323E5C8);
PPC_FUNC_IMPL(__imp__sub_8323E5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31296, ctx.r11.u16);
	// ble cr6,0x8323e5e8
	if (!cr6.gt) goto loc_8323E5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31296, ctx.r11.u16);
loc_8323E5E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10544
	ctx.r3.s64 = ctx.r11.s64 + 10544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E5F4"))) PPC_WEAK_FUNC(sub_8323E5F4);
PPC_FUNC_IMPL(__imp__sub_8323E5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E5F8"))) PPC_WEAK_FUNC(sub_8323E5F8);
PPC_FUNC_IMPL(__imp__sub_8323E5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31304, ctx.r11.u16);
	// ble cr6,0x8323e618
	if (!cr6.gt) goto loc_8323E618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31304, ctx.r11.u16);
loc_8323E618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10552
	ctx.r3.s64 = ctx.r11.s64 + 10552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E624"))) PPC_WEAK_FUNC(sub_8323E624);
PPC_FUNC_IMPL(__imp__sub_8323E624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E628"))) PPC_WEAK_FUNC(sub_8323E628);
PPC_FUNC_IMPL(__imp__sub_8323E628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31312, ctx.r11.u16);
	// ble cr6,0x8323e648
	if (!cr6.gt) goto loc_8323E648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31312, ctx.r11.u16);
loc_8323E648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10560
	ctx.r3.s64 = ctx.r11.s64 + 10560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E654"))) PPC_WEAK_FUNC(sub_8323E654);
PPC_FUNC_IMPL(__imp__sub_8323E654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E658"))) PPC_WEAK_FUNC(sub_8323E658);
PPC_FUNC_IMPL(__imp__sub_8323E658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31320, ctx.r11.u16);
	// ble cr6,0x8323e678
	if (!cr6.gt) goto loc_8323E678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31320, ctx.r11.u16);
loc_8323E678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10568
	ctx.r3.s64 = ctx.r11.s64 + 10568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E684"))) PPC_WEAK_FUNC(sub_8323E684);
PPC_FUNC_IMPL(__imp__sub_8323E684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E688"))) PPC_WEAK_FUNC(sub_8323E688);
PPC_FUNC_IMPL(__imp__sub_8323E688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31328, ctx.r11.u16);
	// ble cr6,0x8323e6a8
	if (!cr6.gt) goto loc_8323E6A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31328, ctx.r11.u16);
loc_8323E6A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10576
	ctx.r3.s64 = ctx.r11.s64 + 10576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E6B4"))) PPC_WEAK_FUNC(sub_8323E6B4);
PPC_FUNC_IMPL(__imp__sub_8323E6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E6B8"))) PPC_WEAK_FUNC(sub_8323E6B8);
PPC_FUNC_IMPL(__imp__sub_8323E6B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10584
	ctx.r3.s64 = ctx.r11.s64 + 10584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E6C4"))) PPC_WEAK_FUNC(sub_8323E6C4);
PPC_FUNC_IMPL(__imp__sub_8323E6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E6C8"))) PPC_WEAK_FUNC(sub_8323E6C8);
PPC_FUNC_IMPL(__imp__sub_8323E6C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31340);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22532, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E6E4"))) PPC_WEAK_FUNC(sub_8323E6E4);
PPC_FUNC_IMPL(__imp__sub_8323E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E6E8"))) PPC_WEAK_FUNC(sub_8323E6E8);
PPC_FUNC_IMPL(__imp__sub_8323E6E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22516
	ctx.r7.s64 = ctx.r8.s64 + 22516;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22516(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22516);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22516(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22516, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E710"))) PPC_WEAK_FUNC(sub_8323E710);
PPC_FUNC_IMPL(__imp__sub_8323E710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22536
	ctx.r3.s64 = ctx.r11.s64 + 22536;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E724"))) PPC_WEAK_FUNC(sub_8323E724);
PPC_FUNC_IMPL(__imp__sub_8323E724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E728"))) PPC_WEAK_FUNC(sub_8323E728);
PPC_FUNC_IMPL(__imp__sub_8323E728) {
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
	// addi r31,r11,22520
	ctx.r31.s64 = ctx.r11.s64 + 22520;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323E750;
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

__attribute__((alias("__imp__sub_8323E76C"))) PPC_WEAK_FUNC(sub_8323E76C);
PPC_FUNC_IMPL(__imp__sub_8323E76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E770"))) PPC_WEAK_FUNC(sub_8323E770);
PPC_FUNC_IMPL(__imp__sub_8323E770) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10592
	ctx.r3.s64 = ctx.r11.s64 + 10592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E77C"))) PPC_WEAK_FUNC(sub_8323E77C);
PPC_FUNC_IMPL(__imp__sub_8323E77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E780"))) PPC_WEAK_FUNC(sub_8323E780);
PPC_FUNC_IMPL(__imp__sub_8323E780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31384, ctx.r11.u16);
	// ble cr6,0x8323e7a0
	if (!cr6.gt) goto loc_8323E7A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31384, ctx.r11.u16);
loc_8323E7A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10600
	ctx.r3.s64 = ctx.r11.s64 + 10600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E7AC"))) PPC_WEAK_FUNC(sub_8323E7AC);
PPC_FUNC_IMPL(__imp__sub_8323E7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E7B0"))) PPC_WEAK_FUNC(sub_8323E7B0);
PPC_FUNC_IMPL(__imp__sub_8323E7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31392, ctx.r11.u16);
	// ble cr6,0x8323e7d0
	if (!cr6.gt) goto loc_8323E7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31392, ctx.r11.u16);
loc_8323E7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10608
	ctx.r3.s64 = ctx.r11.s64 + 10608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E7DC"))) PPC_WEAK_FUNC(sub_8323E7DC);
PPC_FUNC_IMPL(__imp__sub_8323E7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E7E0"))) PPC_WEAK_FUNC(sub_8323E7E0);
PPC_FUNC_IMPL(__imp__sub_8323E7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31400, ctx.r11.u16);
	// ble cr6,0x8323e800
	if (!cr6.gt) goto loc_8323E800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31400, ctx.r11.u16);
loc_8323E800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10616
	ctx.r3.s64 = ctx.r11.s64 + 10616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E80C"))) PPC_WEAK_FUNC(sub_8323E80C);
PPC_FUNC_IMPL(__imp__sub_8323E80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E810"))) PPC_WEAK_FUNC(sub_8323E810);
PPC_FUNC_IMPL(__imp__sub_8323E810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31408, ctx.r11.u16);
	// ble cr6,0x8323e830
	if (!cr6.gt) goto loc_8323E830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31408, ctx.r11.u16);
loc_8323E830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10624
	ctx.r3.s64 = ctx.r11.s64 + 10624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E83C"))) PPC_WEAK_FUNC(sub_8323E83C);
PPC_FUNC_IMPL(__imp__sub_8323E83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E840"))) PPC_WEAK_FUNC(sub_8323E840);
PPC_FUNC_IMPL(__imp__sub_8323E840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31416, ctx.r11.u16);
	// ble cr6,0x8323e860
	if (!cr6.gt) goto loc_8323E860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31416, ctx.r11.u16);
loc_8323E860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10632
	ctx.r3.s64 = ctx.r11.s64 + 10632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E86C"))) PPC_WEAK_FUNC(sub_8323E86C);
PPC_FUNC_IMPL(__imp__sub_8323E86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E870"))) PPC_WEAK_FUNC(sub_8323E870);
PPC_FUNC_IMPL(__imp__sub_8323E870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31424, ctx.r11.u16);
	// ble cr6,0x8323e890
	if (!cr6.gt) goto loc_8323E890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31424, ctx.r11.u16);
loc_8323E890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10640
	ctx.r3.s64 = ctx.r11.s64 + 10640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E89C"))) PPC_WEAK_FUNC(sub_8323E89C);
PPC_FUNC_IMPL(__imp__sub_8323E89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E8A0"))) PPC_WEAK_FUNC(sub_8323E8A0);
PPC_FUNC_IMPL(__imp__sub_8323E8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31432, ctx.r11.u16);
	// ble cr6,0x8323e8c0
	if (!cr6.gt) goto loc_8323E8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31432, ctx.r11.u16);
loc_8323E8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10648
	ctx.r3.s64 = ctx.r11.s64 + 10648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E8CC"))) PPC_WEAK_FUNC(sub_8323E8CC);
PPC_FUNC_IMPL(__imp__sub_8323E8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E8D0"))) PPC_WEAK_FUNC(sub_8323E8D0);
PPC_FUNC_IMPL(__imp__sub_8323E8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31440, ctx.r11.u16);
	// ble cr6,0x8323e8f0
	if (!cr6.gt) goto loc_8323E8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31440, ctx.r11.u16);
loc_8323E8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10656
	ctx.r3.s64 = ctx.r11.s64 + 10656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E8FC"))) PPC_WEAK_FUNC(sub_8323E8FC);
PPC_FUNC_IMPL(__imp__sub_8323E8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E900"))) PPC_WEAK_FUNC(sub_8323E900);
PPC_FUNC_IMPL(__imp__sub_8323E900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31448, ctx.r11.u16);
	// ble cr6,0x8323e920
	if (!cr6.gt) goto loc_8323E920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31448, ctx.r11.u16);
loc_8323E920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10664
	ctx.r3.s64 = ctx.r11.s64 + 10664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E92C"))) PPC_WEAK_FUNC(sub_8323E92C);
PPC_FUNC_IMPL(__imp__sub_8323E92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E930"))) PPC_WEAK_FUNC(sub_8323E930);
PPC_FUNC_IMPL(__imp__sub_8323E930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31456, ctx.r11.u16);
	// ble cr6,0x8323e950
	if (!cr6.gt) goto loc_8323E950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31456, ctx.r11.u16);
loc_8323E950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10672
	ctx.r3.s64 = ctx.r11.s64 + 10672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E95C"))) PPC_WEAK_FUNC(sub_8323E95C);
PPC_FUNC_IMPL(__imp__sub_8323E95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E960"))) PPC_WEAK_FUNC(sub_8323E960);
PPC_FUNC_IMPL(__imp__sub_8323E960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31376(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31376);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31464, ctx.r11.u16);
	// ble cr6,0x8323e980
	if (!cr6.gt) goto loc_8323E980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31464, ctx.r11.u16);
loc_8323E980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10680
	ctx.r3.s64 = ctx.r11.s64 + 10680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E98C"))) PPC_WEAK_FUNC(sub_8323E98C);
PPC_FUNC_IMPL(__imp__sub_8323E98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E990"))) PPC_WEAK_FUNC(sub_8323E990);
PPC_FUNC_IMPL(__imp__sub_8323E990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10688
	ctx.r3.s64 = ctx.r11.s64 + 10688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E99C"))) PPC_WEAK_FUNC(sub_8323E99C);
PPC_FUNC_IMPL(__imp__sub_8323E99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E9A0"))) PPC_WEAK_FUNC(sub_8323E9A0);
PPC_FUNC_IMPL(__imp__sub_8323E9A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31476);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22580, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323E9BC"))) PPC_WEAK_FUNC(sub_8323E9BC);
PPC_FUNC_IMPL(__imp__sub_8323E9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323E9C0"))) PPC_WEAK_FUNC(sub_8323E9C0);
PPC_FUNC_IMPL(__imp__sub_8323E9C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22544
	ctx.r7.s64 = ctx.r8.s64 + 22544;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22544(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22544);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22544(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22544, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

