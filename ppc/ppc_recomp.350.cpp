#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8322B524"))) PPC_WEAK_FUNC(sub_8322B524);
PPC_FUNC_IMPL(__imp__sub_8322B524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B528"))) PPC_WEAK_FUNC(sub_8322B528);
PPC_FUNC_IMPL(__imp__sub_8322B528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5384, ctx.r11.u16);
	// ble cr6,0x8322b548
	if (!cr6.gt) goto loc_8322B548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5384, ctx.r11.u16);
loc_8322B548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1536
	ctx.r3.s64 = ctx.r11.s64 + -1536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B554"))) PPC_WEAK_FUNC(sub_8322B554);
PPC_FUNC_IMPL(__imp__sub_8322B554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B558"))) PPC_WEAK_FUNC(sub_8322B558);
PPC_FUNC_IMPL(__imp__sub_8322B558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5392, ctx.r11.u16);
	// ble cr6,0x8322b578
	if (!cr6.gt) goto loc_8322B578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5392, ctx.r11.u16);
loc_8322B578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1528
	ctx.r3.s64 = ctx.r11.s64 + -1528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B584"))) PPC_WEAK_FUNC(sub_8322B584);
PPC_FUNC_IMPL(__imp__sub_8322B584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B588"))) PPC_WEAK_FUNC(sub_8322B588);
PPC_FUNC_IMPL(__imp__sub_8322B588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5400, ctx.r11.u16);
	// ble cr6,0x8322b5a8
	if (!cr6.gt) goto loc_8322B5A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5400, ctx.r11.u16);
loc_8322B5A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1520
	ctx.r3.s64 = ctx.r11.s64 + -1520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B5B4"))) PPC_WEAK_FUNC(sub_8322B5B4);
PPC_FUNC_IMPL(__imp__sub_8322B5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B5B8"))) PPC_WEAK_FUNC(sub_8322B5B8);
PPC_FUNC_IMPL(__imp__sub_8322B5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5408, ctx.r11.u16);
	// ble cr6,0x8322b5d8
	if (!cr6.gt) goto loc_8322B5D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5408, ctx.r11.u16);
loc_8322B5D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1512
	ctx.r3.s64 = ctx.r11.s64 + -1512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B5E4"))) PPC_WEAK_FUNC(sub_8322B5E4);
PPC_FUNC_IMPL(__imp__sub_8322B5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B5E8"))) PPC_WEAK_FUNC(sub_8322B5E8);
PPC_FUNC_IMPL(__imp__sub_8322B5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5416, ctx.r11.u16);
	// ble cr6,0x8322b608
	if (!cr6.gt) goto loc_8322B608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5416, ctx.r11.u16);
loc_8322B608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1504
	ctx.r3.s64 = ctx.r11.s64 + -1504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B614"))) PPC_WEAK_FUNC(sub_8322B614);
PPC_FUNC_IMPL(__imp__sub_8322B614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B618"))) PPC_WEAK_FUNC(sub_8322B618);
PPC_FUNC_IMPL(__imp__sub_8322B618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5424, ctx.r11.u16);
	// ble cr6,0x8322b638
	if (!cr6.gt) goto loc_8322B638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5424, ctx.r11.u16);
loc_8322B638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1496
	ctx.r3.s64 = ctx.r11.s64 + -1496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B644"))) PPC_WEAK_FUNC(sub_8322B644);
PPC_FUNC_IMPL(__imp__sub_8322B644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B648"))) PPC_WEAK_FUNC(sub_8322B648);
PPC_FUNC_IMPL(__imp__sub_8322B648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5432, ctx.r11.u16);
	// ble cr6,0x8322b668
	if (!cr6.gt) goto loc_8322B668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5432, ctx.r11.u16);
loc_8322B668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1488
	ctx.r3.s64 = ctx.r11.s64 + -1488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B674"))) PPC_WEAK_FUNC(sub_8322B674);
PPC_FUNC_IMPL(__imp__sub_8322B674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B678"))) PPC_WEAK_FUNC(sub_8322B678);
PPC_FUNC_IMPL(__imp__sub_8322B678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5440, ctx.r11.u16);
	// ble cr6,0x8322b698
	if (!cr6.gt) goto loc_8322B698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5440, ctx.r11.u16);
loc_8322B698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1480
	ctx.r3.s64 = ctx.r11.s64 + -1480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B6A4"))) PPC_WEAK_FUNC(sub_8322B6A4);
PPC_FUNC_IMPL(__imp__sub_8322B6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B6A8"))) PPC_WEAK_FUNC(sub_8322B6A8);
PPC_FUNC_IMPL(__imp__sub_8322B6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5448, ctx.r11.u16);
	// ble cr6,0x8322b6c8
	if (!cr6.gt) goto loc_8322B6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5448, ctx.r11.u16);
loc_8322B6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1472
	ctx.r3.s64 = ctx.r11.s64 + -1472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B6D4"))) PPC_WEAK_FUNC(sub_8322B6D4);
PPC_FUNC_IMPL(__imp__sub_8322B6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B6D8"))) PPC_WEAK_FUNC(sub_8322B6D8);
PPC_FUNC_IMPL(__imp__sub_8322B6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5456, ctx.r11.u16);
	// ble cr6,0x8322b6f8
	if (!cr6.gt) goto loc_8322B6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5456, ctx.r11.u16);
loc_8322B6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1464
	ctx.r3.s64 = ctx.r11.s64 + -1464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B704"))) PPC_WEAK_FUNC(sub_8322B704);
