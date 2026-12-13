#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832047EC"))) PPC_WEAK_FUNC(sub_832047EC);
PPC_FUNC_IMPL(__imp__sub_832047EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832047F0"))) PPC_WEAK_FUNC(sub_832047F0);
PPC_FUNC_IMPL(__imp__sub_832047F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27152, ctx.r11.u16);
	// ble cr6,0x83204810
	if (!cr6.gt) goto loc_83204810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27152, ctx.r11.u16);
loc_83204810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25400
	ctx.r3.s64 = ctx.r11.s64 + -25400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320481C"))) PPC_WEAK_FUNC(sub_8320481C);
PPC_FUNC_IMPL(__imp__sub_8320481C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204820"))) PPC_WEAK_FUNC(sub_83204820);
PPC_FUNC_IMPL(__imp__sub_83204820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27144, ctx.r11.u16);
	// ble cr6,0x83204840
	if (!cr6.gt) goto loc_83204840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27144, ctx.r11.u16);
loc_83204840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25392
	ctx.r3.s64 = ctx.r11.s64 + -25392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320484C"))) PPC_WEAK_FUNC(sub_8320484C);
PPC_FUNC_IMPL(__imp__sub_8320484C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204850"))) PPC_WEAK_FUNC(sub_83204850);
PPC_FUNC_IMPL(__imp__sub_83204850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27136, ctx.r11.u16);
	// ble cr6,0x83204870
	if (!cr6.gt) goto loc_83204870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27136, ctx.r11.u16);
loc_83204870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25384
	ctx.r3.s64 = ctx.r11.s64 + -25384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320487C"))) PPC_WEAK_FUNC(sub_8320487C);
PPC_FUNC_IMPL(__imp__sub_8320487C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204880"))) PPC_WEAK_FUNC(sub_83204880);
PPC_FUNC_IMPL(__imp__sub_83204880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27128, ctx.r11.u16);
	// ble cr6,0x832048a0
	if (!cr6.gt) goto loc_832048A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27128, ctx.r11.u16);
loc_832048A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25376
	ctx.r3.s64 = ctx.r11.s64 + -25376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832048AC"))) PPC_WEAK_FUNC(sub_832048AC);
PPC_FUNC_IMPL(__imp__sub_832048AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832048B0"))) PPC_WEAK_FUNC(sub_832048B0);
PPC_FUNC_IMPL(__imp__sub_832048B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27120, ctx.r11.u16);
	// ble cr6,0x832048d0
	if (!cr6.gt) goto loc_832048D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27120, ctx.r11.u16);
loc_832048D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25368
	ctx.r3.s64 = ctx.r11.s64 + -25368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832048DC"))) PPC_WEAK_FUNC(sub_832048DC);
PPC_FUNC_IMPL(__imp__sub_832048DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832048E0"))) PPC_WEAK_FUNC(sub_832048E0);
PPC_FUNC_IMPL(__imp__sub_832048E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27112, ctx.r11.u16);
	// ble cr6,0x83204900
	if (!cr6.gt) goto loc_83204900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27112, ctx.r11.u16);
loc_83204900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25360
	ctx.r3.s64 = ctx.r11.s64 + -25360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320490C"))) PPC_WEAK_FUNC(sub_8320490C);
