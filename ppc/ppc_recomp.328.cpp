#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8320DBEC"))) PPC_WEAK_FUNC(sub_8320DBEC);
PPC_FUNC_IMPL(__imp__sub_8320DBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DBF0"))) PPC_WEAK_FUNC(sub_8320DBF0);
PPC_FUNC_IMPL(__imp__sub_8320DBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19428, ctx.r11.u16);
	// ble cr6,0x8320dc10
	if (!cr6.gt) goto loc_8320DC10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19428, ctx.r11.u16);
loc_8320DC10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19656
	ctx.r3.s64 = ctx.r11.s64 + -19656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DC1C"))) PPC_WEAK_FUNC(sub_8320DC1C);
PPC_FUNC_IMPL(__imp__sub_8320DC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DC20"))) PPC_WEAK_FUNC(sub_8320DC20);
PPC_FUNC_IMPL(__imp__sub_8320DC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19420, ctx.r11.u16);
	// ble cr6,0x8320dc40
	if (!cr6.gt) goto loc_8320DC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19420, ctx.r11.u16);
loc_8320DC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19648
	ctx.r3.s64 = ctx.r11.s64 + -19648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DC4C"))) PPC_WEAK_FUNC(sub_8320DC4C);
PPC_FUNC_IMPL(__imp__sub_8320DC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DC50"))) PPC_WEAK_FUNC(sub_8320DC50);
PPC_FUNC_IMPL(__imp__sub_8320DC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19412, ctx.r11.u16);
	// ble cr6,0x8320dc70
	if (!cr6.gt) goto loc_8320DC70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19412, ctx.r11.u16);
loc_8320DC70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19640
	ctx.r3.s64 = ctx.r11.s64 + -19640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DC7C"))) PPC_WEAK_FUNC(sub_8320DC7C);
PPC_FUNC_IMPL(__imp__sub_8320DC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DC80"))) PPC_WEAK_FUNC(sub_8320DC80);
PPC_FUNC_IMPL(__imp__sub_8320DC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19404, ctx.r11.u16);
	// ble cr6,0x8320dca0
	if (!cr6.gt) goto loc_8320DCA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19404, ctx.r11.u16);
loc_8320DCA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19632
	ctx.r3.s64 = ctx.r11.s64 + -19632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DCAC"))) PPC_WEAK_FUNC(sub_8320DCAC);
PPC_FUNC_IMPL(__imp__sub_8320DCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DCB0"))) PPC_WEAK_FUNC(sub_8320DCB0);
PPC_FUNC_IMPL(__imp__sub_8320DCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19396, ctx.r11.u16);
	// ble cr6,0x8320dcd0
	if (!cr6.gt) goto loc_8320DCD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19396, ctx.r11.u16);
loc_8320DCD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19624
	ctx.r3.s64 = ctx.r11.s64 + -19624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DCDC"))) PPC_WEAK_FUNC(sub_8320DCDC);
PPC_FUNC_IMPL(__imp__sub_8320DCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DCE0"))) PPC_WEAK_FUNC(sub_8320DCE0);
PPC_FUNC_IMPL(__imp__sub_8320DCE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19388, ctx.r11.u16);
	// ble cr6,0x8320dd00
	if (!cr6.gt) goto loc_8320DD00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19388, ctx.r11.u16);
loc_8320DD00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19616
	ctx.r3.s64 = ctx.r11.s64 + -19616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DD0C"))) PPC_WEAK_FUNC(sub_8320DD0C);
PPC_FUNC_IMPL(__imp__sub_8320DD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DD10"))) PPC_WEAK_FUNC(sub_8320DD10);
PPC_FUNC_IMPL(__imp__sub_8320DD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19380, ctx.r11.u16);
	// ble cr6,0x8320dd30
	if (!cr6.gt) goto loc_8320DD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19380, ctx.r11.u16);
loc_8320DD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19608
	ctx.r3.s64 = ctx.r11.s64 + -19608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DD3C"))) PPC_WEAK_FUNC(sub_8320DD3C);
PPC_FUNC_IMPL(__imp__sub_8320DD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DD40"))) PPC_WEAK_FUNC(sub_8320DD40);
PPC_FUNC_IMPL(__imp__sub_8320DD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19372, ctx.r11.u16);
	// ble cr6,0x8320dd60
	if (!cr6.gt) goto loc_8320DD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19372, ctx.r11.u16);
loc_8320DD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19600
	ctx.r3.s64 = ctx.r11.s64 + -19600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DD6C"))) PPC_WEAK_FUNC(sub_8320DD6C);
