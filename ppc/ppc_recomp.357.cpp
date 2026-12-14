#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83235FC4"))) PPC_WEAK_FUNC(sub_83235FC4);
PPC_FUNC_IMPL(__imp__sub_83235FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235FC8"))) PPC_WEAK_FUNC(sub_83235FC8);
PPC_FUNC_IMPL(__imp__sub_83235FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23892, ctx.r11.u16);
	// ble cr6,0x83235fe8
	if (!cr6.gt) goto loc_83235FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23892, ctx.r11.u16);
loc_83235FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5280
	ctx.r3.s64 = ctx.r11.s64 + 5280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83235FF4"))) PPC_WEAK_FUNC(sub_83235FF4);
PPC_FUNC_IMPL(__imp__sub_83235FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83235FF8"))) PPC_WEAK_FUNC(sub_83235FF8);
PPC_FUNC_IMPL(__imp__sub_83235FF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5288
	ctx.r3.s64 = ctx.r11.s64 + 5288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236004"))) PPC_WEAK_FUNC(sub_83236004);
PPC_FUNC_IMPL(__imp__sub_83236004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236008"))) PPC_WEAK_FUNC(sub_83236008);
PPC_FUNC_IMPL(__imp__sub_83236008) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,23904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23904);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19780, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236024"))) PPC_WEAK_FUNC(sub_83236024);
PPC_FUNC_IMPL(__imp__sub_83236024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236028"))) PPC_WEAK_FUNC(sub_83236028);
PPC_FUNC_IMPL(__imp__sub_83236028) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19776
	ctx.r7.s64 = ctx.r8.s64 + 19776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236050"))) PPC_WEAK_FUNC(sub_83236050);
PPC_FUNC_IMPL(__imp__sub_83236050) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19784
	ctx.r7.s64 = ctx.r8.s64 + 19784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236078"))) PPC_WEAK_FUNC(sub_83236078);
PPC_FUNC_IMPL(__imp__sub_83236078) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5296
	ctx.r3.s64 = ctx.r11.s64 + 5296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236084"))) PPC_WEAK_FUNC(sub_83236084);
PPC_FUNC_IMPL(__imp__sub_83236084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236088"))) PPC_WEAK_FUNC(sub_83236088);
PPC_FUNC_IMPL(__imp__sub_83236088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23948, ctx.r11.u16);
	// ble cr6,0x832360a8
	if (!cr6.gt) goto loc_832360A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23948, ctx.r11.u16);
loc_832360A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5304
	ctx.r3.s64 = ctx.r11.s64 + 5304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832360B4"))) PPC_WEAK_FUNC(sub_832360B4);
PPC_FUNC_IMPL(__imp__sub_832360B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832360B8"))) PPC_WEAK_FUNC(sub_832360B8);
PPC_FUNC_IMPL(__imp__sub_832360B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23956, ctx.r11.u16);
	// ble cr6,0x832360d8
	if (!cr6.gt) goto loc_832360D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23956, ctx.r11.u16);
loc_832360D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5312
	ctx.r3.s64 = ctx.r11.s64 + 5312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832360E4"))) PPC_WEAK_FUNC(sub_832360E4);
PPC_FUNC_IMPL(__imp__sub_832360E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832360E8"))) PPC_WEAK_FUNC(sub_832360E8);
PPC_FUNC_IMPL(__imp__sub_832360E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23964, ctx.r11.u16);
	// ble cr6,0x83236108
	if (!cr6.gt) goto loc_83236108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23964, ctx.r11.u16);
loc_83236108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5320
	ctx.r3.s64 = ctx.r11.s64 + 5320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236114"))) PPC_WEAK_FUNC(sub_83236114);
PPC_FUNC_IMPL(__imp__sub_83236114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236118"))) PPC_WEAK_FUNC(sub_83236118);
PPC_FUNC_IMPL(__imp__sub_83236118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23972, ctx.r11.u16);
	// ble cr6,0x83236138
	if (!cr6.gt) goto loc_83236138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23972, ctx.r11.u16);
loc_83236138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5328
	ctx.r3.s64 = ctx.r11.s64 + 5328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236144"))) PPC_WEAK_FUNC(sub_83236144);
PPC_FUNC_IMPL(__imp__sub_83236144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236148"))) PPC_WEAK_FUNC(sub_83236148);
PPC_FUNC_IMPL(__imp__sub_83236148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23980, ctx.r11.u16);
	// ble cr6,0x83236168
	if (!cr6.gt) goto loc_83236168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23980, ctx.r11.u16);
loc_83236168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5336
	ctx.r3.s64 = ctx.r11.s64 + 5336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236174"))) PPC_WEAK_FUNC(sub_83236174);
PPC_FUNC_IMPL(__imp__sub_83236174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236178"))) PPC_WEAK_FUNC(sub_83236178);
PPC_FUNC_IMPL(__imp__sub_83236178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23988, ctx.r11.u16);
	// ble cr6,0x83236198
	if (!cr6.gt) goto loc_83236198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23988, ctx.r11.u16);
loc_83236198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5344
	ctx.r3.s64 = ctx.r11.s64 + 5344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832361A4"))) PPC_WEAK_FUNC(sub_832361A4);
PPC_FUNC_IMPL(__imp__sub_832361A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832361A8"))) PPC_WEAK_FUNC(sub_832361A8);
PPC_FUNC_IMPL(__imp__sub_832361A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,23996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23996, ctx.r11.u16);
	// ble cr6,0x832361c8
	if (!cr6.gt) goto loc_832361C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,23996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23996, ctx.r11.u16);
loc_832361C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5352
	ctx.r3.s64 = ctx.r11.s64 + 5352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832361D4"))) PPC_WEAK_FUNC(sub_832361D4);
PPC_FUNC_IMPL(__imp__sub_832361D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832361D8"))) PPC_WEAK_FUNC(sub_832361D8);
PPC_FUNC_IMPL(__imp__sub_832361D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24004, ctx.r11.u16);
	// ble cr6,0x832361f8
	if (!cr6.gt) goto loc_832361F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24004, ctx.r11.u16);
loc_832361F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5360
	ctx.r3.s64 = ctx.r11.s64 + 5360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236204"))) PPC_WEAK_FUNC(sub_83236204);
PPC_FUNC_IMPL(__imp__sub_83236204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236208"))) PPC_WEAK_FUNC(sub_83236208);
PPC_FUNC_IMPL(__imp__sub_83236208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24012, ctx.r11.u16);
	// ble cr6,0x83236228
	if (!cr6.gt) goto loc_83236228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24012, ctx.r11.u16);
loc_83236228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5368
	ctx.r3.s64 = ctx.r11.s64 + 5368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236234"))) PPC_WEAK_FUNC(sub_83236234);
PPC_FUNC_IMPL(__imp__sub_83236234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236238"))) PPC_WEAK_FUNC(sub_83236238);
PPC_FUNC_IMPL(__imp__sub_83236238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24020, ctx.r11.u16);
	// ble cr6,0x83236258
	if (!cr6.gt) goto loc_83236258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24020, ctx.r11.u16);
loc_83236258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5376
	ctx.r3.s64 = ctx.r11.s64 + 5376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236264"))) PPC_WEAK_FUNC(sub_83236264);
PPC_FUNC_IMPL(__imp__sub_83236264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236268"))) PPC_WEAK_FUNC(sub_83236268);
PPC_FUNC_IMPL(__imp__sub_83236268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,23940(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 23940);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24028, ctx.r11.u16);
	// ble cr6,0x83236288
	if (!cr6.gt) goto loc_83236288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24028, ctx.r11.u16);
loc_83236288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5384
	ctx.r3.s64 = ctx.r11.s64 + 5384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236294"))) PPC_WEAK_FUNC(sub_83236294);
PPC_FUNC_IMPL(__imp__sub_83236294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236298"))) PPC_WEAK_FUNC(sub_83236298);
PPC_FUNC_IMPL(__imp__sub_83236298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5392
	ctx.r3.s64 = ctx.r11.s64 + 5392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832362A4"))) PPC_WEAK_FUNC(sub_832362A4);
PPC_FUNC_IMPL(__imp__sub_832362A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832362A8"))) PPC_WEAK_FUNC(sub_832362A8);
PPC_FUNC_IMPL(__imp__sub_832362A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24040(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24040);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19808, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832362C4"))) PPC_WEAK_FUNC(sub_832362C4);
PPC_FUNC_IMPL(__imp__sub_832362C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832362C8"))) PPC_WEAK_FUNC(sub_832362C8);
PPC_FUNC_IMPL(__imp__sub_832362C8) {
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
	// addi r3,r11,19788
	ctx.r3.s64 = ctx.r11.s64 + 19788;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x832362E8;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5400
	ctx.r3.s64 = ctx.r11.s64 + 5400;
	// bl 0x82a10528
	ctx.lr = 0x832362F4;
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

__attribute__((alias("__imp__sub_83236304"))) PPC_WEAK_FUNC(sub_83236304);
PPC_FUNC_IMPL(__imp__sub_83236304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236308"))) PPC_WEAK_FUNC(sub_83236308);
PPC_FUNC_IMPL(__imp__sub_83236308) {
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
	// addi r3,r11,19812
	ctx.r3.s64 = ctx.r11.s64 + 19812;
	// bl 0x82fc8220
	ctx.lr = 0x83236320;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5416
	ctx.r3.s64 = ctx.r11.s64 + 5416;
	// bl 0x82a10528
	ctx.lr = 0x8323632C;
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

__attribute__((alias("__imp__sub_8323633C"))) PPC_WEAK_FUNC(sub_8323633C);
PPC_FUNC_IMPL(__imp__sub_8323633C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236340"))) PPC_WEAK_FUNC(sub_83236340);
PPC_FUNC_IMPL(__imp__sub_83236340) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5432
	ctx.r3.s64 = ctx.r11.s64 + 5432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323634C"))) PPC_WEAK_FUNC(sub_8323634C);
PPC_FUNC_IMPL(__imp__sub_8323634C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236350"))) PPC_WEAK_FUNC(sub_83236350);
PPC_FUNC_IMPL(__imp__sub_83236350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24084, ctx.r11.u16);
	// ble cr6,0x83236370
	if (!cr6.gt) goto loc_83236370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24084, ctx.r11.u16);
loc_83236370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5440
	ctx.r3.s64 = ctx.r11.s64 + 5440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323637C"))) PPC_WEAK_FUNC(sub_8323637C);
PPC_FUNC_IMPL(__imp__sub_8323637C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236380"))) PPC_WEAK_FUNC(sub_83236380);
PPC_FUNC_IMPL(__imp__sub_83236380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24092, ctx.r11.u16);
	// ble cr6,0x832363a0
	if (!cr6.gt) goto loc_832363A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24092, ctx.r11.u16);
loc_832363A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5448
	ctx.r3.s64 = ctx.r11.s64 + 5448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832363AC"))) PPC_WEAK_FUNC(sub_832363AC);
PPC_FUNC_IMPL(__imp__sub_832363AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832363B0"))) PPC_WEAK_FUNC(sub_832363B0);
PPC_FUNC_IMPL(__imp__sub_832363B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24100, ctx.r11.u16);
	// ble cr6,0x832363d0
	if (!cr6.gt) goto loc_832363D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24100, ctx.r11.u16);
loc_832363D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5456
	ctx.r3.s64 = ctx.r11.s64 + 5456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832363DC"))) PPC_WEAK_FUNC(sub_832363DC);
PPC_FUNC_IMPL(__imp__sub_832363DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832363E0"))) PPC_WEAK_FUNC(sub_832363E0);
PPC_FUNC_IMPL(__imp__sub_832363E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24108, ctx.r11.u16);
	// ble cr6,0x83236400
	if (!cr6.gt) goto loc_83236400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24108, ctx.r11.u16);
loc_83236400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5464
	ctx.r3.s64 = ctx.r11.s64 + 5464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323640C"))) PPC_WEAK_FUNC(sub_8323640C);
PPC_FUNC_IMPL(__imp__sub_8323640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236410"))) PPC_WEAK_FUNC(sub_83236410);
PPC_FUNC_IMPL(__imp__sub_83236410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24116, ctx.r11.u16);
	// ble cr6,0x83236430
	if (!cr6.gt) goto loc_83236430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24116, ctx.r11.u16);
loc_83236430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5472
	ctx.r3.s64 = ctx.r11.s64 + 5472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323643C"))) PPC_WEAK_FUNC(sub_8323643C);
PPC_FUNC_IMPL(__imp__sub_8323643C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236440"))) PPC_WEAK_FUNC(sub_83236440);
PPC_FUNC_IMPL(__imp__sub_83236440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24124, ctx.r11.u16);
	// ble cr6,0x83236460
	if (!cr6.gt) goto loc_83236460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24124, ctx.r11.u16);
loc_83236460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5480
	ctx.r3.s64 = ctx.r11.s64 + 5480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323646C"))) PPC_WEAK_FUNC(sub_8323646C);
PPC_FUNC_IMPL(__imp__sub_8323646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236470"))) PPC_WEAK_FUNC(sub_83236470);
PPC_FUNC_IMPL(__imp__sub_83236470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24132, ctx.r11.u16);
	// ble cr6,0x83236490
	if (!cr6.gt) goto loc_83236490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24132, ctx.r11.u16);
loc_83236490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5488
	ctx.r3.s64 = ctx.r11.s64 + 5488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323649C"))) PPC_WEAK_FUNC(sub_8323649C);
PPC_FUNC_IMPL(__imp__sub_8323649C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832364A0"))) PPC_WEAK_FUNC(sub_832364A0);
PPC_FUNC_IMPL(__imp__sub_832364A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24140, ctx.r11.u16);
	// ble cr6,0x832364c0
	if (!cr6.gt) goto loc_832364C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24140, ctx.r11.u16);
loc_832364C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5496
	ctx.r3.s64 = ctx.r11.s64 + 5496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832364CC"))) PPC_WEAK_FUNC(sub_832364CC);
PPC_FUNC_IMPL(__imp__sub_832364CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832364D0"))) PPC_WEAK_FUNC(sub_832364D0);
PPC_FUNC_IMPL(__imp__sub_832364D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24148, ctx.r11.u16);
	// ble cr6,0x832364f0
	if (!cr6.gt) goto loc_832364F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24148, ctx.r11.u16);
loc_832364F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5504
	ctx.r3.s64 = ctx.r11.s64 + 5504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832364FC"))) PPC_WEAK_FUNC(sub_832364FC);
PPC_FUNC_IMPL(__imp__sub_832364FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236500"))) PPC_WEAK_FUNC(sub_83236500);
PPC_FUNC_IMPL(__imp__sub_83236500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24156, ctx.r11.u16);
	// ble cr6,0x83236520
	if (!cr6.gt) goto loc_83236520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24156, ctx.r11.u16);
loc_83236520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5512
	ctx.r3.s64 = ctx.r11.s64 + 5512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323652C"))) PPC_WEAK_FUNC(sub_8323652C);
PPC_FUNC_IMPL(__imp__sub_8323652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236530"))) PPC_WEAK_FUNC(sub_83236530);
PPC_FUNC_IMPL(__imp__sub_83236530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24164, ctx.r11.u16);
	// ble cr6,0x83236550
	if (!cr6.gt) goto loc_83236550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24164, ctx.r11.u16);
loc_83236550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5520
	ctx.r3.s64 = ctx.r11.s64 + 5520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323655C"))) PPC_WEAK_FUNC(sub_8323655C);
PPC_FUNC_IMPL(__imp__sub_8323655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236560"))) PPC_WEAK_FUNC(sub_83236560);
PPC_FUNC_IMPL(__imp__sub_83236560) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5528
	ctx.r3.s64 = ctx.r11.s64 + 5528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323656C"))) PPC_WEAK_FUNC(sub_8323656C);
PPC_FUNC_IMPL(__imp__sub_8323656C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236570"))) PPC_WEAK_FUNC(sub_83236570);
PPC_FUNC_IMPL(__imp__sub_83236570) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24176(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24176);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19852, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323658C"))) PPC_WEAK_FUNC(sub_8323658C);
PPC_FUNC_IMPL(__imp__sub_8323658C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236590"))) PPC_WEAK_FUNC(sub_83236590);
PPC_FUNC_IMPL(__imp__sub_83236590) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19836
	ctx.r7.s64 = ctx.r8.s64 + 19836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832365B8"))) PPC_WEAK_FUNC(sub_832365B8);
PPC_FUNC_IMPL(__imp__sub_832365B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19856
	ctx.r3.s64 = ctx.r11.s64 + 19856;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832365CC"))) PPC_WEAK_FUNC(sub_832365CC);
PPC_FUNC_IMPL(__imp__sub_832365CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832365D0"))) PPC_WEAK_FUNC(sub_832365D0);
PPC_FUNC_IMPL(__imp__sub_832365D0) {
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
	// addi r31,r11,19840
	ctx.r31.s64 = ctx.r11.s64 + 19840;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832365F8;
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

__attribute__((alias("__imp__sub_83236614"))) PPC_WEAK_FUNC(sub_83236614);
PPC_FUNC_IMPL(__imp__sub_83236614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236618"))) PPC_WEAK_FUNC(sub_83236618);
PPC_FUNC_IMPL(__imp__sub_83236618) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5536
	ctx.r3.s64 = ctx.r11.s64 + 5536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236624"))) PPC_WEAK_FUNC(sub_83236624);
PPC_FUNC_IMPL(__imp__sub_83236624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236628"))) PPC_WEAK_FUNC(sub_83236628);
PPC_FUNC_IMPL(__imp__sub_83236628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24220, ctx.r11.u16);
	// ble cr6,0x83236648
	if (!cr6.gt) goto loc_83236648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24220, ctx.r11.u16);
loc_83236648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5544
	ctx.r3.s64 = ctx.r11.s64 + 5544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236654"))) PPC_WEAK_FUNC(sub_83236654);
PPC_FUNC_IMPL(__imp__sub_83236654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236658"))) PPC_WEAK_FUNC(sub_83236658);
PPC_FUNC_IMPL(__imp__sub_83236658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24228, ctx.r11.u16);
	// ble cr6,0x83236678
	if (!cr6.gt) goto loc_83236678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24228, ctx.r11.u16);
loc_83236678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5552
	ctx.r3.s64 = ctx.r11.s64 + 5552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236684"))) PPC_WEAK_FUNC(sub_83236684);
PPC_FUNC_IMPL(__imp__sub_83236684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236688"))) PPC_WEAK_FUNC(sub_83236688);
PPC_FUNC_IMPL(__imp__sub_83236688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24236, ctx.r11.u16);
	// ble cr6,0x832366a8
	if (!cr6.gt) goto loc_832366A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24236, ctx.r11.u16);
loc_832366A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5560
	ctx.r3.s64 = ctx.r11.s64 + 5560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832366B4"))) PPC_WEAK_FUNC(sub_832366B4);
PPC_FUNC_IMPL(__imp__sub_832366B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832366B8"))) PPC_WEAK_FUNC(sub_832366B8);
PPC_FUNC_IMPL(__imp__sub_832366B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24244, ctx.r11.u16);
	// ble cr6,0x832366d8
	if (!cr6.gt) goto loc_832366D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24244, ctx.r11.u16);
loc_832366D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5568
	ctx.r3.s64 = ctx.r11.s64 + 5568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832366E4"))) PPC_WEAK_FUNC(sub_832366E4);
PPC_FUNC_IMPL(__imp__sub_832366E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832366E8"))) PPC_WEAK_FUNC(sub_832366E8);
PPC_FUNC_IMPL(__imp__sub_832366E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24252, ctx.r11.u16);
	// ble cr6,0x83236708
	if (!cr6.gt) goto loc_83236708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24252, ctx.r11.u16);
loc_83236708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5576
	ctx.r3.s64 = ctx.r11.s64 + 5576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236714"))) PPC_WEAK_FUNC(sub_83236714);
PPC_FUNC_IMPL(__imp__sub_83236714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236718"))) PPC_WEAK_FUNC(sub_83236718);
PPC_FUNC_IMPL(__imp__sub_83236718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24260, ctx.r11.u16);
	// ble cr6,0x83236738
	if (!cr6.gt) goto loc_83236738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24260, ctx.r11.u16);
loc_83236738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5584
	ctx.r3.s64 = ctx.r11.s64 + 5584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236744"))) PPC_WEAK_FUNC(sub_83236744);
PPC_FUNC_IMPL(__imp__sub_83236744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236748"))) PPC_WEAK_FUNC(sub_83236748);
PPC_FUNC_IMPL(__imp__sub_83236748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24268, ctx.r11.u16);
	// ble cr6,0x83236768
	if (!cr6.gt) goto loc_83236768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24268, ctx.r11.u16);
loc_83236768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5592
	ctx.r3.s64 = ctx.r11.s64 + 5592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236774"))) PPC_WEAK_FUNC(sub_83236774);
PPC_FUNC_IMPL(__imp__sub_83236774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236778"))) PPC_WEAK_FUNC(sub_83236778);
PPC_FUNC_IMPL(__imp__sub_83236778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24276, ctx.r11.u16);
	// ble cr6,0x83236798
	if (!cr6.gt) goto loc_83236798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24276, ctx.r11.u16);
loc_83236798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5600
	ctx.r3.s64 = ctx.r11.s64 + 5600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832367A4"))) PPC_WEAK_FUNC(sub_832367A4);
PPC_FUNC_IMPL(__imp__sub_832367A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832367A8"))) PPC_WEAK_FUNC(sub_832367A8);
PPC_FUNC_IMPL(__imp__sub_832367A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24284, ctx.r11.u16);
	// ble cr6,0x832367c8
	if (!cr6.gt) goto loc_832367C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24284, ctx.r11.u16);
loc_832367C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5608
	ctx.r3.s64 = ctx.r11.s64 + 5608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832367D4"))) PPC_WEAK_FUNC(sub_832367D4);
PPC_FUNC_IMPL(__imp__sub_832367D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832367D8"))) PPC_WEAK_FUNC(sub_832367D8);
PPC_FUNC_IMPL(__imp__sub_832367D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24292, ctx.r11.u16);
	// ble cr6,0x832367f8
	if (!cr6.gt) goto loc_832367F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24292, ctx.r11.u16);
loc_832367F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5616
	ctx.r3.s64 = ctx.r11.s64 + 5616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236804"))) PPC_WEAK_FUNC(sub_83236804);
PPC_FUNC_IMPL(__imp__sub_83236804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236808"))) PPC_WEAK_FUNC(sub_83236808);
PPC_FUNC_IMPL(__imp__sub_83236808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24300, ctx.r11.u16);
	// ble cr6,0x83236828
	if (!cr6.gt) goto loc_83236828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24300, ctx.r11.u16);
loc_83236828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5624
	ctx.r3.s64 = ctx.r11.s64 + 5624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236834"))) PPC_WEAK_FUNC(sub_83236834);
PPC_FUNC_IMPL(__imp__sub_83236834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236838"))) PPC_WEAK_FUNC(sub_83236838);
PPC_FUNC_IMPL(__imp__sub_83236838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5632
	ctx.r3.s64 = ctx.r11.s64 + 5632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236844"))) PPC_WEAK_FUNC(sub_83236844);
PPC_FUNC_IMPL(__imp__sub_83236844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236848"))) PPC_WEAK_FUNC(sub_83236848);
PPC_FUNC_IMPL(__imp__sub_83236848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24312);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19880, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236864"))) PPC_WEAK_FUNC(sub_83236864);
PPC_FUNC_IMPL(__imp__sub_83236864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236868"))) PPC_WEAK_FUNC(sub_83236868);
PPC_FUNC_IMPL(__imp__sub_83236868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19864
	ctx.r7.s64 = ctx.r8.s64 + 19864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236890"))) PPC_WEAK_FUNC(sub_83236890);
PPC_FUNC_IMPL(__imp__sub_83236890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19884
	ctx.r3.s64 = ctx.r11.s64 + 19884;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832368A4"))) PPC_WEAK_FUNC(sub_832368A4);
PPC_FUNC_IMPL(__imp__sub_832368A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832368A8"))) PPC_WEAK_FUNC(sub_832368A8);
PPC_FUNC_IMPL(__imp__sub_832368A8) {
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
	// addi r31,r11,19868
	ctx.r31.s64 = ctx.r11.s64 + 19868;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832368D0;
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

__attribute__((alias("__imp__sub_832368EC"))) PPC_WEAK_FUNC(sub_832368EC);
PPC_FUNC_IMPL(__imp__sub_832368EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832368F0"))) PPC_WEAK_FUNC(sub_832368F0);
PPC_FUNC_IMPL(__imp__sub_832368F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19892
	ctx.r7.s64 = ctx.r8.s64 + 19892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236918"))) PPC_WEAK_FUNC(sub_83236918);
PPC_FUNC_IMPL(__imp__sub_83236918) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5640
	ctx.r3.s64 = ctx.r11.s64 + 5640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236924"))) PPC_WEAK_FUNC(sub_83236924);
PPC_FUNC_IMPL(__imp__sub_83236924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236928"))) PPC_WEAK_FUNC(sub_83236928);
PPC_FUNC_IMPL(__imp__sub_83236928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24356, ctx.r11.u16);
	// ble cr6,0x83236948
	if (!cr6.gt) goto loc_83236948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24356, ctx.r11.u16);
loc_83236948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5648
	ctx.r3.s64 = ctx.r11.s64 + 5648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236954"))) PPC_WEAK_FUNC(sub_83236954);
PPC_FUNC_IMPL(__imp__sub_83236954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236958"))) PPC_WEAK_FUNC(sub_83236958);
PPC_FUNC_IMPL(__imp__sub_83236958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24364, ctx.r11.u16);
	// ble cr6,0x83236978
	if (!cr6.gt) goto loc_83236978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24364, ctx.r11.u16);
loc_83236978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5656
	ctx.r3.s64 = ctx.r11.s64 + 5656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236984"))) PPC_WEAK_FUNC(sub_83236984);
PPC_FUNC_IMPL(__imp__sub_83236984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236988"))) PPC_WEAK_FUNC(sub_83236988);
PPC_FUNC_IMPL(__imp__sub_83236988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24372, ctx.r11.u16);
	// ble cr6,0x832369a8
	if (!cr6.gt) goto loc_832369A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24372, ctx.r11.u16);
loc_832369A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5664
	ctx.r3.s64 = ctx.r11.s64 + 5664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832369B4"))) PPC_WEAK_FUNC(sub_832369B4);
PPC_FUNC_IMPL(__imp__sub_832369B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832369B8"))) PPC_WEAK_FUNC(sub_832369B8);
PPC_FUNC_IMPL(__imp__sub_832369B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24380, ctx.r11.u16);
	// ble cr6,0x832369d8
	if (!cr6.gt) goto loc_832369D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24380, ctx.r11.u16);
loc_832369D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5672
	ctx.r3.s64 = ctx.r11.s64 + 5672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832369E4"))) PPC_WEAK_FUNC(sub_832369E4);
PPC_FUNC_IMPL(__imp__sub_832369E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832369E8"))) PPC_WEAK_FUNC(sub_832369E8);
PPC_FUNC_IMPL(__imp__sub_832369E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24388, ctx.r11.u16);
	// ble cr6,0x83236a08
	if (!cr6.gt) goto loc_83236A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24388, ctx.r11.u16);
loc_83236A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5680
	ctx.r3.s64 = ctx.r11.s64 + 5680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A14"))) PPC_WEAK_FUNC(sub_83236A14);
PPC_FUNC_IMPL(__imp__sub_83236A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A18"))) PPC_WEAK_FUNC(sub_83236A18);
PPC_FUNC_IMPL(__imp__sub_83236A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24396, ctx.r11.u16);
	// ble cr6,0x83236a38
	if (!cr6.gt) goto loc_83236A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24396, ctx.r11.u16);
loc_83236A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5688
	ctx.r3.s64 = ctx.r11.s64 + 5688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A44"))) PPC_WEAK_FUNC(sub_83236A44);
PPC_FUNC_IMPL(__imp__sub_83236A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A48"))) PPC_WEAK_FUNC(sub_83236A48);
PPC_FUNC_IMPL(__imp__sub_83236A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24404, ctx.r11.u16);
	// ble cr6,0x83236a68
	if (!cr6.gt) goto loc_83236A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24404, ctx.r11.u16);
loc_83236A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5696
	ctx.r3.s64 = ctx.r11.s64 + 5696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A74"))) PPC_WEAK_FUNC(sub_83236A74);
PPC_FUNC_IMPL(__imp__sub_83236A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A78"))) PPC_WEAK_FUNC(sub_83236A78);
PPC_FUNC_IMPL(__imp__sub_83236A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24412, ctx.r11.u16);
	// ble cr6,0x83236a98
	if (!cr6.gt) goto loc_83236A98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24412, ctx.r11.u16);
loc_83236A98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5704
	ctx.r3.s64 = ctx.r11.s64 + 5704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236AA4"))) PPC_WEAK_FUNC(sub_83236AA4);
PPC_FUNC_IMPL(__imp__sub_83236AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236AA8"))) PPC_WEAK_FUNC(sub_83236AA8);
PPC_FUNC_IMPL(__imp__sub_83236AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24420, ctx.r11.u16);
	// ble cr6,0x83236ac8
	if (!cr6.gt) goto loc_83236AC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24420, ctx.r11.u16);
loc_83236AC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5712
	ctx.r3.s64 = ctx.r11.s64 + 5712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236AD4"))) PPC_WEAK_FUNC(sub_83236AD4);
PPC_FUNC_IMPL(__imp__sub_83236AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236AD8"))) PPC_WEAK_FUNC(sub_83236AD8);
PPC_FUNC_IMPL(__imp__sub_83236AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24428, ctx.r11.u16);
	// ble cr6,0x83236af8
	if (!cr6.gt) goto loc_83236AF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24428, ctx.r11.u16);
loc_83236AF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5720
	ctx.r3.s64 = ctx.r11.s64 + 5720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B04"))) PPC_WEAK_FUNC(sub_83236B04);
PPC_FUNC_IMPL(__imp__sub_83236B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B08"))) PPC_WEAK_FUNC(sub_83236B08);
PPC_FUNC_IMPL(__imp__sub_83236B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24436, ctx.r11.u16);
	// ble cr6,0x83236b28
	if (!cr6.gt) goto loc_83236B28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24436, ctx.r11.u16);
loc_83236B28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5728
	ctx.r3.s64 = ctx.r11.s64 + 5728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B34"))) PPC_WEAK_FUNC(sub_83236B34);
PPC_FUNC_IMPL(__imp__sub_83236B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B38"))) PPC_WEAK_FUNC(sub_83236B38);
PPC_FUNC_IMPL(__imp__sub_83236B38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5736
	ctx.r3.s64 = ctx.r11.s64 + 5736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B44"))) PPC_WEAK_FUNC(sub_83236B44);
PPC_FUNC_IMPL(__imp__sub_83236B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B48"))) PPC_WEAK_FUNC(sub_83236B48);
PPC_FUNC_IMPL(__imp__sub_83236B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24448);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19908, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236B64"))) PPC_WEAK_FUNC(sub_83236B64);
PPC_FUNC_IMPL(__imp__sub_83236B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B68"))) PPC_WEAK_FUNC(sub_83236B68);
PPC_FUNC_IMPL(__imp__sub_83236B68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19912
	ctx.r3.s64 = ctx.r11.s64 + 19912;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B7C"))) PPC_WEAK_FUNC(sub_83236B7C);
PPC_FUNC_IMPL(__imp__sub_83236B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B80"))) PPC_WEAK_FUNC(sub_83236B80);
PPC_FUNC_IMPL(__imp__sub_83236B80) {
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
	// addi r31,r11,19896
	ctx.r31.s64 = ctx.r11.s64 + 19896;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83236BA8;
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

__attribute__((alias("__imp__sub_83236BC4"))) PPC_WEAK_FUNC(sub_83236BC4);
PPC_FUNC_IMPL(__imp__sub_83236BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236BC8"))) PPC_WEAK_FUNC(sub_83236BC8);
PPC_FUNC_IMPL(__imp__sub_83236BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5744
	ctx.r3.s64 = ctx.r11.s64 + 5744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236BD4"))) PPC_WEAK_FUNC(sub_83236BD4);
PPC_FUNC_IMPL(__imp__sub_83236BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236BD8"))) PPC_WEAK_FUNC(sub_83236BD8);
PPC_FUNC_IMPL(__imp__sub_83236BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24492, ctx.r11.u16);
	// ble cr6,0x83236bf8
	if (!cr6.gt) goto loc_83236BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24492, ctx.r11.u16);
loc_83236BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5752
	ctx.r3.s64 = ctx.r11.s64 + 5752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C04"))) PPC_WEAK_FUNC(sub_83236C04);
PPC_FUNC_IMPL(__imp__sub_83236C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C08"))) PPC_WEAK_FUNC(sub_83236C08);
PPC_FUNC_IMPL(__imp__sub_83236C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24500, ctx.r11.u16);
	// ble cr6,0x83236c28
	if (!cr6.gt) goto loc_83236C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24500, ctx.r11.u16);
loc_83236C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5760
	ctx.r3.s64 = ctx.r11.s64 + 5760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C34"))) PPC_WEAK_FUNC(sub_83236C34);
PPC_FUNC_IMPL(__imp__sub_83236C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C38"))) PPC_WEAK_FUNC(sub_83236C38);
PPC_FUNC_IMPL(__imp__sub_83236C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24508, ctx.r11.u16);
	// ble cr6,0x83236c58
	if (!cr6.gt) goto loc_83236C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24508, ctx.r11.u16);
loc_83236C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5768
	ctx.r3.s64 = ctx.r11.s64 + 5768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C64"))) PPC_WEAK_FUNC(sub_83236C64);
PPC_FUNC_IMPL(__imp__sub_83236C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C68"))) PPC_WEAK_FUNC(sub_83236C68);
PPC_FUNC_IMPL(__imp__sub_83236C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24516, ctx.r11.u16);
	// ble cr6,0x83236c88
	if (!cr6.gt) goto loc_83236C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24516, ctx.r11.u16);
loc_83236C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5776
	ctx.r3.s64 = ctx.r11.s64 + 5776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C94"))) PPC_WEAK_FUNC(sub_83236C94);
PPC_FUNC_IMPL(__imp__sub_83236C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C98"))) PPC_WEAK_FUNC(sub_83236C98);
PPC_FUNC_IMPL(__imp__sub_83236C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24524, ctx.r11.u16);
	// ble cr6,0x83236cb8
	if (!cr6.gt) goto loc_83236CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24524, ctx.r11.u16);
loc_83236CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5784
	ctx.r3.s64 = ctx.r11.s64 + 5784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236CC4"))) PPC_WEAK_FUNC(sub_83236CC4);
PPC_FUNC_IMPL(__imp__sub_83236CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236CC8"))) PPC_WEAK_FUNC(sub_83236CC8);
PPC_FUNC_IMPL(__imp__sub_83236CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24532, ctx.r11.u16);
	// ble cr6,0x83236ce8
	if (!cr6.gt) goto loc_83236CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24532, ctx.r11.u16);
loc_83236CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5792
	ctx.r3.s64 = ctx.r11.s64 + 5792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236CF4"))) PPC_WEAK_FUNC(sub_83236CF4);
PPC_FUNC_IMPL(__imp__sub_83236CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236CF8"))) PPC_WEAK_FUNC(sub_83236CF8);
PPC_FUNC_IMPL(__imp__sub_83236CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24540, ctx.r11.u16);
	// ble cr6,0x83236d18
	if (!cr6.gt) goto loc_83236D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24540, ctx.r11.u16);
loc_83236D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5800
	ctx.r3.s64 = ctx.r11.s64 + 5800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D24"))) PPC_WEAK_FUNC(sub_83236D24);
PPC_FUNC_IMPL(__imp__sub_83236D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D28"))) PPC_WEAK_FUNC(sub_83236D28);
PPC_FUNC_IMPL(__imp__sub_83236D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24548, ctx.r11.u16);
	// ble cr6,0x83236d48
	if (!cr6.gt) goto loc_83236D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24548, ctx.r11.u16);
loc_83236D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5808
	ctx.r3.s64 = ctx.r11.s64 + 5808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D54"))) PPC_WEAK_FUNC(sub_83236D54);
PPC_FUNC_IMPL(__imp__sub_83236D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D58"))) PPC_WEAK_FUNC(sub_83236D58);
PPC_FUNC_IMPL(__imp__sub_83236D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24556, ctx.r11.u16);
	// ble cr6,0x83236d78
	if (!cr6.gt) goto loc_83236D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24556, ctx.r11.u16);
loc_83236D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5816
	ctx.r3.s64 = ctx.r11.s64 + 5816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D84"))) PPC_WEAK_FUNC(sub_83236D84);
PPC_FUNC_IMPL(__imp__sub_83236D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D88"))) PPC_WEAK_FUNC(sub_83236D88);
PPC_FUNC_IMPL(__imp__sub_83236D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24564, ctx.r11.u16);
	// ble cr6,0x83236da8
	if (!cr6.gt) goto loc_83236DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24564, ctx.r11.u16);
loc_83236DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5824
	ctx.r3.s64 = ctx.r11.s64 + 5824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DB4"))) PPC_WEAK_FUNC(sub_83236DB4);
PPC_FUNC_IMPL(__imp__sub_83236DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DB8"))) PPC_WEAK_FUNC(sub_83236DB8);
PPC_FUNC_IMPL(__imp__sub_83236DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24572, ctx.r11.u16);
	// ble cr6,0x83236dd8
	if (!cr6.gt) goto loc_83236DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24572, ctx.r11.u16);
loc_83236DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5832
	ctx.r3.s64 = ctx.r11.s64 + 5832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DE4"))) PPC_WEAK_FUNC(sub_83236DE4);
PPC_FUNC_IMPL(__imp__sub_83236DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DE8"))) PPC_WEAK_FUNC(sub_83236DE8);
PPC_FUNC_IMPL(__imp__sub_83236DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5840
	ctx.r3.s64 = ctx.r11.s64 + 5840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DF4"))) PPC_WEAK_FUNC(sub_83236DF4);
PPC_FUNC_IMPL(__imp__sub_83236DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DF8"))) PPC_WEAK_FUNC(sub_83236DF8);
PPC_FUNC_IMPL(__imp__sub_83236DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24584);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19936, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236E14"))) PPC_WEAK_FUNC(sub_83236E14);
PPC_FUNC_IMPL(__imp__sub_83236E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236E18"))) PPC_WEAK_FUNC(sub_83236E18);
PPC_FUNC_IMPL(__imp__sub_83236E18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19920
	ctx.r7.s64 = ctx.r8.s64 + 19920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236E40"))) PPC_WEAK_FUNC(sub_83236E40);
PPC_FUNC_IMPL(__imp__sub_83236E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19940
	ctx.r3.s64 = ctx.r11.s64 + 19940;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236E54"))) PPC_WEAK_FUNC(sub_83236E54);
PPC_FUNC_IMPL(__imp__sub_83236E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236E58"))) PPC_WEAK_FUNC(sub_83236E58);
PPC_FUNC_IMPL(__imp__sub_83236E58) {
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
	// addi r31,r11,19924
	ctx.r31.s64 = ctx.r11.s64 + 19924;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83236E80;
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

__attribute__((alias("__imp__sub_83236E9C"))) PPC_WEAK_FUNC(sub_83236E9C);
PPC_FUNC_IMPL(__imp__sub_83236E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EA0"))) PPC_WEAK_FUNC(sub_83236EA0);
PPC_FUNC_IMPL(__imp__sub_83236EA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5848
	ctx.r3.s64 = ctx.r11.s64 + 5848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236EAC"))) PPC_WEAK_FUNC(sub_83236EAC);
PPC_FUNC_IMPL(__imp__sub_83236EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EB0"))) PPC_WEAK_FUNC(sub_83236EB0);
PPC_FUNC_IMPL(__imp__sub_83236EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24628, ctx.r11.u16);
	// ble cr6,0x83236ed0
	if (!cr6.gt) goto loc_83236ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24628, ctx.r11.u16);
loc_83236ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5856
	ctx.r3.s64 = ctx.r11.s64 + 5856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236EDC"))) PPC_WEAK_FUNC(sub_83236EDC);
PPC_FUNC_IMPL(__imp__sub_83236EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EE0"))) PPC_WEAK_FUNC(sub_83236EE0);
PPC_FUNC_IMPL(__imp__sub_83236EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24636, ctx.r11.u16);
	// ble cr6,0x83236f00
	if (!cr6.gt) goto loc_83236F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24636, ctx.r11.u16);
loc_83236F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5864
	ctx.r3.s64 = ctx.r11.s64 + 5864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F0C"))) PPC_WEAK_FUNC(sub_83236F0C);
PPC_FUNC_IMPL(__imp__sub_83236F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F10"))) PPC_WEAK_FUNC(sub_83236F10);
PPC_FUNC_IMPL(__imp__sub_83236F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24644, ctx.r11.u16);
	// ble cr6,0x83236f30
	if (!cr6.gt) goto loc_83236F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24644, ctx.r11.u16);
loc_83236F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5872
	ctx.r3.s64 = ctx.r11.s64 + 5872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F3C"))) PPC_WEAK_FUNC(sub_83236F3C);
PPC_FUNC_IMPL(__imp__sub_83236F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F40"))) PPC_WEAK_FUNC(sub_83236F40);
PPC_FUNC_IMPL(__imp__sub_83236F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24652, ctx.r11.u16);
	// ble cr6,0x83236f60
	if (!cr6.gt) goto loc_83236F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24652, ctx.r11.u16);
loc_83236F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5880
	ctx.r3.s64 = ctx.r11.s64 + 5880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F6C"))) PPC_WEAK_FUNC(sub_83236F6C);
PPC_FUNC_IMPL(__imp__sub_83236F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F70"))) PPC_WEAK_FUNC(sub_83236F70);
PPC_FUNC_IMPL(__imp__sub_83236F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24660, ctx.r11.u16);
	// ble cr6,0x83236f90
	if (!cr6.gt) goto loc_83236F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24660, ctx.r11.u16);
loc_83236F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5888
	ctx.r3.s64 = ctx.r11.s64 + 5888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F9C"))) PPC_WEAK_FUNC(sub_83236F9C);
PPC_FUNC_IMPL(__imp__sub_83236F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236FA0"))) PPC_WEAK_FUNC(sub_83236FA0);
PPC_FUNC_IMPL(__imp__sub_83236FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24668, ctx.r11.u16);
	// ble cr6,0x83236fc0
	if (!cr6.gt) goto loc_83236FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24668, ctx.r11.u16);
loc_83236FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5896
	ctx.r3.s64 = ctx.r11.s64 + 5896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236FCC"))) PPC_WEAK_FUNC(sub_83236FCC);
PPC_FUNC_IMPL(__imp__sub_83236FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236FD0"))) PPC_WEAK_FUNC(sub_83236FD0);
PPC_FUNC_IMPL(__imp__sub_83236FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24676, ctx.r11.u16);
	// ble cr6,0x83236ff0
	if (!cr6.gt) goto loc_83236FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24676, ctx.r11.u16);
loc_83236FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5904
	ctx.r3.s64 = ctx.r11.s64 + 5904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236FFC"))) PPC_WEAK_FUNC(sub_83236FFC);
PPC_FUNC_IMPL(__imp__sub_83236FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237000"))) PPC_WEAK_FUNC(sub_83237000);
PPC_FUNC_IMPL(__imp__sub_83237000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24684, ctx.r11.u16);
	// ble cr6,0x83237020
	if (!cr6.gt) goto loc_83237020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24684, ctx.r11.u16);
loc_83237020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5912
	ctx.r3.s64 = ctx.r11.s64 + 5912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323702C"))) PPC_WEAK_FUNC(sub_8323702C);
PPC_FUNC_IMPL(__imp__sub_8323702C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237030"))) PPC_WEAK_FUNC(sub_83237030);
PPC_FUNC_IMPL(__imp__sub_83237030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24692, ctx.r11.u16);
	// ble cr6,0x83237050
	if (!cr6.gt) goto loc_83237050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24692, ctx.r11.u16);
loc_83237050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5920
	ctx.r3.s64 = ctx.r11.s64 + 5920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323705C"))) PPC_WEAK_FUNC(sub_8323705C);
PPC_FUNC_IMPL(__imp__sub_8323705C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237060"))) PPC_WEAK_FUNC(sub_83237060);
PPC_FUNC_IMPL(__imp__sub_83237060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24700, ctx.r11.u16);
	// ble cr6,0x83237080
	if (!cr6.gt) goto loc_83237080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24700, ctx.r11.u16);
loc_83237080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5928
	ctx.r3.s64 = ctx.r11.s64 + 5928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323708C"))) PPC_WEAK_FUNC(sub_8323708C);
PPC_FUNC_IMPL(__imp__sub_8323708C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237090"))) PPC_WEAK_FUNC(sub_83237090);
PPC_FUNC_IMPL(__imp__sub_83237090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24708, ctx.r11.u16);
	// ble cr6,0x832370b0
	if (!cr6.gt) goto loc_832370B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24708, ctx.r11.u16);
loc_832370B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5936
	ctx.r3.s64 = ctx.r11.s64 + 5936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832370BC"))) PPC_WEAK_FUNC(sub_832370BC);
PPC_FUNC_IMPL(__imp__sub_832370BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370C0"))) PPC_WEAK_FUNC(sub_832370C0);
PPC_FUNC_IMPL(__imp__sub_832370C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5944
	ctx.r3.s64 = ctx.r11.s64 + 5944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832370CC"))) PPC_WEAK_FUNC(sub_832370CC);
PPC_FUNC_IMPL(__imp__sub_832370CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370D0"))) PPC_WEAK_FUNC(sub_832370D0);
PPC_FUNC_IMPL(__imp__sub_832370D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24720);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19964, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832370EC"))) PPC_WEAK_FUNC(sub_832370EC);
PPC_FUNC_IMPL(__imp__sub_832370EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370F0"))) PPC_WEAK_FUNC(sub_832370F0);
PPC_FUNC_IMPL(__imp__sub_832370F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19948
	ctx.r7.s64 = ctx.r8.s64 + 19948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237118"))) PPC_WEAK_FUNC(sub_83237118);
PPC_FUNC_IMPL(__imp__sub_83237118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19968
	ctx.r3.s64 = ctx.r11.s64 + 19968;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323712C"))) PPC_WEAK_FUNC(sub_8323712C);
PPC_FUNC_IMPL(__imp__sub_8323712C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237130"))) PPC_WEAK_FUNC(sub_83237130);
PPC_FUNC_IMPL(__imp__sub_83237130) {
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
	// addi r31,r11,19952
	ctx.r31.s64 = ctx.r11.s64 + 19952;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83237158;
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

__attribute__((alias("__imp__sub_83237174"))) PPC_WEAK_FUNC(sub_83237174);
PPC_FUNC_IMPL(__imp__sub_83237174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237178"))) PPC_WEAK_FUNC(sub_83237178);
PPC_FUNC_IMPL(__imp__sub_83237178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5952
	ctx.r3.s64 = ctx.r11.s64 + 5952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237184"))) PPC_WEAK_FUNC(sub_83237184);
PPC_FUNC_IMPL(__imp__sub_83237184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237188"))) PPC_WEAK_FUNC(sub_83237188);
PPC_FUNC_IMPL(__imp__sub_83237188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24764, ctx.r11.u16);
	// ble cr6,0x832371a8
	if (!cr6.gt) goto loc_832371A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24764, ctx.r11.u16);
loc_832371A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5960
	ctx.r3.s64 = ctx.r11.s64 + 5960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832371B4"))) PPC_WEAK_FUNC(sub_832371B4);
PPC_FUNC_IMPL(__imp__sub_832371B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832371B8"))) PPC_WEAK_FUNC(sub_832371B8);
PPC_FUNC_IMPL(__imp__sub_832371B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24772, ctx.r11.u16);
	// ble cr6,0x832371d8
	if (!cr6.gt) goto loc_832371D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24772, ctx.r11.u16);
loc_832371D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5968
	ctx.r3.s64 = ctx.r11.s64 + 5968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832371E4"))) PPC_WEAK_FUNC(sub_832371E4);
PPC_FUNC_IMPL(__imp__sub_832371E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832371E8"))) PPC_WEAK_FUNC(sub_832371E8);
PPC_FUNC_IMPL(__imp__sub_832371E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24780, ctx.r11.u16);
	// ble cr6,0x83237208
	if (!cr6.gt) goto loc_83237208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24780, ctx.r11.u16);
loc_83237208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5976
	ctx.r3.s64 = ctx.r11.s64 + 5976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237214"))) PPC_WEAK_FUNC(sub_83237214);
PPC_FUNC_IMPL(__imp__sub_83237214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237218"))) PPC_WEAK_FUNC(sub_83237218);
PPC_FUNC_IMPL(__imp__sub_83237218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24788, ctx.r11.u16);
	// ble cr6,0x83237238
	if (!cr6.gt) goto loc_83237238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24788, ctx.r11.u16);
loc_83237238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5984
	ctx.r3.s64 = ctx.r11.s64 + 5984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237244"))) PPC_WEAK_FUNC(sub_83237244);
PPC_FUNC_IMPL(__imp__sub_83237244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237248"))) PPC_WEAK_FUNC(sub_83237248);
PPC_FUNC_IMPL(__imp__sub_83237248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24796, ctx.r11.u16);
	// ble cr6,0x83237268
	if (!cr6.gt) goto loc_83237268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24796, ctx.r11.u16);
loc_83237268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5992
	ctx.r3.s64 = ctx.r11.s64 + 5992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237274"))) PPC_WEAK_FUNC(sub_83237274);
PPC_FUNC_IMPL(__imp__sub_83237274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237278"))) PPC_WEAK_FUNC(sub_83237278);
PPC_FUNC_IMPL(__imp__sub_83237278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24804, ctx.r11.u16);
	// ble cr6,0x83237298
	if (!cr6.gt) goto loc_83237298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24804, ctx.r11.u16);
loc_83237298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6000
	ctx.r3.s64 = ctx.r11.s64 + 6000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832372A4"))) PPC_WEAK_FUNC(sub_832372A4);
PPC_FUNC_IMPL(__imp__sub_832372A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832372A8"))) PPC_WEAK_FUNC(sub_832372A8);
PPC_FUNC_IMPL(__imp__sub_832372A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24812, ctx.r11.u16);
	// ble cr6,0x832372c8
	if (!cr6.gt) goto loc_832372C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24812, ctx.r11.u16);
loc_832372C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6008
	ctx.r3.s64 = ctx.r11.s64 + 6008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832372D4"))) PPC_WEAK_FUNC(sub_832372D4);
PPC_FUNC_IMPL(__imp__sub_832372D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832372D8"))) PPC_WEAK_FUNC(sub_832372D8);
PPC_FUNC_IMPL(__imp__sub_832372D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24820, ctx.r11.u16);
	// ble cr6,0x832372f8
	if (!cr6.gt) goto loc_832372F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24820, ctx.r11.u16);
loc_832372F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6016
	ctx.r3.s64 = ctx.r11.s64 + 6016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237304"))) PPC_WEAK_FUNC(sub_83237304);
PPC_FUNC_IMPL(__imp__sub_83237304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237308"))) PPC_WEAK_FUNC(sub_83237308);
PPC_FUNC_IMPL(__imp__sub_83237308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24828, ctx.r11.u16);
	// ble cr6,0x83237328
	if (!cr6.gt) goto loc_83237328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24828, ctx.r11.u16);
loc_83237328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6024
	ctx.r3.s64 = ctx.r11.s64 + 6024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237334"))) PPC_WEAK_FUNC(sub_83237334);
PPC_FUNC_IMPL(__imp__sub_83237334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237338"))) PPC_WEAK_FUNC(sub_83237338);
PPC_FUNC_IMPL(__imp__sub_83237338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24836, ctx.r11.u16);
	// ble cr6,0x83237358
	if (!cr6.gt) goto loc_83237358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24836, ctx.r11.u16);
loc_83237358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6032
	ctx.r3.s64 = ctx.r11.s64 + 6032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237364"))) PPC_WEAK_FUNC(sub_83237364);
PPC_FUNC_IMPL(__imp__sub_83237364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237368"))) PPC_WEAK_FUNC(sub_83237368);
PPC_FUNC_IMPL(__imp__sub_83237368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24844, ctx.r11.u16);
	// ble cr6,0x83237388
	if (!cr6.gt) goto loc_83237388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24844, ctx.r11.u16);
loc_83237388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6040
	ctx.r3.s64 = ctx.r11.s64 + 6040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237394"))) PPC_WEAK_FUNC(sub_83237394);
PPC_FUNC_IMPL(__imp__sub_83237394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237398"))) PPC_WEAK_FUNC(sub_83237398);
PPC_FUNC_IMPL(__imp__sub_83237398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6048
	ctx.r3.s64 = ctx.r11.s64 + 6048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832373A4"))) PPC_WEAK_FUNC(sub_832373A4);
PPC_FUNC_IMPL(__imp__sub_832373A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832373A8"))) PPC_WEAK_FUNC(sub_832373A8);
PPC_FUNC_IMPL(__imp__sub_832373A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24856);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19980, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832373C4"))) PPC_WEAK_FUNC(sub_832373C4);
PPC_FUNC_IMPL(__imp__sub_832373C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832373C8"))) PPC_WEAK_FUNC(sub_832373C8);
PPC_FUNC_IMPL(__imp__sub_832373C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19976
	ctx.r7.s64 = ctx.r8.s64 + 19976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832373F0"))) PPC_WEAK_FUNC(sub_832373F0);
PPC_FUNC_IMPL(__imp__sub_832373F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24892);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19988, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323740C"))) PPC_WEAK_FUNC(sub_8323740C);
PPC_FUNC_IMPL(__imp__sub_8323740C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237410"))) PPC_WEAK_FUNC(sub_83237410);
PPC_FUNC_IMPL(__imp__sub_83237410) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6056
	ctx.r3.s64 = ctx.r11.s64 + 6056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323741C"))) PPC_WEAK_FUNC(sub_8323741C);
PPC_FUNC_IMPL(__imp__sub_8323741C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237420"))) PPC_WEAK_FUNC(sub_83237420);
PPC_FUNC_IMPL(__imp__sub_83237420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24916, ctx.r11.u16);
	// ble cr6,0x83237440
	if (!cr6.gt) goto loc_83237440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24916, ctx.r11.u16);
loc_83237440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6064
	ctx.r3.s64 = ctx.r11.s64 + 6064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323744C"))) PPC_WEAK_FUNC(sub_8323744C);
PPC_FUNC_IMPL(__imp__sub_8323744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237450"))) PPC_WEAK_FUNC(sub_83237450);
PPC_FUNC_IMPL(__imp__sub_83237450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24924, ctx.r11.u16);
	// ble cr6,0x83237470
	if (!cr6.gt) goto loc_83237470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24924, ctx.r11.u16);
loc_83237470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6072
	ctx.r3.s64 = ctx.r11.s64 + 6072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323747C"))) PPC_WEAK_FUNC(sub_8323747C);
PPC_FUNC_IMPL(__imp__sub_8323747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237480"))) PPC_WEAK_FUNC(sub_83237480);
PPC_FUNC_IMPL(__imp__sub_83237480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24932, ctx.r11.u16);
	// ble cr6,0x832374a0
	if (!cr6.gt) goto loc_832374A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24932, ctx.r11.u16);
loc_832374A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6080
	ctx.r3.s64 = ctx.r11.s64 + 6080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832374AC"))) PPC_WEAK_FUNC(sub_832374AC);
PPC_FUNC_IMPL(__imp__sub_832374AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832374B0"))) PPC_WEAK_FUNC(sub_832374B0);
PPC_FUNC_IMPL(__imp__sub_832374B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24940, ctx.r11.u16);
	// ble cr6,0x832374d0
	if (!cr6.gt) goto loc_832374D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24940, ctx.r11.u16);
loc_832374D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6088
	ctx.r3.s64 = ctx.r11.s64 + 6088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832374DC"))) PPC_WEAK_FUNC(sub_832374DC);
PPC_FUNC_IMPL(__imp__sub_832374DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832374E0"))) PPC_WEAK_FUNC(sub_832374E0);
PPC_FUNC_IMPL(__imp__sub_832374E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24948, ctx.r11.u16);
	// ble cr6,0x83237500
	if (!cr6.gt) goto loc_83237500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24948, ctx.r11.u16);
loc_83237500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6096
	ctx.r3.s64 = ctx.r11.s64 + 6096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323750C"))) PPC_WEAK_FUNC(sub_8323750C);
PPC_FUNC_IMPL(__imp__sub_8323750C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237510"))) PPC_WEAK_FUNC(sub_83237510);
PPC_FUNC_IMPL(__imp__sub_83237510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24956, ctx.r11.u16);
	// ble cr6,0x83237530
	if (!cr6.gt) goto loc_83237530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24956, ctx.r11.u16);
loc_83237530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6104
	ctx.r3.s64 = ctx.r11.s64 + 6104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323753C"))) PPC_WEAK_FUNC(sub_8323753C);
PPC_FUNC_IMPL(__imp__sub_8323753C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237540"))) PPC_WEAK_FUNC(sub_83237540);
PPC_FUNC_IMPL(__imp__sub_83237540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24964, ctx.r11.u16);
	// ble cr6,0x83237560
	if (!cr6.gt) goto loc_83237560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24964, ctx.r11.u16);
loc_83237560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6112
	ctx.r3.s64 = ctx.r11.s64 + 6112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323756C"))) PPC_WEAK_FUNC(sub_8323756C);
PPC_FUNC_IMPL(__imp__sub_8323756C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237570"))) PPC_WEAK_FUNC(sub_83237570);
PPC_FUNC_IMPL(__imp__sub_83237570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24972, ctx.r11.u16);
	// ble cr6,0x83237590
	if (!cr6.gt) goto loc_83237590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24972, ctx.r11.u16);
loc_83237590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6120
	ctx.r3.s64 = ctx.r11.s64 + 6120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323759C"))) PPC_WEAK_FUNC(sub_8323759C);
PPC_FUNC_IMPL(__imp__sub_8323759C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832375A0"))) PPC_WEAK_FUNC(sub_832375A0);
PPC_FUNC_IMPL(__imp__sub_832375A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24980, ctx.r11.u16);
	// ble cr6,0x832375c0
	if (!cr6.gt) goto loc_832375C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24980, ctx.r11.u16);
loc_832375C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6128
	ctx.r3.s64 = ctx.r11.s64 + 6128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