PPC_FUNC_IMPL(__imp__sub_8320490C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204910"))) PPC_WEAK_FUNC(sub_83204910);
PPC_FUNC_IMPL(__imp__sub_83204910) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25352
	ctx.r3.s64 = ctx.r11.s64 + -25352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320491C"))) PPC_WEAK_FUNC(sub_8320491C);
PPC_FUNC_IMPL(__imp__sub_8320491C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204920"))) PPC_WEAK_FUNC(sub_83204920);
PPC_FUNC_IMPL(__imp__sub_83204920) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-27100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27100);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9172, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320493C"))) PPC_WEAK_FUNC(sub_8320493C);
PPC_FUNC_IMPL(__imp__sub_8320493C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204940"))) PPC_WEAK_FUNC(sub_83204940);
PPC_FUNC_IMPL(__imp__sub_83204940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9168
	ctx.r7.s64 = ctx.r8.s64 + 9168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204968"))) PPC_WEAK_FUNC(sub_83204968);
PPC_FUNC_IMPL(__imp__sub_83204968) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25344
	ctx.r3.s64 = ctx.r11.s64 + -25344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204974"))) PPC_WEAK_FUNC(sub_83204974);
PPC_FUNC_IMPL(__imp__sub_83204974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204978"))) PPC_WEAK_FUNC(sub_83204978);
PPC_FUNC_IMPL(__imp__sub_83204978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27056, ctx.r11.u16);
	// ble cr6,0x83204998
	if (!cr6.gt) goto loc_83204998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27056, ctx.r11.u16);
loc_83204998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25336
	ctx.r3.s64 = ctx.r11.s64 + -25336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832049A4"))) PPC_WEAK_FUNC(sub_832049A4);
PPC_FUNC_IMPL(__imp__sub_832049A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832049A8"))) PPC_WEAK_FUNC(sub_832049A8);
PPC_FUNC_IMPL(__imp__sub_832049A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27048, ctx.r11.u16);
	// ble cr6,0x832049c8
	if (!cr6.gt) goto loc_832049C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27048, ctx.r11.u16);
loc_832049C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25328
	ctx.r3.s64 = ctx.r11.s64 + -25328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832049D4"))) PPC_WEAK_FUNC(sub_832049D4);
PPC_FUNC_IMPL(__imp__sub_832049D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832049D8"))) PPC_WEAK_FUNC(sub_832049D8);
PPC_FUNC_IMPL(__imp__sub_832049D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27040, ctx.r11.u16);
	// ble cr6,0x832049f8
	if (!cr6.gt) goto loc_832049F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27040, ctx.r11.u16);
loc_832049F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25320
	ctx.r3.s64 = ctx.r11.s64 + -25320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204A04"))) PPC_WEAK_FUNC(sub_83204A04);
PPC_FUNC_IMPL(__imp__sub_83204A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204A08"))) PPC_WEAK_FUNC(sub_83204A08);
PPC_FUNC_IMPL(__imp__sub_83204A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27032, ctx.r11.u16);
	// ble cr6,0x83204a28
	if (!cr6.gt) goto loc_83204A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27032, ctx.r11.u16);
loc_83204A28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25312
	ctx.r3.s64 = ctx.r11.s64 + -25312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204A34"))) PPC_WEAK_FUNC(sub_83204A34);
PPC_FUNC_IMPL(__imp__sub_83204A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204A38"))) PPC_WEAK_FUNC(sub_83204A38);
PPC_FUNC_IMPL(__imp__sub_83204A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27024, ctx.r11.u16);
	// ble cr6,0x83204a58
	if (!cr6.gt) goto loc_83204A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27024, ctx.r11.u16);
loc_83204A58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25304
	ctx.r3.s64 = ctx.r11.s64 + -25304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204A64"))) PPC_WEAK_FUNC(sub_83204A64);
PPC_FUNC_IMPL(__imp__sub_83204A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204A68"))) PPC_WEAK_FUNC(sub_83204A68);
PPC_FUNC_IMPL(__imp__sub_83204A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27016, ctx.r11.u16);
	// ble cr6,0x83204a88
	if (!cr6.gt) goto loc_83204A88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27016, ctx.r11.u16);
loc_83204A88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25296
	ctx.r3.s64 = ctx.r11.s64 + -25296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204A94"))) PPC_WEAK_FUNC(sub_83204A94);
PPC_FUNC_IMPL(__imp__sub_83204A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204A98"))) PPC_WEAK_FUNC(sub_83204A98);
PPC_FUNC_IMPL(__imp__sub_83204A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27008, ctx.r11.u16);
	// ble cr6,0x83204ab8
	if (!cr6.gt) goto loc_83204AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27008, ctx.r11.u16);
loc_83204AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25288
	ctx.r3.s64 = ctx.r11.s64 + -25288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204AC4"))) PPC_WEAK_FUNC(sub_83204AC4);
PPC_FUNC_IMPL(__imp__sub_83204AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204AC8"))) PPC_WEAK_FUNC(sub_83204AC8);
PPC_FUNC_IMPL(__imp__sub_83204AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27000, ctx.r11.u16);
	// ble cr6,0x83204ae8
	if (!cr6.gt) goto loc_83204AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27000, ctx.r11.u16);
loc_83204AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25280
	ctx.r3.s64 = ctx.r11.s64 + -25280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204AF4"))) PPC_WEAK_FUNC(sub_83204AF4);
PPC_FUNC_IMPL(__imp__sub_83204AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204AF8"))) PPC_WEAK_FUNC(sub_83204AF8);
PPC_FUNC_IMPL(__imp__sub_83204AF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26992, ctx.r11.u16);
	// ble cr6,0x83204b18
	if (!cr6.gt) goto loc_83204B18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26992, ctx.r11.u16);
loc_83204B18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25272
	ctx.r3.s64 = ctx.r11.s64 + -25272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204B24"))) PPC_WEAK_FUNC(sub_83204B24);
PPC_FUNC_IMPL(__imp__sub_83204B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204B28"))) PPC_WEAK_FUNC(sub_83204B28);
PPC_FUNC_IMPL(__imp__sub_83204B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26984, ctx.r11.u16);
	// ble cr6,0x83204b48
	if (!cr6.gt) goto loc_83204B48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26984, ctx.r11.u16);
loc_83204B48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25264
	ctx.r3.s64 = ctx.r11.s64 + -25264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204B54"))) PPC_WEAK_FUNC(sub_83204B54);
PPC_FUNC_IMPL(__imp__sub_83204B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204B58"))) PPC_WEAK_FUNC(sub_83204B58);
PPC_FUNC_IMPL(__imp__sub_83204B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26976, ctx.r11.u16);
	// ble cr6,0x83204b78
	if (!cr6.gt) goto loc_83204B78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26976, ctx.r11.u16);
loc_83204B78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25256
	ctx.r3.s64 = ctx.r11.s64 + -25256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204B84"))) PPC_WEAK_FUNC(sub_83204B84);
PPC_FUNC_IMPL(__imp__sub_83204B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204B88"))) PPC_WEAK_FUNC(sub_83204B88);
PPC_FUNC_IMPL(__imp__sub_83204B88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25248
	ctx.r3.s64 = ctx.r11.s64 + -25248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204B94"))) PPC_WEAK_FUNC(sub_83204B94);
PPC_FUNC_IMPL(__imp__sub_83204B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204B98"))) PPC_WEAK_FUNC(sub_83204B98);
PPC_FUNC_IMPL(__imp__sub_83204B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26964);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9192, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204BB4"))) PPC_WEAK_FUNC(sub_83204BB4);
PPC_FUNC_IMPL(__imp__sub_83204BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204BB8"))) PPC_WEAK_FUNC(sub_83204BB8);
PPC_FUNC_IMPL(__imp__sub_83204BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9176
	ctx.r7.s64 = ctx.r8.s64 + 9176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204BE0"))) PPC_WEAK_FUNC(sub_83204BE0);
PPC_FUNC_IMPL(__imp__sub_83204BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9196
	ctx.r3.s64 = ctx.r11.s64 + 9196;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204BF4"))) PPC_WEAK_FUNC(sub_83204BF4);
PPC_FUNC_IMPL(__imp__sub_83204BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204BF8"))) PPC_WEAK_FUNC(sub_83204BF8);
PPC_FUNC_IMPL(__imp__sub_83204BF8) {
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
	// addi r31,r11,9180
	ctx.r31.s64 = ctx.r11.s64 + 9180;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83204C20;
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

__attribute__((alias("__imp__sub_83204C3C"))) PPC_WEAK_FUNC(sub_83204C3C);
PPC_FUNC_IMPL(__imp__sub_83204C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204C40"))) PPC_WEAK_FUNC(sub_83204C40);
PPC_FUNC_IMPL(__imp__sub_83204C40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25240
	ctx.r3.s64 = ctx.r11.s64 + -25240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204C4C"))) PPC_WEAK_FUNC(sub_83204C4C);
PPC_FUNC_IMPL(__imp__sub_83204C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204C50"))) PPC_WEAK_FUNC(sub_83204C50);
PPC_FUNC_IMPL(__imp__sub_83204C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26920, ctx.r11.u16);
	// ble cr6,0x83204c70
	if (!cr6.gt) goto loc_83204C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26920, ctx.r11.u16);
loc_83204C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25232
	ctx.r3.s64 = ctx.r11.s64 + -25232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204C7C"))) PPC_WEAK_FUNC(sub_83204C7C);
PPC_FUNC_IMPL(__imp__sub_83204C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204C80"))) PPC_WEAK_FUNC(sub_83204C80);
PPC_FUNC_IMPL(__imp__sub_83204C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26912, ctx.r11.u16);
	// ble cr6,0x83204ca0
	if (!cr6.gt) goto loc_83204CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26912, ctx.r11.u16);
loc_83204CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25224
	ctx.r3.s64 = ctx.r11.s64 + -25224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204CAC"))) PPC_WEAK_FUNC(sub_83204CAC);
PPC_FUNC_IMPL(__imp__sub_83204CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204CB0"))) PPC_WEAK_FUNC(sub_83204CB0);
PPC_FUNC_IMPL(__imp__sub_83204CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26904, ctx.r11.u16);
	// ble cr6,0x83204cd0
	if (!cr6.gt) goto loc_83204CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26904, ctx.r11.u16);
loc_83204CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25216
	ctx.r3.s64 = ctx.r11.s64 + -25216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204CDC"))) PPC_WEAK_FUNC(sub_83204CDC);
PPC_FUNC_IMPL(__imp__sub_83204CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204CE0"))) PPC_WEAK_FUNC(sub_83204CE0);
PPC_FUNC_IMPL(__imp__sub_83204CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26896, ctx.r11.u16);
	// ble cr6,0x83204d00
	if (!cr6.gt) goto loc_83204D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26896, ctx.r11.u16);
loc_83204D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25208
	ctx.r3.s64 = ctx.r11.s64 + -25208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204D0C"))) PPC_WEAK_FUNC(sub_83204D0C);
PPC_FUNC_IMPL(__imp__sub_83204D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204D10"))) PPC_WEAK_FUNC(sub_83204D10);
PPC_FUNC_IMPL(__imp__sub_83204D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26888, ctx.r11.u16);
	// ble cr6,0x83204d30
	if (!cr6.gt) goto loc_83204D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26888, ctx.r11.u16);
loc_83204D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25200
	ctx.r3.s64 = ctx.r11.s64 + -25200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204D3C"))) PPC_WEAK_FUNC(sub_83204D3C);
PPC_FUNC_IMPL(__imp__sub_83204D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204D40"))) PPC_WEAK_FUNC(sub_83204D40);
PPC_FUNC_IMPL(__imp__sub_83204D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26880, ctx.r11.u16);
	// ble cr6,0x83204d60
	if (!cr6.gt) goto loc_83204D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26880, ctx.r11.u16);
loc_83204D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25192
	ctx.r3.s64 = ctx.r11.s64 + -25192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204D6C"))) PPC_WEAK_FUNC(sub_83204D6C);
PPC_FUNC_IMPL(__imp__sub_83204D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204D70"))) PPC_WEAK_FUNC(sub_83204D70);
PPC_FUNC_IMPL(__imp__sub_83204D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26872, ctx.r11.u16);
	// ble cr6,0x83204d90
	if (!cr6.gt) goto loc_83204D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26872, ctx.r11.u16);
loc_83204D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25184
	ctx.r3.s64 = ctx.r11.s64 + -25184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204D9C"))) PPC_WEAK_FUNC(sub_83204D9C);
PPC_FUNC_IMPL(__imp__sub_83204D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204DA0"))) PPC_WEAK_FUNC(sub_83204DA0);
PPC_FUNC_IMPL(__imp__sub_83204DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26864, ctx.r11.u16);
	// ble cr6,0x83204dc0
	if (!cr6.gt) goto loc_83204DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26864, ctx.r11.u16);
loc_83204DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25176
	ctx.r3.s64 = ctx.r11.s64 + -25176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204DCC"))) PPC_WEAK_FUNC(sub_83204DCC);
PPC_FUNC_IMPL(__imp__sub_83204DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204DD0"))) PPC_WEAK_FUNC(sub_83204DD0);
PPC_FUNC_IMPL(__imp__sub_83204DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26856, ctx.r11.u16);
	// ble cr6,0x83204df0
	if (!cr6.gt) goto loc_83204DF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26856, ctx.r11.u16);
loc_83204DF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25168
	ctx.r3.s64 = ctx.r11.s64 + -25168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204DFC"))) PPC_WEAK_FUNC(sub_83204DFC);
PPC_FUNC_IMPL(__imp__sub_83204DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204E00"))) PPC_WEAK_FUNC(sub_83204E00);
PPC_FUNC_IMPL(__imp__sub_83204E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26848, ctx.r11.u16);
	// ble cr6,0x83204e20
	if (!cr6.gt) goto loc_83204E20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26848, ctx.r11.u16);
loc_83204E20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25160
	ctx.r3.s64 = ctx.r11.s64 + -25160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204E2C"))) PPC_WEAK_FUNC(sub_83204E2C);
PPC_FUNC_IMPL(__imp__sub_83204E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204E30"))) PPC_WEAK_FUNC(sub_83204E30);
PPC_FUNC_IMPL(__imp__sub_83204E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26840, ctx.r11.u16);
	// ble cr6,0x83204e50
	if (!cr6.gt) goto loc_83204E50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26840, ctx.r11.u16);
loc_83204E50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25152
	ctx.r3.s64 = ctx.r11.s64 + -25152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204E5C"))) PPC_WEAK_FUNC(sub_83204E5C);
PPC_FUNC_IMPL(__imp__sub_83204E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204E60"))) PPC_WEAK_FUNC(sub_83204E60);
PPC_FUNC_IMPL(__imp__sub_83204E60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25144
	ctx.r3.s64 = ctx.r11.s64 + -25144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204E6C"))) PPC_WEAK_FUNC(sub_83204E6C);
PPC_FUNC_IMPL(__imp__sub_83204E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204E70"))) PPC_WEAK_FUNC(sub_83204E70);
PPC_FUNC_IMPL(__imp__sub_83204E70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26828);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9208, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204E8C"))) PPC_WEAK_FUNC(sub_83204E8C);
PPC_FUNC_IMPL(__imp__sub_83204E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204E90"))) PPC_WEAK_FUNC(sub_83204E90);
PPC_FUNC_IMPL(__imp__sub_83204E90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9204
	ctx.r7.s64 = ctx.r8.s64 + 9204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204EB8"))) PPC_WEAK_FUNC(sub_83204EB8);
PPC_FUNC_IMPL(__imp__sub_83204EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9212
	ctx.r7.s64 = ctx.r8.s64 + 9212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83204EE0"))) PPC_WEAK_FUNC(sub_83204EE0);
PPC_FUNC_IMPL(__imp__sub_83204EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25136
	ctx.r3.s64 = ctx.r11.s64 + -25136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204EEC"))) PPC_WEAK_FUNC(sub_83204EEC);
PPC_FUNC_IMPL(__imp__sub_83204EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204EF0"))) PPC_WEAK_FUNC(sub_83204EF0);
PPC_FUNC_IMPL(__imp__sub_83204EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26784, ctx.r11.u16);
	// ble cr6,0x83204f10
	if (!cr6.gt) goto loc_83204F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26784, ctx.r11.u16);
loc_83204F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25128
	ctx.r3.s64 = ctx.r11.s64 + -25128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204F1C"))) PPC_WEAK_FUNC(sub_83204F1C);
PPC_FUNC_IMPL(__imp__sub_83204F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204F20"))) PPC_WEAK_FUNC(sub_83204F20);
PPC_FUNC_IMPL(__imp__sub_83204F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26776, ctx.r11.u16);
	// ble cr6,0x83204f40
	if (!cr6.gt) goto loc_83204F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26776, ctx.r11.u16);
loc_83204F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25120
	ctx.r3.s64 = ctx.r11.s64 + -25120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204F4C"))) PPC_WEAK_FUNC(sub_83204F4C);
PPC_FUNC_IMPL(__imp__sub_83204F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204F50"))) PPC_WEAK_FUNC(sub_83204F50);
PPC_FUNC_IMPL(__imp__sub_83204F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26768, ctx.r11.u16);
	// ble cr6,0x83204f70
	if (!cr6.gt) goto loc_83204F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26768, ctx.r11.u16);
loc_83204F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25112
	ctx.r3.s64 = ctx.r11.s64 + -25112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204F7C"))) PPC_WEAK_FUNC(sub_83204F7C);
PPC_FUNC_IMPL(__imp__sub_83204F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204F80"))) PPC_WEAK_FUNC(sub_83204F80);
PPC_FUNC_IMPL(__imp__sub_83204F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26760, ctx.r11.u16);
	// ble cr6,0x83204fa0
	if (!cr6.gt) goto loc_83204FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26760, ctx.r11.u16);
loc_83204FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25104
	ctx.r3.s64 = ctx.r11.s64 + -25104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204FAC"))) PPC_WEAK_FUNC(sub_83204FAC);
PPC_FUNC_IMPL(__imp__sub_83204FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204FB0"))) PPC_WEAK_FUNC(sub_83204FB0);
PPC_FUNC_IMPL(__imp__sub_83204FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26752, ctx.r11.u16);
	// ble cr6,0x83204fd0
	if (!cr6.gt) goto loc_83204FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26752, ctx.r11.u16);
loc_83204FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25096
	ctx.r3.s64 = ctx.r11.s64 + -25096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204FDC"))) PPC_WEAK_FUNC(sub_83204FDC);
PPC_FUNC_IMPL(__imp__sub_83204FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204FE0"))) PPC_WEAK_FUNC(sub_83204FE0);
PPC_FUNC_IMPL(__imp__sub_83204FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26744, ctx.r11.u16);
	// ble cr6,0x83205000
	if (!cr6.gt) goto loc_83205000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26744, ctx.r11.u16);
loc_83205000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25088
	ctx.r3.s64 = ctx.r11.s64 + -25088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320500C"))) PPC_WEAK_FUNC(sub_8320500C);
PPC_FUNC_IMPL(__imp__sub_8320500C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205010"))) PPC_WEAK_FUNC(sub_83205010);
PPC_FUNC_IMPL(__imp__sub_83205010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26736, ctx.r11.u16);
	// ble cr6,0x83205030
	if (!cr6.gt) goto loc_83205030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26736, ctx.r11.u16);
loc_83205030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25080
	ctx.r3.s64 = ctx.r11.s64 + -25080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320503C"))) PPC_WEAK_FUNC(sub_8320503C);
PPC_FUNC_IMPL(__imp__sub_8320503C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205040"))) PPC_WEAK_FUNC(sub_83205040);
PPC_FUNC_IMPL(__imp__sub_83205040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26728, ctx.r11.u16);
	// ble cr6,0x83205060
	if (!cr6.gt) goto loc_83205060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26728, ctx.r11.u16);
loc_83205060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25072
	ctx.r3.s64 = ctx.r11.s64 + -25072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320506C"))) PPC_WEAK_FUNC(sub_8320506C);
PPC_FUNC_IMPL(__imp__sub_8320506C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205070"))) PPC_WEAK_FUNC(sub_83205070);
PPC_FUNC_IMPL(__imp__sub_83205070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26720, ctx.r11.u16);
	// ble cr6,0x83205090
	if (!cr6.gt) goto loc_83205090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26720, ctx.r11.u16);
loc_83205090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25064
	ctx.r3.s64 = ctx.r11.s64 + -25064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320509C"))) PPC_WEAK_FUNC(sub_8320509C);
PPC_FUNC_IMPL(__imp__sub_8320509C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832050A0"))) PPC_WEAK_FUNC(sub_832050A0);
PPC_FUNC_IMPL(__imp__sub_832050A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26712, ctx.r11.u16);
	// ble cr6,0x832050c0
	if (!cr6.gt) goto loc_832050C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26712, ctx.r11.u16);
loc_832050C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25056
	ctx.r3.s64 = ctx.r11.s64 + -25056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832050CC"))) PPC_WEAK_FUNC(sub_832050CC);
PPC_FUNC_IMPL(__imp__sub_832050CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832050D0"))) PPC_WEAK_FUNC(sub_832050D0);
PPC_FUNC_IMPL(__imp__sub_832050D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26704, ctx.r11.u16);
	// ble cr6,0x832050f0
	if (!cr6.gt) goto loc_832050F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26704, ctx.r11.u16);
loc_832050F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25048
	ctx.r3.s64 = ctx.r11.s64 + -25048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832050FC"))) PPC_WEAK_FUNC(sub_832050FC);
PPC_FUNC_IMPL(__imp__sub_832050FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205100"))) PPC_WEAK_FUNC(sub_83205100);
PPC_FUNC_IMPL(__imp__sub_83205100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25040
	ctx.r3.s64 = ctx.r11.s64 + -25040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320510C"))) PPC_WEAK_FUNC(sub_8320510C);
PPC_FUNC_IMPL(__imp__sub_8320510C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205110"))) PPC_WEAK_FUNC(sub_83205110);
PPC_FUNC_IMPL(__imp__sub_83205110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26692);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9216, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320512C"))) PPC_WEAK_FUNC(sub_8320512C);
PPC_FUNC_IMPL(__imp__sub_8320512C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205130"))) PPC_WEAK_FUNC(sub_83205130);
PPC_FUNC_IMPL(__imp__sub_83205130) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9220
	ctx.r7.s64 = ctx.r8.s64 + 9220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205158"))) PPC_WEAK_FUNC(sub_83205158);
PPC_FUNC_IMPL(__imp__sub_83205158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25032
	ctx.r3.s64 = ctx.r11.s64 + -25032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205164"))) PPC_WEAK_FUNC(sub_83205164);
PPC_FUNC_IMPL(__imp__sub_83205164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205168"))) PPC_WEAK_FUNC(sub_83205168);
PPC_FUNC_IMPL(__imp__sub_83205168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26648, ctx.r11.u16);
	// ble cr6,0x83205188
	if (!cr6.gt) goto loc_83205188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26648, ctx.r11.u16);
loc_83205188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25024
	ctx.r3.s64 = ctx.r11.s64 + -25024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205194"))) PPC_WEAK_FUNC(sub_83205194);
PPC_FUNC_IMPL(__imp__sub_83205194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205198"))) PPC_WEAK_FUNC(sub_83205198);
PPC_FUNC_IMPL(__imp__sub_83205198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26640, ctx.r11.u16);
	// ble cr6,0x832051b8
	if (!cr6.gt) goto loc_832051B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26640, ctx.r11.u16);
loc_832051B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25016
	ctx.r3.s64 = ctx.r11.s64 + -25016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832051C4"))) PPC_WEAK_FUNC(sub_832051C4);
PPC_FUNC_IMPL(__imp__sub_832051C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832051C8"))) PPC_WEAK_FUNC(sub_832051C8);
PPC_FUNC_IMPL(__imp__sub_832051C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26632, ctx.r11.u16);
	// ble cr6,0x832051e8
	if (!cr6.gt) goto loc_832051E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26632, ctx.r11.u16);
loc_832051E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25008
	ctx.r3.s64 = ctx.r11.s64 + -25008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832051F4"))) PPC_WEAK_FUNC(sub_832051F4);
PPC_FUNC_IMPL(__imp__sub_832051F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832051F8"))) PPC_WEAK_FUNC(sub_832051F8);
PPC_FUNC_IMPL(__imp__sub_832051F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26624, ctx.r11.u16);
	// ble cr6,0x83205218
	if (!cr6.gt) goto loc_83205218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26624, ctx.r11.u16);
loc_83205218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25000
	ctx.r3.s64 = ctx.r11.s64 + -25000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205224"))) PPC_WEAK_FUNC(sub_83205224);
PPC_FUNC_IMPL(__imp__sub_83205224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205228"))) PPC_WEAK_FUNC(sub_83205228);
PPC_FUNC_IMPL(__imp__sub_83205228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26616, ctx.r11.u16);
	// ble cr6,0x83205248
	if (!cr6.gt) goto loc_83205248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26616, ctx.r11.u16);
loc_83205248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24992
	ctx.r3.s64 = ctx.r11.s64 + -24992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205254"))) PPC_WEAK_FUNC(sub_83205254);
PPC_FUNC_IMPL(__imp__sub_83205254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205258"))) PPC_WEAK_FUNC(sub_83205258);
PPC_FUNC_IMPL(__imp__sub_83205258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26608, ctx.r11.u16);
	// ble cr6,0x83205278
	if (!cr6.gt) goto loc_83205278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26608, ctx.r11.u16);
loc_83205278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24984
	ctx.r3.s64 = ctx.r11.s64 + -24984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205284"))) PPC_WEAK_FUNC(sub_83205284);
PPC_FUNC_IMPL(__imp__sub_83205284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205288"))) PPC_WEAK_FUNC(sub_83205288);
PPC_FUNC_IMPL(__imp__sub_83205288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26600, ctx.r11.u16);
	// ble cr6,0x832052a8
	if (!cr6.gt) goto loc_832052A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26600, ctx.r11.u16);
loc_832052A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24976
	ctx.r3.s64 = ctx.r11.s64 + -24976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832052B4"))) PPC_WEAK_FUNC(sub_832052B4);
PPC_FUNC_IMPL(__imp__sub_832052B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832052B8"))) PPC_WEAK_FUNC(sub_832052B8);
PPC_FUNC_IMPL(__imp__sub_832052B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26592, ctx.r11.u16);
	// ble cr6,0x832052d8
	if (!cr6.gt) goto loc_832052D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26592, ctx.r11.u16);
loc_832052D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24968
	ctx.r3.s64 = ctx.r11.s64 + -24968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832052E4"))) PPC_WEAK_FUNC(sub_832052E4);
PPC_FUNC_IMPL(__imp__sub_832052E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832052E8"))) PPC_WEAK_FUNC(sub_832052E8);
PPC_FUNC_IMPL(__imp__sub_832052E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26584, ctx.r11.u16);
	// ble cr6,0x83205308
	if (!cr6.gt) goto loc_83205308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26584, ctx.r11.u16);
loc_83205308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24960
	ctx.r3.s64 = ctx.r11.s64 + -24960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205314"))) PPC_WEAK_FUNC(sub_83205314);
PPC_FUNC_IMPL(__imp__sub_83205314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205318"))) PPC_WEAK_FUNC(sub_83205318);
PPC_FUNC_IMPL(__imp__sub_83205318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26576, ctx.r11.u16);
	// ble cr6,0x83205338
	if (!cr6.gt) goto loc_83205338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26576, ctx.r11.u16);
loc_83205338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24952
	ctx.r3.s64 = ctx.r11.s64 + -24952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205344"))) PPC_WEAK_FUNC(sub_83205344);
PPC_FUNC_IMPL(__imp__sub_83205344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205348"))) PPC_WEAK_FUNC(sub_83205348);
PPC_FUNC_IMPL(__imp__sub_83205348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26656);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26568, ctx.r11.u16);
	// ble cr6,0x83205368
	if (!cr6.gt) goto loc_83205368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26568, ctx.r11.u16);
loc_83205368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24944
	ctx.r3.s64 = ctx.r11.s64 + -24944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205374"))) PPC_WEAK_FUNC(sub_83205374);
PPC_FUNC_IMPL(__imp__sub_83205374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205378"))) PPC_WEAK_FUNC(sub_83205378);
PPC_FUNC_IMPL(__imp__sub_83205378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24936
	ctx.r3.s64 = ctx.r11.s64 + -24936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205384"))) PPC_WEAK_FUNC(sub_83205384);
PPC_FUNC_IMPL(__imp__sub_83205384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205388"))) PPC_WEAK_FUNC(sub_83205388);
PPC_FUNC_IMPL(__imp__sub_83205388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26556(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26556);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9236, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832053A4"))) PPC_WEAK_FUNC(sub_832053A4);
PPC_FUNC_IMPL(__imp__sub_832053A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832053A8"))) PPC_WEAK_FUNC(sub_832053A8);
PPC_FUNC_IMPL(__imp__sub_832053A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9240
	ctx.r3.s64 = ctx.r11.s64 + 9240;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832053BC"))) PPC_WEAK_FUNC(sub_832053BC);
PPC_FUNC_IMPL(__imp__sub_832053BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832053C0"))) PPC_WEAK_FUNC(sub_832053C0);
PPC_FUNC_IMPL(__imp__sub_832053C0) {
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
	// addi r31,r11,9224
	ctx.r31.s64 = ctx.r11.s64 + 9224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832053E8;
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

__attribute__((alias("__imp__sub_83205404"))) PPC_WEAK_FUNC(sub_83205404);
PPC_FUNC_IMPL(__imp__sub_83205404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205408"))) PPC_WEAK_FUNC(sub_83205408);
PPC_FUNC_IMPL(__imp__sub_83205408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24928
	ctx.r3.s64 = ctx.r11.s64 + -24928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205414"))) PPC_WEAK_FUNC(sub_83205414);
PPC_FUNC_IMPL(__imp__sub_83205414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205418"))) PPC_WEAK_FUNC(sub_83205418);
PPC_FUNC_IMPL(__imp__sub_83205418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26512, ctx.r11.u16);
	// ble cr6,0x83205438
	if (!cr6.gt) goto loc_83205438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26512, ctx.r11.u16);
loc_83205438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24920
	ctx.r3.s64 = ctx.r11.s64 + -24920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205444"))) PPC_WEAK_FUNC(sub_83205444);
PPC_FUNC_IMPL(__imp__sub_83205444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205448"))) PPC_WEAK_FUNC(sub_83205448);
PPC_FUNC_IMPL(__imp__sub_83205448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26504, ctx.r11.u16);
	// ble cr6,0x83205468
	if (!cr6.gt) goto loc_83205468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26504, ctx.r11.u16);
loc_83205468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24912
	ctx.r3.s64 = ctx.r11.s64 + -24912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205474"))) PPC_WEAK_FUNC(sub_83205474);
PPC_FUNC_IMPL(__imp__sub_83205474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205478"))) PPC_WEAK_FUNC(sub_83205478);
PPC_FUNC_IMPL(__imp__sub_83205478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26496, ctx.r11.u16);
	// ble cr6,0x83205498
	if (!cr6.gt) goto loc_83205498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26496, ctx.r11.u16);
loc_83205498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24904
	ctx.r3.s64 = ctx.r11.s64 + -24904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832054A4"))) PPC_WEAK_FUNC(sub_832054A4);
PPC_FUNC_IMPL(__imp__sub_832054A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832054A8"))) PPC_WEAK_FUNC(sub_832054A8);
PPC_FUNC_IMPL(__imp__sub_832054A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26488, ctx.r11.u16);
	// ble cr6,0x832054c8
	if (!cr6.gt) goto loc_832054C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26488, ctx.r11.u16);
loc_832054C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24896
	ctx.r3.s64 = ctx.r11.s64 + -24896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832054D4"))) PPC_WEAK_FUNC(sub_832054D4);
PPC_FUNC_IMPL(__imp__sub_832054D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832054D8"))) PPC_WEAK_FUNC(sub_832054D8);
PPC_FUNC_IMPL(__imp__sub_832054D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26480, ctx.r11.u16);
	// ble cr6,0x832054f8
	if (!cr6.gt) goto loc_832054F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26480, ctx.r11.u16);
loc_832054F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24888
	ctx.r3.s64 = ctx.r11.s64 + -24888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205504"))) PPC_WEAK_FUNC(sub_83205504);
PPC_FUNC_IMPL(__imp__sub_83205504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205508"))) PPC_WEAK_FUNC(sub_83205508);
PPC_FUNC_IMPL(__imp__sub_83205508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26472, ctx.r11.u16);
	// ble cr6,0x83205528
	if (!cr6.gt) goto loc_83205528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26472, ctx.r11.u16);
loc_83205528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24880
	ctx.r3.s64 = ctx.r11.s64 + -24880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205534"))) PPC_WEAK_FUNC(sub_83205534);
PPC_FUNC_IMPL(__imp__sub_83205534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205538"))) PPC_WEAK_FUNC(sub_83205538);
PPC_FUNC_IMPL(__imp__sub_83205538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26464, ctx.r11.u16);
	// ble cr6,0x83205558
	if (!cr6.gt) goto loc_83205558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26464, ctx.r11.u16);
loc_83205558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24872
	ctx.r3.s64 = ctx.r11.s64 + -24872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205564"))) PPC_WEAK_FUNC(sub_83205564);
PPC_FUNC_IMPL(__imp__sub_83205564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205568"))) PPC_WEAK_FUNC(sub_83205568);
PPC_FUNC_IMPL(__imp__sub_83205568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26456, ctx.r11.u16);
	// ble cr6,0x83205588
	if (!cr6.gt) goto loc_83205588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26456, ctx.r11.u16);
loc_83205588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24864
	ctx.r3.s64 = ctx.r11.s64 + -24864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205594"))) PPC_WEAK_FUNC(sub_83205594);
PPC_FUNC_IMPL(__imp__sub_83205594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205598"))) PPC_WEAK_FUNC(sub_83205598);
PPC_FUNC_IMPL(__imp__sub_83205598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26448, ctx.r11.u16);
	// ble cr6,0x832055b8
	if (!cr6.gt) goto loc_832055B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26448, ctx.r11.u16);
loc_832055B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24856
	ctx.r3.s64 = ctx.r11.s64 + -24856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832055C4"))) PPC_WEAK_FUNC(sub_832055C4);
PPC_FUNC_IMPL(__imp__sub_832055C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832055C8"))) PPC_WEAK_FUNC(sub_832055C8);
PPC_FUNC_IMPL(__imp__sub_832055C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26440, ctx.r11.u16);
	// ble cr6,0x832055e8
	if (!cr6.gt) goto loc_832055E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26440, ctx.r11.u16);
loc_832055E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24848
	ctx.r3.s64 = ctx.r11.s64 + -24848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832055F4"))) PPC_WEAK_FUNC(sub_832055F4);
PPC_FUNC_IMPL(__imp__sub_832055F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832055F8"))) PPC_WEAK_FUNC(sub_832055F8);
PPC_FUNC_IMPL(__imp__sub_832055F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26520);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26432, ctx.r11.u16);
	// ble cr6,0x83205618
	if (!cr6.gt) goto loc_83205618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26432, ctx.r11.u16);
loc_83205618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24840
	ctx.r3.s64 = ctx.r11.s64 + -24840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205624"))) PPC_WEAK_FUNC(sub_83205624);
PPC_FUNC_IMPL(__imp__sub_83205624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205628"))) PPC_WEAK_FUNC(sub_83205628);
PPC_FUNC_IMPL(__imp__sub_83205628) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24832
	ctx.r3.s64 = ctx.r11.s64 + -24832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205634"))) PPC_WEAK_FUNC(sub_83205634);
PPC_FUNC_IMPL(__imp__sub_83205634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205638"))) PPC_WEAK_FUNC(sub_83205638);
PPC_FUNC_IMPL(__imp__sub_83205638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26420(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26420);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9284, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205654"))) PPC_WEAK_FUNC(sub_83205654);
PPC_FUNC_IMPL(__imp__sub_83205654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205658"))) PPC_WEAK_FUNC(sub_83205658);
PPC_FUNC_IMPL(__imp__sub_83205658) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9248
	ctx.r7.s64 = ctx.r8.s64 + 9248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205680"))) PPC_WEAK_FUNC(sub_83205680);
PPC_FUNC_IMPL(__imp__sub_83205680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9288
	ctx.r3.s64 = ctx.r11.s64 + 9288;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205694"))) PPC_WEAK_FUNC(sub_83205694);
PPC_FUNC_IMPL(__imp__sub_83205694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205698"))) PPC_WEAK_FUNC(sub_83205698);
PPC_FUNC_IMPL(__imp__sub_83205698) {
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
	// addi r31,r11,9252
	ctx.r31.s64 = ctx.r11.s64 + 9252;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832056C0;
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

__attribute__((alias("__imp__sub_832056DC"))) PPC_WEAK_FUNC(sub_832056DC);
PPC_FUNC_IMPL(__imp__sub_832056DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832056E0"))) PPC_WEAK_FUNC(sub_832056E0);
PPC_FUNC_IMPL(__imp__sub_832056E0) {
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
	// addi r3,r11,9264
	ctx.r3.s64 = ctx.r11.s64 + 9264;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83205700;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24824
	ctx.r3.s64 = ctx.r11.s64 + -24824;
	// bl 0x82a10528
	ctx.lr = 0x8320570C;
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

__attribute__((alias("__imp__sub_8320571C"))) PPC_WEAK_FUNC(sub_8320571C);
PPC_FUNC_IMPL(__imp__sub_8320571C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205720"))) PPC_WEAK_FUNC(sub_83205720);
PPC_FUNC_IMPL(__imp__sub_83205720) {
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
	// addi r3,r11,9296
	ctx.r3.s64 = ctx.r11.s64 + 9296;
	// bl 0x82fc8220
	ctx.lr = 0x83205738;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24808
	ctx.r3.s64 = ctx.r11.s64 + -24808;
	// bl 0x82a10528
	ctx.lr = 0x83205744;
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

__attribute__((alias("__imp__sub_83205754"))) PPC_WEAK_FUNC(sub_83205754);
PPC_FUNC_IMPL(__imp__sub_83205754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205758"))) PPC_WEAK_FUNC(sub_83205758);
PPC_FUNC_IMPL(__imp__sub_83205758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9324
	ctx.r7.s64 = ctx.r8.s64 + 9324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205780"))) PPC_WEAK_FUNC(sub_83205780);
PPC_FUNC_IMPL(__imp__sub_83205780) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24792
	ctx.r3.s64 = ctx.r11.s64 + -24792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320578C"))) PPC_WEAK_FUNC(sub_8320578C);
PPC_FUNC_IMPL(__imp__sub_8320578C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205790"))) PPC_WEAK_FUNC(sub_83205790);
PPC_FUNC_IMPL(__imp__sub_83205790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26372, ctx.r11.u16);
	// ble cr6,0x832057b0
	if (!cr6.gt) goto loc_832057B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26372, ctx.r11.u16);
loc_832057B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24784
	ctx.r3.s64 = ctx.r11.s64 + -24784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832057BC"))) PPC_WEAK_FUNC(sub_832057BC);
PPC_FUNC_IMPL(__imp__sub_832057BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832057C0"))) PPC_WEAK_FUNC(sub_832057C0);
PPC_FUNC_IMPL(__imp__sub_832057C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26364, ctx.r11.u16);
	// ble cr6,0x832057e0
	if (!cr6.gt) goto loc_832057E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26364, ctx.r11.u16);
loc_832057E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24776
	ctx.r3.s64 = ctx.r11.s64 + -24776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832057EC"))) PPC_WEAK_FUNC(sub_832057EC);
PPC_FUNC_IMPL(__imp__sub_832057EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832057F0"))) PPC_WEAK_FUNC(sub_832057F0);
PPC_FUNC_IMPL(__imp__sub_832057F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26356, ctx.r11.u16);
	// ble cr6,0x83205810
	if (!cr6.gt) goto loc_83205810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26356, ctx.r11.u16);
loc_83205810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24768
	ctx.r3.s64 = ctx.r11.s64 + -24768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320581C"))) PPC_WEAK_FUNC(sub_8320581C);
PPC_FUNC_IMPL(__imp__sub_8320581C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205820"))) PPC_WEAK_FUNC(sub_83205820);
PPC_FUNC_IMPL(__imp__sub_83205820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26348, ctx.r11.u16);
	// ble cr6,0x83205840
	if (!cr6.gt) goto loc_83205840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26348, ctx.r11.u16);
loc_83205840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24760
	ctx.r3.s64 = ctx.r11.s64 + -24760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320584C"))) PPC_WEAK_FUNC(sub_8320584C);
PPC_FUNC_IMPL(__imp__sub_8320584C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205850"))) PPC_WEAK_FUNC(sub_83205850);
PPC_FUNC_IMPL(__imp__sub_83205850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26340, ctx.r11.u16);
	// ble cr6,0x83205870
	if (!cr6.gt) goto loc_83205870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26340, ctx.r11.u16);
loc_83205870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24752
	ctx.r3.s64 = ctx.r11.s64 + -24752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320587C"))) PPC_WEAK_FUNC(sub_8320587C);
PPC_FUNC_IMPL(__imp__sub_8320587C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205880"))) PPC_WEAK_FUNC(sub_83205880);
PPC_FUNC_IMPL(__imp__sub_83205880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26332, ctx.r11.u16);
	// ble cr6,0x832058a0
	if (!cr6.gt) goto loc_832058A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26332, ctx.r11.u16);
loc_832058A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24744
	ctx.r3.s64 = ctx.r11.s64 + -24744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832058AC"))) PPC_WEAK_FUNC(sub_832058AC);
PPC_FUNC_IMPL(__imp__sub_832058AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832058B0"))) PPC_WEAK_FUNC(sub_832058B0);
PPC_FUNC_IMPL(__imp__sub_832058B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26324, ctx.r11.u16);
	// ble cr6,0x832058d0
	if (!cr6.gt) goto loc_832058D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26324, ctx.r11.u16);
loc_832058D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24736
	ctx.r3.s64 = ctx.r11.s64 + -24736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832058DC"))) PPC_WEAK_FUNC(sub_832058DC);
PPC_FUNC_IMPL(__imp__sub_832058DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832058E0"))) PPC_WEAK_FUNC(sub_832058E0);
PPC_FUNC_IMPL(__imp__sub_832058E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26316, ctx.r11.u16);
	// ble cr6,0x83205900
	if (!cr6.gt) goto loc_83205900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26316, ctx.r11.u16);
loc_83205900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24728
	ctx.r3.s64 = ctx.r11.s64 + -24728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320590C"))) PPC_WEAK_FUNC(sub_8320590C);
PPC_FUNC_IMPL(__imp__sub_8320590C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205910"))) PPC_WEAK_FUNC(sub_83205910);
PPC_FUNC_IMPL(__imp__sub_83205910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26308, ctx.r11.u16);
	// ble cr6,0x83205930
	if (!cr6.gt) goto loc_83205930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26308, ctx.r11.u16);
loc_83205930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24720
	ctx.r3.s64 = ctx.r11.s64 + -24720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320593C"))) PPC_WEAK_FUNC(sub_8320593C);
PPC_FUNC_IMPL(__imp__sub_8320593C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205940"))) PPC_WEAK_FUNC(sub_83205940);
PPC_FUNC_IMPL(__imp__sub_83205940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26300, ctx.r11.u16);
	// ble cr6,0x83205960
	if (!cr6.gt) goto loc_83205960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26300, ctx.r11.u16);
loc_83205960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24712
	ctx.r3.s64 = ctx.r11.s64 + -24712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320596C"))) PPC_WEAK_FUNC(sub_8320596C);
PPC_FUNC_IMPL(__imp__sub_8320596C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205970"))) PPC_WEAK_FUNC(sub_83205970);
PPC_FUNC_IMPL(__imp__sub_83205970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26292, ctx.r11.u16);
	// ble cr6,0x83205990
	if (!cr6.gt) goto loc_83205990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26292, ctx.r11.u16);
loc_83205990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24704
	ctx.r3.s64 = ctx.r11.s64 + -24704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320599C"))) PPC_WEAK_FUNC(sub_8320599C);
PPC_FUNC_IMPL(__imp__sub_8320599C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059A0"))) PPC_WEAK_FUNC(sub_832059A0);
PPC_FUNC_IMPL(__imp__sub_832059A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24696
	ctx.r3.s64 = ctx.r11.s64 + -24696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832059AC"))) PPC_WEAK_FUNC(sub_832059AC);
PPC_FUNC_IMPL(__imp__sub_832059AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059B0"))) PPC_WEAK_FUNC(sub_832059B0);
PPC_FUNC_IMPL(__imp__sub_832059B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26280);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832059CC"))) PPC_WEAK_FUNC(sub_832059CC);
PPC_FUNC_IMPL(__imp__sub_832059CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059D0"))) PPC_WEAK_FUNC(sub_832059D0);
PPC_FUNC_IMPL(__imp__sub_832059D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9364
	ctx.r3.s64 = ctx.r11.s64 + 9364;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832059E4"))) PPC_WEAK_FUNC(sub_832059E4);
PPC_FUNC_IMPL(__imp__sub_832059E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059E8"))) PPC_WEAK_FUNC(sub_832059E8);
PPC_FUNC_IMPL(__imp__sub_832059E8) {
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
	// addi r31,r11,9328
	ctx.r31.s64 = ctx.r11.s64 + 9328;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83205A10;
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

__attribute__((alias("__imp__sub_83205A2C"))) PPC_WEAK_FUNC(sub_83205A2C);
PPC_FUNC_IMPL(__imp__sub_83205A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205A30"))) PPC_WEAK_FUNC(sub_83205A30);
PPC_FUNC_IMPL(__imp__sub_83205A30) {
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
	// addi r3,r11,9340
	ctx.r3.s64 = ctx.r11.s64 + 9340;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83205A50;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24688
	ctx.r3.s64 = ctx.r11.s64 + -24688;
	// bl 0x82a10528
	ctx.lr = 0x83205A5C;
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

__attribute__((alias("__imp__sub_83205A6C"))) PPC_WEAK_FUNC(sub_83205A6C);
PPC_FUNC_IMPL(__imp__sub_83205A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205A70"))) PPC_WEAK_FUNC(sub_83205A70);
PPC_FUNC_IMPL(__imp__sub_83205A70) {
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
	// addi r3,r11,9372
	ctx.r3.s64 = ctx.r11.s64 + 9372;
	// bl 0x82fc8220
	ctx.lr = 0x83205A88;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24672
	ctx.r3.s64 = ctx.r11.s64 + -24672;
	// bl 0x82a10528
	ctx.lr = 0x83205A94;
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

__attribute__((alias("__imp__sub_83205AA4"))) PPC_WEAK_FUNC(sub_83205AA4);
PPC_FUNC_IMPL(__imp__sub_83205AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AA8"))) PPC_WEAK_FUNC(sub_83205AA8);
PPC_FUNC_IMPL(__imp__sub_83205AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24656
	ctx.r3.s64 = ctx.r11.s64 + -24656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205AB4"))) PPC_WEAK_FUNC(sub_83205AB4);
PPC_FUNC_IMPL(__imp__sub_83205AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AB8"))) PPC_WEAK_FUNC(sub_83205AB8);
PPC_FUNC_IMPL(__imp__sub_83205AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26232, ctx.r11.u16);
	// ble cr6,0x83205ad8
	if (!cr6.gt) goto loc_83205AD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26232, ctx.r11.u16);
loc_83205AD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24648
	ctx.r3.s64 = ctx.r11.s64 + -24648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205AE4"))) PPC_WEAK_FUNC(sub_83205AE4);
PPC_FUNC_IMPL(__imp__sub_83205AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AE8"))) PPC_WEAK_FUNC(sub_83205AE8);
PPC_FUNC_IMPL(__imp__sub_83205AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26224, ctx.r11.u16);
	// ble cr6,0x83205b08
	if (!cr6.gt) goto loc_83205B08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26224, ctx.r11.u16);
loc_83205B08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24640
	ctx.r3.s64 = ctx.r11.s64 + -24640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B14"))) PPC_WEAK_FUNC(sub_83205B14);
PPC_FUNC_IMPL(__imp__sub_83205B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B18"))) PPC_WEAK_FUNC(sub_83205B18);
PPC_FUNC_IMPL(__imp__sub_83205B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26216, ctx.r11.u16);
	// ble cr6,0x83205b38
	if (!cr6.gt) goto loc_83205B38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26216, ctx.r11.u16);
loc_83205B38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24632
	ctx.r3.s64 = ctx.r11.s64 + -24632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B44"))) PPC_WEAK_FUNC(sub_83205B44);
PPC_FUNC_IMPL(__imp__sub_83205B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B48"))) PPC_WEAK_FUNC(sub_83205B48);
PPC_FUNC_IMPL(__imp__sub_83205B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26208, ctx.r11.u16);
	// ble cr6,0x83205b68
	if (!cr6.gt) goto loc_83205B68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26208, ctx.r11.u16);
loc_83205B68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24624
	ctx.r3.s64 = ctx.r11.s64 + -24624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B74"))) PPC_WEAK_FUNC(sub_83205B74);
PPC_FUNC_IMPL(__imp__sub_83205B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B78"))) PPC_WEAK_FUNC(sub_83205B78);
PPC_FUNC_IMPL(__imp__sub_83205B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26200, ctx.r11.u16);
	// ble cr6,0x83205b98
	if (!cr6.gt) goto loc_83205B98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26200, ctx.r11.u16);
loc_83205B98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24616
	ctx.r3.s64 = ctx.r11.s64 + -24616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205BA4"))) PPC_WEAK_FUNC(sub_83205BA4);
PPC_FUNC_IMPL(__imp__sub_83205BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205BA8"))) PPC_WEAK_FUNC(sub_83205BA8);
PPC_FUNC_IMPL(__imp__sub_83205BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26192, ctx.r11.u16);
	// ble cr6,0x83205bc8
	if (!cr6.gt) goto loc_83205BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26192, ctx.r11.u16);
loc_83205BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24608
	ctx.r3.s64 = ctx.r11.s64 + -24608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205BD4"))) PPC_WEAK_FUNC(sub_83205BD4);
PPC_FUNC_IMPL(__imp__sub_83205BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205BD8"))) PPC_WEAK_FUNC(sub_83205BD8);
PPC_FUNC_IMPL(__imp__sub_83205BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26184, ctx.r11.u16);
	// ble cr6,0x83205bf8
	if (!cr6.gt) goto loc_83205BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26184, ctx.r11.u16);
loc_83205BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24600
	ctx.r3.s64 = ctx.r11.s64 + -24600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C04"))) PPC_WEAK_FUNC(sub_83205C04);
PPC_FUNC_IMPL(__imp__sub_83205C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C08"))) PPC_WEAK_FUNC(sub_83205C08);
PPC_FUNC_IMPL(__imp__sub_83205C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26176, ctx.r11.u16);
	// ble cr6,0x83205c28
	if (!cr6.gt) goto loc_83205C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26176, ctx.r11.u16);
loc_83205C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24592
	ctx.r3.s64 = ctx.r11.s64 + -24592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C34"))) PPC_WEAK_FUNC(sub_83205C34);
PPC_FUNC_IMPL(__imp__sub_83205C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C38"))) PPC_WEAK_FUNC(sub_83205C38);
PPC_FUNC_IMPL(__imp__sub_83205C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26168, ctx.r11.u16);
	// ble cr6,0x83205c58
	if (!cr6.gt) goto loc_83205C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26168, ctx.r11.u16);
loc_83205C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24584
	ctx.r3.s64 = ctx.r11.s64 + -24584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C64"))) PPC_WEAK_FUNC(sub_83205C64);
PPC_FUNC_IMPL(__imp__sub_83205C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C68"))) PPC_WEAK_FUNC(sub_83205C68);
PPC_FUNC_IMPL(__imp__sub_83205C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26160, ctx.r11.u16);
	// ble cr6,0x83205c88
	if (!cr6.gt) goto loc_83205C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26160, ctx.r11.u16);
loc_83205C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24576
	ctx.r3.s64 = ctx.r11.s64 + -24576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C94"))) PPC_WEAK_FUNC(sub_83205C94);
PPC_FUNC_IMPL(__imp__sub_83205C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C98"))) PPC_WEAK_FUNC(sub_83205C98);
PPC_FUNC_IMPL(__imp__sub_83205C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26152, ctx.r11.u16);
	// ble cr6,0x83205cb8
	if (!cr6.gt) goto loc_83205CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26152, ctx.r11.u16);
loc_83205CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24568
	ctx.r3.s64 = ctx.r11.s64 + -24568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205CC4"))) PPC_WEAK_FUNC(sub_83205CC4);
PPC_FUNC_IMPL(__imp__sub_83205CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CC8"))) PPC_WEAK_FUNC(sub_83205CC8);
PPC_FUNC_IMPL(__imp__sub_83205CC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24560
	ctx.r3.s64 = ctx.r11.s64 + -24560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205CD4"))) PPC_WEAK_FUNC(sub_83205CD4);
PPC_FUNC_IMPL(__imp__sub_83205CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CD8"))) PPC_WEAK_FUNC(sub_83205CD8);
PPC_FUNC_IMPL(__imp__sub_83205CD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26140(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26140);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205CF4"))) PPC_WEAK_FUNC(sub_83205CF4);
PPC_FUNC_IMPL(__imp__sub_83205CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CF8"))) PPC_WEAK_FUNC(sub_83205CF8);
PPC_FUNC_IMPL(__imp__sub_83205CF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9440
	ctx.r7.s64 = ctx.r8.s64 + 9440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9440(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205D20"))) PPC_WEAK_FUNC(sub_83205D20);
PPC_FUNC_IMPL(__imp__sub_83205D20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9480
	ctx.r3.s64 = ctx.r11.s64 + 9480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205D34"))) PPC_WEAK_FUNC(sub_83205D34);
PPC_FUNC_IMPL(__imp__sub_83205D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205D38"))) PPC_WEAK_FUNC(sub_83205D38);
PPC_FUNC_IMPL(__imp__sub_83205D38) {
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
	// addi r31,r11,9444
	ctx.r31.s64 = ctx.r11.s64 + 9444;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83205D60;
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

__attribute__((alias("__imp__sub_83205D7C"))) PPC_WEAK_FUNC(sub_83205D7C);
PPC_FUNC_IMPL(__imp__sub_83205D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205D80"))) PPC_WEAK_FUNC(sub_83205D80);
PPC_FUNC_IMPL(__imp__sub_83205D80) {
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
	// addi r3,r11,9456
	ctx.r3.s64 = ctx.r11.s64 + 9456;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83205DA0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24552
	ctx.r3.s64 = ctx.r11.s64 + -24552;
	// bl 0x82a10528
	ctx.lr = 0x83205DAC;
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

__attribute__((alias("__imp__sub_83205DBC"))) PPC_WEAK_FUNC(sub_83205DBC);
PPC_FUNC_IMPL(__imp__sub_83205DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205DC0"))) PPC_WEAK_FUNC(sub_83205DC0);
PPC_FUNC_IMPL(__imp__sub_83205DC0) {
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
	// addi r3,r11,9488
	ctx.r3.s64 = ctx.r11.s64 + 9488;
	// bl 0x82fc8220
	ctx.lr = 0x83205DD8;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24536
	ctx.r3.s64 = ctx.r11.s64 + -24536;
	// bl 0x82a10528
	ctx.lr = 0x83205DE4;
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

__attribute__((alias("__imp__sub_83205DF4"))) PPC_WEAK_FUNC(sub_83205DF4);
PPC_FUNC_IMPL(__imp__sub_83205DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205DF8"))) PPC_WEAK_FUNC(sub_83205DF8);
PPC_FUNC_IMPL(__imp__sub_83205DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24512
	ctx.r3.s64 = ctx.r11.s64 + -24512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205E04"))) PPC_WEAK_FUNC(sub_83205E04);
PPC_FUNC_IMPL(__imp__sub_83205E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205E08"))) PPC_WEAK_FUNC(sub_83205E08);
PPC_FUNC_IMPL(__imp__sub_83205E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26092, ctx.r11.u16);
	// ble cr6,0x83205e28
	if (!cr6.gt) goto loc_83205E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26092, ctx.r11.u16);
loc_83205E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24504
	ctx.r3.s64 = ctx.r11.s64 + -24504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