PPC_FUNC_IMPL(__imp__sub_8320DD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DD70"))) PPC_WEAK_FUNC(sub_8320DD70);
PPC_FUNC_IMPL(__imp__sub_8320DD70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19592
	ctx.r3.s64 = ctx.r11.s64 + -19592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DD7C"))) PPC_WEAK_FUNC(sub_8320DD7C);
PPC_FUNC_IMPL(__imp__sub_8320DD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DD80"))) PPC_WEAK_FUNC(sub_8320DD80);
PPC_FUNC_IMPL(__imp__sub_8320DD80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19360);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10608, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320DD9C"))) PPC_WEAK_FUNC(sub_8320DD9C);
PPC_FUNC_IMPL(__imp__sub_8320DD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DDA0"))) PPC_WEAK_FUNC(sub_8320DDA0);
PPC_FUNC_IMPL(__imp__sub_8320DDA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10592
	ctx.r7.s64 = ctx.r8.s64 + 10592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320DDC8"))) PPC_WEAK_FUNC(sub_8320DDC8);
PPC_FUNC_IMPL(__imp__sub_8320DDC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10612
	ctx.r3.s64 = ctx.r11.s64 + 10612;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DDDC"))) PPC_WEAK_FUNC(sub_8320DDDC);
PPC_FUNC_IMPL(__imp__sub_8320DDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DDE0"))) PPC_WEAK_FUNC(sub_8320DDE0);
PPC_FUNC_IMPL(__imp__sub_8320DDE0) {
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
	// addi r31,r11,10596
	ctx.r31.s64 = ctx.r11.s64 + 10596;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320DE08;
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

__attribute__((alias("__imp__sub_8320DE24"))) PPC_WEAK_FUNC(sub_8320DE24);
PPC_FUNC_IMPL(__imp__sub_8320DE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DE28"))) PPC_WEAK_FUNC(sub_8320DE28);
PPC_FUNC_IMPL(__imp__sub_8320DE28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19584
	ctx.r3.s64 = ctx.r11.s64 + -19584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DE34"))) PPC_WEAK_FUNC(sub_8320DE34);
PPC_FUNC_IMPL(__imp__sub_8320DE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DE38"))) PPC_WEAK_FUNC(sub_8320DE38);
PPC_FUNC_IMPL(__imp__sub_8320DE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19316, ctx.r11.u16);
	// ble cr6,0x8320de58
	if (!cr6.gt) goto loc_8320DE58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19316, ctx.r11.u16);
loc_8320DE58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19576
	ctx.r3.s64 = ctx.r11.s64 + -19576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DE64"))) PPC_WEAK_FUNC(sub_8320DE64);
PPC_FUNC_IMPL(__imp__sub_8320DE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DE68"))) PPC_WEAK_FUNC(sub_8320DE68);
PPC_FUNC_IMPL(__imp__sub_8320DE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19308, ctx.r11.u16);
	// ble cr6,0x8320de88
	if (!cr6.gt) goto loc_8320DE88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19308, ctx.r11.u16);
loc_8320DE88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19568
	ctx.r3.s64 = ctx.r11.s64 + -19568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DE94"))) PPC_WEAK_FUNC(sub_8320DE94);
PPC_FUNC_IMPL(__imp__sub_8320DE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DE98"))) PPC_WEAK_FUNC(sub_8320DE98);
PPC_FUNC_IMPL(__imp__sub_8320DE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19300, ctx.r11.u16);
	// ble cr6,0x8320deb8
	if (!cr6.gt) goto loc_8320DEB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19300, ctx.r11.u16);
loc_8320DEB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19560
	ctx.r3.s64 = ctx.r11.s64 + -19560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DEC4"))) PPC_WEAK_FUNC(sub_8320DEC4);
PPC_FUNC_IMPL(__imp__sub_8320DEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DEC8"))) PPC_WEAK_FUNC(sub_8320DEC8);
PPC_FUNC_IMPL(__imp__sub_8320DEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19292, ctx.r11.u16);
	// ble cr6,0x8320dee8
	if (!cr6.gt) goto loc_8320DEE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19292, ctx.r11.u16);
loc_8320DEE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19552
	ctx.r3.s64 = ctx.r11.s64 + -19552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DEF4"))) PPC_WEAK_FUNC(sub_8320DEF4);
PPC_FUNC_IMPL(__imp__sub_8320DEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DEF8"))) PPC_WEAK_FUNC(sub_8320DEF8);
PPC_FUNC_IMPL(__imp__sub_8320DEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19284, ctx.r11.u16);
	// ble cr6,0x8320df18
	if (!cr6.gt) goto loc_8320DF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19284, ctx.r11.u16);
loc_8320DF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19544
	ctx.r3.s64 = ctx.r11.s64 + -19544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DF24"))) PPC_WEAK_FUNC(sub_8320DF24);
PPC_FUNC_IMPL(__imp__sub_8320DF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DF28"))) PPC_WEAK_FUNC(sub_8320DF28);
PPC_FUNC_IMPL(__imp__sub_8320DF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19276, ctx.r11.u16);
	// ble cr6,0x8320df48
	if (!cr6.gt) goto loc_8320DF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19276, ctx.r11.u16);
loc_8320DF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19536
	ctx.r3.s64 = ctx.r11.s64 + -19536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DF54"))) PPC_WEAK_FUNC(sub_8320DF54);
PPC_FUNC_IMPL(__imp__sub_8320DF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DF58"))) PPC_WEAK_FUNC(sub_8320DF58);
PPC_FUNC_IMPL(__imp__sub_8320DF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19268, ctx.r11.u16);
	// ble cr6,0x8320df78
	if (!cr6.gt) goto loc_8320DF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19268, ctx.r11.u16);
loc_8320DF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19528
	ctx.r3.s64 = ctx.r11.s64 + -19528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DF84"))) PPC_WEAK_FUNC(sub_8320DF84);
PPC_FUNC_IMPL(__imp__sub_8320DF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DF88"))) PPC_WEAK_FUNC(sub_8320DF88);
PPC_FUNC_IMPL(__imp__sub_8320DF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19260, ctx.r11.u16);
	// ble cr6,0x8320dfa8
	if (!cr6.gt) goto loc_8320DFA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19260, ctx.r11.u16);
loc_8320DFA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19520
	ctx.r3.s64 = ctx.r11.s64 + -19520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DFB4"))) PPC_WEAK_FUNC(sub_8320DFB4);
PPC_FUNC_IMPL(__imp__sub_8320DFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DFB8"))) PPC_WEAK_FUNC(sub_8320DFB8);
PPC_FUNC_IMPL(__imp__sub_8320DFB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19252, ctx.r11.u16);
	// ble cr6,0x8320dfd8
	if (!cr6.gt) goto loc_8320DFD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19252, ctx.r11.u16);
loc_8320DFD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19512
	ctx.r3.s64 = ctx.r11.s64 + -19512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DFE4"))) PPC_WEAK_FUNC(sub_8320DFE4);
PPC_FUNC_IMPL(__imp__sub_8320DFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DFE8"))) PPC_WEAK_FUNC(sub_8320DFE8);
PPC_FUNC_IMPL(__imp__sub_8320DFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19244, ctx.r11.u16);
	// ble cr6,0x8320e008
	if (!cr6.gt) goto loc_8320E008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19244, ctx.r11.u16);
loc_8320E008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19504
	ctx.r3.s64 = ctx.r11.s64 + -19504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E014"))) PPC_WEAK_FUNC(sub_8320E014);
PPC_FUNC_IMPL(__imp__sub_8320E014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E018"))) PPC_WEAK_FUNC(sub_8320E018);
PPC_FUNC_IMPL(__imp__sub_8320E018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19324);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19236, ctx.r11.u16);
	// ble cr6,0x8320e038
	if (!cr6.gt) goto loc_8320E038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19236, ctx.r11.u16);
loc_8320E038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19496
	ctx.r3.s64 = ctx.r11.s64 + -19496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E044"))) PPC_WEAK_FUNC(sub_8320E044);
PPC_FUNC_IMPL(__imp__sub_8320E044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E048"))) PPC_WEAK_FUNC(sub_8320E048);
PPC_FUNC_IMPL(__imp__sub_8320E048) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19488
	ctx.r3.s64 = ctx.r11.s64 + -19488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E054"))) PPC_WEAK_FUNC(sub_8320E054);
PPC_FUNC_IMPL(__imp__sub_8320E054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E058"))) PPC_WEAK_FUNC(sub_8320E058);
PPC_FUNC_IMPL(__imp__sub_8320E058) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19224);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10656, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E074"))) PPC_WEAK_FUNC(sub_8320E074);
PPC_FUNC_IMPL(__imp__sub_8320E074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E078"))) PPC_WEAK_FUNC(sub_8320E078);
PPC_FUNC_IMPL(__imp__sub_8320E078) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10620
	ctx.r7.s64 = ctx.r8.s64 + 10620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10620(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E0A0"))) PPC_WEAK_FUNC(sub_8320E0A0);
PPC_FUNC_IMPL(__imp__sub_8320E0A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10660
	ctx.r3.s64 = ctx.r11.s64 + 10660;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E0B4"))) PPC_WEAK_FUNC(sub_8320E0B4);
PPC_FUNC_IMPL(__imp__sub_8320E0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E0B8"))) PPC_WEAK_FUNC(sub_8320E0B8);
PPC_FUNC_IMPL(__imp__sub_8320E0B8) {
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
	// addi r31,r11,10624
	ctx.r31.s64 = ctx.r11.s64 + 10624;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320E0E0;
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

__attribute__((alias("__imp__sub_8320E0FC"))) PPC_WEAK_FUNC(sub_8320E0FC);
PPC_FUNC_IMPL(__imp__sub_8320E0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E100"))) PPC_WEAK_FUNC(sub_8320E100);
PPC_FUNC_IMPL(__imp__sub_8320E100) {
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
	// addi r3,r11,10636
	ctx.r3.s64 = ctx.r11.s64 + 10636;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8320E120;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19480
	ctx.r3.s64 = ctx.r11.s64 + -19480;
	// bl 0x82a10528
	ctx.lr = 0x8320E12C;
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

__attribute__((alias("__imp__sub_8320E13C"))) PPC_WEAK_FUNC(sub_8320E13C);
PPC_FUNC_IMPL(__imp__sub_8320E13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E140"))) PPC_WEAK_FUNC(sub_8320E140);
PPC_FUNC_IMPL(__imp__sub_8320E140) {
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
	// addi r3,r11,10668
	ctx.r3.s64 = ctx.r11.s64 + 10668;
	// bl 0x82fc8220
	ctx.lr = 0x8320E158;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19464
	ctx.r3.s64 = ctx.r11.s64 + -19464;
	// bl 0x82a10528
	ctx.lr = 0x8320E164;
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

__attribute__((alias("__imp__sub_8320E174"))) PPC_WEAK_FUNC(sub_8320E174);
PPC_FUNC_IMPL(__imp__sub_8320E174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E178"))) PPC_WEAK_FUNC(sub_8320E178);
PPC_FUNC_IMPL(__imp__sub_8320E178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19448
	ctx.r3.s64 = ctx.r11.s64 + -19448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E184"))) PPC_WEAK_FUNC(sub_8320E184);
PPC_FUNC_IMPL(__imp__sub_8320E184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E188"))) PPC_WEAK_FUNC(sub_8320E188);
PPC_FUNC_IMPL(__imp__sub_8320E188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19180, ctx.r11.u16);
	// ble cr6,0x8320e1a8
	if (!cr6.gt) goto loc_8320E1A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19180, ctx.r11.u16);
loc_8320E1A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19440
	ctx.r3.s64 = ctx.r11.s64 + -19440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E1B4"))) PPC_WEAK_FUNC(sub_8320E1B4);
PPC_FUNC_IMPL(__imp__sub_8320E1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E1B8"))) PPC_WEAK_FUNC(sub_8320E1B8);
PPC_FUNC_IMPL(__imp__sub_8320E1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19172, ctx.r11.u16);
	// ble cr6,0x8320e1d8
	if (!cr6.gt) goto loc_8320E1D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19172, ctx.r11.u16);
loc_8320E1D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19432
	ctx.r3.s64 = ctx.r11.s64 + -19432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E1E4"))) PPC_WEAK_FUNC(sub_8320E1E4);
PPC_FUNC_IMPL(__imp__sub_8320E1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E1E8"))) PPC_WEAK_FUNC(sub_8320E1E8);
PPC_FUNC_IMPL(__imp__sub_8320E1E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19164, ctx.r11.u16);
	// ble cr6,0x8320e208
	if (!cr6.gt) goto loc_8320E208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19164, ctx.r11.u16);
loc_8320E208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19424
	ctx.r3.s64 = ctx.r11.s64 + -19424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E214"))) PPC_WEAK_FUNC(sub_8320E214);
PPC_FUNC_IMPL(__imp__sub_8320E214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E218"))) PPC_WEAK_FUNC(sub_8320E218);
PPC_FUNC_IMPL(__imp__sub_8320E218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19156, ctx.r11.u16);
	// ble cr6,0x8320e238
	if (!cr6.gt) goto loc_8320E238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19156, ctx.r11.u16);
loc_8320E238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19416
	ctx.r3.s64 = ctx.r11.s64 + -19416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E244"))) PPC_WEAK_FUNC(sub_8320E244);
PPC_FUNC_IMPL(__imp__sub_8320E244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E248"))) PPC_WEAK_FUNC(sub_8320E248);
PPC_FUNC_IMPL(__imp__sub_8320E248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19148, ctx.r11.u16);
	// ble cr6,0x8320e268
	if (!cr6.gt) goto loc_8320E268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19148, ctx.r11.u16);
loc_8320E268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19408
	ctx.r3.s64 = ctx.r11.s64 + -19408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E274"))) PPC_WEAK_FUNC(sub_8320E274);
PPC_FUNC_IMPL(__imp__sub_8320E274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E278"))) PPC_WEAK_FUNC(sub_8320E278);
PPC_FUNC_IMPL(__imp__sub_8320E278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19140(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19140, ctx.r11.u16);
	// ble cr6,0x8320e298
	if (!cr6.gt) goto loc_8320E298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19140(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19140, ctx.r11.u16);
loc_8320E298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19400
	ctx.r3.s64 = ctx.r11.s64 + -19400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E2A4"))) PPC_WEAK_FUNC(sub_8320E2A4);
PPC_FUNC_IMPL(__imp__sub_8320E2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E2A8"))) PPC_WEAK_FUNC(sub_8320E2A8);
PPC_FUNC_IMPL(__imp__sub_8320E2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19132(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19132, ctx.r11.u16);
	// ble cr6,0x8320e2c8
	if (!cr6.gt) goto loc_8320E2C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19132(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19132, ctx.r11.u16);
loc_8320E2C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19392
	ctx.r3.s64 = ctx.r11.s64 + -19392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E2D4"))) PPC_WEAK_FUNC(sub_8320E2D4);
PPC_FUNC_IMPL(__imp__sub_8320E2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E2D8"))) PPC_WEAK_FUNC(sub_8320E2D8);
PPC_FUNC_IMPL(__imp__sub_8320E2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19124(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19124, ctx.r11.u16);
	// ble cr6,0x8320e2f8
	if (!cr6.gt) goto loc_8320E2F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19124(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19124, ctx.r11.u16);
loc_8320E2F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19384
	ctx.r3.s64 = ctx.r11.s64 + -19384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E304"))) PPC_WEAK_FUNC(sub_8320E304);
PPC_FUNC_IMPL(__imp__sub_8320E304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E308"))) PPC_WEAK_FUNC(sub_8320E308);
PPC_FUNC_IMPL(__imp__sub_8320E308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19116, ctx.r11.u16);
	// ble cr6,0x8320e328
	if (!cr6.gt) goto loc_8320E328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19116, ctx.r11.u16);
loc_8320E328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19376
	ctx.r3.s64 = ctx.r11.s64 + -19376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E334"))) PPC_WEAK_FUNC(sub_8320E334);
PPC_FUNC_IMPL(__imp__sub_8320E334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E338"))) PPC_WEAK_FUNC(sub_8320E338);
PPC_FUNC_IMPL(__imp__sub_8320E338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19108, ctx.r11.u16);
	// ble cr6,0x8320e358
	if (!cr6.gt) goto loc_8320E358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19108, ctx.r11.u16);
loc_8320E358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19368
	ctx.r3.s64 = ctx.r11.s64 + -19368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E364"))) PPC_WEAK_FUNC(sub_8320E364);
PPC_FUNC_IMPL(__imp__sub_8320E364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E368"))) PPC_WEAK_FUNC(sub_8320E368);
PPC_FUNC_IMPL(__imp__sub_8320E368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19188);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19100, ctx.r11.u16);
	// ble cr6,0x8320e388
	if (!cr6.gt) goto loc_8320E388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19100, ctx.r11.u16);
loc_8320E388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19360
	ctx.r3.s64 = ctx.r11.s64 + -19360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E394"))) PPC_WEAK_FUNC(sub_8320E394);
PPC_FUNC_IMPL(__imp__sub_8320E394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E398"))) PPC_WEAK_FUNC(sub_8320E398);
PPC_FUNC_IMPL(__imp__sub_8320E398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19352
	ctx.r3.s64 = ctx.r11.s64 + -19352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E3A4"))) PPC_WEAK_FUNC(sub_8320E3A4);
PPC_FUNC_IMPL(__imp__sub_8320E3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E3A8"))) PPC_WEAK_FUNC(sub_8320E3A8);
PPC_FUNC_IMPL(__imp__sub_8320E3A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19088);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10708, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E3C4"))) PPC_WEAK_FUNC(sub_8320E3C4);
PPC_FUNC_IMPL(__imp__sub_8320E3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E3C8"))) PPC_WEAK_FUNC(sub_8320E3C8);
PPC_FUNC_IMPL(__imp__sub_8320E3C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10692
	ctx.r7.s64 = ctx.r8.s64 + 10692;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10692(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10692);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10692(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10692, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E3F0"))) PPC_WEAK_FUNC(sub_8320E3F0);
PPC_FUNC_IMPL(__imp__sub_8320E3F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10712
	ctx.r3.s64 = ctx.r11.s64 + 10712;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E404"))) PPC_WEAK_FUNC(sub_8320E404);
PPC_FUNC_IMPL(__imp__sub_8320E404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E408"))) PPC_WEAK_FUNC(sub_8320E408);
PPC_FUNC_IMPL(__imp__sub_8320E408) {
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
	// addi r31,r11,10696
	ctx.r31.s64 = ctx.r11.s64 + 10696;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320E430;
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

__attribute__((alias("__imp__sub_8320E44C"))) PPC_WEAK_FUNC(sub_8320E44C);
PPC_FUNC_IMPL(__imp__sub_8320E44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E450"))) PPC_WEAK_FUNC(sub_8320E450);
PPC_FUNC_IMPL(__imp__sub_8320E450) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19344
	ctx.r3.s64 = ctx.r11.s64 + -19344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E45C"))) PPC_WEAK_FUNC(sub_8320E45C);
PPC_FUNC_IMPL(__imp__sub_8320E45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E460"))) PPC_WEAK_FUNC(sub_8320E460);
PPC_FUNC_IMPL(__imp__sub_8320E460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19044, ctx.r11.u16);
	// ble cr6,0x8320e480
	if (!cr6.gt) goto loc_8320E480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19044, ctx.r11.u16);
loc_8320E480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19336
	ctx.r3.s64 = ctx.r11.s64 + -19336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E48C"))) PPC_WEAK_FUNC(sub_8320E48C);
PPC_FUNC_IMPL(__imp__sub_8320E48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E490"))) PPC_WEAK_FUNC(sub_8320E490);
PPC_FUNC_IMPL(__imp__sub_8320E490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19036, ctx.r11.u16);
	// ble cr6,0x8320e4b0
	if (!cr6.gt) goto loc_8320E4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19036, ctx.r11.u16);
loc_8320E4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19328
	ctx.r3.s64 = ctx.r11.s64 + -19328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E4BC"))) PPC_WEAK_FUNC(sub_8320E4BC);
PPC_FUNC_IMPL(__imp__sub_8320E4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E4C0"))) PPC_WEAK_FUNC(sub_8320E4C0);
PPC_FUNC_IMPL(__imp__sub_8320E4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19028, ctx.r11.u16);
	// ble cr6,0x8320e4e0
	if (!cr6.gt) goto loc_8320E4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19028, ctx.r11.u16);
loc_8320E4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19320
	ctx.r3.s64 = ctx.r11.s64 + -19320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E4EC"))) PPC_WEAK_FUNC(sub_8320E4EC);
PPC_FUNC_IMPL(__imp__sub_8320E4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E4F0"))) PPC_WEAK_FUNC(sub_8320E4F0);
PPC_FUNC_IMPL(__imp__sub_8320E4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19020, ctx.r11.u16);
	// ble cr6,0x8320e510
	if (!cr6.gt) goto loc_8320E510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19020, ctx.r11.u16);
loc_8320E510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19312
	ctx.r3.s64 = ctx.r11.s64 + -19312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E51C"))) PPC_WEAK_FUNC(sub_8320E51C);
PPC_FUNC_IMPL(__imp__sub_8320E51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E520"))) PPC_WEAK_FUNC(sub_8320E520);
PPC_FUNC_IMPL(__imp__sub_8320E520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19012, ctx.r11.u16);
	// ble cr6,0x8320e540
	if (!cr6.gt) goto loc_8320E540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19012, ctx.r11.u16);
loc_8320E540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19304
	ctx.r3.s64 = ctx.r11.s64 + -19304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E54C"))) PPC_WEAK_FUNC(sub_8320E54C);
PPC_FUNC_IMPL(__imp__sub_8320E54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E550"))) PPC_WEAK_FUNC(sub_8320E550);
PPC_FUNC_IMPL(__imp__sub_8320E550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19004, ctx.r11.u16);
	// ble cr6,0x8320e570
	if (!cr6.gt) goto loc_8320E570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19004, ctx.r11.u16);
loc_8320E570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19296
	ctx.r3.s64 = ctx.r11.s64 + -19296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E57C"))) PPC_WEAK_FUNC(sub_8320E57C);
PPC_FUNC_IMPL(__imp__sub_8320E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E580"))) PPC_WEAK_FUNC(sub_8320E580);
PPC_FUNC_IMPL(__imp__sub_8320E580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18996, ctx.r11.u16);
	// ble cr6,0x8320e5a0
	if (!cr6.gt) goto loc_8320E5A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18996, ctx.r11.u16);
loc_8320E5A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19288
	ctx.r3.s64 = ctx.r11.s64 + -19288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E5AC"))) PPC_WEAK_FUNC(sub_8320E5AC);
PPC_FUNC_IMPL(__imp__sub_8320E5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E5B0"))) PPC_WEAK_FUNC(sub_8320E5B0);
PPC_FUNC_IMPL(__imp__sub_8320E5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18988, ctx.r11.u16);
	// ble cr6,0x8320e5d0
	if (!cr6.gt) goto loc_8320E5D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18988, ctx.r11.u16);
loc_8320E5D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19280
	ctx.r3.s64 = ctx.r11.s64 + -19280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E5DC"))) PPC_WEAK_FUNC(sub_8320E5DC);
PPC_FUNC_IMPL(__imp__sub_8320E5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E5E0"))) PPC_WEAK_FUNC(sub_8320E5E0);
PPC_FUNC_IMPL(__imp__sub_8320E5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18980, ctx.r11.u16);
	// ble cr6,0x8320e600
	if (!cr6.gt) goto loc_8320E600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18980, ctx.r11.u16);
loc_8320E600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19272
	ctx.r3.s64 = ctx.r11.s64 + -19272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E60C"))) PPC_WEAK_FUNC(sub_8320E60C);
PPC_FUNC_IMPL(__imp__sub_8320E60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E610"))) PPC_WEAK_FUNC(sub_8320E610);
PPC_FUNC_IMPL(__imp__sub_8320E610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18972, ctx.r11.u16);
	// ble cr6,0x8320e630
	if (!cr6.gt) goto loc_8320E630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18972, ctx.r11.u16);
loc_8320E630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19264
	ctx.r3.s64 = ctx.r11.s64 + -19264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E63C"))) PPC_WEAK_FUNC(sub_8320E63C);
PPC_FUNC_IMPL(__imp__sub_8320E63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E640"))) PPC_WEAK_FUNC(sub_8320E640);
PPC_FUNC_IMPL(__imp__sub_8320E640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19052);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18964, ctx.r11.u16);
	// ble cr6,0x8320e660
	if (!cr6.gt) goto loc_8320E660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18964, ctx.r11.u16);
loc_8320E660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19256
	ctx.r3.s64 = ctx.r11.s64 + -19256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E66C"))) PPC_WEAK_FUNC(sub_8320E66C);
PPC_FUNC_IMPL(__imp__sub_8320E66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E670"))) PPC_WEAK_FUNC(sub_8320E670);
PPC_FUNC_IMPL(__imp__sub_8320E670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19248
	ctx.r3.s64 = ctx.r11.s64 + -19248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E67C"))) PPC_WEAK_FUNC(sub_8320E67C);
PPC_FUNC_IMPL(__imp__sub_8320E67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E680"))) PPC_WEAK_FUNC(sub_8320E680);
PPC_FUNC_IMPL(__imp__sub_8320E680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18952);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10724, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E69C"))) PPC_WEAK_FUNC(sub_8320E69C);
PPC_FUNC_IMPL(__imp__sub_8320E69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E6A0"))) PPC_WEAK_FUNC(sub_8320E6A0);
PPC_FUNC_IMPL(__imp__sub_8320E6A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10720
	ctx.r7.s64 = ctx.r8.s64 + 10720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E6C8"))) PPC_WEAK_FUNC(sub_8320E6C8);
PPC_FUNC_IMPL(__imp__sub_8320E6C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19240
	ctx.r3.s64 = ctx.r11.s64 + -19240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E6D4"))) PPC_WEAK_FUNC(sub_8320E6D4);
PPC_FUNC_IMPL(__imp__sub_8320E6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E6D8"))) PPC_WEAK_FUNC(sub_8320E6D8);
PPC_FUNC_IMPL(__imp__sub_8320E6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18908, ctx.r11.u16);
	// ble cr6,0x8320e6f8
	if (!cr6.gt) goto loc_8320E6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18908, ctx.r11.u16);
loc_8320E6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19232
	ctx.r3.s64 = ctx.r11.s64 + -19232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E704"))) PPC_WEAK_FUNC(sub_8320E704);
PPC_FUNC_IMPL(__imp__sub_8320E704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E708"))) PPC_WEAK_FUNC(sub_8320E708);
PPC_FUNC_IMPL(__imp__sub_8320E708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18900, ctx.r11.u16);
	// ble cr6,0x8320e728
	if (!cr6.gt) goto loc_8320E728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18900, ctx.r11.u16);
loc_8320E728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19224
	ctx.r3.s64 = ctx.r11.s64 + -19224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E734"))) PPC_WEAK_FUNC(sub_8320E734);
PPC_FUNC_IMPL(__imp__sub_8320E734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E738"))) PPC_WEAK_FUNC(sub_8320E738);
PPC_FUNC_IMPL(__imp__sub_8320E738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18892, ctx.r11.u16);
	// ble cr6,0x8320e758
	if (!cr6.gt) goto loc_8320E758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18892, ctx.r11.u16);
loc_8320E758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19216
	ctx.r3.s64 = ctx.r11.s64 + -19216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E764"))) PPC_WEAK_FUNC(sub_8320E764);
PPC_FUNC_IMPL(__imp__sub_8320E764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E768"))) PPC_WEAK_FUNC(sub_8320E768);
PPC_FUNC_IMPL(__imp__sub_8320E768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18884, ctx.r11.u16);
	// ble cr6,0x8320e788
	if (!cr6.gt) goto loc_8320E788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18884, ctx.r11.u16);
loc_8320E788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19208
	ctx.r3.s64 = ctx.r11.s64 + -19208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E794"))) PPC_WEAK_FUNC(sub_8320E794);
PPC_FUNC_IMPL(__imp__sub_8320E794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E798"))) PPC_WEAK_FUNC(sub_8320E798);
PPC_FUNC_IMPL(__imp__sub_8320E798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18876, ctx.r11.u16);
	// ble cr6,0x8320e7b8
	if (!cr6.gt) goto loc_8320E7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18876, ctx.r11.u16);
loc_8320E7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19200
	ctx.r3.s64 = ctx.r11.s64 + -19200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E7C4"))) PPC_WEAK_FUNC(sub_8320E7C4);
PPC_FUNC_IMPL(__imp__sub_8320E7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E7C8"))) PPC_WEAK_FUNC(sub_8320E7C8);
PPC_FUNC_IMPL(__imp__sub_8320E7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18868, ctx.r11.u16);
	// ble cr6,0x8320e7e8
	if (!cr6.gt) goto loc_8320E7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18868, ctx.r11.u16);
loc_8320E7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19192
	ctx.r3.s64 = ctx.r11.s64 + -19192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E7F4"))) PPC_WEAK_FUNC(sub_8320E7F4);
PPC_FUNC_IMPL(__imp__sub_8320E7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E7F8"))) PPC_WEAK_FUNC(sub_8320E7F8);
PPC_FUNC_IMPL(__imp__sub_8320E7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18860, ctx.r11.u16);
	// ble cr6,0x8320e818
	if (!cr6.gt) goto loc_8320E818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18860, ctx.r11.u16);
loc_8320E818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19184
	ctx.r3.s64 = ctx.r11.s64 + -19184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E824"))) PPC_WEAK_FUNC(sub_8320E824);
PPC_FUNC_IMPL(__imp__sub_8320E824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E828"))) PPC_WEAK_FUNC(sub_8320E828);
PPC_FUNC_IMPL(__imp__sub_8320E828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18852, ctx.r11.u16);
	// ble cr6,0x8320e848
	if (!cr6.gt) goto loc_8320E848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18852, ctx.r11.u16);
loc_8320E848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19176
	ctx.r3.s64 = ctx.r11.s64 + -19176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E854"))) PPC_WEAK_FUNC(sub_8320E854);
PPC_FUNC_IMPL(__imp__sub_8320E854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E858"))) PPC_WEAK_FUNC(sub_8320E858);
PPC_FUNC_IMPL(__imp__sub_8320E858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18844, ctx.r11.u16);
	// ble cr6,0x8320e878
	if (!cr6.gt) goto loc_8320E878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18844, ctx.r11.u16);
loc_8320E878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19168
	ctx.r3.s64 = ctx.r11.s64 + -19168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E884"))) PPC_WEAK_FUNC(sub_8320E884);
PPC_FUNC_IMPL(__imp__sub_8320E884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E888"))) PPC_WEAK_FUNC(sub_8320E888);
PPC_FUNC_IMPL(__imp__sub_8320E888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18836, ctx.r11.u16);
	// ble cr6,0x8320e8a8
	if (!cr6.gt) goto loc_8320E8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18836, ctx.r11.u16);
loc_8320E8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19160
	ctx.r3.s64 = ctx.r11.s64 + -19160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E8B4"))) PPC_WEAK_FUNC(sub_8320E8B4);
PPC_FUNC_IMPL(__imp__sub_8320E8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E8B8"))) PPC_WEAK_FUNC(sub_8320E8B8);
PPC_FUNC_IMPL(__imp__sub_8320E8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18916);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18828, ctx.r11.u16);
	// ble cr6,0x8320e8d8
	if (!cr6.gt) goto loc_8320E8D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18828, ctx.r11.u16);
loc_8320E8D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19152
	ctx.r3.s64 = ctx.r11.s64 + -19152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E8E4"))) PPC_WEAK_FUNC(sub_8320E8E4);
PPC_FUNC_IMPL(__imp__sub_8320E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E8E8"))) PPC_WEAK_FUNC(sub_8320E8E8);
PPC_FUNC_IMPL(__imp__sub_8320E8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19144
	ctx.r3.s64 = ctx.r11.s64 + -19144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E8F4"))) PPC_WEAK_FUNC(sub_8320E8F4);
PPC_FUNC_IMPL(__imp__sub_8320E8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E8F8"))) PPC_WEAK_FUNC(sub_8320E8F8);
PPC_FUNC_IMPL(__imp__sub_8320E8F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18816);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10732, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E914"))) PPC_WEAK_FUNC(sub_8320E914);
PPC_FUNC_IMPL(__imp__sub_8320E914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E918"))) PPC_WEAK_FUNC(sub_8320E918);
PPC_FUNC_IMPL(__imp__sub_8320E918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10728
	ctx.r7.s64 = ctx.r8.s64 + 10728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10728(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320E940"))) PPC_WEAK_FUNC(sub_8320E940);
PPC_FUNC_IMPL(__imp__sub_8320E940) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19136
	ctx.r3.s64 = ctx.r11.s64 + -19136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E94C"))) PPC_WEAK_FUNC(sub_8320E94C);
PPC_FUNC_IMPL(__imp__sub_8320E94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E950"))) PPC_WEAK_FUNC(sub_8320E950);
PPC_FUNC_IMPL(__imp__sub_8320E950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18772, ctx.r11.u16);
	// ble cr6,0x8320e970
	if (!cr6.gt) goto loc_8320E970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18772, ctx.r11.u16);
loc_8320E970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19128
	ctx.r3.s64 = ctx.r11.s64 + -19128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E97C"))) PPC_WEAK_FUNC(sub_8320E97C);
PPC_FUNC_IMPL(__imp__sub_8320E97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E980"))) PPC_WEAK_FUNC(sub_8320E980);
PPC_FUNC_IMPL(__imp__sub_8320E980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18764, ctx.r11.u16);
	// ble cr6,0x8320e9a0
	if (!cr6.gt) goto loc_8320E9A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18764, ctx.r11.u16);
loc_8320E9A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19120
	ctx.r3.s64 = ctx.r11.s64 + -19120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E9AC"))) PPC_WEAK_FUNC(sub_8320E9AC);
PPC_FUNC_IMPL(__imp__sub_8320E9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E9B0"))) PPC_WEAK_FUNC(sub_8320E9B0);
PPC_FUNC_IMPL(__imp__sub_8320E9B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18756, ctx.r11.u16);
	// ble cr6,0x8320e9d0
	if (!cr6.gt) goto loc_8320E9D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18756, ctx.r11.u16);
loc_8320E9D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19112
	ctx.r3.s64 = ctx.r11.s64 + -19112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320E9DC"))) PPC_WEAK_FUNC(sub_8320E9DC);
PPC_FUNC_IMPL(__imp__sub_8320E9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320E9E0"))) PPC_WEAK_FUNC(sub_8320E9E0);
PPC_FUNC_IMPL(__imp__sub_8320E9E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18748, ctx.r11.u16);
	// ble cr6,0x8320ea00
	if (!cr6.gt) goto loc_8320EA00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18748, ctx.r11.u16);
loc_8320EA00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19104
	ctx.r3.s64 = ctx.r11.s64 + -19104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EA0C"))) PPC_WEAK_FUNC(sub_8320EA0C);
PPC_FUNC_IMPL(__imp__sub_8320EA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EA10"))) PPC_WEAK_FUNC(sub_8320EA10);
PPC_FUNC_IMPL(__imp__sub_8320EA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18740, ctx.r11.u16);
	// ble cr6,0x8320ea30
	if (!cr6.gt) goto loc_8320EA30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18740, ctx.r11.u16);
loc_8320EA30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19096
	ctx.r3.s64 = ctx.r11.s64 + -19096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EA3C"))) PPC_WEAK_FUNC(sub_8320EA3C);
PPC_FUNC_IMPL(__imp__sub_8320EA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EA40"))) PPC_WEAK_FUNC(sub_8320EA40);
PPC_FUNC_IMPL(__imp__sub_8320EA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18732, ctx.r11.u16);
	// ble cr6,0x8320ea60
	if (!cr6.gt) goto loc_8320EA60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18732, ctx.r11.u16);
loc_8320EA60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19088
	ctx.r3.s64 = ctx.r11.s64 + -19088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EA6C"))) PPC_WEAK_FUNC(sub_8320EA6C);
PPC_FUNC_IMPL(__imp__sub_8320EA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EA70"))) PPC_WEAK_FUNC(sub_8320EA70);
PPC_FUNC_IMPL(__imp__sub_8320EA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18724, ctx.r11.u16);
	// ble cr6,0x8320ea90
	if (!cr6.gt) goto loc_8320EA90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18724, ctx.r11.u16);
loc_8320EA90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19080
	ctx.r3.s64 = ctx.r11.s64 + -19080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EA9C"))) PPC_WEAK_FUNC(sub_8320EA9C);
PPC_FUNC_IMPL(__imp__sub_8320EA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EAA0"))) PPC_WEAK_FUNC(sub_8320EAA0);
PPC_FUNC_IMPL(__imp__sub_8320EAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18716, ctx.r11.u16);
	// ble cr6,0x8320eac0
	if (!cr6.gt) goto loc_8320EAC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18716, ctx.r11.u16);
loc_8320EAC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19072
	ctx.r3.s64 = ctx.r11.s64 + -19072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EACC"))) PPC_WEAK_FUNC(sub_8320EACC);
PPC_FUNC_IMPL(__imp__sub_8320EACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EAD0"))) PPC_WEAK_FUNC(sub_8320EAD0);
PPC_FUNC_IMPL(__imp__sub_8320EAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18708, ctx.r11.u16);
	// ble cr6,0x8320eaf0
	if (!cr6.gt) goto loc_8320EAF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18708, ctx.r11.u16);
loc_8320EAF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19064
	ctx.r3.s64 = ctx.r11.s64 + -19064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EAFC"))) PPC_WEAK_FUNC(sub_8320EAFC);
PPC_FUNC_IMPL(__imp__sub_8320EAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EB00"))) PPC_WEAK_FUNC(sub_8320EB00);
PPC_FUNC_IMPL(__imp__sub_8320EB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18700, ctx.r11.u16);
	// ble cr6,0x8320eb20
	if (!cr6.gt) goto loc_8320EB20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18700, ctx.r11.u16);
loc_8320EB20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19056
	ctx.r3.s64 = ctx.r11.s64 + -19056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EB2C"))) PPC_WEAK_FUNC(sub_8320EB2C);
PPC_FUNC_IMPL(__imp__sub_8320EB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EB30"))) PPC_WEAK_FUNC(sub_8320EB30);
PPC_FUNC_IMPL(__imp__sub_8320EB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18692, ctx.r11.u16);
	// ble cr6,0x8320eb50
	if (!cr6.gt) goto loc_8320EB50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18692, ctx.r11.u16);
loc_8320EB50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19048
	ctx.r3.s64 = ctx.r11.s64 + -19048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EB5C"))) PPC_WEAK_FUNC(sub_8320EB5C);
PPC_FUNC_IMPL(__imp__sub_8320EB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EB60"))) PPC_WEAK_FUNC(sub_8320EB60);
PPC_FUNC_IMPL(__imp__sub_8320EB60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19040
	ctx.r3.s64 = ctx.r11.s64 + -19040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EB6C"))) PPC_WEAK_FUNC(sub_8320EB6C);
PPC_FUNC_IMPL(__imp__sub_8320EB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EB70"))) PPC_WEAK_FUNC(sub_8320EB70);
PPC_FUNC_IMPL(__imp__sub_8320EB70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18680);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10740, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320EB8C"))) PPC_WEAK_FUNC(sub_8320EB8C);
PPC_FUNC_IMPL(__imp__sub_8320EB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EB90"))) PPC_WEAK_FUNC(sub_8320EB90);
PPC_FUNC_IMPL(__imp__sub_8320EB90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10736
	ctx.r7.s64 = ctx.r8.s64 + 10736;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10736(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10736);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10736(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10736, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320EBB8"))) PPC_WEAK_FUNC(sub_8320EBB8);
PPC_FUNC_IMPL(__imp__sub_8320EBB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19032
	ctx.r3.s64 = ctx.r11.s64 + -19032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EBC4"))) PPC_WEAK_FUNC(sub_8320EBC4);
PPC_FUNC_IMPL(__imp__sub_8320EBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EBC8"))) PPC_WEAK_FUNC(sub_8320EBC8);
PPC_FUNC_IMPL(__imp__sub_8320EBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18636, ctx.r11.u16);
	// ble cr6,0x8320ebe8
	if (!cr6.gt) goto loc_8320EBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18636, ctx.r11.u16);
loc_8320EBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19024
	ctx.r3.s64 = ctx.r11.s64 + -19024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EBF4"))) PPC_WEAK_FUNC(sub_8320EBF4);
PPC_FUNC_IMPL(__imp__sub_8320EBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EBF8"))) PPC_WEAK_FUNC(sub_8320EBF8);
PPC_FUNC_IMPL(__imp__sub_8320EBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18628, ctx.r11.u16);
	// ble cr6,0x8320ec18
	if (!cr6.gt) goto loc_8320EC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18628, ctx.r11.u16);
loc_8320EC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19016
	ctx.r3.s64 = ctx.r11.s64 + -19016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EC24"))) PPC_WEAK_FUNC(sub_8320EC24);
PPC_FUNC_IMPL(__imp__sub_8320EC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EC28"))) PPC_WEAK_FUNC(sub_8320EC28);
PPC_FUNC_IMPL(__imp__sub_8320EC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18620, ctx.r11.u16);
	// ble cr6,0x8320ec48
	if (!cr6.gt) goto loc_8320EC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18620, ctx.r11.u16);
loc_8320EC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19008
	ctx.r3.s64 = ctx.r11.s64 + -19008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EC54"))) PPC_WEAK_FUNC(sub_8320EC54);
PPC_FUNC_IMPL(__imp__sub_8320EC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EC58"))) PPC_WEAK_FUNC(sub_8320EC58);
PPC_FUNC_IMPL(__imp__sub_8320EC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18612, ctx.r11.u16);
	// ble cr6,0x8320ec78
	if (!cr6.gt) goto loc_8320EC78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18612, ctx.r11.u16);
loc_8320EC78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19000
	ctx.r3.s64 = ctx.r11.s64 + -19000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EC84"))) PPC_WEAK_FUNC(sub_8320EC84);
PPC_FUNC_IMPL(__imp__sub_8320EC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EC88"))) PPC_WEAK_FUNC(sub_8320EC88);
PPC_FUNC_IMPL(__imp__sub_8320EC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18604, ctx.r11.u16);
	// ble cr6,0x8320eca8
	if (!cr6.gt) goto loc_8320ECA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18604, ctx.r11.u16);
loc_8320ECA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18992
	ctx.r3.s64 = ctx.r11.s64 + -18992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ECB4"))) PPC_WEAK_FUNC(sub_8320ECB4);
PPC_FUNC_IMPL(__imp__sub_8320ECB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ECB8"))) PPC_WEAK_FUNC(sub_8320ECB8);
PPC_FUNC_IMPL(__imp__sub_8320ECB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18596, ctx.r11.u16);
	// ble cr6,0x8320ecd8
	if (!cr6.gt) goto loc_8320ECD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18596, ctx.r11.u16);
loc_8320ECD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18984
	ctx.r3.s64 = ctx.r11.s64 + -18984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ECE4"))) PPC_WEAK_FUNC(sub_8320ECE4);
PPC_FUNC_IMPL(__imp__sub_8320ECE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ECE8"))) PPC_WEAK_FUNC(sub_8320ECE8);
PPC_FUNC_IMPL(__imp__sub_8320ECE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18588, ctx.r11.u16);
	// ble cr6,0x8320ed08
	if (!cr6.gt) goto loc_8320ED08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18588, ctx.r11.u16);
loc_8320ED08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18976
	ctx.r3.s64 = ctx.r11.s64 + -18976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ED14"))) PPC_WEAK_FUNC(sub_8320ED14);
PPC_FUNC_IMPL(__imp__sub_8320ED14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ED18"))) PPC_WEAK_FUNC(sub_8320ED18);
PPC_FUNC_IMPL(__imp__sub_8320ED18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18580, ctx.r11.u16);
	// ble cr6,0x8320ed38
	if (!cr6.gt) goto loc_8320ED38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18580, ctx.r11.u16);
loc_8320ED38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18968
	ctx.r3.s64 = ctx.r11.s64 + -18968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ED44"))) PPC_WEAK_FUNC(sub_8320ED44);
PPC_FUNC_IMPL(__imp__sub_8320ED44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ED48"))) PPC_WEAK_FUNC(sub_8320ED48);
PPC_FUNC_IMPL(__imp__sub_8320ED48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18572, ctx.r11.u16);
	// ble cr6,0x8320ed68
	if (!cr6.gt) goto loc_8320ED68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18572, ctx.r11.u16);
loc_8320ED68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18960
	ctx.r3.s64 = ctx.r11.s64 + -18960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ED74"))) PPC_WEAK_FUNC(sub_8320ED74);
PPC_FUNC_IMPL(__imp__sub_8320ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ED78"))) PPC_WEAK_FUNC(sub_8320ED78);
PPC_FUNC_IMPL(__imp__sub_8320ED78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18564, ctx.r11.u16);
	// ble cr6,0x8320ed98
	if (!cr6.gt) goto loc_8320ED98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18564, ctx.r11.u16);
loc_8320ED98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18952
	ctx.r3.s64 = ctx.r11.s64 + -18952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EDA4"))) PPC_WEAK_FUNC(sub_8320EDA4);
PPC_FUNC_IMPL(__imp__sub_8320EDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EDA8"))) PPC_WEAK_FUNC(sub_8320EDA8);
PPC_FUNC_IMPL(__imp__sub_8320EDA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18556, ctx.r11.u16);
	// ble cr6,0x8320edc8
	if (!cr6.gt) goto loc_8320EDC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18556, ctx.r11.u16);
loc_8320EDC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18944
	ctx.r3.s64 = ctx.r11.s64 + -18944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EDD4"))) PPC_WEAK_FUNC(sub_8320EDD4);
PPC_FUNC_IMPL(__imp__sub_8320EDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EDD8"))) PPC_WEAK_FUNC(sub_8320EDD8);
PPC_FUNC_IMPL(__imp__sub_8320EDD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18936
	ctx.r3.s64 = ctx.r11.s64 + -18936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EDE4"))) PPC_WEAK_FUNC(sub_8320EDE4);
PPC_FUNC_IMPL(__imp__sub_8320EDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EDE8"))) PPC_WEAK_FUNC(sub_8320EDE8);
PPC_FUNC_IMPL(__imp__sub_8320EDE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18544);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10760, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320EE04"))) PPC_WEAK_FUNC(sub_8320EE04);
PPC_FUNC_IMPL(__imp__sub_8320EE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EE08"))) PPC_WEAK_FUNC(sub_8320EE08);
PPC_FUNC_IMPL(__imp__sub_8320EE08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10744
	ctx.r7.s64 = ctx.r8.s64 + 10744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320EE30"))) PPC_WEAK_FUNC(sub_8320EE30);
PPC_FUNC_IMPL(__imp__sub_8320EE30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10764
	ctx.r3.s64 = ctx.r11.s64 + 10764;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EE44"))) PPC_WEAK_FUNC(sub_8320EE44);
PPC_FUNC_IMPL(__imp__sub_8320EE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EE48"))) PPC_WEAK_FUNC(sub_8320EE48);
PPC_FUNC_IMPL(__imp__sub_8320EE48) {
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
	// addi r31,r11,10748
	ctx.r31.s64 = ctx.r11.s64 + 10748;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320EE70;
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

__attribute__((alias("__imp__sub_8320EE8C"))) PPC_WEAK_FUNC(sub_8320EE8C);
PPC_FUNC_IMPL(__imp__sub_8320EE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EE90"))) PPC_WEAK_FUNC(sub_8320EE90);
PPC_FUNC_IMPL(__imp__sub_8320EE90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18928
	ctx.r3.s64 = ctx.r11.s64 + -18928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EE9C"))) PPC_WEAK_FUNC(sub_8320EE9C);
PPC_FUNC_IMPL(__imp__sub_8320EE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EEA0"))) PPC_WEAK_FUNC(sub_8320EEA0);
PPC_FUNC_IMPL(__imp__sub_8320EEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18500, ctx.r11.u16);
	// ble cr6,0x8320eec0
	if (!cr6.gt) goto loc_8320EEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18500, ctx.r11.u16);
loc_8320EEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18920
	ctx.r3.s64 = ctx.r11.s64 + -18920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EECC"))) PPC_WEAK_FUNC(sub_8320EECC);
PPC_FUNC_IMPL(__imp__sub_8320EECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EED0"))) PPC_WEAK_FUNC(sub_8320EED0);
PPC_FUNC_IMPL(__imp__sub_8320EED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18492, ctx.r11.u16);
	// ble cr6,0x8320eef0
	if (!cr6.gt) goto loc_8320EEF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18492, ctx.r11.u16);
loc_8320EEF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18912
	ctx.r3.s64 = ctx.r11.s64 + -18912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EEFC"))) PPC_WEAK_FUNC(sub_8320EEFC);
PPC_FUNC_IMPL(__imp__sub_8320EEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EF00"))) PPC_WEAK_FUNC(sub_8320EF00);
PPC_FUNC_IMPL(__imp__sub_8320EF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18484, ctx.r11.u16);
	// ble cr6,0x8320ef20
	if (!cr6.gt) goto loc_8320EF20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18484, ctx.r11.u16);
loc_8320EF20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18904
	ctx.r3.s64 = ctx.r11.s64 + -18904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EF2C"))) PPC_WEAK_FUNC(sub_8320EF2C);
PPC_FUNC_IMPL(__imp__sub_8320EF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EF30"))) PPC_WEAK_FUNC(sub_8320EF30);
PPC_FUNC_IMPL(__imp__sub_8320EF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18476, ctx.r11.u16);
	// ble cr6,0x8320ef50
	if (!cr6.gt) goto loc_8320EF50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18476, ctx.r11.u16);
loc_8320EF50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18896
	ctx.r3.s64 = ctx.r11.s64 + -18896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EF5C"))) PPC_WEAK_FUNC(sub_8320EF5C);
PPC_FUNC_IMPL(__imp__sub_8320EF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EF60"))) PPC_WEAK_FUNC(sub_8320EF60);
PPC_FUNC_IMPL(__imp__sub_8320EF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18468, ctx.r11.u16);
	// ble cr6,0x8320ef80
	if (!cr6.gt) goto loc_8320EF80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18468, ctx.r11.u16);
loc_8320EF80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18888
	ctx.r3.s64 = ctx.r11.s64 + -18888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EF8C"))) PPC_WEAK_FUNC(sub_8320EF8C);
PPC_FUNC_IMPL(__imp__sub_8320EF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EF90"))) PPC_WEAK_FUNC(sub_8320EF90);
PPC_FUNC_IMPL(__imp__sub_8320EF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18460, ctx.r11.u16);
	// ble cr6,0x8320efb0
	if (!cr6.gt) goto loc_8320EFB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18460, ctx.r11.u16);
loc_8320EFB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18880
	ctx.r3.s64 = ctx.r11.s64 + -18880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EFBC"))) PPC_WEAK_FUNC(sub_8320EFBC);
PPC_FUNC_IMPL(__imp__sub_8320EFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EFC0"))) PPC_WEAK_FUNC(sub_8320EFC0);
PPC_FUNC_IMPL(__imp__sub_8320EFC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18452, ctx.r11.u16);
	// ble cr6,0x8320efe0
	if (!cr6.gt) goto loc_8320EFE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18452, ctx.r11.u16);
loc_8320EFE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18872
	ctx.r3.s64 = ctx.r11.s64 + -18872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320EFEC"))) PPC_WEAK_FUNC(sub_8320EFEC);
PPC_FUNC_IMPL(__imp__sub_8320EFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320EFF0"))) PPC_WEAK_FUNC(sub_8320EFF0);
PPC_FUNC_IMPL(__imp__sub_8320EFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18444, ctx.r11.u16);
	// ble cr6,0x8320f010
	if (!cr6.gt) goto loc_8320F010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18444, ctx.r11.u16);
loc_8320F010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18864
	ctx.r3.s64 = ctx.r11.s64 + -18864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F01C"))) PPC_WEAK_FUNC(sub_8320F01C);
PPC_FUNC_IMPL(__imp__sub_8320F01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F020"))) PPC_WEAK_FUNC(sub_8320F020);
PPC_FUNC_IMPL(__imp__sub_8320F020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18436, ctx.r11.u16);
	// ble cr6,0x8320f040
	if (!cr6.gt) goto loc_8320F040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18436, ctx.r11.u16);
loc_8320F040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18856
	ctx.r3.s64 = ctx.r11.s64 + -18856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F04C"))) PPC_WEAK_FUNC(sub_8320F04C);
PPC_FUNC_IMPL(__imp__sub_8320F04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F050"))) PPC_WEAK_FUNC(sub_8320F050);
PPC_FUNC_IMPL(__imp__sub_8320F050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18428, ctx.r11.u16);
	// ble cr6,0x8320f070
	if (!cr6.gt) goto loc_8320F070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18428, ctx.r11.u16);
loc_8320F070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18848
	ctx.r3.s64 = ctx.r11.s64 + -18848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F07C"))) PPC_WEAK_FUNC(sub_8320F07C);
PPC_FUNC_IMPL(__imp__sub_8320F07C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F080"))) PPC_WEAK_FUNC(sub_8320F080);
PPC_FUNC_IMPL(__imp__sub_8320F080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18508);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18420, ctx.r11.u16);
	// ble cr6,0x8320f0a0
	if (!cr6.gt) goto loc_8320F0A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18420, ctx.r11.u16);
loc_8320F0A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18840
	ctx.r3.s64 = ctx.r11.s64 + -18840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F0AC"))) PPC_WEAK_FUNC(sub_8320F0AC);
PPC_FUNC_IMPL(__imp__sub_8320F0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F0B0"))) PPC_WEAK_FUNC(sub_8320F0B0);
PPC_FUNC_IMPL(__imp__sub_8320F0B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18832
	ctx.r3.s64 = ctx.r11.s64 + -18832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F0BC"))) PPC_WEAK_FUNC(sub_8320F0BC);
PPC_FUNC_IMPL(__imp__sub_8320F0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F0C0"))) PPC_WEAK_FUNC(sub_8320F0C0);
PPC_FUNC_IMPL(__imp__sub_8320F0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18408);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10788, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F0DC"))) PPC_WEAK_FUNC(sub_8320F0DC);
PPC_FUNC_IMPL(__imp__sub_8320F0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F0E0"))) PPC_WEAK_FUNC(sub_8320F0E0);
PPC_FUNC_IMPL(__imp__sub_8320F0E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10772
	ctx.r7.s64 = ctx.r8.s64 + 10772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F108"))) PPC_WEAK_FUNC(sub_8320F108);
PPC_FUNC_IMPL(__imp__sub_8320F108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10792
	ctx.r3.s64 = ctx.r11.s64 + 10792;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F11C"))) PPC_WEAK_FUNC(sub_8320F11C);
PPC_FUNC_IMPL(__imp__sub_8320F11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F120"))) PPC_WEAK_FUNC(sub_8320F120);
PPC_FUNC_IMPL(__imp__sub_8320F120) {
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
	// addi r31,r11,10776
	ctx.r31.s64 = ctx.r11.s64 + 10776;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320F148;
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

__attribute__((alias("__imp__sub_8320F164"))) PPC_WEAK_FUNC(sub_8320F164);
PPC_FUNC_IMPL(__imp__sub_8320F164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F168"))) PPC_WEAK_FUNC(sub_8320F168);
PPC_FUNC_IMPL(__imp__sub_8320F168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18824
	ctx.r3.s64 = ctx.r11.s64 + -18824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F174"))) PPC_WEAK_FUNC(sub_8320F174);
PPC_FUNC_IMPL(__imp__sub_8320F174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F178"))) PPC_WEAK_FUNC(sub_8320F178);
PPC_FUNC_IMPL(__imp__sub_8320F178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18364, ctx.r11.u16);
	// ble cr6,0x8320f198
	if (!cr6.gt) goto loc_8320F198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18364, ctx.r11.u16);
loc_8320F198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18816
	ctx.r3.s64 = ctx.r11.s64 + -18816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F1A4"))) PPC_WEAK_FUNC(sub_8320F1A4);
PPC_FUNC_IMPL(__imp__sub_8320F1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F1A8"))) PPC_WEAK_FUNC(sub_8320F1A8);
PPC_FUNC_IMPL(__imp__sub_8320F1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18356, ctx.r11.u16);
	// ble cr6,0x8320f1c8
	if (!cr6.gt) goto loc_8320F1C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18356, ctx.r11.u16);
loc_8320F1C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18808
	ctx.r3.s64 = ctx.r11.s64 + -18808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F1D4"))) PPC_WEAK_FUNC(sub_8320F1D4);
PPC_FUNC_IMPL(__imp__sub_8320F1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F1D8"))) PPC_WEAK_FUNC(sub_8320F1D8);
PPC_FUNC_IMPL(__imp__sub_8320F1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18348, ctx.r11.u16);
	// ble cr6,0x8320f1f8
	if (!cr6.gt) goto loc_8320F1F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18348, ctx.r11.u16);
loc_8320F1F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18800
	ctx.r3.s64 = ctx.r11.s64 + -18800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

