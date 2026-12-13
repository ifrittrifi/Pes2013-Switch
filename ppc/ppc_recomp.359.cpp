#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83237BD0"))) PPC_WEAK_FUNC(sub_83237BD0);
PPC_FUNC_IMPL(__imp__sub_83237BD0) {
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
	// addi r31,r11,20024
	ctx.r31.s64 = ctx.r11.s64 + 20024;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83237BF8;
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

__attribute__((alias("__imp__sub_83237C14"))) PPC_WEAK_FUNC(sub_83237C14);
PPC_FUNC_IMPL(__imp__sub_83237C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237C18"))) PPC_WEAK_FUNC(sub_83237C18);
PPC_FUNC_IMPL(__imp__sub_83237C18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6368
	ctx.r3.s64 = ctx.r11.s64 + 6368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237C24"))) PPC_WEAK_FUNC(sub_83237C24);
PPC_FUNC_IMPL(__imp__sub_83237C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237C28"))) PPC_WEAK_FUNC(sub_83237C28);
PPC_FUNC_IMPL(__imp__sub_83237C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25308, ctx.r11.u16);
	// ble cr6,0x83237c48
	if (!cr6.gt) goto loc_83237C48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25308, ctx.r11.u16);
loc_83237C48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6376
	ctx.r3.s64 = ctx.r11.s64 + 6376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237C54"))) PPC_WEAK_FUNC(sub_83237C54);
PPC_FUNC_IMPL(__imp__sub_83237C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237C58"))) PPC_WEAK_FUNC(sub_83237C58);
PPC_FUNC_IMPL(__imp__sub_83237C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25316, ctx.r11.u16);
	// ble cr6,0x83237c78
	if (!cr6.gt) goto loc_83237C78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25316, ctx.r11.u16);
loc_83237C78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6384
	ctx.r3.s64 = ctx.r11.s64 + 6384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237C84"))) PPC_WEAK_FUNC(sub_83237C84);
PPC_FUNC_IMPL(__imp__sub_83237C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237C88"))) PPC_WEAK_FUNC(sub_83237C88);
PPC_FUNC_IMPL(__imp__sub_83237C88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25324, ctx.r11.u16);
	// ble cr6,0x83237ca8
	if (!cr6.gt) goto loc_83237CA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25324, ctx.r11.u16);
loc_83237CA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6392
	ctx.r3.s64 = ctx.r11.s64 + 6392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237CB4"))) PPC_WEAK_FUNC(sub_83237CB4);
PPC_FUNC_IMPL(__imp__sub_83237CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237CB8"))) PPC_WEAK_FUNC(sub_83237CB8);
PPC_FUNC_IMPL(__imp__sub_83237CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25332, ctx.r11.u16);
	// ble cr6,0x83237cd8
	if (!cr6.gt) goto loc_83237CD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25332, ctx.r11.u16);
loc_83237CD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6400
	ctx.r3.s64 = ctx.r11.s64 + 6400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237CE4"))) PPC_WEAK_FUNC(sub_83237CE4);
PPC_FUNC_IMPL(__imp__sub_83237CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237CE8"))) PPC_WEAK_FUNC(sub_83237CE8);
PPC_FUNC_IMPL(__imp__sub_83237CE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25340, ctx.r11.u16);
	// ble cr6,0x83237d08
	if (!cr6.gt) goto loc_83237D08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25340, ctx.r11.u16);
loc_83237D08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6408
	ctx.r3.s64 = ctx.r11.s64 + 6408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237D14"))) PPC_WEAK_FUNC(sub_83237D14);
PPC_FUNC_IMPL(__imp__sub_83237D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237D18"))) PPC_WEAK_FUNC(sub_83237D18);
PPC_FUNC_IMPL(__imp__sub_83237D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25348, ctx.r11.u16);
	// ble cr6,0x83237d38
	if (!cr6.gt) goto loc_83237D38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25348, ctx.r11.u16);
loc_83237D38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6416
	ctx.r3.s64 = ctx.r11.s64 + 6416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237D44"))) PPC_WEAK_FUNC(sub_83237D44);
PPC_FUNC_IMPL(__imp__sub_83237D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237D48"))) PPC_WEAK_FUNC(sub_83237D48);
PPC_FUNC_IMPL(__imp__sub_83237D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25356, ctx.r11.u16);
	// ble cr6,0x83237d68
	if (!cr6.gt) goto loc_83237D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25356, ctx.r11.u16);
loc_83237D68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6424
	ctx.r3.s64 = ctx.r11.s64 + 6424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237D74"))) PPC_WEAK_FUNC(sub_83237D74);
PPC_FUNC_IMPL(__imp__sub_83237D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237D78"))) PPC_WEAK_FUNC(sub_83237D78);
PPC_FUNC_IMPL(__imp__sub_83237D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25364, ctx.r11.u16);
	// ble cr6,0x83237d98
	if (!cr6.gt) goto loc_83237D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25364, ctx.r11.u16);
loc_83237D98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6432
	ctx.r3.s64 = ctx.r11.s64 + 6432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237DA4"))) PPC_WEAK_FUNC(sub_83237DA4);
PPC_FUNC_IMPL(__imp__sub_83237DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237DA8"))) PPC_WEAK_FUNC(sub_83237DA8);
PPC_FUNC_IMPL(__imp__sub_83237DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25372, ctx.r11.u16);
	// ble cr6,0x83237dc8
	if (!cr6.gt) goto loc_83237DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25372, ctx.r11.u16);
loc_83237DC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6440
	ctx.r3.s64 = ctx.r11.s64 + 6440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237DD4"))) PPC_WEAK_FUNC(sub_83237DD4);
PPC_FUNC_IMPL(__imp__sub_83237DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237DD8"))) PPC_WEAK_FUNC(sub_83237DD8);
PPC_FUNC_IMPL(__imp__sub_83237DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25380, ctx.r11.u16);
	// ble cr6,0x83237df8
	if (!cr6.gt) goto loc_83237DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25380, ctx.r11.u16);
loc_83237DF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6448
	ctx.r3.s64 = ctx.r11.s64 + 6448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237E04"))) PPC_WEAK_FUNC(sub_83237E04);
PPC_FUNC_IMPL(__imp__sub_83237E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237E08"))) PPC_WEAK_FUNC(sub_83237E08);
PPC_FUNC_IMPL(__imp__sub_83237E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25388, ctx.r11.u16);
	// ble cr6,0x83237e28
	if (!cr6.gt) goto loc_83237E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25388, ctx.r11.u16);
loc_83237E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6456
	ctx.r3.s64 = ctx.r11.s64 + 6456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237E34"))) PPC_WEAK_FUNC(sub_83237E34);
PPC_FUNC_IMPL(__imp__sub_83237E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237E38"))) PPC_WEAK_FUNC(sub_83237E38);
PPC_FUNC_IMPL(__imp__sub_83237E38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6464
	ctx.r3.s64 = ctx.r11.s64 + 6464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237E44"))) PPC_WEAK_FUNC(sub_83237E44);
PPC_FUNC_IMPL(__imp__sub_83237E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237E48"))) PPC_WEAK_FUNC(sub_83237E48);
PPC_FUNC_IMPL(__imp__sub_83237E48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25400);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20064, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237E64"))) PPC_WEAK_FUNC(sub_83237E64);
PPC_FUNC_IMPL(__imp__sub_83237E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237E68"))) PPC_WEAK_FUNC(sub_83237E68);
PPC_FUNC_IMPL(__imp__sub_83237E68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20048
	ctx.r7.s64 = ctx.r8.s64 + 20048;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20048(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20048);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20048(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20048, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237E90"))) PPC_WEAK_FUNC(sub_83237E90);
PPC_FUNC_IMPL(__imp__sub_83237E90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20068
	ctx.r3.s64 = ctx.r11.s64 + 20068;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237EA4"))) PPC_WEAK_FUNC(sub_83237EA4);
PPC_FUNC_IMPL(__imp__sub_83237EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237EA8"))) PPC_WEAK_FUNC(sub_83237EA8);
PPC_FUNC_IMPL(__imp__sub_83237EA8) {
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
	// addi r31,r11,20052
	ctx.r31.s64 = ctx.r11.s64 + 20052;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83237ED0;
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

__attribute__((alias("__imp__sub_83237EEC"))) PPC_WEAK_FUNC(sub_83237EEC);
PPC_FUNC_IMPL(__imp__sub_83237EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237EF0"))) PPC_WEAK_FUNC(sub_83237EF0);
PPC_FUNC_IMPL(__imp__sub_83237EF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6472
	ctx.r3.s64 = ctx.r11.s64 + 6472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237EFC"))) PPC_WEAK_FUNC(sub_83237EFC);
PPC_FUNC_IMPL(__imp__sub_83237EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237F00"))) PPC_WEAK_FUNC(sub_83237F00);
PPC_FUNC_IMPL(__imp__sub_83237F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25444, ctx.r11.u16);
	// ble cr6,0x83237f20
	if (!cr6.gt) goto loc_83237F20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25444, ctx.r11.u16);
loc_83237F20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6480
	ctx.r3.s64 = ctx.r11.s64 + 6480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237F2C"))) PPC_WEAK_FUNC(sub_83237F2C);
PPC_FUNC_IMPL(__imp__sub_83237F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237F30"))) PPC_WEAK_FUNC(sub_83237F30);
PPC_FUNC_IMPL(__imp__sub_83237F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25452, ctx.r11.u16);
	// ble cr6,0x83237f50
	if (!cr6.gt) goto loc_83237F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25452, ctx.r11.u16);
loc_83237F50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6488
	ctx.r3.s64 = ctx.r11.s64 + 6488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237F5C"))) PPC_WEAK_FUNC(sub_83237F5C);
PPC_FUNC_IMPL(__imp__sub_83237F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237F60"))) PPC_WEAK_FUNC(sub_83237F60);
PPC_FUNC_IMPL(__imp__sub_83237F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25460, ctx.r11.u16);
	// ble cr6,0x83237f80
	if (!cr6.gt) goto loc_83237F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25460, ctx.r11.u16);
loc_83237F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6496
	ctx.r3.s64 = ctx.r11.s64 + 6496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237F8C"))) PPC_WEAK_FUNC(sub_83237F8C);
PPC_FUNC_IMPL(__imp__sub_83237F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237F90"))) PPC_WEAK_FUNC(sub_83237F90);
PPC_FUNC_IMPL(__imp__sub_83237F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25468, ctx.r11.u16);
	// ble cr6,0x83237fb0
	if (!cr6.gt) goto loc_83237FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25468, ctx.r11.u16);
loc_83237FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6504
	ctx.r3.s64 = ctx.r11.s64 + 6504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237FBC"))) PPC_WEAK_FUNC(sub_83237FBC);
PPC_FUNC_IMPL(__imp__sub_83237FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237FC0"))) PPC_WEAK_FUNC(sub_83237FC0);
PPC_FUNC_IMPL(__imp__sub_83237FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25476, ctx.r11.u16);
	// ble cr6,0x83237fe0
	if (!cr6.gt) goto loc_83237FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25476, ctx.r11.u16);
loc_83237FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6512
	ctx.r3.s64 = ctx.r11.s64 + 6512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237FEC"))) PPC_WEAK_FUNC(sub_83237FEC);
PPC_FUNC_IMPL(__imp__sub_83237FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237FF0"))) PPC_WEAK_FUNC(sub_83237FF0);
PPC_FUNC_IMPL(__imp__sub_83237FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25484, ctx.r11.u16);
	// ble cr6,0x83238010
	if (!cr6.gt) goto loc_83238010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25484, ctx.r11.u16);
loc_83238010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6520
	ctx.r3.s64 = ctx.r11.s64 + 6520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323801C"))) PPC_WEAK_FUNC(sub_8323801C);
PPC_FUNC_IMPL(__imp__sub_8323801C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238020"))) PPC_WEAK_FUNC(sub_83238020);
PPC_FUNC_IMPL(__imp__sub_83238020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25492, ctx.r11.u16);
	// ble cr6,0x83238040
	if (!cr6.gt) goto loc_83238040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25492, ctx.r11.u16);
loc_83238040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6528
	ctx.r3.s64 = ctx.r11.s64 + 6528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323804C"))) PPC_WEAK_FUNC(sub_8323804C);
PPC_FUNC_IMPL(__imp__sub_8323804C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238050"))) PPC_WEAK_FUNC(sub_83238050);
PPC_FUNC_IMPL(__imp__sub_83238050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25500, ctx.r11.u16);
	// ble cr6,0x83238070
	if (!cr6.gt) goto loc_83238070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25500, ctx.r11.u16);
loc_83238070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6536
	ctx.r3.s64 = ctx.r11.s64 + 6536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323807C"))) PPC_WEAK_FUNC(sub_8323807C);
PPC_FUNC_IMPL(__imp__sub_8323807C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238080"))) PPC_WEAK_FUNC(sub_83238080);
PPC_FUNC_IMPL(__imp__sub_83238080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25508, ctx.r11.u16);
	// ble cr6,0x832380a0
	if (!cr6.gt) goto loc_832380A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25508, ctx.r11.u16);
loc_832380A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6544
	ctx.r3.s64 = ctx.r11.s64 + 6544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832380AC"))) PPC_WEAK_FUNC(sub_832380AC);
PPC_FUNC_IMPL(__imp__sub_832380AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832380B0"))) PPC_WEAK_FUNC(sub_832380B0);
PPC_FUNC_IMPL(__imp__sub_832380B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25516, ctx.r11.u16);
	// ble cr6,0x832380d0
	if (!cr6.gt) goto loc_832380D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25516, ctx.r11.u16);
loc_832380D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6552
	ctx.r3.s64 = ctx.r11.s64 + 6552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832380DC"))) PPC_WEAK_FUNC(sub_832380DC);
PPC_FUNC_IMPL(__imp__sub_832380DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832380E0"))) PPC_WEAK_FUNC(sub_832380E0);
PPC_FUNC_IMPL(__imp__sub_832380E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25524, ctx.r11.u16);
	// ble cr6,0x83238100
	if (!cr6.gt) goto loc_83238100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25524, ctx.r11.u16);
loc_83238100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6560
	ctx.r3.s64 = ctx.r11.s64 + 6560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323810C"))) PPC_WEAK_FUNC(sub_8323810C);
PPC_FUNC_IMPL(__imp__sub_8323810C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238110"))) PPC_WEAK_FUNC(sub_83238110);
PPC_FUNC_IMPL(__imp__sub_83238110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6568
	ctx.r3.s64 = ctx.r11.s64 + 6568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323811C"))) PPC_WEAK_FUNC(sub_8323811C);
PPC_FUNC_IMPL(__imp__sub_8323811C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238120"))) PPC_WEAK_FUNC(sub_83238120);
PPC_FUNC_IMPL(__imp__sub_83238120) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25536);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20092, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323813C"))) PPC_WEAK_FUNC(sub_8323813C);
PPC_FUNC_IMPL(__imp__sub_8323813C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238140"))) PPC_WEAK_FUNC(sub_83238140);
PPC_FUNC_IMPL(__imp__sub_83238140) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20076
	ctx.r7.s64 = ctx.r8.s64 + 20076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238168"))) PPC_WEAK_FUNC(sub_83238168);
PPC_FUNC_IMPL(__imp__sub_83238168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20096
	ctx.r3.s64 = ctx.r11.s64 + 20096;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323817C"))) PPC_WEAK_FUNC(sub_8323817C);
PPC_FUNC_IMPL(__imp__sub_8323817C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238180"))) PPC_WEAK_FUNC(sub_83238180);
PPC_FUNC_IMPL(__imp__sub_83238180) {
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
	// addi r31,r11,20080
	ctx.r31.s64 = ctx.r11.s64 + 20080;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832381A8;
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

__attribute__((alias("__imp__sub_832381C4"))) PPC_WEAK_FUNC(sub_832381C4);
PPC_FUNC_IMPL(__imp__sub_832381C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832381C8"))) PPC_WEAK_FUNC(sub_832381C8);
PPC_FUNC_IMPL(__imp__sub_832381C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20104
	ctx.r7.s64 = ctx.r8.s64 + 20104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832381F0"))) PPC_WEAK_FUNC(sub_832381F0);
PPC_FUNC_IMPL(__imp__sub_832381F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6576
	ctx.r3.s64 = ctx.r11.s64 + 6576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832381FC"))) PPC_WEAK_FUNC(sub_832381FC);
PPC_FUNC_IMPL(__imp__sub_832381FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238200"))) PPC_WEAK_FUNC(sub_83238200);
PPC_FUNC_IMPL(__imp__sub_83238200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25580, ctx.r11.u16);
	// ble cr6,0x83238220
	if (!cr6.gt) goto loc_83238220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25580, ctx.r11.u16);
loc_83238220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6584
	ctx.r3.s64 = ctx.r11.s64 + 6584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323822C"))) PPC_WEAK_FUNC(sub_8323822C);
PPC_FUNC_IMPL(__imp__sub_8323822C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238230"))) PPC_WEAK_FUNC(sub_83238230);
PPC_FUNC_IMPL(__imp__sub_83238230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25588, ctx.r11.u16);
	// ble cr6,0x83238250
	if (!cr6.gt) goto loc_83238250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25588, ctx.r11.u16);
loc_83238250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6592
	ctx.r3.s64 = ctx.r11.s64 + 6592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323825C"))) PPC_WEAK_FUNC(sub_8323825C);
PPC_FUNC_IMPL(__imp__sub_8323825C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238260"))) PPC_WEAK_FUNC(sub_83238260);
PPC_FUNC_IMPL(__imp__sub_83238260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25596, ctx.r11.u16);
	// ble cr6,0x83238280
	if (!cr6.gt) goto loc_83238280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25596, ctx.r11.u16);
loc_83238280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6600
	ctx.r3.s64 = ctx.r11.s64 + 6600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323828C"))) PPC_WEAK_FUNC(sub_8323828C);
PPC_FUNC_IMPL(__imp__sub_8323828C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238290"))) PPC_WEAK_FUNC(sub_83238290);
PPC_FUNC_IMPL(__imp__sub_83238290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25604, ctx.r11.u16);
	// ble cr6,0x832382b0
	if (!cr6.gt) goto loc_832382B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25604, ctx.r11.u16);
loc_832382B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6608
	ctx.r3.s64 = ctx.r11.s64 + 6608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832382BC"))) PPC_WEAK_FUNC(sub_832382BC);
PPC_FUNC_IMPL(__imp__sub_832382BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832382C0"))) PPC_WEAK_FUNC(sub_832382C0);
PPC_FUNC_IMPL(__imp__sub_832382C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25612, ctx.r11.u16);
	// ble cr6,0x832382e0
	if (!cr6.gt) goto loc_832382E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25612, ctx.r11.u16);
loc_832382E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6616
	ctx.r3.s64 = ctx.r11.s64 + 6616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832382EC"))) PPC_WEAK_FUNC(sub_832382EC);
PPC_FUNC_IMPL(__imp__sub_832382EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832382F0"))) PPC_WEAK_FUNC(sub_832382F0);
PPC_FUNC_IMPL(__imp__sub_832382F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25620, ctx.r11.u16);
	// ble cr6,0x83238310
	if (!cr6.gt) goto loc_83238310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25620, ctx.r11.u16);
loc_83238310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6624
	ctx.r3.s64 = ctx.r11.s64 + 6624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323831C"))) PPC_WEAK_FUNC(sub_8323831C);
PPC_FUNC_IMPL(__imp__sub_8323831C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238320"))) PPC_WEAK_FUNC(sub_83238320);
PPC_FUNC_IMPL(__imp__sub_83238320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25628, ctx.r11.u16);
	// ble cr6,0x83238340
	if (!cr6.gt) goto loc_83238340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25628, ctx.r11.u16);
loc_83238340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6632
	ctx.r3.s64 = ctx.r11.s64 + 6632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323834C"))) PPC_WEAK_FUNC(sub_8323834C);
PPC_FUNC_IMPL(__imp__sub_8323834C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238350"))) PPC_WEAK_FUNC(sub_83238350);
PPC_FUNC_IMPL(__imp__sub_83238350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25636, ctx.r11.u16);
	// ble cr6,0x83238370
	if (!cr6.gt) goto loc_83238370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25636, ctx.r11.u16);
loc_83238370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6640
	ctx.r3.s64 = ctx.r11.s64 + 6640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323837C"))) PPC_WEAK_FUNC(sub_8323837C);
PPC_FUNC_IMPL(__imp__sub_8323837C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238380"))) PPC_WEAK_FUNC(sub_83238380);
PPC_FUNC_IMPL(__imp__sub_83238380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25644, ctx.r11.u16);
	// ble cr6,0x832383a0
	if (!cr6.gt) goto loc_832383A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25644, ctx.r11.u16);
loc_832383A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6648
	ctx.r3.s64 = ctx.r11.s64 + 6648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832383AC"))) PPC_WEAK_FUNC(sub_832383AC);
PPC_FUNC_IMPL(__imp__sub_832383AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832383B0"))) PPC_WEAK_FUNC(sub_832383B0);
PPC_FUNC_IMPL(__imp__sub_832383B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25652, ctx.r11.u16);
	// ble cr6,0x832383d0
	if (!cr6.gt) goto loc_832383D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25652, ctx.r11.u16);
loc_832383D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6656
	ctx.r3.s64 = ctx.r11.s64 + 6656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832383DC"))) PPC_WEAK_FUNC(sub_832383DC);
PPC_FUNC_IMPL(__imp__sub_832383DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832383E0"))) PPC_WEAK_FUNC(sub_832383E0);
PPC_FUNC_IMPL(__imp__sub_832383E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25572(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25572);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25660, ctx.r11.u16);
	// ble cr6,0x83238400
	if (!cr6.gt) goto loc_83238400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25660, ctx.r11.u16);
loc_83238400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6664
	ctx.r3.s64 = ctx.r11.s64 + 6664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323840C"))) PPC_WEAK_FUNC(sub_8323840C);
PPC_FUNC_IMPL(__imp__sub_8323840C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238410"))) PPC_WEAK_FUNC(sub_83238410);
PPC_FUNC_IMPL(__imp__sub_83238410) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6672
	ctx.r3.s64 = ctx.r11.s64 + 6672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323841C"))) PPC_WEAK_FUNC(sub_8323841C);
PPC_FUNC_IMPL(__imp__sub_8323841C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238420"))) PPC_WEAK_FUNC(sub_83238420);
PPC_FUNC_IMPL(__imp__sub_83238420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25672);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20120, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323843C"))) PPC_WEAK_FUNC(sub_8323843C);
PPC_FUNC_IMPL(__imp__sub_8323843C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238440"))) PPC_WEAK_FUNC(sub_83238440);
PPC_FUNC_IMPL(__imp__sub_83238440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20124
	ctx.r3.s64 = ctx.r11.s64 + 20124;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238454"))) PPC_WEAK_FUNC(sub_83238454);
PPC_FUNC_IMPL(__imp__sub_83238454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238458"))) PPC_WEAK_FUNC(sub_83238458);
PPC_FUNC_IMPL(__imp__sub_83238458) {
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
	// addi r31,r11,20108
	ctx.r31.s64 = ctx.r11.s64 + 20108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83238480;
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

__attribute__((alias("__imp__sub_8323849C"))) PPC_WEAK_FUNC(sub_8323849C);
PPC_FUNC_IMPL(__imp__sub_8323849C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832384A0"))) PPC_WEAK_FUNC(sub_832384A0);
PPC_FUNC_IMPL(__imp__sub_832384A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6680
	ctx.r3.s64 = ctx.r11.s64 + 6680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832384AC"))) PPC_WEAK_FUNC(sub_832384AC);
PPC_FUNC_IMPL(__imp__sub_832384AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832384B0"))) PPC_WEAK_FUNC(sub_832384B0);
PPC_FUNC_IMPL(__imp__sub_832384B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25716, ctx.r11.u16);
	// ble cr6,0x832384d0
	if (!cr6.gt) goto loc_832384D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25716, ctx.r11.u16);
loc_832384D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6688
	ctx.r3.s64 = ctx.r11.s64 + 6688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832384DC"))) PPC_WEAK_FUNC(sub_832384DC);
PPC_FUNC_IMPL(__imp__sub_832384DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832384E0"))) PPC_WEAK_FUNC(sub_832384E0);
PPC_FUNC_IMPL(__imp__sub_832384E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25724, ctx.r11.u16);
	// ble cr6,0x83238500
	if (!cr6.gt) goto loc_83238500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25724, ctx.r11.u16);
loc_83238500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6696
	ctx.r3.s64 = ctx.r11.s64 + 6696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323850C"))) PPC_WEAK_FUNC(sub_8323850C);
PPC_FUNC_IMPL(__imp__sub_8323850C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238510"))) PPC_WEAK_FUNC(sub_83238510);
PPC_FUNC_IMPL(__imp__sub_83238510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25732, ctx.r11.u16);
	// ble cr6,0x83238530
	if (!cr6.gt) goto loc_83238530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25732, ctx.r11.u16);
loc_83238530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6704
	ctx.r3.s64 = ctx.r11.s64 + 6704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323853C"))) PPC_WEAK_FUNC(sub_8323853C);
PPC_FUNC_IMPL(__imp__sub_8323853C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238540"))) PPC_WEAK_FUNC(sub_83238540);
PPC_FUNC_IMPL(__imp__sub_83238540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25740, ctx.r11.u16);
	// ble cr6,0x83238560
	if (!cr6.gt) goto loc_83238560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25740, ctx.r11.u16);
loc_83238560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6712
	ctx.r3.s64 = ctx.r11.s64 + 6712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323856C"))) PPC_WEAK_FUNC(sub_8323856C);
PPC_FUNC_IMPL(__imp__sub_8323856C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238570"))) PPC_WEAK_FUNC(sub_83238570);
PPC_FUNC_IMPL(__imp__sub_83238570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25748, ctx.r11.u16);
	// ble cr6,0x83238590
	if (!cr6.gt) goto loc_83238590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25748, ctx.r11.u16);
loc_83238590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6720
	ctx.r3.s64 = ctx.r11.s64 + 6720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323859C"))) PPC_WEAK_FUNC(sub_8323859C);
PPC_FUNC_IMPL(__imp__sub_8323859C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832385A0"))) PPC_WEAK_FUNC(sub_832385A0);
PPC_FUNC_IMPL(__imp__sub_832385A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25756, ctx.r11.u16);
	// ble cr6,0x832385c0
	if (!cr6.gt) goto loc_832385C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25756, ctx.r11.u16);
loc_832385C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6728
	ctx.r3.s64 = ctx.r11.s64 + 6728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832385CC"))) PPC_WEAK_FUNC(sub_832385CC);
PPC_FUNC_IMPL(__imp__sub_832385CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832385D0"))) PPC_WEAK_FUNC(sub_832385D0);
PPC_FUNC_IMPL(__imp__sub_832385D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25764, ctx.r11.u16);
	// ble cr6,0x832385f0
	if (!cr6.gt) goto loc_832385F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25764, ctx.r11.u16);
loc_832385F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6736
	ctx.r3.s64 = ctx.r11.s64 + 6736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832385FC"))) PPC_WEAK_FUNC(sub_832385FC);
PPC_FUNC_IMPL(__imp__sub_832385FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238600"))) PPC_WEAK_FUNC(sub_83238600);
PPC_FUNC_IMPL(__imp__sub_83238600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25772, ctx.r11.u16);
	// ble cr6,0x83238620
	if (!cr6.gt) goto loc_83238620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25772, ctx.r11.u16);
loc_83238620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6744
	ctx.r3.s64 = ctx.r11.s64 + 6744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323862C"))) PPC_WEAK_FUNC(sub_8323862C);
PPC_FUNC_IMPL(__imp__sub_8323862C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238630"))) PPC_WEAK_FUNC(sub_83238630);
PPC_FUNC_IMPL(__imp__sub_83238630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25780, ctx.r11.u16);
	// ble cr6,0x83238650
	if (!cr6.gt) goto loc_83238650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25780, ctx.r11.u16);
loc_83238650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6752
	ctx.r3.s64 = ctx.r11.s64 + 6752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323865C"))) PPC_WEAK_FUNC(sub_8323865C);
PPC_FUNC_IMPL(__imp__sub_8323865C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238660"))) PPC_WEAK_FUNC(sub_83238660);
PPC_FUNC_IMPL(__imp__sub_83238660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25788, ctx.r11.u16);
	// ble cr6,0x83238680
	if (!cr6.gt) goto loc_83238680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25788, ctx.r11.u16);
loc_83238680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6760
	ctx.r3.s64 = ctx.r11.s64 + 6760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323868C"))) PPC_WEAK_FUNC(sub_8323868C);
PPC_FUNC_IMPL(__imp__sub_8323868C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238690"))) PPC_WEAK_FUNC(sub_83238690);
PPC_FUNC_IMPL(__imp__sub_83238690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25708);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25796, ctx.r11.u16);
	// ble cr6,0x832386b0
	if (!cr6.gt) goto loc_832386B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25796, ctx.r11.u16);
loc_832386B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6768
	ctx.r3.s64 = ctx.r11.s64 + 6768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832386BC"))) PPC_WEAK_FUNC(sub_832386BC);
PPC_FUNC_IMPL(__imp__sub_832386BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832386C0"))) PPC_WEAK_FUNC(sub_832386C0);
PPC_FUNC_IMPL(__imp__sub_832386C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6776
	ctx.r3.s64 = ctx.r11.s64 + 6776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832386CC"))) PPC_WEAK_FUNC(sub_832386CC);
PPC_FUNC_IMPL(__imp__sub_832386CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832386D0"))) PPC_WEAK_FUNC(sub_832386D0);
PPC_FUNC_IMPL(__imp__sub_832386D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25808);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20136, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832386EC"))) PPC_WEAK_FUNC(sub_832386EC);
PPC_FUNC_IMPL(__imp__sub_832386EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832386F0"))) PPC_WEAK_FUNC(sub_832386F0);
PPC_FUNC_IMPL(__imp__sub_832386F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20132
	ctx.r7.s64 = ctx.r8.s64 + 20132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238718"))) PPC_WEAK_FUNC(sub_83238718);
PPC_FUNC_IMPL(__imp__sub_83238718) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20140
	ctx.r7.s64 = ctx.r8.s64 + 20140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238740"))) PPC_WEAK_FUNC(sub_83238740);
PPC_FUNC_IMPL(__imp__sub_83238740) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6784
	ctx.r3.s64 = ctx.r11.s64 + 6784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323874C"))) PPC_WEAK_FUNC(sub_8323874C);
PPC_FUNC_IMPL(__imp__sub_8323874C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238750"))) PPC_WEAK_FUNC(sub_83238750);
PPC_FUNC_IMPL(__imp__sub_83238750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25852, ctx.r11.u16);
	// ble cr6,0x83238770
	if (!cr6.gt) goto loc_83238770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25852, ctx.r11.u16);
loc_83238770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6792
	ctx.r3.s64 = ctx.r11.s64 + 6792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323877C"))) PPC_WEAK_FUNC(sub_8323877C);
PPC_FUNC_IMPL(__imp__sub_8323877C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238780"))) PPC_WEAK_FUNC(sub_83238780);
PPC_FUNC_IMPL(__imp__sub_83238780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25860, ctx.r11.u16);
	// ble cr6,0x832387a0
	if (!cr6.gt) goto loc_832387A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25860, ctx.r11.u16);
loc_832387A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6800
	ctx.r3.s64 = ctx.r11.s64 + 6800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832387AC"))) PPC_WEAK_FUNC(sub_832387AC);
PPC_FUNC_IMPL(__imp__sub_832387AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832387B0"))) PPC_WEAK_FUNC(sub_832387B0);
PPC_FUNC_IMPL(__imp__sub_832387B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25868, ctx.r11.u16);
	// ble cr6,0x832387d0
	if (!cr6.gt) goto loc_832387D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25868, ctx.r11.u16);
loc_832387D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6808
	ctx.r3.s64 = ctx.r11.s64 + 6808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832387DC"))) PPC_WEAK_FUNC(sub_832387DC);
PPC_FUNC_IMPL(__imp__sub_832387DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832387E0"))) PPC_WEAK_FUNC(sub_832387E0);
PPC_FUNC_IMPL(__imp__sub_832387E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25876, ctx.r11.u16);
	// ble cr6,0x83238800
	if (!cr6.gt) goto loc_83238800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25876, ctx.r11.u16);
loc_83238800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6816
	ctx.r3.s64 = ctx.r11.s64 + 6816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323880C"))) PPC_WEAK_FUNC(sub_8323880C);
PPC_FUNC_IMPL(__imp__sub_8323880C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238810"))) PPC_WEAK_FUNC(sub_83238810);
PPC_FUNC_IMPL(__imp__sub_83238810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25884, ctx.r11.u16);
	// ble cr6,0x83238830
	if (!cr6.gt) goto loc_83238830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25884, ctx.r11.u16);
loc_83238830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6824
	ctx.r3.s64 = ctx.r11.s64 + 6824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323883C"))) PPC_WEAK_FUNC(sub_8323883C);
PPC_FUNC_IMPL(__imp__sub_8323883C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238840"))) PPC_WEAK_FUNC(sub_83238840);
PPC_FUNC_IMPL(__imp__sub_83238840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25892, ctx.r11.u16);
	// ble cr6,0x83238860
	if (!cr6.gt) goto loc_83238860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25892, ctx.r11.u16);
loc_83238860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6832
	ctx.r3.s64 = ctx.r11.s64 + 6832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323886C"))) PPC_WEAK_FUNC(sub_8323886C);
PPC_FUNC_IMPL(__imp__sub_8323886C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238870"))) PPC_WEAK_FUNC(sub_83238870);
PPC_FUNC_IMPL(__imp__sub_83238870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25900, ctx.r11.u16);
	// ble cr6,0x83238890
	if (!cr6.gt) goto loc_83238890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25900, ctx.r11.u16);
loc_83238890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6840
	ctx.r3.s64 = ctx.r11.s64 + 6840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323889C"))) PPC_WEAK_FUNC(sub_8323889C);
PPC_FUNC_IMPL(__imp__sub_8323889C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832388A0"))) PPC_WEAK_FUNC(sub_832388A0);
PPC_FUNC_IMPL(__imp__sub_832388A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25908, ctx.r11.u16);
	// ble cr6,0x832388c0
	if (!cr6.gt) goto loc_832388C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25908, ctx.r11.u16);
loc_832388C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6848
	ctx.r3.s64 = ctx.r11.s64 + 6848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832388CC"))) PPC_WEAK_FUNC(sub_832388CC);
PPC_FUNC_IMPL(__imp__sub_832388CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832388D0"))) PPC_WEAK_FUNC(sub_832388D0);
PPC_FUNC_IMPL(__imp__sub_832388D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25916, ctx.r11.u16);
	// ble cr6,0x832388f0
	if (!cr6.gt) goto loc_832388F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25916, ctx.r11.u16);
loc_832388F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6856
	ctx.r3.s64 = ctx.r11.s64 + 6856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832388FC"))) PPC_WEAK_FUNC(sub_832388FC);
PPC_FUNC_IMPL(__imp__sub_832388FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238900"))) PPC_WEAK_FUNC(sub_83238900);
PPC_FUNC_IMPL(__imp__sub_83238900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25924, ctx.r11.u16);
	// ble cr6,0x83238920
	if (!cr6.gt) goto loc_83238920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25924, ctx.r11.u16);
loc_83238920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6864
	ctx.r3.s64 = ctx.r11.s64 + 6864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323892C"))) PPC_WEAK_FUNC(sub_8323892C);
PPC_FUNC_IMPL(__imp__sub_8323892C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238930"))) PPC_WEAK_FUNC(sub_83238930);
PPC_FUNC_IMPL(__imp__sub_83238930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25844(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25844);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25932, ctx.r11.u16);
	// ble cr6,0x83238950
	if (!cr6.gt) goto loc_83238950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25932, ctx.r11.u16);
loc_83238950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6872
	ctx.r3.s64 = ctx.r11.s64 + 6872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323895C"))) PPC_WEAK_FUNC(sub_8323895C);
PPC_FUNC_IMPL(__imp__sub_8323895C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238960"))) PPC_WEAK_FUNC(sub_83238960);
PPC_FUNC_IMPL(__imp__sub_83238960) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6880
	ctx.r3.s64 = ctx.r11.s64 + 6880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323896C"))) PPC_WEAK_FUNC(sub_8323896C);
PPC_FUNC_IMPL(__imp__sub_8323896C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238970"))) PPC_WEAK_FUNC(sub_83238970);
PPC_FUNC_IMPL(__imp__sub_83238970) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25944);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20144, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323898C"))) PPC_WEAK_FUNC(sub_8323898C);
PPC_FUNC_IMPL(__imp__sub_8323898C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238990"))) PPC_WEAK_FUNC(sub_83238990);
PPC_FUNC_IMPL(__imp__sub_83238990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6888
	ctx.r3.s64 = ctx.r11.s64 + 6888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323899C"))) PPC_WEAK_FUNC(sub_8323899C);
PPC_FUNC_IMPL(__imp__sub_8323899C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832389A0"))) PPC_WEAK_FUNC(sub_832389A0);
PPC_FUNC_IMPL(__imp__sub_832389A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25988, ctx.r11.u16);
	// ble cr6,0x832389c0
	if (!cr6.gt) goto loc_832389C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25988, ctx.r11.u16);
loc_832389C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6896
	ctx.r3.s64 = ctx.r11.s64 + 6896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832389CC"))) PPC_WEAK_FUNC(sub_832389CC);
PPC_FUNC_IMPL(__imp__sub_832389CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832389D0"))) PPC_WEAK_FUNC(sub_832389D0);
PPC_FUNC_IMPL(__imp__sub_832389D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25996, ctx.r11.u16);
	// ble cr6,0x832389f0
	if (!cr6.gt) goto loc_832389F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25996, ctx.r11.u16);
loc_832389F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6904
	ctx.r3.s64 = ctx.r11.s64 + 6904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832389FC"))) PPC_WEAK_FUNC(sub_832389FC);
PPC_FUNC_IMPL(__imp__sub_832389FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238A00"))) PPC_WEAK_FUNC(sub_83238A00);
PPC_FUNC_IMPL(__imp__sub_83238A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26004, ctx.r11.u16);
	// ble cr6,0x83238a20
	if (!cr6.gt) goto loc_83238A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26004, ctx.r11.u16);
loc_83238A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6912
	ctx.r3.s64 = ctx.r11.s64 + 6912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238A2C"))) PPC_WEAK_FUNC(sub_83238A2C);
PPC_FUNC_IMPL(__imp__sub_83238A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238A30"))) PPC_WEAK_FUNC(sub_83238A30);
PPC_FUNC_IMPL(__imp__sub_83238A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26012, ctx.r11.u16);
	// ble cr6,0x83238a50
	if (!cr6.gt) goto loc_83238A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26012, ctx.r11.u16);
loc_83238A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6920
	ctx.r3.s64 = ctx.r11.s64 + 6920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238A5C"))) PPC_WEAK_FUNC(sub_83238A5C);
PPC_FUNC_IMPL(__imp__sub_83238A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238A60"))) PPC_WEAK_FUNC(sub_83238A60);
PPC_FUNC_IMPL(__imp__sub_83238A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26020, ctx.r11.u16);
	// ble cr6,0x83238a80
	if (!cr6.gt) goto loc_83238A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26020, ctx.r11.u16);
loc_83238A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6928
	ctx.r3.s64 = ctx.r11.s64 + 6928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238A8C"))) PPC_WEAK_FUNC(sub_83238A8C);
PPC_FUNC_IMPL(__imp__sub_83238A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238A90"))) PPC_WEAK_FUNC(sub_83238A90);
PPC_FUNC_IMPL(__imp__sub_83238A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26028, ctx.r11.u16);
	// ble cr6,0x83238ab0
	if (!cr6.gt) goto loc_83238AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26028, ctx.r11.u16);
loc_83238AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6936
	ctx.r3.s64 = ctx.r11.s64 + 6936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238ABC"))) PPC_WEAK_FUNC(sub_83238ABC);
PPC_FUNC_IMPL(__imp__sub_83238ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238AC0"))) PPC_WEAK_FUNC(sub_83238AC0);
PPC_FUNC_IMPL(__imp__sub_83238AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26036, ctx.r11.u16);
	// ble cr6,0x83238ae0
	if (!cr6.gt) goto loc_83238AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26036, ctx.r11.u16);
loc_83238AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6944
	ctx.r3.s64 = ctx.r11.s64 + 6944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238AEC"))) PPC_WEAK_FUNC(sub_83238AEC);
PPC_FUNC_IMPL(__imp__sub_83238AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238AF0"))) PPC_WEAK_FUNC(sub_83238AF0);
PPC_FUNC_IMPL(__imp__sub_83238AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26044, ctx.r11.u16);
	// ble cr6,0x83238b10
	if (!cr6.gt) goto loc_83238B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26044, ctx.r11.u16);
loc_83238B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6952
	ctx.r3.s64 = ctx.r11.s64 + 6952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238B1C"))) PPC_WEAK_FUNC(sub_83238B1C);
PPC_FUNC_IMPL(__imp__sub_83238B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238B20"))) PPC_WEAK_FUNC(sub_83238B20);
PPC_FUNC_IMPL(__imp__sub_83238B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26052, ctx.r11.u16);
	// ble cr6,0x83238b40
	if (!cr6.gt) goto loc_83238B40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26052, ctx.r11.u16);
loc_83238B40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6960
	ctx.r3.s64 = ctx.r11.s64 + 6960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238B4C"))) PPC_WEAK_FUNC(sub_83238B4C);
PPC_FUNC_IMPL(__imp__sub_83238B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238B50"))) PPC_WEAK_FUNC(sub_83238B50);
PPC_FUNC_IMPL(__imp__sub_83238B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26060, ctx.r11.u16);
	// ble cr6,0x83238b70
	if (!cr6.gt) goto loc_83238B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26060, ctx.r11.u16);
loc_83238B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6968
	ctx.r3.s64 = ctx.r11.s64 + 6968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238B7C"))) PPC_WEAK_FUNC(sub_83238B7C);
PPC_FUNC_IMPL(__imp__sub_83238B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238B80"))) PPC_WEAK_FUNC(sub_83238B80);
PPC_FUNC_IMPL(__imp__sub_83238B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25980(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25980);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26068, ctx.r11.u16);
	// ble cr6,0x83238ba0
	if (!cr6.gt) goto loc_83238BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26068, ctx.r11.u16);
loc_83238BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6976
	ctx.r3.s64 = ctx.r11.s64 + 6976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238BAC"))) PPC_WEAK_FUNC(sub_83238BAC);
PPC_FUNC_IMPL(__imp__sub_83238BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238BB0"))) PPC_WEAK_FUNC(sub_83238BB0);
PPC_FUNC_IMPL(__imp__sub_83238BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6984
	ctx.r3.s64 = ctx.r11.s64 + 6984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238BBC"))) PPC_WEAK_FUNC(sub_83238BBC);
PPC_FUNC_IMPL(__imp__sub_83238BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238BC0"))) PPC_WEAK_FUNC(sub_83238BC0);
PPC_FUNC_IMPL(__imp__sub_83238BC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26080);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20152, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238BDC"))) PPC_WEAK_FUNC(sub_83238BDC);
PPC_FUNC_IMPL(__imp__sub_83238BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238BE0"))) PPC_WEAK_FUNC(sub_83238BE0);
PPC_FUNC_IMPL(__imp__sub_83238BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20148
	ctx.r7.s64 = ctx.r8.s64 + 20148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238C08"))) PPC_WEAK_FUNC(sub_83238C08);
PPC_FUNC_IMPL(__imp__sub_83238C08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6992
	ctx.r3.s64 = ctx.r11.s64 + 6992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238C14"))) PPC_WEAK_FUNC(sub_83238C14);
PPC_FUNC_IMPL(__imp__sub_83238C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238C18"))) PPC_WEAK_FUNC(sub_83238C18);
PPC_FUNC_IMPL(__imp__sub_83238C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26124, ctx.r11.u16);
	// ble cr6,0x83238c38
	if (!cr6.gt) goto loc_83238C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26124, ctx.r11.u16);
loc_83238C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7000
	ctx.r3.s64 = ctx.r11.s64 + 7000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238C44"))) PPC_WEAK_FUNC(sub_83238C44);
PPC_FUNC_IMPL(__imp__sub_83238C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238C48"))) PPC_WEAK_FUNC(sub_83238C48);
PPC_FUNC_IMPL(__imp__sub_83238C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26132, ctx.r11.u16);
	// ble cr6,0x83238c68
	if (!cr6.gt) goto loc_83238C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26132, ctx.r11.u16);
loc_83238C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7008
	ctx.r3.s64 = ctx.r11.s64 + 7008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238C74"))) PPC_WEAK_FUNC(sub_83238C74);
PPC_FUNC_IMPL(__imp__sub_83238C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238C78"))) PPC_WEAK_FUNC(sub_83238C78);
PPC_FUNC_IMPL(__imp__sub_83238C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26140, ctx.r11.u16);
	// ble cr6,0x83238c98
	if (!cr6.gt) goto loc_83238C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26140, ctx.r11.u16);
loc_83238C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7016
	ctx.r3.s64 = ctx.r11.s64 + 7016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238CA4"))) PPC_WEAK_FUNC(sub_83238CA4);
PPC_FUNC_IMPL(__imp__sub_83238CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238CA8"))) PPC_WEAK_FUNC(sub_83238CA8);
PPC_FUNC_IMPL(__imp__sub_83238CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26148, ctx.r11.u16);
	// ble cr6,0x83238cc8
	if (!cr6.gt) goto loc_83238CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26148, ctx.r11.u16);
loc_83238CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7024
	ctx.r3.s64 = ctx.r11.s64 + 7024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238CD4"))) PPC_WEAK_FUNC(sub_83238CD4);
PPC_FUNC_IMPL(__imp__sub_83238CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238CD8"))) PPC_WEAK_FUNC(sub_83238CD8);
PPC_FUNC_IMPL(__imp__sub_83238CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26156, ctx.r11.u16);
	// ble cr6,0x83238cf8
	if (!cr6.gt) goto loc_83238CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26156, ctx.r11.u16);
loc_83238CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7032
	ctx.r3.s64 = ctx.r11.s64 + 7032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238D04"))) PPC_WEAK_FUNC(sub_83238D04);
PPC_FUNC_IMPL(__imp__sub_83238D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238D08"))) PPC_WEAK_FUNC(sub_83238D08);
PPC_FUNC_IMPL(__imp__sub_83238D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26164, ctx.r11.u16);
	// ble cr6,0x83238d28
	if (!cr6.gt) goto loc_83238D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26164, ctx.r11.u16);
loc_83238D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7040
	ctx.r3.s64 = ctx.r11.s64 + 7040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238D34"))) PPC_WEAK_FUNC(sub_83238D34);
PPC_FUNC_IMPL(__imp__sub_83238D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238D38"))) PPC_WEAK_FUNC(sub_83238D38);
PPC_FUNC_IMPL(__imp__sub_83238D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26172, ctx.r11.u16);
	// ble cr6,0x83238d58
	if (!cr6.gt) goto loc_83238D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26172, ctx.r11.u16);
loc_83238D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7048
	ctx.r3.s64 = ctx.r11.s64 + 7048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238D64"))) PPC_WEAK_FUNC(sub_83238D64);
PPC_FUNC_IMPL(__imp__sub_83238D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238D68"))) PPC_WEAK_FUNC(sub_83238D68);
PPC_FUNC_IMPL(__imp__sub_83238D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26180, ctx.r11.u16);
	// ble cr6,0x83238d88
	if (!cr6.gt) goto loc_83238D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26180, ctx.r11.u16);
loc_83238D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7056
	ctx.r3.s64 = ctx.r11.s64 + 7056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238D94"))) PPC_WEAK_FUNC(sub_83238D94);
PPC_FUNC_IMPL(__imp__sub_83238D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238D98"))) PPC_WEAK_FUNC(sub_83238D98);
PPC_FUNC_IMPL(__imp__sub_83238D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26188, ctx.r11.u16);
	// ble cr6,0x83238db8
	if (!cr6.gt) goto loc_83238DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26188, ctx.r11.u16);
loc_83238DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7064
	ctx.r3.s64 = ctx.r11.s64 + 7064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238DC4"))) PPC_WEAK_FUNC(sub_83238DC4);
PPC_FUNC_IMPL(__imp__sub_83238DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238DC8"))) PPC_WEAK_FUNC(sub_83238DC8);
PPC_FUNC_IMPL(__imp__sub_83238DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26196, ctx.r11.u16);
	// ble cr6,0x83238de8
	if (!cr6.gt) goto loc_83238DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26196, ctx.r11.u16);
loc_83238DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7072
	ctx.r3.s64 = ctx.r11.s64 + 7072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238DF4"))) PPC_WEAK_FUNC(sub_83238DF4);
PPC_FUNC_IMPL(__imp__sub_83238DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238DF8"))) PPC_WEAK_FUNC(sub_83238DF8);
PPC_FUNC_IMPL(__imp__sub_83238DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26116(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26116);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26204, ctx.r11.u16);
	// ble cr6,0x83238e18
	if (!cr6.gt) goto loc_83238E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26204, ctx.r11.u16);
loc_83238E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7080
	ctx.r3.s64 = ctx.r11.s64 + 7080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238E24"))) PPC_WEAK_FUNC(sub_83238E24);
PPC_FUNC_IMPL(__imp__sub_83238E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238E28"))) PPC_WEAK_FUNC(sub_83238E28);
PPC_FUNC_IMPL(__imp__sub_83238E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7088
	ctx.r3.s64 = ctx.r11.s64 + 7088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238E34"))) PPC_WEAK_FUNC(sub_83238E34);
PPC_FUNC_IMPL(__imp__sub_83238E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238E38"))) PPC_WEAK_FUNC(sub_83238E38);
PPC_FUNC_IMPL(__imp__sub_83238E38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26216);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20172, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238E54"))) PPC_WEAK_FUNC(sub_83238E54);
PPC_FUNC_IMPL(__imp__sub_83238E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238E58"))) PPC_WEAK_FUNC(sub_83238E58);
PPC_FUNC_IMPL(__imp__sub_83238E58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20156
	ctx.r7.s64 = ctx.r8.s64 + 20156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83238E80"))) PPC_WEAK_FUNC(sub_83238E80);
PPC_FUNC_IMPL(__imp__sub_83238E80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20176
	ctx.r3.s64 = ctx.r11.s64 + 20176;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238E94"))) PPC_WEAK_FUNC(sub_83238E94);
PPC_FUNC_IMPL(__imp__sub_83238E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238E98"))) PPC_WEAK_FUNC(sub_83238E98);
PPC_FUNC_IMPL(__imp__sub_83238E98) {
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
	// addi r31,r11,20160
	ctx.r31.s64 = ctx.r11.s64 + 20160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83238EC0;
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

__attribute__((alias("__imp__sub_83238EDC"))) PPC_WEAK_FUNC(sub_83238EDC);
PPC_FUNC_IMPL(__imp__sub_83238EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238EE0"))) PPC_WEAK_FUNC(sub_83238EE0);
PPC_FUNC_IMPL(__imp__sub_83238EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7096
	ctx.r3.s64 = ctx.r11.s64 + 7096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238EEC"))) PPC_WEAK_FUNC(sub_83238EEC);
PPC_FUNC_IMPL(__imp__sub_83238EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238EF0"))) PPC_WEAK_FUNC(sub_83238EF0);
PPC_FUNC_IMPL(__imp__sub_83238EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26260, ctx.r11.u16);
	// ble cr6,0x83238f10
	if (!cr6.gt) goto loc_83238F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26260, ctx.r11.u16);
loc_83238F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7104
	ctx.r3.s64 = ctx.r11.s64 + 7104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238F1C"))) PPC_WEAK_FUNC(sub_83238F1C);
PPC_FUNC_IMPL(__imp__sub_83238F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238F20"))) PPC_WEAK_FUNC(sub_83238F20);
PPC_FUNC_IMPL(__imp__sub_83238F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26268, ctx.r11.u16);
	// ble cr6,0x83238f40
	if (!cr6.gt) goto loc_83238F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26268, ctx.r11.u16);
loc_83238F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7112
	ctx.r3.s64 = ctx.r11.s64 + 7112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238F4C"))) PPC_WEAK_FUNC(sub_83238F4C);
PPC_FUNC_IMPL(__imp__sub_83238F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238F50"))) PPC_WEAK_FUNC(sub_83238F50);
PPC_FUNC_IMPL(__imp__sub_83238F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26276, ctx.r11.u16);
	// ble cr6,0x83238f70
	if (!cr6.gt) goto loc_83238F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26276, ctx.r11.u16);
loc_83238F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7120
	ctx.r3.s64 = ctx.r11.s64 + 7120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238F7C"))) PPC_WEAK_FUNC(sub_83238F7C);
PPC_FUNC_IMPL(__imp__sub_83238F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238F80"))) PPC_WEAK_FUNC(sub_83238F80);
PPC_FUNC_IMPL(__imp__sub_83238F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26284, ctx.r11.u16);
	// ble cr6,0x83238fa0
	if (!cr6.gt) goto loc_83238FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26284, ctx.r11.u16);
loc_83238FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7128
	ctx.r3.s64 = ctx.r11.s64 + 7128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238FAC"))) PPC_WEAK_FUNC(sub_83238FAC);
PPC_FUNC_IMPL(__imp__sub_83238FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238FB0"))) PPC_WEAK_FUNC(sub_83238FB0);
PPC_FUNC_IMPL(__imp__sub_83238FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26292, ctx.r11.u16);
	// ble cr6,0x83238fd0
	if (!cr6.gt) goto loc_83238FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26292, ctx.r11.u16);
loc_83238FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7136
	ctx.r3.s64 = ctx.r11.s64 + 7136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83238FDC"))) PPC_WEAK_FUNC(sub_83238FDC);
PPC_FUNC_IMPL(__imp__sub_83238FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83238FE0"))) PPC_WEAK_FUNC(sub_83238FE0);
PPC_FUNC_IMPL(__imp__sub_83238FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26300, ctx.r11.u16);
	// ble cr6,0x83239000
	if (!cr6.gt) goto loc_83239000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26300, ctx.r11.u16);
loc_83239000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7144
	ctx.r3.s64 = ctx.r11.s64 + 7144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323900C"))) PPC_WEAK_FUNC(sub_8323900C);
PPC_FUNC_IMPL(__imp__sub_8323900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239010"))) PPC_WEAK_FUNC(sub_83239010);
PPC_FUNC_IMPL(__imp__sub_83239010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26308, ctx.r11.u16);
	// ble cr6,0x83239030
	if (!cr6.gt) goto loc_83239030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26308, ctx.r11.u16);
loc_83239030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7152
	ctx.r3.s64 = ctx.r11.s64 + 7152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323903C"))) PPC_WEAK_FUNC(sub_8323903C);
PPC_FUNC_IMPL(__imp__sub_8323903C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239040"))) PPC_WEAK_FUNC(sub_83239040);
PPC_FUNC_IMPL(__imp__sub_83239040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26316, ctx.r11.u16);
	// ble cr6,0x83239060
	if (!cr6.gt) goto loc_83239060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26316, ctx.r11.u16);
loc_83239060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7160
	ctx.r3.s64 = ctx.r11.s64 + 7160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323906C"))) PPC_WEAK_FUNC(sub_8323906C);
PPC_FUNC_IMPL(__imp__sub_8323906C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239070"))) PPC_WEAK_FUNC(sub_83239070);
PPC_FUNC_IMPL(__imp__sub_83239070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26324, ctx.r11.u16);
	// ble cr6,0x83239090
	if (!cr6.gt) goto loc_83239090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26324, ctx.r11.u16);
loc_83239090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7168
	ctx.r3.s64 = ctx.r11.s64 + 7168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323909C"))) PPC_WEAK_FUNC(sub_8323909C);
PPC_FUNC_IMPL(__imp__sub_8323909C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832390A0"))) PPC_WEAK_FUNC(sub_832390A0);
PPC_FUNC_IMPL(__imp__sub_832390A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26332, ctx.r11.u16);
	// ble cr6,0x832390c0
	if (!cr6.gt) goto loc_832390C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26332, ctx.r11.u16);
loc_832390C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7176
	ctx.r3.s64 = ctx.r11.s64 + 7176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832390CC"))) PPC_WEAK_FUNC(sub_832390CC);
PPC_FUNC_IMPL(__imp__sub_832390CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832390D0"))) PPC_WEAK_FUNC(sub_832390D0);
PPC_FUNC_IMPL(__imp__sub_832390D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26252(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26252);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26340, ctx.r11.u16);
	// ble cr6,0x832390f0
	if (!cr6.gt) goto loc_832390F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26340, ctx.r11.u16);
loc_832390F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7184
	ctx.r3.s64 = ctx.r11.s64 + 7184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832390FC"))) PPC_WEAK_FUNC(sub_832390FC);
PPC_FUNC_IMPL(__imp__sub_832390FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239100"))) PPC_WEAK_FUNC(sub_83239100);
PPC_FUNC_IMPL(__imp__sub_83239100) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20184
	ctx.r7.s64 = ctx.r8.s64 + 20184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239128"))) PPC_WEAK_FUNC(sub_83239128);
PPC_FUNC_IMPL(__imp__sub_83239128) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7192
	ctx.r3.s64 = ctx.r11.s64 + 7192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239134"))) PPC_WEAK_FUNC(sub_83239134);
PPC_FUNC_IMPL(__imp__sub_83239134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239138"))) PPC_WEAK_FUNC(sub_83239138);
PPC_FUNC_IMPL(__imp__sub_83239138) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26352(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26352);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20188, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239154"))) PPC_WEAK_FUNC(sub_83239154);
PPC_FUNC_IMPL(__imp__sub_83239154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239158"))) PPC_WEAK_FUNC(sub_83239158);
PPC_FUNC_IMPL(__imp__sub_83239158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7200
	ctx.r3.s64 = ctx.r11.s64 + 7200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239164"))) PPC_WEAK_FUNC(sub_83239164);
PPC_FUNC_IMPL(__imp__sub_83239164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239168"))) PPC_WEAK_FUNC(sub_83239168);
PPC_FUNC_IMPL(__imp__sub_83239168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26388(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26388);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26396, ctx.r11.u16);
	// ble cr6,0x83239188
	if (!cr6.gt) goto loc_83239188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26396, ctx.r11.u16);
loc_83239188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7208
	ctx.r3.s64 = ctx.r11.s64 + 7208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239194"))) PPC_WEAK_FUNC(sub_83239194);
PPC_FUNC_IMPL(__imp__sub_83239194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239198"))) PPC_WEAK_FUNC(sub_83239198);
PPC_FUNC_IMPL(__imp__sub_83239198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26388(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26388);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26404, ctx.r11.u16);
	// ble cr6,0x832391b8
	if (!cr6.gt) goto loc_832391B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26404, ctx.r11.u16);
loc_832391B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7216
	ctx.r3.s64 = ctx.r11.s64 + 7216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832391C4"))) PPC_WEAK_FUNC(sub_832391C4);
PPC_FUNC_IMPL(__imp__sub_832391C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