PPC_FUNC_IMPL(__imp__sub_8322B704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B708"))) PPC_WEAK_FUNC(sub_8322B708);
PPC_FUNC_IMPL(__imp__sub_8322B708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1456
	ctx.r3.s64 = ctx.r11.s64 + -1456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B714"))) PPC_WEAK_FUNC(sub_8322B714);
PPC_FUNC_IMPL(__imp__sub_8322B714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B718"))) PPC_WEAK_FUNC(sub_8322B718);
PPC_FUNC_IMPL(__imp__sub_8322B718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,5468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5468);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18508, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B734"))) PPC_WEAK_FUNC(sub_8322B734);
PPC_FUNC_IMPL(__imp__sub_8322B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B738"))) PPC_WEAK_FUNC(sub_8322B738);
PPC_FUNC_IMPL(__imp__sub_8322B738) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18504
	ctx.r7.s64 = ctx.r8.s64 + 18504;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18504(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18504);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18504(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18504, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B760"))) PPC_WEAK_FUNC(sub_8322B760);
PPC_FUNC_IMPL(__imp__sub_8322B760) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18512
	ctx.r7.s64 = ctx.r8.s64 + 18512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B788"))) PPC_WEAK_FUNC(sub_8322B788);
PPC_FUNC_IMPL(__imp__sub_8322B788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1448
	ctx.r3.s64 = ctx.r11.s64 + -1448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B794"))) PPC_WEAK_FUNC(sub_8322B794);
PPC_FUNC_IMPL(__imp__sub_8322B794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B798"))) PPC_WEAK_FUNC(sub_8322B798);
PPC_FUNC_IMPL(__imp__sub_8322B798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5512, ctx.r11.u16);
	// ble cr6,0x8322b7b8
	if (!cr6.gt) goto loc_8322B7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5512, ctx.r11.u16);
loc_8322B7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1440
	ctx.r3.s64 = ctx.r11.s64 + -1440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B7C4"))) PPC_WEAK_FUNC(sub_8322B7C4);
PPC_FUNC_IMPL(__imp__sub_8322B7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B7C8"))) PPC_WEAK_FUNC(sub_8322B7C8);
PPC_FUNC_IMPL(__imp__sub_8322B7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5520, ctx.r11.u16);
	// ble cr6,0x8322b7e8
	if (!cr6.gt) goto loc_8322B7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5520, ctx.r11.u16);
loc_8322B7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1432
	ctx.r3.s64 = ctx.r11.s64 + -1432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B7F4"))) PPC_WEAK_FUNC(sub_8322B7F4);
PPC_FUNC_IMPL(__imp__sub_8322B7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B7F8"))) PPC_WEAK_FUNC(sub_8322B7F8);
PPC_FUNC_IMPL(__imp__sub_8322B7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5528, ctx.r11.u16);
	// ble cr6,0x8322b818
	if (!cr6.gt) goto loc_8322B818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5528, ctx.r11.u16);
loc_8322B818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1424
	ctx.r3.s64 = ctx.r11.s64 + -1424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B824"))) PPC_WEAK_FUNC(sub_8322B824);
PPC_FUNC_IMPL(__imp__sub_8322B824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B828"))) PPC_WEAK_FUNC(sub_8322B828);
PPC_FUNC_IMPL(__imp__sub_8322B828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5536, ctx.r11.u16);
	// ble cr6,0x8322b848
	if (!cr6.gt) goto loc_8322B848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5536, ctx.r11.u16);
loc_8322B848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1416
	ctx.r3.s64 = ctx.r11.s64 + -1416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B854"))) PPC_WEAK_FUNC(sub_8322B854);
PPC_FUNC_IMPL(__imp__sub_8322B854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B858"))) PPC_WEAK_FUNC(sub_8322B858);
PPC_FUNC_IMPL(__imp__sub_8322B858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5544, ctx.r11.u16);
	// ble cr6,0x8322b878
	if (!cr6.gt) goto loc_8322B878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5544, ctx.r11.u16);
loc_8322B878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1408
	ctx.r3.s64 = ctx.r11.s64 + -1408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B884"))) PPC_WEAK_FUNC(sub_8322B884);
PPC_FUNC_IMPL(__imp__sub_8322B884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B888"))) PPC_WEAK_FUNC(sub_8322B888);
PPC_FUNC_IMPL(__imp__sub_8322B888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5552, ctx.r11.u16);
	// ble cr6,0x8322b8a8
	if (!cr6.gt) goto loc_8322B8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5552, ctx.r11.u16);
loc_8322B8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1400
	ctx.r3.s64 = ctx.r11.s64 + -1400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B8B4"))) PPC_WEAK_FUNC(sub_8322B8B4);
PPC_FUNC_IMPL(__imp__sub_8322B8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B8B8"))) PPC_WEAK_FUNC(sub_8322B8B8);
PPC_FUNC_IMPL(__imp__sub_8322B8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5560, ctx.r11.u16);
	// ble cr6,0x8322b8d8
	if (!cr6.gt) goto loc_8322B8D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5560, ctx.r11.u16);
loc_8322B8D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1392
	ctx.r3.s64 = ctx.r11.s64 + -1392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B8E4"))) PPC_WEAK_FUNC(sub_8322B8E4);
PPC_FUNC_IMPL(__imp__sub_8322B8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B8E8"))) PPC_WEAK_FUNC(sub_8322B8E8);
PPC_FUNC_IMPL(__imp__sub_8322B8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5568, ctx.r11.u16);
	// ble cr6,0x8322b908
	if (!cr6.gt) goto loc_8322B908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5568, ctx.r11.u16);
loc_8322B908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1384
	ctx.r3.s64 = ctx.r11.s64 + -1384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B914"))) PPC_WEAK_FUNC(sub_8322B914);
PPC_FUNC_IMPL(__imp__sub_8322B914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B918"))) PPC_WEAK_FUNC(sub_8322B918);
PPC_FUNC_IMPL(__imp__sub_8322B918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5576, ctx.r11.u16);
	// ble cr6,0x8322b938
	if (!cr6.gt) goto loc_8322B938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5576, ctx.r11.u16);
loc_8322B938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1376
	ctx.r3.s64 = ctx.r11.s64 + -1376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B944"))) PPC_WEAK_FUNC(sub_8322B944);
PPC_FUNC_IMPL(__imp__sub_8322B944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B948"))) PPC_WEAK_FUNC(sub_8322B948);
PPC_FUNC_IMPL(__imp__sub_8322B948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5584, ctx.r11.u16);
	// ble cr6,0x8322b968
	if (!cr6.gt) goto loc_8322B968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5584, ctx.r11.u16);
loc_8322B968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1368
	ctx.r3.s64 = ctx.r11.s64 + -1368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B974"))) PPC_WEAK_FUNC(sub_8322B974);
PPC_FUNC_IMPL(__imp__sub_8322B974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B978"))) PPC_WEAK_FUNC(sub_8322B978);
PPC_FUNC_IMPL(__imp__sub_8322B978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5504(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5504);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5592, ctx.r11.u16);
	// ble cr6,0x8322b998
	if (!cr6.gt) goto loc_8322B998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5592, ctx.r11.u16);
loc_8322B998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1360
	ctx.r3.s64 = ctx.r11.s64 + -1360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B9A4"))) PPC_WEAK_FUNC(sub_8322B9A4);
PPC_FUNC_IMPL(__imp__sub_8322B9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B9A8"))) PPC_WEAK_FUNC(sub_8322B9A8);
PPC_FUNC_IMPL(__imp__sub_8322B9A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1352
	ctx.r3.s64 = ctx.r11.s64 + -1352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B9B4"))) PPC_WEAK_FUNC(sub_8322B9B4);
PPC_FUNC_IMPL(__imp__sub_8322B9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B9B8"))) PPC_WEAK_FUNC(sub_8322B9B8);
PPC_FUNC_IMPL(__imp__sub_8322B9B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,5604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5604);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18516, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B9D4"))) PPC_WEAK_FUNC(sub_8322B9D4);
PPC_FUNC_IMPL(__imp__sub_8322B9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B9D8"))) PPC_WEAK_FUNC(sub_8322B9D8);
PPC_FUNC_IMPL(__imp__sub_8322B9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1344
	ctx.r3.s64 = ctx.r11.s64 + -1344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B9E4"))) PPC_WEAK_FUNC(sub_8322B9E4);
PPC_FUNC_IMPL(__imp__sub_8322B9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B9E8"))) PPC_WEAK_FUNC(sub_8322B9E8);
PPC_FUNC_IMPL(__imp__sub_8322B9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6824, ctx.r11.u16);
	// ble cr6,0x8322ba08
	if (!cr6.gt) goto loc_8322BA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6824, ctx.r11.u16);
loc_8322BA08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1336
	ctx.r3.s64 = ctx.r11.s64 + -1336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BA14"))) PPC_WEAK_FUNC(sub_8322BA14);
PPC_FUNC_IMPL(__imp__sub_8322BA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BA18"))) PPC_WEAK_FUNC(sub_8322BA18);
PPC_FUNC_IMPL(__imp__sub_8322BA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6832, ctx.r11.u16);
	// ble cr6,0x8322ba38
	if (!cr6.gt) goto loc_8322BA38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6832, ctx.r11.u16);
loc_8322BA38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1328
	ctx.r3.s64 = ctx.r11.s64 + -1328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BA44"))) PPC_WEAK_FUNC(sub_8322BA44);
PPC_FUNC_IMPL(__imp__sub_8322BA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BA48"))) PPC_WEAK_FUNC(sub_8322BA48);
PPC_FUNC_IMPL(__imp__sub_8322BA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6840, ctx.r11.u16);
	// ble cr6,0x8322ba68
	if (!cr6.gt) goto loc_8322BA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6840, ctx.r11.u16);
loc_8322BA68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1320
	ctx.r3.s64 = ctx.r11.s64 + -1320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BA74"))) PPC_WEAK_FUNC(sub_8322BA74);
PPC_FUNC_IMPL(__imp__sub_8322BA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BA78"))) PPC_WEAK_FUNC(sub_8322BA78);
PPC_FUNC_IMPL(__imp__sub_8322BA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6848, ctx.r11.u16);
	// ble cr6,0x8322ba98
	if (!cr6.gt) goto loc_8322BA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6848, ctx.r11.u16);
loc_8322BA98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1312
	ctx.r3.s64 = ctx.r11.s64 + -1312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BAA4"))) PPC_WEAK_FUNC(sub_8322BAA4);
PPC_FUNC_IMPL(__imp__sub_8322BAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BAA8"))) PPC_WEAK_FUNC(sub_8322BAA8);
PPC_FUNC_IMPL(__imp__sub_8322BAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6856, ctx.r11.u16);
	// ble cr6,0x8322bac8
	if (!cr6.gt) goto loc_8322BAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6856, ctx.r11.u16);
loc_8322BAC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1304
	ctx.r3.s64 = ctx.r11.s64 + -1304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BAD4"))) PPC_WEAK_FUNC(sub_8322BAD4);
PPC_FUNC_IMPL(__imp__sub_8322BAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BAD8"))) PPC_WEAK_FUNC(sub_8322BAD8);
PPC_FUNC_IMPL(__imp__sub_8322BAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6864, ctx.r11.u16);
	// ble cr6,0x8322baf8
	if (!cr6.gt) goto loc_8322BAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6864, ctx.r11.u16);
loc_8322BAF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1296
	ctx.r3.s64 = ctx.r11.s64 + -1296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BB04"))) PPC_WEAK_FUNC(sub_8322BB04);
PPC_FUNC_IMPL(__imp__sub_8322BB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BB08"))) PPC_WEAK_FUNC(sub_8322BB08);
PPC_FUNC_IMPL(__imp__sub_8322BB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6872, ctx.r11.u16);
	// ble cr6,0x8322bb28
	if (!cr6.gt) goto loc_8322BB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6872, ctx.r11.u16);
loc_8322BB28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1288
	ctx.r3.s64 = ctx.r11.s64 + -1288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BB34"))) PPC_WEAK_FUNC(sub_8322BB34);
PPC_FUNC_IMPL(__imp__sub_8322BB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BB38"))) PPC_WEAK_FUNC(sub_8322BB38);
PPC_FUNC_IMPL(__imp__sub_8322BB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6880, ctx.r11.u16);
	// ble cr6,0x8322bb58
	if (!cr6.gt) goto loc_8322BB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6880, ctx.r11.u16);
loc_8322BB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1280
	ctx.r3.s64 = ctx.r11.s64 + -1280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BB64"))) PPC_WEAK_FUNC(sub_8322BB64);
PPC_FUNC_IMPL(__imp__sub_8322BB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BB68"))) PPC_WEAK_FUNC(sub_8322BB68);
PPC_FUNC_IMPL(__imp__sub_8322BB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6888, ctx.r11.u16);
	// ble cr6,0x8322bb88
	if (!cr6.gt) goto loc_8322BB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6888, ctx.r11.u16);
loc_8322BB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1272
	ctx.r3.s64 = ctx.r11.s64 + -1272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BB94"))) PPC_WEAK_FUNC(sub_8322BB94);
PPC_FUNC_IMPL(__imp__sub_8322BB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BB98"))) PPC_WEAK_FUNC(sub_8322BB98);
PPC_FUNC_IMPL(__imp__sub_8322BB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6896, ctx.r11.u16);
	// ble cr6,0x8322bbb8
	if (!cr6.gt) goto loc_8322BBB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6896, ctx.r11.u16);
loc_8322BBB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1264
	ctx.r3.s64 = ctx.r11.s64 + -1264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BBC4"))) PPC_WEAK_FUNC(sub_8322BBC4);
PPC_FUNC_IMPL(__imp__sub_8322BBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BBC8"))) PPC_WEAK_FUNC(sub_8322BBC8);
PPC_FUNC_IMPL(__imp__sub_8322BBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6904, ctx.r11.u16);
	// ble cr6,0x8322bbe8
	if (!cr6.gt) goto loc_8322BBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6904, ctx.r11.u16);
loc_8322BBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1256
	ctx.r3.s64 = ctx.r11.s64 + -1256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BBF4"))) PPC_WEAK_FUNC(sub_8322BBF4);
PPC_FUNC_IMPL(__imp__sub_8322BBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BBF8"))) PPC_WEAK_FUNC(sub_8322BBF8);
PPC_FUNC_IMPL(__imp__sub_8322BBF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1248
	ctx.r3.s64 = ctx.r11.s64 + -1248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BC04"))) PPC_WEAK_FUNC(sub_8322BC04);
PPC_FUNC_IMPL(__imp__sub_8322BC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BC08"))) PPC_WEAK_FUNC(sub_8322BC08);
PPC_FUNC_IMPL(__imp__sub_8322BC08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,6916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6916);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18524, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322BC24"))) PPC_WEAK_FUNC(sub_8322BC24);
PPC_FUNC_IMPL(__imp__sub_8322BC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BC28"))) PPC_WEAK_FUNC(sub_8322BC28);
PPC_FUNC_IMPL(__imp__sub_8322BC28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18520
	ctx.r7.s64 = ctx.r8.s64 + 18520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322BC50"))) PPC_WEAK_FUNC(sub_8322BC50);
PPC_FUNC_IMPL(__imp__sub_8322BC50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1240
	ctx.r3.s64 = ctx.r11.s64 + -1240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BC5C"))) PPC_WEAK_FUNC(sub_8322BC5C);
PPC_FUNC_IMPL(__imp__sub_8322BC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BC60"))) PPC_WEAK_FUNC(sub_8322BC60);
PPC_FUNC_IMPL(__imp__sub_8322BC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6960, ctx.r11.u16);
	// ble cr6,0x8322bc80
	if (!cr6.gt) goto loc_8322BC80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6960, ctx.r11.u16);
loc_8322BC80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1232
	ctx.r3.s64 = ctx.r11.s64 + -1232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BC8C"))) PPC_WEAK_FUNC(sub_8322BC8C);
PPC_FUNC_IMPL(__imp__sub_8322BC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BC90"))) PPC_WEAK_FUNC(sub_8322BC90);
PPC_FUNC_IMPL(__imp__sub_8322BC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6968, ctx.r11.u16);
	// ble cr6,0x8322bcb0
	if (!cr6.gt) goto loc_8322BCB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6968, ctx.r11.u16);
loc_8322BCB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1224
	ctx.r3.s64 = ctx.r11.s64 + -1224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BCBC"))) PPC_WEAK_FUNC(sub_8322BCBC);
PPC_FUNC_IMPL(__imp__sub_8322BCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BCC0"))) PPC_WEAK_FUNC(sub_8322BCC0);
PPC_FUNC_IMPL(__imp__sub_8322BCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6976, ctx.r11.u16);
	// ble cr6,0x8322bce0
	if (!cr6.gt) goto loc_8322BCE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6976, ctx.r11.u16);
loc_8322BCE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1216
	ctx.r3.s64 = ctx.r11.s64 + -1216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BCEC"))) PPC_WEAK_FUNC(sub_8322BCEC);
PPC_FUNC_IMPL(__imp__sub_8322BCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BCF0"))) PPC_WEAK_FUNC(sub_8322BCF0);
PPC_FUNC_IMPL(__imp__sub_8322BCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6984, ctx.r11.u16);
	// ble cr6,0x8322bd10
	if (!cr6.gt) goto loc_8322BD10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6984, ctx.r11.u16);
loc_8322BD10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1208
	ctx.r3.s64 = ctx.r11.s64 + -1208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BD1C"))) PPC_WEAK_FUNC(sub_8322BD1C);
PPC_FUNC_IMPL(__imp__sub_8322BD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BD20"))) PPC_WEAK_FUNC(sub_8322BD20);
PPC_FUNC_IMPL(__imp__sub_8322BD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6992, ctx.r11.u16);
	// ble cr6,0x8322bd40
	if (!cr6.gt) goto loc_8322BD40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6992, ctx.r11.u16);
loc_8322BD40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1200
	ctx.r3.s64 = ctx.r11.s64 + -1200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BD4C"))) PPC_WEAK_FUNC(sub_8322BD4C);
PPC_FUNC_IMPL(__imp__sub_8322BD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BD50"))) PPC_WEAK_FUNC(sub_8322BD50);
PPC_FUNC_IMPL(__imp__sub_8322BD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7000, ctx.r11.u16);
	// ble cr6,0x8322bd70
	if (!cr6.gt) goto loc_8322BD70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7000, ctx.r11.u16);
loc_8322BD70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1192
	ctx.r3.s64 = ctx.r11.s64 + -1192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BD7C"))) PPC_WEAK_FUNC(sub_8322BD7C);
PPC_FUNC_IMPL(__imp__sub_8322BD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BD80"))) PPC_WEAK_FUNC(sub_8322BD80);
PPC_FUNC_IMPL(__imp__sub_8322BD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7008, ctx.r11.u16);
	// ble cr6,0x8322bda0
	if (!cr6.gt) goto loc_8322BDA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7008, ctx.r11.u16);
loc_8322BDA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1184
	ctx.r3.s64 = ctx.r11.s64 + -1184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BDAC"))) PPC_WEAK_FUNC(sub_8322BDAC);
PPC_FUNC_IMPL(__imp__sub_8322BDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BDB0"))) PPC_WEAK_FUNC(sub_8322BDB0);
PPC_FUNC_IMPL(__imp__sub_8322BDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7016, ctx.r11.u16);
	// ble cr6,0x8322bdd0
	if (!cr6.gt) goto loc_8322BDD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7016, ctx.r11.u16);
loc_8322BDD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1176
	ctx.r3.s64 = ctx.r11.s64 + -1176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BDDC"))) PPC_WEAK_FUNC(sub_8322BDDC);
PPC_FUNC_IMPL(__imp__sub_8322BDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BDE0"))) PPC_WEAK_FUNC(sub_8322BDE0);
PPC_FUNC_IMPL(__imp__sub_8322BDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7024, ctx.r11.u16);
	// ble cr6,0x8322be00
	if (!cr6.gt) goto loc_8322BE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7024, ctx.r11.u16);
loc_8322BE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1168
	ctx.r3.s64 = ctx.r11.s64 + -1168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BE0C"))) PPC_WEAK_FUNC(sub_8322BE0C);
PPC_FUNC_IMPL(__imp__sub_8322BE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BE10"))) PPC_WEAK_FUNC(sub_8322BE10);
PPC_FUNC_IMPL(__imp__sub_8322BE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7032, ctx.r11.u16);
	// ble cr6,0x8322be30
	if (!cr6.gt) goto loc_8322BE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7032, ctx.r11.u16);
loc_8322BE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1160
	ctx.r3.s64 = ctx.r11.s64 + -1160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BE3C"))) PPC_WEAK_FUNC(sub_8322BE3C);
PPC_FUNC_IMPL(__imp__sub_8322BE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BE40"))) PPC_WEAK_FUNC(sub_8322BE40);
PPC_FUNC_IMPL(__imp__sub_8322BE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,6952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7040, ctx.r11.u16);
	// ble cr6,0x8322be60
	if (!cr6.gt) goto loc_8322BE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7040, ctx.r11.u16);
loc_8322BE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1152
	ctx.r3.s64 = ctx.r11.s64 + -1152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BE6C"))) PPC_WEAK_FUNC(sub_8322BE6C);
PPC_FUNC_IMPL(__imp__sub_8322BE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BE70"))) PPC_WEAK_FUNC(sub_8322BE70);
PPC_FUNC_IMPL(__imp__sub_8322BE70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1144
	ctx.r3.s64 = ctx.r11.s64 + -1144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BE7C"))) PPC_WEAK_FUNC(sub_8322BE7C);
PPC_FUNC_IMPL(__imp__sub_8322BE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BE80"))) PPC_WEAK_FUNC(sub_8322BE80);
PPC_FUNC_IMPL(__imp__sub_8322BE80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,7052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7052);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18532, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322BE9C"))) PPC_WEAK_FUNC(sub_8322BE9C);
PPC_FUNC_IMPL(__imp__sub_8322BE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BEA0"))) PPC_WEAK_FUNC(sub_8322BEA0);
PPC_FUNC_IMPL(__imp__sub_8322BEA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18528
	ctx.r7.s64 = ctx.r8.s64 + 18528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322BEC8"))) PPC_WEAK_FUNC(sub_8322BEC8);
PPC_FUNC_IMPL(__imp__sub_8322BEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1136
	ctx.r3.s64 = ctx.r11.s64 + -1136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BED4"))) PPC_WEAK_FUNC(sub_8322BED4);
PPC_FUNC_IMPL(__imp__sub_8322BED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BED8"))) PPC_WEAK_FUNC(sub_8322BED8);
PPC_FUNC_IMPL(__imp__sub_8322BED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7096, ctx.r11.u16);
	// ble cr6,0x8322bef8
	if (!cr6.gt) goto loc_8322BEF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7096, ctx.r11.u16);
loc_8322BEF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1128
	ctx.r3.s64 = ctx.r11.s64 + -1128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BF04"))) PPC_WEAK_FUNC(sub_8322BF04);
PPC_FUNC_IMPL(__imp__sub_8322BF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BF08"))) PPC_WEAK_FUNC(sub_8322BF08);
PPC_FUNC_IMPL(__imp__sub_8322BF08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7104, ctx.r11.u16);
	// ble cr6,0x8322bf28
	if (!cr6.gt) goto loc_8322BF28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7104, ctx.r11.u16);
loc_8322BF28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1120
	ctx.r3.s64 = ctx.r11.s64 + -1120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BF34"))) PPC_WEAK_FUNC(sub_8322BF34);
PPC_FUNC_IMPL(__imp__sub_8322BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BF38"))) PPC_WEAK_FUNC(sub_8322BF38);
PPC_FUNC_IMPL(__imp__sub_8322BF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7112, ctx.r11.u16);
	// ble cr6,0x8322bf58
	if (!cr6.gt) goto loc_8322BF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7112, ctx.r11.u16);
loc_8322BF58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1112
	ctx.r3.s64 = ctx.r11.s64 + -1112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BF64"))) PPC_WEAK_FUNC(sub_8322BF64);
PPC_FUNC_IMPL(__imp__sub_8322BF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BF68"))) PPC_WEAK_FUNC(sub_8322BF68);
PPC_FUNC_IMPL(__imp__sub_8322BF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7120, ctx.r11.u16);
	// ble cr6,0x8322bf88
	if (!cr6.gt) goto loc_8322BF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7120, ctx.r11.u16);
loc_8322BF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1104
	ctx.r3.s64 = ctx.r11.s64 + -1104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BF94"))) PPC_WEAK_FUNC(sub_8322BF94);
PPC_FUNC_IMPL(__imp__sub_8322BF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BF98"))) PPC_WEAK_FUNC(sub_8322BF98);
PPC_FUNC_IMPL(__imp__sub_8322BF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7128, ctx.r11.u16);
	// ble cr6,0x8322bfb8
	if (!cr6.gt) goto loc_8322BFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7128, ctx.r11.u16);
loc_8322BFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1096
	ctx.r3.s64 = ctx.r11.s64 + -1096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BFC4"))) PPC_WEAK_FUNC(sub_8322BFC4);
PPC_FUNC_IMPL(__imp__sub_8322BFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BFC8"))) PPC_WEAK_FUNC(sub_8322BFC8);
PPC_FUNC_IMPL(__imp__sub_8322BFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7136, ctx.r11.u16);
	// ble cr6,0x8322bfe8
	if (!cr6.gt) goto loc_8322BFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7136, ctx.r11.u16);
loc_8322BFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1088
	ctx.r3.s64 = ctx.r11.s64 + -1088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322BFF4"))) PPC_WEAK_FUNC(sub_8322BFF4);
PPC_FUNC_IMPL(__imp__sub_8322BFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322BFF8"))) PPC_WEAK_FUNC(sub_8322BFF8);
PPC_FUNC_IMPL(__imp__sub_8322BFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7144, ctx.r11.u16);
	// ble cr6,0x8322c018
	if (!cr6.gt) goto loc_8322C018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7144, ctx.r11.u16);
loc_8322C018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1080
	ctx.r3.s64 = ctx.r11.s64 + -1080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C024"))) PPC_WEAK_FUNC(sub_8322C024);
PPC_FUNC_IMPL(__imp__sub_8322C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C028"))) PPC_WEAK_FUNC(sub_8322C028);
PPC_FUNC_IMPL(__imp__sub_8322C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7152, ctx.r11.u16);
	// ble cr6,0x8322c048
	if (!cr6.gt) goto loc_8322C048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7152, ctx.r11.u16);
loc_8322C048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1072
	ctx.r3.s64 = ctx.r11.s64 + -1072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C054"))) PPC_WEAK_FUNC(sub_8322C054);
PPC_FUNC_IMPL(__imp__sub_8322C054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C058"))) PPC_WEAK_FUNC(sub_8322C058);
PPC_FUNC_IMPL(__imp__sub_8322C058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7160, ctx.r11.u16);
	// ble cr6,0x8322c078
	if (!cr6.gt) goto loc_8322C078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7160, ctx.r11.u16);
loc_8322C078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1064
	ctx.r3.s64 = ctx.r11.s64 + -1064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C084"))) PPC_WEAK_FUNC(sub_8322C084);
PPC_FUNC_IMPL(__imp__sub_8322C084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C088"))) PPC_WEAK_FUNC(sub_8322C088);
PPC_FUNC_IMPL(__imp__sub_8322C088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7168, ctx.r11.u16);
	// ble cr6,0x8322c0a8
	if (!cr6.gt) goto loc_8322C0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7168, ctx.r11.u16);
loc_8322C0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1056
	ctx.r3.s64 = ctx.r11.s64 + -1056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C0B4"))) PPC_WEAK_FUNC(sub_8322C0B4);
PPC_FUNC_IMPL(__imp__sub_8322C0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C0B8"))) PPC_WEAK_FUNC(sub_8322C0B8);
PPC_FUNC_IMPL(__imp__sub_8322C0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7176, ctx.r11.u16);
	// ble cr6,0x8322c0d8
	if (!cr6.gt) goto loc_8322C0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7176, ctx.r11.u16);
loc_8322C0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1048
	ctx.r3.s64 = ctx.r11.s64 + -1048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C0E4"))) PPC_WEAK_FUNC(sub_8322C0E4);
PPC_FUNC_IMPL(__imp__sub_8322C0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C0E8"))) PPC_WEAK_FUNC(sub_8322C0E8);
PPC_FUNC_IMPL(__imp__sub_8322C0E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1040
	ctx.r3.s64 = ctx.r11.s64 + -1040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C0F4"))) PPC_WEAK_FUNC(sub_8322C0F4);
PPC_FUNC_IMPL(__imp__sub_8322C0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C0F8"))) PPC_WEAK_FUNC(sub_8322C0F8);
PPC_FUNC_IMPL(__imp__sub_8322C0F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,7188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7188);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18552, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C114"))) PPC_WEAK_FUNC(sub_8322C114);
PPC_FUNC_IMPL(__imp__sub_8322C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C118"))) PPC_WEAK_FUNC(sub_8322C118);
PPC_FUNC_IMPL(__imp__sub_8322C118) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18536
	ctx.r7.s64 = ctx.r8.s64 + 18536;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18536(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18536);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18536(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18536, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C140"))) PPC_WEAK_FUNC(sub_8322C140);
PPC_FUNC_IMPL(__imp__sub_8322C140) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18556
	ctx.r3.s64 = ctx.r11.s64 + 18556;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C154"))) PPC_WEAK_FUNC(sub_8322C154);
PPC_FUNC_IMPL(__imp__sub_8322C154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C158"))) PPC_WEAK_FUNC(sub_8322C158);
PPC_FUNC_IMPL(__imp__sub_8322C158) {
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
	// addi r31,r11,18540
	ctx.r31.s64 = ctx.r11.s64 + 18540;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322C180;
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

__attribute__((alias("__imp__sub_8322C19C"))) PPC_WEAK_FUNC(sub_8322C19C);
PPC_FUNC_IMPL(__imp__sub_8322C19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C1A0"))) PPC_WEAK_FUNC(sub_8322C1A0);
PPC_FUNC_IMPL(__imp__sub_8322C1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1032
	ctx.r3.s64 = ctx.r11.s64 + -1032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C1AC"))) PPC_WEAK_FUNC(sub_8322C1AC);
PPC_FUNC_IMPL(__imp__sub_8322C1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C1B0"))) PPC_WEAK_FUNC(sub_8322C1B0);
PPC_FUNC_IMPL(__imp__sub_8322C1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7232, ctx.r11.u16);
	// ble cr6,0x8322c1d0
	if (!cr6.gt) goto loc_8322C1D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7232, ctx.r11.u16);
loc_8322C1D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1024
	ctx.r3.s64 = ctx.r11.s64 + -1024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C1DC"))) PPC_WEAK_FUNC(sub_8322C1DC);
PPC_FUNC_IMPL(__imp__sub_8322C1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C1E0"))) PPC_WEAK_FUNC(sub_8322C1E0);
PPC_FUNC_IMPL(__imp__sub_8322C1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7240, ctx.r11.u16);
	// ble cr6,0x8322c200
	if (!cr6.gt) goto loc_8322C200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7240, ctx.r11.u16);
loc_8322C200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1016
	ctx.r3.s64 = ctx.r11.s64 + -1016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C20C"))) PPC_WEAK_FUNC(sub_8322C20C);
PPC_FUNC_IMPL(__imp__sub_8322C20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C210"))) PPC_WEAK_FUNC(sub_8322C210);
PPC_FUNC_IMPL(__imp__sub_8322C210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7248, ctx.r11.u16);
	// ble cr6,0x8322c230
	if (!cr6.gt) goto loc_8322C230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7248, ctx.r11.u16);
loc_8322C230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1008
	ctx.r3.s64 = ctx.r11.s64 + -1008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C23C"))) PPC_WEAK_FUNC(sub_8322C23C);
PPC_FUNC_IMPL(__imp__sub_8322C23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C240"))) PPC_WEAK_FUNC(sub_8322C240);
PPC_FUNC_IMPL(__imp__sub_8322C240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7256, ctx.r11.u16);
	// ble cr6,0x8322c260
	if (!cr6.gt) goto loc_8322C260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7256, ctx.r11.u16);
loc_8322C260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1000
	ctx.r3.s64 = ctx.r11.s64 + -1000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C26C"))) PPC_WEAK_FUNC(sub_8322C26C);
PPC_FUNC_IMPL(__imp__sub_8322C26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C270"))) PPC_WEAK_FUNC(sub_8322C270);
PPC_FUNC_IMPL(__imp__sub_8322C270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7264, ctx.r11.u16);
	// ble cr6,0x8322c290
	if (!cr6.gt) goto loc_8322C290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7264, ctx.r11.u16);
loc_8322C290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-992
	ctx.r3.s64 = ctx.r11.s64 + -992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C29C"))) PPC_WEAK_FUNC(sub_8322C29C);
PPC_FUNC_IMPL(__imp__sub_8322C29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C2A0"))) PPC_WEAK_FUNC(sub_8322C2A0);
PPC_FUNC_IMPL(__imp__sub_8322C2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7272, ctx.r11.u16);
	// ble cr6,0x8322c2c0
	if (!cr6.gt) goto loc_8322C2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7272, ctx.r11.u16);
loc_8322C2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-984
	ctx.r3.s64 = ctx.r11.s64 + -984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C2CC"))) PPC_WEAK_FUNC(sub_8322C2CC);
PPC_FUNC_IMPL(__imp__sub_8322C2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C2D0"))) PPC_WEAK_FUNC(sub_8322C2D0);
PPC_FUNC_IMPL(__imp__sub_8322C2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7280, ctx.r11.u16);
	// ble cr6,0x8322c2f0
	if (!cr6.gt) goto loc_8322C2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7280, ctx.r11.u16);
loc_8322C2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-976
	ctx.r3.s64 = ctx.r11.s64 + -976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C2FC"))) PPC_WEAK_FUNC(sub_8322C2FC);
PPC_FUNC_IMPL(__imp__sub_8322C2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C300"))) PPC_WEAK_FUNC(sub_8322C300);
PPC_FUNC_IMPL(__imp__sub_8322C300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7288, ctx.r11.u16);
	// ble cr6,0x8322c320
	if (!cr6.gt) goto loc_8322C320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7288, ctx.r11.u16);
loc_8322C320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-968
	ctx.r3.s64 = ctx.r11.s64 + -968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C32C"))) PPC_WEAK_FUNC(sub_8322C32C);
PPC_FUNC_IMPL(__imp__sub_8322C32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C330"))) PPC_WEAK_FUNC(sub_8322C330);
PPC_FUNC_IMPL(__imp__sub_8322C330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7296, ctx.r11.u16);
	// ble cr6,0x8322c350
	if (!cr6.gt) goto loc_8322C350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7296, ctx.r11.u16);
loc_8322C350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-960
	ctx.r3.s64 = ctx.r11.s64 + -960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C35C"))) PPC_WEAK_FUNC(sub_8322C35C);
PPC_FUNC_IMPL(__imp__sub_8322C35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C360"))) PPC_WEAK_FUNC(sub_8322C360);
PPC_FUNC_IMPL(__imp__sub_8322C360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7304, ctx.r11.u16);
	// ble cr6,0x8322c380
	if (!cr6.gt) goto loc_8322C380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7304, ctx.r11.u16);
loc_8322C380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-952
	ctx.r3.s64 = ctx.r11.s64 + -952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C38C"))) PPC_WEAK_FUNC(sub_8322C38C);
PPC_FUNC_IMPL(__imp__sub_8322C38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C390"))) PPC_WEAK_FUNC(sub_8322C390);
PPC_FUNC_IMPL(__imp__sub_8322C390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7312, ctx.r11.u16);
	// ble cr6,0x8322c3b0
	if (!cr6.gt) goto loc_8322C3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7312, ctx.r11.u16);
loc_8322C3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-944
	ctx.r3.s64 = ctx.r11.s64 + -944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C3BC"))) PPC_WEAK_FUNC(sub_8322C3BC);
PPC_FUNC_IMPL(__imp__sub_8322C3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C3C0"))) PPC_WEAK_FUNC(sub_8322C3C0);
PPC_FUNC_IMPL(__imp__sub_8322C3C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-936
	ctx.r3.s64 = ctx.r11.s64 + -936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C3CC"))) PPC_WEAK_FUNC(sub_8322C3CC);
PPC_FUNC_IMPL(__imp__sub_8322C3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C3D0"))) PPC_WEAK_FUNC(sub_8322C3D0);
PPC_FUNC_IMPL(__imp__sub_8322C3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,7324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7324);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18568, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C3EC"))) PPC_WEAK_FUNC(sub_8322C3EC);
PPC_FUNC_IMPL(__imp__sub_8322C3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C3F0"))) PPC_WEAK_FUNC(sub_8322C3F0);
PPC_FUNC_IMPL(__imp__sub_8322C3F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18564
	ctx.r7.s64 = ctx.r8.s64 + 18564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C418"))) PPC_WEAK_FUNC(sub_8322C418);
PPC_FUNC_IMPL(__imp__sub_8322C418) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18572
	ctx.r7.s64 = ctx.r8.s64 + 18572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18572(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C440"))) PPC_WEAK_FUNC(sub_8322C440);
PPC_FUNC_IMPL(__imp__sub_8322C440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-928
	ctx.r3.s64 = ctx.r11.s64 + -928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C44C"))) PPC_WEAK_FUNC(sub_8322C44C);
PPC_FUNC_IMPL(__imp__sub_8322C44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C450"))) PPC_WEAK_FUNC(sub_8322C450);
PPC_FUNC_IMPL(__imp__sub_8322C450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7368, ctx.r11.u16);
	// ble cr6,0x8322c470
	if (!cr6.gt) goto loc_8322C470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7368, ctx.r11.u16);
loc_8322C470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-920
	ctx.r3.s64 = ctx.r11.s64 + -920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C47C"))) PPC_WEAK_FUNC(sub_8322C47C);
PPC_FUNC_IMPL(__imp__sub_8322C47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C480"))) PPC_WEAK_FUNC(sub_8322C480);
PPC_FUNC_IMPL(__imp__sub_8322C480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7376, ctx.r11.u16);
	// ble cr6,0x8322c4a0
	if (!cr6.gt) goto loc_8322C4A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7376, ctx.r11.u16);
loc_8322C4A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-912
	ctx.r3.s64 = ctx.r11.s64 + -912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C4AC"))) PPC_WEAK_FUNC(sub_8322C4AC);
PPC_FUNC_IMPL(__imp__sub_8322C4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C4B0"))) PPC_WEAK_FUNC(sub_8322C4B0);
PPC_FUNC_IMPL(__imp__sub_8322C4B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7384, ctx.r11.u16);
	// ble cr6,0x8322c4d0
	if (!cr6.gt) goto loc_8322C4D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7384, ctx.r11.u16);
loc_8322C4D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-904
	ctx.r3.s64 = ctx.r11.s64 + -904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C4DC"))) PPC_WEAK_FUNC(sub_8322C4DC);
PPC_FUNC_IMPL(__imp__sub_8322C4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C4E0"))) PPC_WEAK_FUNC(sub_8322C4E0);
PPC_FUNC_IMPL(__imp__sub_8322C4E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7392, ctx.r11.u16);
	// ble cr6,0x8322c500
	if (!cr6.gt) goto loc_8322C500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7392, ctx.r11.u16);
loc_8322C500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-896
	ctx.r3.s64 = ctx.r11.s64 + -896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C50C"))) PPC_WEAK_FUNC(sub_8322C50C);
PPC_FUNC_IMPL(__imp__sub_8322C50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C510"))) PPC_WEAK_FUNC(sub_8322C510);
PPC_FUNC_IMPL(__imp__sub_8322C510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7400, ctx.r11.u16);
	// ble cr6,0x8322c530
	if (!cr6.gt) goto loc_8322C530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7400, ctx.r11.u16);
loc_8322C530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-888
	ctx.r3.s64 = ctx.r11.s64 + -888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C53C"))) PPC_WEAK_FUNC(sub_8322C53C);
PPC_FUNC_IMPL(__imp__sub_8322C53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C540"))) PPC_WEAK_FUNC(sub_8322C540);
PPC_FUNC_IMPL(__imp__sub_8322C540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7408, ctx.r11.u16);
	// ble cr6,0x8322c560
	if (!cr6.gt) goto loc_8322C560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7408, ctx.r11.u16);
loc_8322C560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-880
	ctx.r3.s64 = ctx.r11.s64 + -880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C56C"))) PPC_WEAK_FUNC(sub_8322C56C);
PPC_FUNC_IMPL(__imp__sub_8322C56C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C570"))) PPC_WEAK_FUNC(sub_8322C570);
PPC_FUNC_IMPL(__imp__sub_8322C570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7416, ctx.r11.u16);
	// ble cr6,0x8322c590
	if (!cr6.gt) goto loc_8322C590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7416, ctx.r11.u16);
loc_8322C590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-872
	ctx.r3.s64 = ctx.r11.s64 + -872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C59C"))) PPC_WEAK_FUNC(sub_8322C59C);
PPC_FUNC_IMPL(__imp__sub_8322C59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C5A0"))) PPC_WEAK_FUNC(sub_8322C5A0);
PPC_FUNC_IMPL(__imp__sub_8322C5A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7424, ctx.r11.u16);
	// ble cr6,0x8322c5c0
	if (!cr6.gt) goto loc_8322C5C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7424, ctx.r11.u16);
loc_8322C5C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-864
	ctx.r3.s64 = ctx.r11.s64 + -864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C5CC"))) PPC_WEAK_FUNC(sub_8322C5CC);
PPC_FUNC_IMPL(__imp__sub_8322C5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C5D0"))) PPC_WEAK_FUNC(sub_8322C5D0);
PPC_FUNC_IMPL(__imp__sub_8322C5D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7432, ctx.r11.u16);
	// ble cr6,0x8322c5f0
	if (!cr6.gt) goto loc_8322C5F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7432, ctx.r11.u16);
loc_8322C5F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-856
	ctx.r3.s64 = ctx.r11.s64 + -856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C5FC"))) PPC_WEAK_FUNC(sub_8322C5FC);
PPC_FUNC_IMPL(__imp__sub_8322C5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C600"))) PPC_WEAK_FUNC(sub_8322C600);
PPC_FUNC_IMPL(__imp__sub_8322C600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7440, ctx.r11.u16);
	// ble cr6,0x8322c620
	if (!cr6.gt) goto loc_8322C620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7440, ctx.r11.u16);
loc_8322C620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-848
	ctx.r3.s64 = ctx.r11.s64 + -848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C62C"))) PPC_WEAK_FUNC(sub_8322C62C);
PPC_FUNC_IMPL(__imp__sub_8322C62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C630"))) PPC_WEAK_FUNC(sub_8322C630);
PPC_FUNC_IMPL(__imp__sub_8322C630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7448, ctx.r11.u16);
	// ble cr6,0x8322c650
	if (!cr6.gt) goto loc_8322C650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7448, ctx.r11.u16);
loc_8322C650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-840
	ctx.r3.s64 = ctx.r11.s64 + -840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C65C"))) PPC_WEAK_FUNC(sub_8322C65C);
PPC_FUNC_IMPL(__imp__sub_8322C65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C660"))) PPC_WEAK_FUNC(sub_8322C660);
PPC_FUNC_IMPL(__imp__sub_8322C660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-832
	ctx.r3.s64 = ctx.r11.s64 + -832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C66C"))) PPC_WEAK_FUNC(sub_8322C66C);
PPC_FUNC_IMPL(__imp__sub_8322C66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C670"))) PPC_WEAK_FUNC(sub_8322C670);
PPC_FUNC_IMPL(__imp__sub_8322C670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,7460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7460);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18576, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C68C"))) PPC_WEAK_FUNC(sub_8322C68C);
PPC_FUNC_IMPL(__imp__sub_8322C68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C690"))) PPC_WEAK_FUNC(sub_8322C690);
PPC_FUNC_IMPL(__imp__sub_8322C690) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18580
	ctx.r7.s64 = ctx.r8.s64 + 18580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C6B8"))) PPC_WEAK_FUNC(sub_8322C6B8);
PPC_FUNC_IMPL(__imp__sub_8322C6B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-824
	ctx.r3.s64 = ctx.r11.s64 + -824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C6C4"))) PPC_WEAK_FUNC(sub_8322C6C4);
PPC_FUNC_IMPL(__imp__sub_8322C6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C6C8"))) PPC_WEAK_FUNC(sub_8322C6C8);
PPC_FUNC_IMPL(__imp__sub_8322C6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8544, ctx.r11.u16);
	// ble cr6,0x8322c6e8
	if (!cr6.gt) goto loc_8322C6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8544, ctx.r11.u16);
loc_8322C6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-816
	ctx.r3.s64 = ctx.r11.s64 + -816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C6F4"))) PPC_WEAK_FUNC(sub_8322C6F4);
PPC_FUNC_IMPL(__imp__sub_8322C6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C6F8"))) PPC_WEAK_FUNC(sub_8322C6F8);
PPC_FUNC_IMPL(__imp__sub_8322C6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8552, ctx.r11.u16);
	// ble cr6,0x8322c718
	if (!cr6.gt) goto loc_8322C718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8552, ctx.r11.u16);
loc_8322C718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C724"))) PPC_WEAK_FUNC(sub_8322C724);
PPC_FUNC_IMPL(__imp__sub_8322C724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C728"))) PPC_WEAK_FUNC(sub_8322C728);
PPC_FUNC_IMPL(__imp__sub_8322C728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8560, ctx.r11.u16);
	// ble cr6,0x8322c748
	if (!cr6.gt) goto loc_8322C748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8560, ctx.r11.u16);
loc_8322C748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-800
	ctx.r3.s64 = ctx.r11.s64 + -800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C754"))) PPC_WEAK_FUNC(sub_8322C754);
PPC_FUNC_IMPL(__imp__sub_8322C754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C758"))) PPC_WEAK_FUNC(sub_8322C758);
PPC_FUNC_IMPL(__imp__sub_8322C758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8568, ctx.r11.u16);
	// ble cr6,0x8322c778
	if (!cr6.gt) goto loc_8322C778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8568, ctx.r11.u16);
loc_8322C778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-792
	ctx.r3.s64 = ctx.r11.s64 + -792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C784"))) PPC_WEAK_FUNC(sub_8322C784);
PPC_FUNC_IMPL(__imp__sub_8322C784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C788"))) PPC_WEAK_FUNC(sub_8322C788);
PPC_FUNC_IMPL(__imp__sub_8322C788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8576, ctx.r11.u16);
	// ble cr6,0x8322c7a8
	if (!cr6.gt) goto loc_8322C7A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8576, ctx.r11.u16);
loc_8322C7A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-784
	ctx.r3.s64 = ctx.r11.s64 + -784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C7B4"))) PPC_WEAK_FUNC(sub_8322C7B4);
PPC_FUNC_IMPL(__imp__sub_8322C7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C7B8"))) PPC_WEAK_FUNC(sub_8322C7B8);
PPC_FUNC_IMPL(__imp__sub_8322C7B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8584, ctx.r11.u16);
	// ble cr6,0x8322c7d8
	if (!cr6.gt) goto loc_8322C7D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8584, ctx.r11.u16);
loc_8322C7D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-776
	ctx.r3.s64 = ctx.r11.s64 + -776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C7E4"))) PPC_WEAK_FUNC(sub_8322C7E4);
PPC_FUNC_IMPL(__imp__sub_8322C7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C7E8"))) PPC_WEAK_FUNC(sub_8322C7E8);
PPC_FUNC_IMPL(__imp__sub_8322C7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8592, ctx.r11.u16);
	// ble cr6,0x8322c808
	if (!cr6.gt) goto loc_8322C808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8592, ctx.r11.u16);
loc_8322C808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-768
	ctx.r3.s64 = ctx.r11.s64 + -768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C814"))) PPC_WEAK_FUNC(sub_8322C814);
PPC_FUNC_IMPL(__imp__sub_8322C814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C818"))) PPC_WEAK_FUNC(sub_8322C818);
PPC_FUNC_IMPL(__imp__sub_8322C818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8600, ctx.r11.u16);
	// ble cr6,0x8322c838
	if (!cr6.gt) goto loc_8322C838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8600, ctx.r11.u16);
loc_8322C838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-760
	ctx.r3.s64 = ctx.r11.s64 + -760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C844"))) PPC_WEAK_FUNC(sub_8322C844);
PPC_FUNC_IMPL(__imp__sub_8322C844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C848"))) PPC_WEAK_FUNC(sub_8322C848);
PPC_FUNC_IMPL(__imp__sub_8322C848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8608, ctx.r11.u16);
	// ble cr6,0x8322c868
	if (!cr6.gt) goto loc_8322C868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8608, ctx.r11.u16);
loc_8322C868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-752
	ctx.r3.s64 = ctx.r11.s64 + -752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C874"))) PPC_WEAK_FUNC(sub_8322C874);
PPC_FUNC_IMPL(__imp__sub_8322C874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C878"))) PPC_WEAK_FUNC(sub_8322C878);
PPC_FUNC_IMPL(__imp__sub_8322C878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8616, ctx.r11.u16);
	// ble cr6,0x8322c898
	if (!cr6.gt) goto loc_8322C898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8616, ctx.r11.u16);
loc_8322C898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-744
	ctx.r3.s64 = ctx.r11.s64 + -744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8A4"))) PPC_WEAK_FUNC(sub_8322C8A4);
PPC_FUNC_IMPL(__imp__sub_8322C8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8A8"))) PPC_WEAK_FUNC(sub_8322C8A8);
PPC_FUNC_IMPL(__imp__sub_8322C8A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8624, ctx.r11.u16);
	// ble cr6,0x8322c8c8
	if (!cr6.gt) goto loc_8322C8C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8624, ctx.r11.u16);
loc_8322C8C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-736
	ctx.r3.s64 = ctx.r11.s64 + -736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8D4"))) PPC_WEAK_FUNC(sub_8322C8D4);
PPC_FUNC_IMPL(__imp__sub_8322C8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8D8"))) PPC_WEAK_FUNC(sub_8322C8D8);
PPC_FUNC_IMPL(__imp__sub_8322C8D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-728
	ctx.r3.s64 = ctx.r11.s64 + -728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8E4"))) PPC_WEAK_FUNC(sub_8322C8E4);
PPC_FUNC_IMPL(__imp__sub_8322C8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8E8"))) PPC_WEAK_FUNC(sub_8322C8E8);
PPC_FUNC_IMPL(__imp__sub_8322C8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,8636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8636);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C904"))) PPC_WEAK_FUNC(sub_8322C904);
PPC_FUNC_IMPL(__imp__sub_8322C904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C908"))) PPC_WEAK_FUNC(sub_8322C908);
PPC_FUNC_IMPL(__imp__sub_8322C908) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-720
	ctx.r3.s64 = ctx.r11.s64 + -720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C914"))) PPC_WEAK_FUNC(sub_8322C914);
PPC_FUNC_IMPL(__imp__sub_8322C914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C918"))) PPC_WEAK_FUNC(sub_8322C918);
PPC_FUNC_IMPL(__imp__sub_8322C918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8680, ctx.r11.u16);
	// ble cr6,0x8322c938
	if (!cr6.gt) goto loc_8322C938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8680, ctx.r11.u16);
loc_8322C938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-712
	ctx.r3.s64 = ctx.r11.s64 + -712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C944"))) PPC_WEAK_FUNC(sub_8322C944);
PPC_FUNC_IMPL(__imp__sub_8322C944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C948"))) PPC_WEAK_FUNC(sub_8322C948);
PPC_FUNC_IMPL(__imp__sub_8322C948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8688, ctx.r11.u16);
	// ble cr6,0x8322c968
	if (!cr6.gt) goto loc_8322C968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8688, ctx.r11.u16);
loc_8322C968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-704
	ctx.r3.s64 = ctx.r11.s64 + -704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C974"))) PPC_WEAK_FUNC(sub_8322C974);
PPC_FUNC_IMPL(__imp__sub_8322C974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C978"))) PPC_WEAK_FUNC(sub_8322C978);
PPC_FUNC_IMPL(__imp__sub_8322C978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8696, ctx.r11.u16);
	// ble cr6,0x8322c998
	if (!cr6.gt) goto loc_8322C998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8696, ctx.r11.u16);
loc_8322C998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-696
	ctx.r3.s64 = ctx.r11.s64 + -696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C9A4"))) PPC_WEAK_FUNC(sub_8322C9A4);
PPC_FUNC_IMPL(__imp__sub_8322C9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C9A8"))) PPC_WEAK_FUNC(sub_8322C9A8);
PPC_FUNC_IMPL(__imp__sub_8322C9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8704, ctx.r11.u16);
	// ble cr6,0x8322c9c8
	if (!cr6.gt) goto loc_8322C9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8704, ctx.r11.u16);
loc_8322C9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-688
	ctx.r3.s64 = ctx.r11.s64 + -688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C9D4"))) PPC_WEAK_FUNC(sub_8322C9D4);
PPC_FUNC_IMPL(__imp__sub_8322C9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C9D8"))) PPC_WEAK_FUNC(sub_8322C9D8);
PPC_FUNC_IMPL(__imp__sub_8322C9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8712, ctx.r11.u16);
	// ble cr6,0x8322c9f8
	if (!cr6.gt) goto loc_8322C9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8712, ctx.r11.u16);
loc_8322C9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-680
	ctx.r3.s64 = ctx.r11.s64 + -680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA04"))) PPC_WEAK_FUNC(sub_8322CA04);
PPC_FUNC_IMPL(__imp__sub_8322CA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA08"))) PPC_WEAK_FUNC(sub_8322CA08);
PPC_FUNC_IMPL(__imp__sub_8322CA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8720, ctx.r11.u16);
	// ble cr6,0x8322ca28
	if (!cr6.gt) goto loc_8322CA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8720, ctx.r11.u16);
loc_8322CA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-672
	ctx.r3.s64 = ctx.r11.s64 + -672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA34"))) PPC_WEAK_FUNC(sub_8322CA34);
PPC_FUNC_IMPL(__imp__sub_8322CA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA38"))) PPC_WEAK_FUNC(sub_8322CA38);
PPC_FUNC_IMPL(__imp__sub_8322CA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8728, ctx.r11.u16);
	// ble cr6,0x8322ca58
	if (!cr6.gt) goto loc_8322CA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8728, ctx.r11.u16);
loc_8322CA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-664
	ctx.r3.s64 = ctx.r11.s64 + -664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA64"))) PPC_WEAK_FUNC(sub_8322CA64);
PPC_FUNC_IMPL(__imp__sub_8322CA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA68"))) PPC_WEAK_FUNC(sub_8322CA68);
PPC_FUNC_IMPL(__imp__sub_8322CA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8736, ctx.r11.u16);
	// ble cr6,0x8322ca88
	if (!cr6.gt) goto loc_8322CA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8736, ctx.r11.u16);
loc_8322CA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-656
	ctx.r3.s64 = ctx.r11.s64 + -656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA94"))) PPC_WEAK_FUNC(sub_8322CA94);
PPC_FUNC_IMPL(__imp__sub_8322CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA98"))) PPC_WEAK_FUNC(sub_8322CA98);
PPC_FUNC_IMPL(__imp__sub_8322CA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8744, ctx.r11.u16);
	// ble cr6,0x8322cab8
	if (!cr6.gt) goto loc_8322CAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8744, ctx.r11.u16);
loc_8322CAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-648
	ctx.r3.s64 = ctx.r11.s64 + -648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CAC4"))) PPC_WEAK_FUNC(sub_8322CAC4);
PPC_FUNC_IMPL(__imp__sub_8322CAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CAC8"))) PPC_WEAK_FUNC(sub_8322CAC8);
PPC_FUNC_IMPL(__imp__sub_8322CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8752, ctx.r11.u16);
	// ble cr6,0x8322cae8
	if (!cr6.gt) goto loc_8322CAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8752, ctx.r11.u16);
loc_8322CAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-640
	ctx.r3.s64 = ctx.r11.s64 + -640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CAF4"))) PPC_WEAK_FUNC(sub_8322CAF4);
PPC_FUNC_IMPL(__imp__sub_8322CAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CAF8"))) PPC_WEAK_FUNC(sub_8322CAF8);
PPC_FUNC_IMPL(__imp__sub_8322CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8760, ctx.r11.u16);
	// ble cr6,0x8322cb18
	if (!cr6.gt) goto loc_8322CB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8760, ctx.r11.u16);
loc_8322CB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-632
	ctx.r3.s64 = ctx.r11.s64 + -632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

