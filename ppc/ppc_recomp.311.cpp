#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831EA4C8"))) PPC_WEAK_FUNC(sub_831EA4C8);
PPC_FUNC_IMPL(__imp__sub_831EA4C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27056
	ctx.r3.s64 = ctx.r11.s64 + 27056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA4D4"))) PPC_WEAK_FUNC(sub_831EA4D4);
PPC_FUNC_IMPL(__imp__sub_831EA4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA4D8"))) PPC_WEAK_FUNC(sub_831EA4D8);
PPC_FUNC_IMPL(__imp__sub_831EA4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29796, ctx.r11.u16);
	// ble cr6,0x831ea4f8
	if (!cr6.gt) goto loc_831EA4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29796, ctx.r11.u16);
loc_831EA4F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27064
	ctx.r3.s64 = ctx.r11.s64 + 27064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA504"))) PPC_WEAK_FUNC(sub_831EA504);
PPC_FUNC_IMPL(__imp__sub_831EA504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA508"))) PPC_WEAK_FUNC(sub_831EA508);
PPC_FUNC_IMPL(__imp__sub_831EA508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29788, ctx.r11.u16);
	// ble cr6,0x831ea528
	if (!cr6.gt) goto loc_831EA528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29788, ctx.r11.u16);
loc_831EA528:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27072
	ctx.r3.s64 = ctx.r11.s64 + 27072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA534"))) PPC_WEAK_FUNC(sub_831EA534);
PPC_FUNC_IMPL(__imp__sub_831EA534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA538"))) PPC_WEAK_FUNC(sub_831EA538);
PPC_FUNC_IMPL(__imp__sub_831EA538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29780, ctx.r11.u16);
	// ble cr6,0x831ea558
	if (!cr6.gt) goto loc_831EA558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29780, ctx.r11.u16);
loc_831EA558:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27080
	ctx.r3.s64 = ctx.r11.s64 + 27080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA564"))) PPC_WEAK_FUNC(sub_831EA564);
PPC_FUNC_IMPL(__imp__sub_831EA564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA568"))) PPC_WEAK_FUNC(sub_831EA568);
PPC_FUNC_IMPL(__imp__sub_831EA568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29772, ctx.r11.u16);
	// ble cr6,0x831ea588
	if (!cr6.gt) goto loc_831EA588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29772, ctx.r11.u16);
loc_831EA588:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27088
	ctx.r3.s64 = ctx.r11.s64 + 27088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA594"))) PPC_WEAK_FUNC(sub_831EA594);
PPC_FUNC_IMPL(__imp__sub_831EA594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA598"))) PPC_WEAK_FUNC(sub_831EA598);
PPC_FUNC_IMPL(__imp__sub_831EA598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
	// ble cr6,0x831ea5b8
	if (!cr6.gt) goto loc_831EA5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
loc_831EA5B8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27096
	ctx.r3.s64 = ctx.r11.s64 + 27096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA5C4"))) PPC_WEAK_FUNC(sub_831EA5C4);
PPC_FUNC_IMPL(__imp__sub_831EA5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA5C8"))) PPC_WEAK_FUNC(sub_831EA5C8);
PPC_FUNC_IMPL(__imp__sub_831EA5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
	// ble cr6,0x831ea5e8
	if (!cr6.gt) goto loc_831EA5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
loc_831EA5E8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27104
	ctx.r3.s64 = ctx.r11.s64 + 27104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA5F4"))) PPC_WEAK_FUNC(sub_831EA5F4);
PPC_FUNC_IMPL(__imp__sub_831EA5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA5F8"))) PPC_WEAK_FUNC(sub_831EA5F8);
PPC_FUNC_IMPL(__imp__sub_831EA5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
	// ble cr6,0x831ea618
	if (!cr6.gt) goto loc_831EA618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
loc_831EA618:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27112
	ctx.r3.s64 = ctx.r11.s64 + 27112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA624"))) PPC_WEAK_FUNC(sub_831EA624);
PPC_FUNC_IMPL(__imp__sub_831EA624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA628"))) PPC_WEAK_FUNC(sub_831EA628);
PPC_FUNC_IMPL(__imp__sub_831EA628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
	// ble cr6,0x831ea648
	if (!cr6.gt) goto loc_831EA648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
loc_831EA648:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27120
	ctx.r3.s64 = ctx.r11.s64 + 27120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA654"))) PPC_WEAK_FUNC(sub_831EA654);
PPC_FUNC_IMPL(__imp__sub_831EA654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA658"))) PPC_WEAK_FUNC(sub_831EA658);
PPC_FUNC_IMPL(__imp__sub_831EA658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
	// ble cr6,0x831ea678
	if (!cr6.gt) goto loc_831EA678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29732, ctx.r11.u16);
loc_831EA678:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27128
	ctx.r3.s64 = ctx.r11.s64 + 27128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA684"))) PPC_WEAK_FUNC(sub_831EA684);
PPC_FUNC_IMPL(__imp__sub_831EA684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA688"))) PPC_WEAK_FUNC(sub_831EA688);
PPC_FUNC_IMPL(__imp__sub_831EA688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
	// ble cr6,0x831ea6a8
	if (!cr6.gt) goto loc_831EA6A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29724, ctx.r11.u16);
loc_831EA6A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27136
	ctx.r3.s64 = ctx.r11.s64 + 27136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6B4"))) PPC_WEAK_FUNC(sub_831EA6B4);
PPC_FUNC_IMPL(__imp__sub_831EA6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6B8"))) PPC_WEAK_FUNC(sub_831EA6B8);
PPC_FUNC_IMPL(__imp__sub_831EA6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29804(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29804);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
	// ble cr6,0x831ea6d8
	if (!cr6.gt) goto loc_831EA6D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29716, ctx.r11.u16);
loc_831EA6D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27144
	ctx.r3.s64 = ctx.r11.s64 + 27144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6E4"))) PPC_WEAK_FUNC(sub_831EA6E4);
PPC_FUNC_IMPL(__imp__sub_831EA6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6E8"))) PPC_WEAK_FUNC(sub_831EA6E8);
PPC_FUNC_IMPL(__imp__sub_831EA6E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27152
	ctx.r3.s64 = ctx.r11.s64 + 27152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA6F4"))) PPC_WEAK_FUNC(sub_831EA6F4);
PPC_FUNC_IMPL(__imp__sub_831EA6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA6F8"))) PPC_WEAK_FUNC(sub_831EA6F8);
PPC_FUNC_IMPL(__imp__sub_831EA6F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-29704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29704);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,1348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1348, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA714"))) PPC_WEAK_FUNC(sub_831EA714);
PPC_FUNC_IMPL(__imp__sub_831EA714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA718"))) PPC_WEAK_FUNC(sub_831EA718);
PPC_FUNC_IMPL(__imp__sub_831EA718) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,1352
	ctx.r7.s64 = ctx.r8.s64 + 1352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,1352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,1352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA740"))) PPC_WEAK_FUNC(sub_831EA740);
PPC_FUNC_IMPL(__imp__sub_831EA740) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// addi r3,r11,1360
	ctx.r3.s64 = ctx.r11.s64 + 1360;
	// addi r4,r10,-19440
	ctx.r4.s64 = ctx.r10.s64 + -19440;
	// li r5,2460
	ctx.r5.s64 = 2460;
	// bl 0x82a12c20
	ctx.lr = 0x831EA764;
	sub_82A12C20(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27160
	ctx.r3.s64 = ctx.r11.s64 + 27160;
	// bl 0x82a10528
	ctx.lr = 0x831EA770;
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

__attribute__((alias("__imp__sub_831EA780"))) PPC_WEAK_FUNC(sub_831EA780);
PPC_FUNC_IMPL(__imp__sub_831EA780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3820
	ctx.r7.s64 = ctx.r8.s64 + 3820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7A8"))) PPC_WEAK_FUNC(sub_831EA7A8);
PPC_FUNC_IMPL(__imp__sub_831EA7A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3824
	ctx.r7.s64 = ctx.r8.s64 + 3824;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3824(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3824);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3824(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3824, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7D0"))) PPC_WEAK_FUNC(sub_831EA7D0);
PPC_FUNC_IMPL(__imp__sub_831EA7D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3828
	ctx.r7.s64 = ctx.r8.s64 + 3828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA7F8"))) PPC_WEAK_FUNC(sub_831EA7F8);
PPC_FUNC_IMPL(__imp__sub_831EA7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3832
	ctx.r7.s64 = ctx.r8.s64 + 3832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA820"))) PPC_WEAK_FUNC(sub_831EA820);
PPC_FUNC_IMPL(__imp__sub_831EA820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3836
	ctx.r7.s64 = ctx.r8.s64 + 3836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA848"))) PPC_WEAK_FUNC(sub_831EA848);
PPC_FUNC_IMPL(__imp__sub_831EA848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3840
	ctx.r7.s64 = ctx.r8.s64 + 3840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA870"))) PPC_WEAK_FUNC(sub_831EA870);
PPC_FUNC_IMPL(__imp__sub_831EA870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3844
	ctx.r7.s64 = ctx.r8.s64 + 3844;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3844(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3844);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3844(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3844, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA898"))) PPC_WEAK_FUNC(sub_831EA898);
PPC_FUNC_IMPL(__imp__sub_831EA898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3848
	ctx.r7.s64 = ctx.r8.s64 + 3848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA8C0"))) PPC_WEAK_FUNC(sub_831EA8C0);
PPC_FUNC_IMPL(__imp__sub_831EA8C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3852
	ctx.r7.s64 = ctx.r8.s64 + 3852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA8E8"))) PPC_WEAK_FUNC(sub_831EA8E8);
PPC_FUNC_IMPL(__imp__sub_831EA8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3856
	ctx.r7.s64 = ctx.r8.s64 + 3856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA910"))) PPC_WEAK_FUNC(sub_831EA910);
PPC_FUNC_IMPL(__imp__sub_831EA910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3860
	ctx.r7.s64 = ctx.r8.s64 + 3860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA938"))) PPC_WEAK_FUNC(sub_831EA938);
PPC_FUNC_IMPL(__imp__sub_831EA938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3864
	ctx.r7.s64 = ctx.r8.s64 + 3864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA960"))) PPC_WEAK_FUNC(sub_831EA960);
PPC_FUNC_IMPL(__imp__sub_831EA960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3868
	ctx.r7.s64 = ctx.r8.s64 + 3868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA988"))) PPC_WEAK_FUNC(sub_831EA988);
PPC_FUNC_IMPL(__imp__sub_831EA988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3872
	ctx.r7.s64 = ctx.r8.s64 + 3872;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3872(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3872);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3872(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3872, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA9B0"))) PPC_WEAK_FUNC(sub_831EA9B0);
PPC_FUNC_IMPL(__imp__sub_831EA9B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3876
	ctx.r7.s64 = ctx.r8.s64 + 3876;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3876(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3876);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3876(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3876, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EA9D8"))) PPC_WEAK_FUNC(sub_831EA9D8);
PPC_FUNC_IMPL(__imp__sub_831EA9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27168
	ctx.r3.s64 = ctx.r11.s64 + 27168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EA9E4"))) PPC_WEAK_FUNC(sub_831EA9E4);
PPC_FUNC_IMPL(__imp__sub_831EA9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EA9E8"))) PPC_WEAK_FUNC(sub_831EA9E8);
PPC_FUNC_IMPL(__imp__sub_831EA9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
	// ble cr6,0x831eaa08
	if (!cr6.gt) goto loc_831EAA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
loc_831EAA08:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27176
	ctx.r3.s64 = ctx.r11.s64 + 27176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA14"))) PPC_WEAK_FUNC(sub_831EAA14);
PPC_FUNC_IMPL(__imp__sub_831EAA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA18"))) PPC_WEAK_FUNC(sub_831EAA18);
PPC_FUNC_IMPL(__imp__sub_831EAA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
	// ble cr6,0x831eaa38
	if (!cr6.gt) goto loc_831EAA38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
loc_831EAA38:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27184
	ctx.r3.s64 = ctx.r11.s64 + 27184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA44"))) PPC_WEAK_FUNC(sub_831EAA44);
PPC_FUNC_IMPL(__imp__sub_831EAA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA48"))) PPC_WEAK_FUNC(sub_831EAA48);
PPC_FUNC_IMPL(__imp__sub_831EAA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
	// ble cr6,0x831eaa68
	if (!cr6.gt) goto loc_831EAA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
loc_831EAA68:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27192
	ctx.r3.s64 = ctx.r11.s64 + 27192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAA74"))) PPC_WEAK_FUNC(sub_831EAA74);
PPC_FUNC_IMPL(__imp__sub_831EAA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAA78"))) PPC_WEAK_FUNC(sub_831EAA78);
PPC_FUNC_IMPL(__imp__sub_831EAA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
	// ble cr6,0x831eaa98
	if (!cr6.gt) goto loc_831EAA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
loc_831EAA98:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27200
	ctx.r3.s64 = ctx.r11.s64 + 27200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAAA4"))) PPC_WEAK_FUNC(sub_831EAAA4);
PPC_FUNC_IMPL(__imp__sub_831EAAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAAA8"))) PPC_WEAK_FUNC(sub_831EAAA8);
PPC_FUNC_IMPL(__imp__sub_831EAAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
	// ble cr6,0x831eaac8
	if (!cr6.gt) goto loc_831EAAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
loc_831EAAC8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27208
	ctx.r3.s64 = ctx.r11.s64 + 27208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAAD4"))) PPC_WEAK_FUNC(sub_831EAAD4);
PPC_FUNC_IMPL(__imp__sub_831EAAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAAD8"))) PPC_WEAK_FUNC(sub_831EAAD8);
PPC_FUNC_IMPL(__imp__sub_831EAAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
	// ble cr6,0x831eaaf8
	if (!cr6.gt) goto loc_831EAAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
loc_831EAAF8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27216
	ctx.r3.s64 = ctx.r11.s64 + 27216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB04"))) PPC_WEAK_FUNC(sub_831EAB04);
PPC_FUNC_IMPL(__imp__sub_831EAB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB08"))) PPC_WEAK_FUNC(sub_831EAB08);
PPC_FUNC_IMPL(__imp__sub_831EAB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
	// ble cr6,0x831eab28
	if (!cr6.gt) goto loc_831EAB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
loc_831EAB28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB34"))) PPC_WEAK_FUNC(sub_831EAB34);
PPC_FUNC_IMPL(__imp__sub_831EAB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB38"))) PPC_WEAK_FUNC(sub_831EAB38);
PPC_FUNC_IMPL(__imp__sub_831EAB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
	// ble cr6,0x831eab58
	if (!cr6.gt) goto loc_831EAB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
loc_831EAB58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27232
	ctx.r3.s64 = ctx.r11.s64 + 27232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB64"))) PPC_WEAK_FUNC(sub_831EAB64);
PPC_FUNC_IMPL(__imp__sub_831EAB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB68"))) PPC_WEAK_FUNC(sub_831EAB68);
PPC_FUNC_IMPL(__imp__sub_831EAB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
	// ble cr6,0x831eab88
	if (!cr6.gt) goto loc_831EAB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29572, ctx.r11.u16);
loc_831EAB88:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27240
	ctx.r3.s64 = ctx.r11.s64 + 27240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAB94"))) PPC_WEAK_FUNC(sub_831EAB94);
PPC_FUNC_IMPL(__imp__sub_831EAB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAB98"))) PPC_WEAK_FUNC(sub_831EAB98);
PPC_FUNC_IMPL(__imp__sub_831EAB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
	// ble cr6,0x831eabb8
	if (!cr6.gt) goto loc_831EABB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29564, ctx.r11.u16);
loc_831EABB8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27248
	ctx.r3.s64 = ctx.r11.s64 + 27248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EABC4"))) PPC_WEAK_FUNC(sub_831EABC4);
PPC_FUNC_IMPL(__imp__sub_831EABC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EABC8"))) PPC_WEAK_FUNC(sub_831EABC8);
PPC_FUNC_IMPL(__imp__sub_831EABC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-29644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29644);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
	// ble cr6,0x831eabe8
	if (!cr6.gt) goto loc_831EABE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29556, ctx.r11.u16);
loc_831EABE8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27256
	ctx.r3.s64 = ctx.r11.s64 + 27256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EABF4"))) PPC_WEAK_FUNC(sub_831EABF4);
PPC_FUNC_IMPL(__imp__sub_831EABF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EABF8"))) PPC_WEAK_FUNC(sub_831EABF8);
PPC_FUNC_IMPL(__imp__sub_831EABF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27264
	ctx.r3.s64 = ctx.r11.s64 + 27264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAC04"))) PPC_WEAK_FUNC(sub_831EAC04);
PPC_FUNC_IMPL(__imp__sub_831EAC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAC08"))) PPC_WEAK_FUNC(sub_831EAC08);
PPC_FUNC_IMPL(__imp__sub_831EAC08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-29544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29544);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3880, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC24"))) PPC_WEAK_FUNC(sub_831EAC24);
PPC_FUNC_IMPL(__imp__sub_831EAC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAC28"))) PPC_WEAK_FUNC(sub_831EAC28);
PPC_FUNC_IMPL(__imp__sub_831EAC28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3884
	ctx.r7.s64 = ctx.r8.s64 + 3884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC50"))) PPC_WEAK_FUNC(sub_831EAC50);
PPC_FUNC_IMPL(__imp__sub_831EAC50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3888
	ctx.r7.s64 = ctx.r8.s64 + 3888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAC78"))) PPC_WEAK_FUNC(sub_831EAC78);
PPC_FUNC_IMPL(__imp__sub_831EAC78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3892
	ctx.r7.s64 = ctx.r8.s64 + 3892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EACA0"))) PPC_WEAK_FUNC(sub_831EACA0);
PPC_FUNC_IMPL(__imp__sub_831EACA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831EACB4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831eacec
	if (cr0.eq) goto loc_831EACEC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,27272
	ctx.r3.s64 = ctx.r9.s64 + 27272;
	// stw r11,3896(r10)
	PPC_STORE_U32(ctx.r10.u32 + 3896, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,3896(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 3896);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EACDC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831EACEC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x831EAD08;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831EAD08"))) PPC_WEAK_FUNC(sub_831EAD08);
PPC_FUNC_IMPL(__imp__sub_831EAD08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3908
	ctx.r7.s64 = ctx.r8.s64 + 3908;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3908(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3908);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3908, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAD30"))) PPC_WEAK_FUNC(sub_831EAD30);
PPC_FUNC_IMPL(__imp__sub_831EAD30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27408
	ctx.r3.s64 = ctx.r11.s64 + 27408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD3C"))) PPC_WEAK_FUNC(sub_831EAD3C);
PPC_FUNC_IMPL(__imp__sub_831EAD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD40"))) PPC_WEAK_FUNC(sub_831EAD40);
PPC_FUNC_IMPL(__imp__sub_831EAD40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3912
	ctx.r7.s64 = ctx.r8.s64 + 3912;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3912(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3912);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3912(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3912, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAD68"))) PPC_WEAK_FUNC(sub_831EAD68);
PPC_FUNC_IMPL(__imp__sub_831EAD68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27416
	ctx.r3.s64 = ctx.r11.s64 + 27416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD74"))) PPC_WEAK_FUNC(sub_831EAD74);
PPC_FUNC_IMPL(__imp__sub_831EAD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD78"))) PPC_WEAK_FUNC(sub_831EAD78);
PPC_FUNC_IMPL(__imp__sub_831EAD78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27424
	ctx.r3.s64 = ctx.r11.s64 + 27424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD84"))) PPC_WEAK_FUNC(sub_831EAD84);
PPC_FUNC_IMPL(__imp__sub_831EAD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD88"))) PPC_WEAK_FUNC(sub_831EAD88);
PPC_FUNC_IMPL(__imp__sub_831EAD88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27432
	ctx.r3.s64 = ctx.r11.s64 + 27432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAD94"))) PPC_WEAK_FUNC(sub_831EAD94);
PPC_FUNC_IMPL(__imp__sub_831EAD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAD98"))) PPC_WEAK_FUNC(sub_831EAD98);
PPC_FUNC_IMPL(__imp__sub_831EAD98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3916
	ctx.r7.s64 = ctx.r8.s64 + 3916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EADC0"))) PPC_WEAK_FUNC(sub_831EADC0);
PPC_FUNC_IMPL(__imp__sub_831EADC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3920
	ctx.r7.s64 = ctx.r8.s64 + 3920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EADE8"))) PPC_WEAK_FUNC(sub_831EADE8);
PPC_FUNC_IMPL(__imp__sub_831EADE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3924
	ctx.r7.s64 = ctx.r8.s64 + 3924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAE10"))) PPC_WEAK_FUNC(sub_831EAE10);
PPC_FUNC_IMPL(__imp__sub_831EAE10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27440
	ctx.r3.s64 = ctx.r11.s64 + 27440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE1C"))) PPC_WEAK_FUNC(sub_831EAE1C);
PPC_FUNC_IMPL(__imp__sub_831EAE1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE20"))) PPC_WEAK_FUNC(sub_831EAE20);
PPC_FUNC_IMPL(__imp__sub_831EAE20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27448
	ctx.r3.s64 = ctx.r11.s64 + 27448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE2C"))) PPC_WEAK_FUNC(sub_831EAE2C);
PPC_FUNC_IMPL(__imp__sub_831EAE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE30"))) PPC_WEAK_FUNC(sub_831EAE30);
PPC_FUNC_IMPL(__imp__sub_831EAE30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27456
	ctx.r3.s64 = ctx.r11.s64 + 27456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE3C"))) PPC_WEAK_FUNC(sub_831EAE3C);
PPC_FUNC_IMPL(__imp__sub_831EAE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE40"))) PPC_WEAK_FUNC(sub_831EAE40);
PPC_FUNC_IMPL(__imp__sub_831EAE40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27464
	ctx.r3.s64 = ctx.r11.s64 + 27464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE4C"))) PPC_WEAK_FUNC(sub_831EAE4C);
PPC_FUNC_IMPL(__imp__sub_831EAE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE50"))) PPC_WEAK_FUNC(sub_831EAE50);
PPC_FUNC_IMPL(__imp__sub_831EAE50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27472
	ctx.r3.s64 = ctx.r11.s64 + 27472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE5C"))) PPC_WEAK_FUNC(sub_831EAE5C);
PPC_FUNC_IMPL(__imp__sub_831EAE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE60"))) PPC_WEAK_FUNC(sub_831EAE60);
PPC_FUNC_IMPL(__imp__sub_831EAE60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3928
	ctx.r7.s64 = ctx.r8.s64 + 3928;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3928(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3928);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3928(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3928, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAE88"))) PPC_WEAK_FUNC(sub_831EAE88);
PPC_FUNC_IMPL(__imp__sub_831EAE88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27480
	ctx.r3.s64 = ctx.r11.s64 + 27480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAE94"))) PPC_WEAK_FUNC(sub_831EAE94);
PPC_FUNC_IMPL(__imp__sub_831EAE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAE98"))) PPC_WEAK_FUNC(sub_831EAE98);
PPC_FUNC_IMPL(__imp__sub_831EAE98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27488
	ctx.r3.s64 = ctx.r11.s64 + 27488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEA4"))) PPC_WEAK_FUNC(sub_831EAEA4);
PPC_FUNC_IMPL(__imp__sub_831EAEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEA8"))) PPC_WEAK_FUNC(sub_831EAEA8);
PPC_FUNC_IMPL(__imp__sub_831EAEA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27496
	ctx.r3.s64 = ctx.r11.s64 + 27496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEB4"))) PPC_WEAK_FUNC(sub_831EAEB4);
PPC_FUNC_IMPL(__imp__sub_831EAEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEB8"))) PPC_WEAK_FUNC(sub_831EAEB8);
PPC_FUNC_IMPL(__imp__sub_831EAEB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27504
	ctx.r3.s64 = ctx.r11.s64 + 27504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAEC4"))) PPC_WEAK_FUNC(sub_831EAEC4);
PPC_FUNC_IMPL(__imp__sub_831EAEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAEC8"))) PPC_WEAK_FUNC(sub_831EAEC8);
PPC_FUNC_IMPL(__imp__sub_831EAEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27512
	ctx.r3.s64 = ctx.r11.s64 + 27512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAED4"))) PPC_WEAK_FUNC(sub_831EAED4);
PPC_FUNC_IMPL(__imp__sub_831EAED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAED8"))) PPC_WEAK_FUNC(sub_831EAED8);
PPC_FUNC_IMPL(__imp__sub_831EAED8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3932
	ctx.r7.s64 = ctx.r8.s64 + 3932;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3932(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3932);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3932(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3932, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAF00"))) PPC_WEAK_FUNC(sub_831EAF00);
PPC_FUNC_IMPL(__imp__sub_831EAF00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27520
	ctx.r3.s64 = ctx.r11.s64 + 27520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF0C"))) PPC_WEAK_FUNC(sub_831EAF0C);
PPC_FUNC_IMPL(__imp__sub_831EAF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF10"))) PPC_WEAK_FUNC(sub_831EAF10);
PPC_FUNC_IMPL(__imp__sub_831EAF10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3936
	ctx.r7.s64 = ctx.r8.s64 + 3936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAF38"))) PPC_WEAK_FUNC(sub_831EAF38);
PPC_FUNC_IMPL(__imp__sub_831EAF38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27528
	ctx.r3.s64 = ctx.r11.s64 + 27528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF44"))) PPC_WEAK_FUNC(sub_831EAF44);
PPC_FUNC_IMPL(__imp__sub_831EAF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF48"))) PPC_WEAK_FUNC(sub_831EAF48);
PPC_FUNC_IMPL(__imp__sub_831EAF48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27536
	ctx.r3.s64 = ctx.r11.s64 + 27536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF54"))) PPC_WEAK_FUNC(sub_831EAF54);
PPC_FUNC_IMPL(__imp__sub_831EAF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF58"))) PPC_WEAK_FUNC(sub_831EAF58);
PPC_FUNC_IMPL(__imp__sub_831EAF58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27544
	ctx.r3.s64 = ctx.r11.s64 + 27544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF64"))) PPC_WEAK_FUNC(sub_831EAF64);
PPC_FUNC_IMPL(__imp__sub_831EAF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF68"))) PPC_WEAK_FUNC(sub_831EAF68);
PPC_FUNC_IMPL(__imp__sub_831EAF68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27552
	ctx.r3.s64 = ctx.r11.s64 + 27552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF74"))) PPC_WEAK_FUNC(sub_831EAF74);
PPC_FUNC_IMPL(__imp__sub_831EAF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF78"))) PPC_WEAK_FUNC(sub_831EAF78);
PPC_FUNC_IMPL(__imp__sub_831EAF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27560
	ctx.r3.s64 = ctx.r11.s64 + 27560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAF84"))) PPC_WEAK_FUNC(sub_831EAF84);
PPC_FUNC_IMPL(__imp__sub_831EAF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAF88"))) PPC_WEAK_FUNC(sub_831EAF88);
PPC_FUNC_IMPL(__imp__sub_831EAF88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3940
	ctx.r7.s64 = ctx.r8.s64 + 3940;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3940(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3940);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3940(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3940, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EAFB0"))) PPC_WEAK_FUNC(sub_831EAFB0);
PPC_FUNC_IMPL(__imp__sub_831EAFB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27568
	ctx.r3.s64 = ctx.r11.s64 + 27568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFBC"))) PPC_WEAK_FUNC(sub_831EAFBC);
PPC_FUNC_IMPL(__imp__sub_831EAFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFC0"))) PPC_WEAK_FUNC(sub_831EAFC0);
PPC_FUNC_IMPL(__imp__sub_831EAFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27576
	ctx.r3.s64 = ctx.r11.s64 + 27576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFCC"))) PPC_WEAK_FUNC(sub_831EAFCC);
PPC_FUNC_IMPL(__imp__sub_831EAFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFD0"))) PPC_WEAK_FUNC(sub_831EAFD0);
PPC_FUNC_IMPL(__imp__sub_831EAFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27584
	ctx.r3.s64 = ctx.r11.s64 + 27584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFDC"))) PPC_WEAK_FUNC(sub_831EAFDC);
PPC_FUNC_IMPL(__imp__sub_831EAFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFE0"))) PPC_WEAK_FUNC(sub_831EAFE0);
PPC_FUNC_IMPL(__imp__sub_831EAFE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27592
	ctx.r3.s64 = ctx.r11.s64 + 27592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFEC"))) PPC_WEAK_FUNC(sub_831EAFEC);
PPC_FUNC_IMPL(__imp__sub_831EAFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EAFF0"))) PPC_WEAK_FUNC(sub_831EAFF0);
PPC_FUNC_IMPL(__imp__sub_831EAFF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27600
	ctx.r3.s64 = ctx.r11.s64 + 27600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EAFFC"))) PPC_WEAK_FUNC(sub_831EAFFC);
PPC_FUNC_IMPL(__imp__sub_831EAFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB000"))) PPC_WEAK_FUNC(sub_831EB000);
PPC_FUNC_IMPL(__imp__sub_831EB000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3944
	ctx.r7.s64 = ctx.r8.s64 + 3944;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3944(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3944);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3944(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3944, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB028"))) PPC_WEAK_FUNC(sub_831EB028);
PPC_FUNC_IMPL(__imp__sub_831EB028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27608
	ctx.r3.s64 = ctx.r11.s64 + 27608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB034"))) PPC_WEAK_FUNC(sub_831EB034);
PPC_FUNC_IMPL(__imp__sub_831EB034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB038"))) PPC_WEAK_FUNC(sub_831EB038);
PPC_FUNC_IMPL(__imp__sub_831EB038) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3948
	ctx.r7.s64 = ctx.r8.s64 + 3948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB060"))) PPC_WEAK_FUNC(sub_831EB060);
PPC_FUNC_IMPL(__imp__sub_831EB060) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27616
	ctx.r3.s64 = ctx.r11.s64 + 27616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB06C"))) PPC_WEAK_FUNC(sub_831EB06C);
PPC_FUNC_IMPL(__imp__sub_831EB06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB070"))) PPC_WEAK_FUNC(sub_831EB070);
PPC_FUNC_IMPL(__imp__sub_831EB070) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3952
	ctx.r7.s64 = ctx.r8.s64 + 3952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB098"))) PPC_WEAK_FUNC(sub_831EB098);
PPC_FUNC_IMPL(__imp__sub_831EB098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,3956
	ctx.r7.s64 = ctx.r8.s64 + 3956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,3956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,3956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB0C0"))) PPC_WEAK_FUNC(sub_831EB0C0);
PPC_FUNC_IMPL(__imp__sub_831EB0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27624
	ctx.r3.s64 = ctx.r11.s64 + 27624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0CC"))) PPC_WEAK_FUNC(sub_831EB0CC);
PPC_FUNC_IMPL(__imp__sub_831EB0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0D0"))) PPC_WEAK_FUNC(sub_831EB0D0);
PPC_FUNC_IMPL(__imp__sub_831EB0D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27632
	ctx.r3.s64 = ctx.r11.s64 + 27632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0DC"))) PPC_WEAK_FUNC(sub_831EB0DC);
PPC_FUNC_IMPL(__imp__sub_831EB0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0E0"))) PPC_WEAK_FUNC(sub_831EB0E0);
PPC_FUNC_IMPL(__imp__sub_831EB0E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27640
	ctx.r3.s64 = ctx.r11.s64 + 27640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0EC"))) PPC_WEAK_FUNC(sub_831EB0EC);
PPC_FUNC_IMPL(__imp__sub_831EB0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB0F0"))) PPC_WEAK_FUNC(sub_831EB0F0);
PPC_FUNC_IMPL(__imp__sub_831EB0F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27648
	ctx.r3.s64 = ctx.r11.s64 + 27648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB0FC"))) PPC_WEAK_FUNC(sub_831EB0FC);
PPC_FUNC_IMPL(__imp__sub_831EB0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB100"))) PPC_WEAK_FUNC(sub_831EB100);
PPC_FUNC_IMPL(__imp__sub_831EB100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27656
	ctx.r3.s64 = ctx.r11.s64 + 27656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB10C"))) PPC_WEAK_FUNC(sub_831EB10C);
PPC_FUNC_IMPL(__imp__sub_831EB10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB110"))) PPC_WEAK_FUNC(sub_831EB110);
PPC_FUNC_IMPL(__imp__sub_831EB110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,4088
	ctx.r11.s64 = ctx.r11.s64 + 4088;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB128:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb128
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB128;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16368
	ctx.r10.s64 = ctx.r10.s64 + -16368;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB140"))) PPC_WEAK_FUNC(sub_831EB140);
PPC_FUNC_IMPL(__imp__sub_831EB140) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,3960
	ctx.r11.s64 = ctx.r11.s64 + 3960;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB158:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb158
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB158;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16328
	ctx.r10.s64 = ctx.r10.s64 + -16328;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB170"))) PPC_WEAK_FUNC(sub_831EB170);
PPC_FUNC_IMPL(__imp__sub_831EB170) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,4024
	ctx.r11.s64 = ctx.r11.s64 + 4024;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831EB188:
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831eb188
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EB188;
	// lis r10,-32184
	ctx.r10.s64 = -2109210624;
	// addi r10,r10,-16288
	ctx.r10.s64 = ctx.r10.s64 + -16288;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1A0"))) PPC_WEAK_FUNC(sub_831EB1A0);
PPC_FUNC_IMPL(__imp__sub_831EB1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4152
	ctx.r7.s64 = ctx.r8.s64 + 4152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1C8"))) PPC_WEAK_FUNC(sub_831EB1C8);
PPC_FUNC_IMPL(__imp__sub_831EB1C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4156
	ctx.r7.s64 = ctx.r8.s64 + 4156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB1F0"))) PPC_WEAK_FUNC(sub_831EB1F0);
PPC_FUNC_IMPL(__imp__sub_831EB1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4160
	ctx.r7.s64 = ctx.r8.s64 + 4160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB218"))) PPC_WEAK_FUNC(sub_831EB218);
PPC_FUNC_IMPL(__imp__sub_831EB218) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4164
	ctx.r7.s64 = ctx.r8.s64 + 4164;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4164(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4164);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4164(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4164, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB240"))) PPC_WEAK_FUNC(sub_831EB240);
PPC_FUNC_IMPL(__imp__sub_831EB240) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4168
	ctx.r7.s64 = ctx.r8.s64 + 4168;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4168(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4168);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4168(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4168, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB268"))) PPC_WEAK_FUNC(sub_831EB268);
PPC_FUNC_IMPL(__imp__sub_831EB268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4172
	ctx.r7.s64 = ctx.r8.s64 + 4172;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4172(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4172);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4172(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4172, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB290"))) PPC_WEAK_FUNC(sub_831EB290);
PPC_FUNC_IMPL(__imp__sub_831EB290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4176
	ctx.r7.s64 = ctx.r8.s64 + 4176;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4176);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4176, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB2B8"))) PPC_WEAK_FUNC(sub_831EB2B8);
PPC_FUNC_IMPL(__imp__sub_831EB2B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4180
	ctx.r7.s64 = ctx.r8.s64 + 4180;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4180(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4180);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4180(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4180, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB2E0"))) PPC_WEAK_FUNC(sub_831EB2E0);
PPC_FUNC_IMPL(__imp__sub_831EB2E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4184
	ctx.r7.s64 = ctx.r8.s64 + 4184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB308"))) PPC_WEAK_FUNC(sub_831EB308);
PPC_FUNC_IMPL(__imp__sub_831EB308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4188
	ctx.r7.s64 = ctx.r8.s64 + 4188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB330"))) PPC_WEAK_FUNC(sub_831EB330);
PPC_FUNC_IMPL(__imp__sub_831EB330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4192
	ctx.r7.s64 = ctx.r8.s64 + 4192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4192(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB358"))) PPC_WEAK_FUNC(sub_831EB358);
PPC_FUNC_IMPL(__imp__sub_831EB358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4196
	ctx.r7.s64 = ctx.r8.s64 + 4196;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4196(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4196);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4196(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4196, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB380"))) PPC_WEAK_FUNC(sub_831EB380);
PPC_FUNC_IMPL(__imp__sub_831EB380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4200
	ctx.r7.s64 = ctx.r8.s64 + 4200;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4200(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4200);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4200(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4200, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3A8"))) PPC_WEAK_FUNC(sub_831EB3A8);
PPC_FUNC_IMPL(__imp__sub_831EB3A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4204
	ctx.r7.s64 = ctx.r8.s64 + 4204;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4204(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4204);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4204(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4204, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3D0"))) PPC_WEAK_FUNC(sub_831EB3D0);
PPC_FUNC_IMPL(__imp__sub_831EB3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4208
	ctx.r7.s64 = ctx.r8.s64 + 4208;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4208);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4208(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4208, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB3F8"))) PPC_WEAK_FUNC(sub_831EB3F8);
PPC_FUNC_IMPL(__imp__sub_831EB3F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4212
	ctx.r7.s64 = ctx.r8.s64 + 4212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB420"))) PPC_WEAK_FUNC(sub_831EB420);
PPC_FUNC_IMPL(__imp__sub_831EB420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27664
	ctx.r3.s64 = ctx.r11.s64 + 27664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB42C"))) PPC_WEAK_FUNC(sub_831EB42C);
PPC_FUNC_IMPL(__imp__sub_831EB42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB430"))) PPC_WEAK_FUNC(sub_831EB430);
PPC_FUNC_IMPL(__imp__sub_831EB430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4216
	ctx.r7.s64 = ctx.r8.s64 + 4216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB458"))) PPC_WEAK_FUNC(sub_831EB458);
PPC_FUNC_IMPL(__imp__sub_831EB458) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4220
	ctx.r7.s64 = ctx.r8.s64 + 4220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB480"))) PPC_WEAK_FUNC(sub_831EB480);
PPC_FUNC_IMPL(__imp__sub_831EB480) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4224
	ctx.r7.s64 = ctx.r8.s64 + 4224;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4224(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4224);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4224(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4224, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4A8"))) PPC_WEAK_FUNC(sub_831EB4A8);
PPC_FUNC_IMPL(__imp__sub_831EB4A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4228
	ctx.r7.s64 = ctx.r8.s64 + 4228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4228(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4D0"))) PPC_WEAK_FUNC(sub_831EB4D0);
PPC_FUNC_IMPL(__imp__sub_831EB4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4232
	ctx.r7.s64 = ctx.r8.s64 + 4232;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4232(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4232);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4232(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4232, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB4F8"))) PPC_WEAK_FUNC(sub_831EB4F8);
PPC_FUNC_IMPL(__imp__sub_831EB4F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4236
	ctx.r7.s64 = ctx.r8.s64 + 4236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB520"))) PPC_WEAK_FUNC(sub_831EB520);
PPC_FUNC_IMPL(__imp__sub_831EB520) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4240
	ctx.r7.s64 = ctx.r8.s64 + 4240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB548"))) PPC_WEAK_FUNC(sub_831EB548);
PPC_FUNC_IMPL(__imp__sub_831EB548) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4244
	ctx.r7.s64 = ctx.r8.s64 + 4244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB570"))) PPC_WEAK_FUNC(sub_831EB570);
PPC_FUNC_IMPL(__imp__sub_831EB570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4248
	ctx.r7.s64 = ctx.r8.s64 + 4248;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4248(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4248);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4248(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4248, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB598"))) PPC_WEAK_FUNC(sub_831EB598);
PPC_FUNC_IMPL(__imp__sub_831EB598) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4252
	ctx.r7.s64 = ctx.r8.s64 + 4252;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4252(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4252);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4252(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4252, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB5C0"))) PPC_WEAK_FUNC(sub_831EB5C0);
PPC_FUNC_IMPL(__imp__sub_831EB5C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4256
	ctx.r7.s64 = ctx.r8.s64 + 4256;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4256(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4256);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4256(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4256, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB5E8"))) PPC_WEAK_FUNC(sub_831EB5E8);
PPC_FUNC_IMPL(__imp__sub_831EB5E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4260
	ctx.r7.s64 = ctx.r8.s64 + 4260;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4260(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4260);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4260(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4260, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB610"))) PPC_WEAK_FUNC(sub_831EB610);
PPC_FUNC_IMPL(__imp__sub_831EB610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4264
	ctx.r7.s64 = ctx.r8.s64 + 4264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB638"))) PPC_WEAK_FUNC(sub_831EB638);
PPC_FUNC_IMPL(__imp__sub_831EB638) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4268
	ctx.r7.s64 = ctx.r8.s64 + 4268;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4268(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4268);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4268, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB660"))) PPC_WEAK_FUNC(sub_831EB660);
PPC_FUNC_IMPL(__imp__sub_831EB660) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4272
	ctx.r7.s64 = ctx.r8.s64 + 4272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB688"))) PPC_WEAK_FUNC(sub_831EB688);
PPC_FUNC_IMPL(__imp__sub_831EB688) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4276
	ctx.r7.s64 = ctx.r8.s64 + 4276;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4276(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4276);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4276(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4276, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB6B0"))) PPC_WEAK_FUNC(sub_831EB6B0);
PPC_FUNC_IMPL(__imp__sub_831EB6B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4280
	ctx.r7.s64 = ctx.r8.s64 + 4280;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4280(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4280);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4280(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4280, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB6D8"))) PPC_WEAK_FUNC(sub_831EB6D8);
PPC_FUNC_IMPL(__imp__sub_831EB6D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4284
	ctx.r7.s64 = ctx.r8.s64 + 4284;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4284(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4284);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4284(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4284, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB700"))) PPC_WEAK_FUNC(sub_831EB700);
PPC_FUNC_IMPL(__imp__sub_831EB700) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4288
	ctx.r7.s64 = ctx.r8.s64 + 4288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB728"))) PPC_WEAK_FUNC(sub_831EB728);
PPC_FUNC_IMPL(__imp__sub_831EB728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4292
	ctx.r7.s64 = ctx.r8.s64 + 4292;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4292(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4292);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4292(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4292, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB750"))) PPC_WEAK_FUNC(sub_831EB750);
PPC_FUNC_IMPL(__imp__sub_831EB750) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4296
	ctx.r7.s64 = ctx.r8.s64 + 4296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB778"))) PPC_WEAK_FUNC(sub_831EB778);
PPC_FUNC_IMPL(__imp__sub_831EB778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4300
	ctx.r7.s64 = ctx.r8.s64 + 4300;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4300(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4300);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4300(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4300, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7A0"))) PPC_WEAK_FUNC(sub_831EB7A0);
PPC_FUNC_IMPL(__imp__sub_831EB7A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4304
	ctx.r7.s64 = ctx.r8.s64 + 4304;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4304(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4304);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4304(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4304, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7C8"))) PPC_WEAK_FUNC(sub_831EB7C8);
PPC_FUNC_IMPL(__imp__sub_831EB7C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4308
	ctx.r7.s64 = ctx.r8.s64 + 4308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB7F0"))) PPC_WEAK_FUNC(sub_831EB7F0);
PPC_FUNC_IMPL(__imp__sub_831EB7F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4312
	ctx.r7.s64 = ctx.r8.s64 + 4312;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4312(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4312);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4312(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4312, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB818"))) PPC_WEAK_FUNC(sub_831EB818);
PPC_FUNC_IMPL(__imp__sub_831EB818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27672
	ctx.r3.s64 = ctx.r11.s64 + 27672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EB824"))) PPC_WEAK_FUNC(sub_831EB824);
PPC_FUNC_IMPL(__imp__sub_831EB824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EB828"))) PPC_WEAK_FUNC(sub_831EB828);
PPC_FUNC_IMPL(__imp__sub_831EB828) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4316
	ctx.r7.s64 = ctx.r8.s64 + 4316;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4316(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4316);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4316(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4316, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB850"))) PPC_WEAK_FUNC(sub_831EB850);
PPC_FUNC_IMPL(__imp__sub_831EB850) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4320
	ctx.r7.s64 = ctx.r8.s64 + 4320;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4320(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4320);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4320(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4320, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB878"))) PPC_WEAK_FUNC(sub_831EB878);
PPC_FUNC_IMPL(__imp__sub_831EB878) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4324
	ctx.r7.s64 = ctx.r8.s64 + 4324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8A0"))) PPC_WEAK_FUNC(sub_831EB8A0);
PPC_FUNC_IMPL(__imp__sub_831EB8A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4328
	ctx.r7.s64 = ctx.r8.s64 + 4328;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4328(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4328);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4328(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4328, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8C8"))) PPC_WEAK_FUNC(sub_831EB8C8);
PPC_FUNC_IMPL(__imp__sub_831EB8C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4332
	ctx.r7.s64 = ctx.r8.s64 + 4332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB8F0"))) PPC_WEAK_FUNC(sub_831EB8F0);
PPC_FUNC_IMPL(__imp__sub_831EB8F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4336
	ctx.r7.s64 = ctx.r8.s64 + 4336;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4336);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4336(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4336, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB918"))) PPC_WEAK_FUNC(sub_831EB918);
PPC_FUNC_IMPL(__imp__sub_831EB918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4340
	ctx.r7.s64 = ctx.r8.s64 + 4340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB940"))) PPC_WEAK_FUNC(sub_831EB940);
PPC_FUNC_IMPL(__imp__sub_831EB940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4344
	ctx.r7.s64 = ctx.r8.s64 + 4344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB968"))) PPC_WEAK_FUNC(sub_831EB968);
PPC_FUNC_IMPL(__imp__sub_831EB968) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4348
	ctx.r7.s64 = ctx.r8.s64 + 4348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB990"))) PPC_WEAK_FUNC(sub_831EB990);
PPC_FUNC_IMPL(__imp__sub_831EB990) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4352
	ctx.r7.s64 = ctx.r8.s64 + 4352;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4352(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4352);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4352, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB9B8"))) PPC_WEAK_FUNC(sub_831EB9B8);
PPC_FUNC_IMPL(__imp__sub_831EB9B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4356
	ctx.r7.s64 = ctx.r8.s64 + 4356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EB9E0"))) PPC_WEAK_FUNC(sub_831EB9E0);
PPC_FUNC_IMPL(__imp__sub_831EB9E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4360
	ctx.r7.s64 = ctx.r8.s64 + 4360;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4360(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4360);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4360(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4360, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA08"))) PPC_WEAK_FUNC(sub_831EBA08);
PPC_FUNC_IMPL(__imp__sub_831EBA08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4364
	ctx.r7.s64 = ctx.r8.s64 + 4364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA30"))) PPC_WEAK_FUNC(sub_831EBA30);
PPC_FUNC_IMPL(__imp__sub_831EBA30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4368
	ctx.r7.s64 = ctx.r8.s64 + 4368;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4368(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4368);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4368(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4368, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA58"))) PPC_WEAK_FUNC(sub_831EBA58);
PPC_FUNC_IMPL(__imp__sub_831EBA58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4372
	ctx.r7.s64 = ctx.r8.s64 + 4372;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4372);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4372, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBA80"))) PPC_WEAK_FUNC(sub_831EBA80);
PPC_FUNC_IMPL(__imp__sub_831EBA80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4376
	ctx.r7.s64 = ctx.r8.s64 + 4376;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4376(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4376);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4376(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4376, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAA8"))) PPC_WEAK_FUNC(sub_831EBAA8);
PPC_FUNC_IMPL(__imp__sub_831EBAA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4380
	ctx.r7.s64 = ctx.r8.s64 + 4380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4380(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAD0"))) PPC_WEAK_FUNC(sub_831EBAD0);
PPC_FUNC_IMPL(__imp__sub_831EBAD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4384
	ctx.r7.s64 = ctx.r8.s64 + 4384;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4384(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4384);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4384(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4384, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBAF8"))) PPC_WEAK_FUNC(sub_831EBAF8);
PPC_FUNC_IMPL(__imp__sub_831EBAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4388
	ctx.r7.s64 = ctx.r8.s64 + 4388;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4388(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4388);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4388(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4388, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBB20"))) PPC_WEAK_FUNC(sub_831EBB20);
PPC_FUNC_IMPL(__imp__sub_831EBB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,22
	ctx.r10.s64 = 22;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r11,r11,4392
	ctx.r11.s64 = ctx.r11.s64 + 4392;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r7,r11,16
	ctx.r7.s64 = ctx.r11.s64 + 16;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831EBB3C:
	// stb r10,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r10.u8);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// sth r6,4(r7)
	PPC_STORE_U16(ctx.r7.u32 + 4, ctx.r6.u16);
	// sthu r6,6(r7)
	ea = 6 + ctx.r7.u32;
	PPC_STORE_U16(ea, ctx.r6.u16);
	ctx.r7.u32 = ea;
	// bdnz 0x831ebb3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831EBB3C;
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r10,164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 164, ctx.r10.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 168, ctx.r10.u32);
	// addi r3,r7,27696
	ctx.r3.s64 = ctx.r7.s64 + 27696;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// stw r10,156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 156, ctx.r10.u32);
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EBB8C"))) PPC_WEAK_FUNC(sub_831EBB8C);
PPC_FUNC_IMPL(__imp__sub_831EBB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBB90"))) PPC_WEAK_FUNC(sub_831EBB90);
PPC_FUNC_IMPL(__imp__sub_831EBB90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4568
	ctx.r7.s64 = ctx.r8.s64 + 4568;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4568(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4568);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4568(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4568, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBBB8"))) PPC_WEAK_FUNC(sub_831EBBB8);
PPC_FUNC_IMPL(__imp__sub_831EBBB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4572
	ctx.r7.s64 = ctx.r8.s64 + 4572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4572(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBBE0"))) PPC_WEAK_FUNC(sub_831EBBE0);
PPC_FUNC_IMPL(__imp__sub_831EBBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r31,r11,30740
	ctx.r31.s64 = ctx.r11.s64 + 30740;
	// lwz r10,30736(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 30736);
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x831ebc4c
	if (!cr0.eq) goto loc_831EBC4C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,17264
	ctx.r8.s64 = ctx.r11.s64 + 17264;
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// stb r9,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r9.u8);
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r9,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r9.u8);
	// stw r11,30736(r7)
	PPC_STORE_U32(ctx.r7.u32 + 30736, ctx.r11.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r3,r6,27784
	ctx.r3.s64 = ctx.r6.s64 + 27784;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// bl 0x82a10528
	ctx.lr = 0x831EBC4C;
	sub_82A10528(ctx, base);
loc_831EBC4C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r31,4576(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4576, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_831EBC68"))) PPC_WEAK_FUNC(sub_831EBC68);
PPC_FUNC_IMPL(__imp__sub_831EBC68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4580
	ctx.r7.s64 = ctx.r8.s64 + 4580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBC90"))) PPC_WEAK_FUNC(sub_831EBC90);
PPC_FUNC_IMPL(__imp__sub_831EBC90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31889
	ctx.r30.s64 = -2089877504;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r31,r30,4584
	ctx.r31.s64 = ctx.r30.s64 + 4584;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBCBC;
	sub_82A0FBE0(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,15
	ctx.r11.s64 = 15;
	// addi r9,r10,17316
	ctx.r9.s64 = ctx.r10.s64 + 17316;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4584(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4584, ctx.r9.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r3,r10,27800
	ctx.r3.s64 = ctx.r10.s64 + 27800;
	// bl 0x82a10528
	ctx.lr = 0x831EBCEC;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBD04"))) PPC_WEAK_FUNC(sub_831EBD04);
PPC_FUNC_IMPL(__imp__sub_831EBD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBD08"))) PPC_WEAK_FUNC(sub_831EBD08);
PPC_FUNC_IMPL(__imp__sub_831EBD08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31889
	ctx.r30.s64 = -2089877504;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r31,r30,4648
	ctx.r31.s64 = ctx.r30.s64 + 4648;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBD34;
	sub_82A0FBE0(ctx, base);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,255
	ctx.r11.s64 = 255;
	// addi r7,r10,17388
	ctx.r7.s64 = ctx.r10.s64 + 17388;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r11.u8);
	// li r9,11
	ctx.r9.s64 = 11;
	// lbz r11,-11056(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -11056);
	// stb r10,55(r31)
	PPC_STORE_U8(ctx.r31.u32 + 55, ctx.r10.u8);
	// li r8,15
	ctx.r8.s64 = 15;
	// stb r9,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r9.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r8.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,43(r31)
	PPC_STORE_U8(ctx.r31.u32 + 43, ctx.r11.u8);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// addi r3,r10,27816
	ctx.r3.s64 = ctx.r10.s64 + 27816;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// stw r7,4648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4648, ctx.r7.u32);
	// bl 0x82a10528
	ctx.lr = 0x831EBD8C;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBDA4"))) PPC_WEAK_FUNC(sub_831EBDA4);
PPC_FUNC_IMPL(__imp__sub_831EBDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBDA8"))) PPC_WEAK_FUNC(sub_831EBDA8);
PPC_FUNC_IMPL(__imp__sub_831EBDA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4704
	ctx.r7.s64 = ctx.r8.s64 + 4704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4704(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBDD0"))) PPC_WEAK_FUNC(sub_831EBDD0);
PPC_FUNC_IMPL(__imp__sub_831EBDD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4708
	ctx.r7.s64 = ctx.r8.s64 + 4708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4708(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBDF8"))) PPC_WEAK_FUNC(sub_831EBDF8);
PPC_FUNC_IMPL(__imp__sub_831EBDF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4712
	ctx.r7.s64 = ctx.r8.s64 + 4712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4712(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE20"))) PPC_WEAK_FUNC(sub_831EBE20);
PPC_FUNC_IMPL(__imp__sub_831EBE20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4716
	ctx.r7.s64 = ctx.r8.s64 + 4716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE48"))) PPC_WEAK_FUNC(sub_831EBE48);
PPC_FUNC_IMPL(__imp__sub_831EBE48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4720
	ctx.r7.s64 = ctx.r8.s64 + 4720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBE70"))) PPC_WEAK_FUNC(sub_831EBE70);
PPC_FUNC_IMPL(__imp__sub_831EBE70) {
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
	// li r3,188
	ctx.r3.s64 = 188;
	// bl 0x821b0158
	ctx.lr = 0x831EBE88;
	sub_821B0158(ctx, base);
	// li r5,188
	ctx.r5.s64 = 188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBE98;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,4728
	ctx.r3.s64 = ctx.r11.s64 + 4728;
	// li r5,188
	ctx.r5.s64 = 188;
	// bl 0x82a12c20
	ctx.lr = 0x831EBEAC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x831EBEB4;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_831EBEC8"))) PPC_WEAK_FUNC(sub_831EBEC8);
PPC_FUNC_IMPL(__imp__sub_831EBEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,4916
	ctx.r7.s64 = ctx.r8.s64 + 4916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,4916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBEF0"))) PPC_WEAK_FUNC(sub_831EBEF0);
PPC_FUNC_IMPL(__imp__sub_831EBEF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831EBEF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,1656
	ctx.r3.s64 = 1656;
	// bl 0x821b0158
	ctx.lr = 0x831EBF04;
	sub_821B0158(ctx, base);
	// li r5,1656
	ctx.r5.s64 = 1656;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831EBF14;
	sub_82A0FBE0(ctx, base);
	// lis r29,-31889
	ctx.r29.s64 = -2089877504;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r29,4920
	ctx.r31.s64 = ctx.r29.s64 + 4920;
	// li r5,1656
	ctx.r5.s64 = 1656;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a12c20
	ctx.lr = 0x831EBF2C;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x831EBF34;
	sub_82A10550(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,15
	ctx.r11.s64 = 15;
	// addi r9,r10,18348
	ctx.r9.s64 = ctx.r10.s64 + 18348;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4920(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4920, ctx.r9.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r3,r10,27840
	ctx.r3.s64 = ctx.r10.s64 + 27840;
	// bl 0x82a10528
	ctx.lr = 0x831EBF64;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831EBF6C"))) PPC_WEAK_FUNC(sub_831EBF6C);
PPC_FUNC_IMPL(__imp__sub_831EBF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBF70"))) PPC_WEAK_FUNC(sub_831EBF70);
PPC_FUNC_IMPL(__imp__sub_831EBF70) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r3,r11,-26680
	ctx.r3.s64 = ctx.r11.s64 + -26680;
	// bl 0x8253c508
	ctx.lr = 0x831EBF88;
	sub_8253C508(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,27856
	ctx.r3.s64 = ctx.r11.s64 + 27856;
	// bl 0x82a10528
	ctx.lr = 0x831EBF94;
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

__attribute__((alias("__imp__sub_831EBFA4"))) PPC_WEAK_FUNC(sub_831EBFA4);
PPC_FUNC_IMPL(__imp__sub_831EBFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831EBFA8"))) PPC_WEAK_FUNC(sub_831EBFA8);
PPC_FUNC_IMPL(__imp__sub_831EBFA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6608
	ctx.r7.s64 = ctx.r8.s64 + 6608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6608(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBFD0"))) PPC_WEAK_FUNC(sub_831EBFD0);
PPC_FUNC_IMPL(__imp__sub_831EBFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6612
	ctx.r7.s64 = ctx.r8.s64 + 6612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6612(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EBFF8"))) PPC_WEAK_FUNC(sub_831EBFF8);
PPC_FUNC_IMPL(__imp__sub_831EBFF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6616
	ctx.r7.s64 = ctx.r8.s64 + 6616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC020"))) PPC_WEAK_FUNC(sub_831EC020);
PPC_FUNC_IMPL(__imp__sub_831EC020) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6620
	ctx.r7.s64 = ctx.r8.s64 + 6620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6620(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC048"))) PPC_WEAK_FUNC(sub_831EC048);
PPC_FUNC_IMPL(__imp__sub_831EC048) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6624
	ctx.r7.s64 = ctx.r8.s64 + 6624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC070"))) PPC_WEAK_FUNC(sub_831EC070);
PPC_FUNC_IMPL(__imp__sub_831EC070) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6628
	ctx.r7.s64 = ctx.r8.s64 + 6628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6628(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC098"))) PPC_WEAK_FUNC(sub_831EC098);
PPC_FUNC_IMPL(__imp__sub_831EC098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6632
	ctx.r7.s64 = ctx.r8.s64 + 6632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6632(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC0C0"))) PPC_WEAK_FUNC(sub_831EC0C0);
PPC_FUNC_IMPL(__imp__sub_831EC0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6636
	ctx.r7.s64 = ctx.r8.s64 + 6636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6636(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC0E8"))) PPC_WEAK_FUNC(sub_831EC0E8);
PPC_FUNC_IMPL(__imp__sub_831EC0E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6640
	ctx.r7.s64 = ctx.r8.s64 + 6640;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6640(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6640);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6640(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6640, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC110"))) PPC_WEAK_FUNC(sub_831EC110);
PPC_FUNC_IMPL(__imp__sub_831EC110) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6644
	ctx.r7.s64 = ctx.r8.s64 + 6644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6644(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC138"))) PPC_WEAK_FUNC(sub_831EC138);
PPC_FUNC_IMPL(__imp__sub_831EC138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6648
	ctx.r7.s64 = ctx.r8.s64 + 6648;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6648(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6648(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6648, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC160"))) PPC_WEAK_FUNC(sub_831EC160);
PPC_FUNC_IMPL(__imp__sub_831EC160) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6652
	ctx.r7.s64 = ctx.r8.s64 + 6652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6652(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC188"))) PPC_WEAK_FUNC(sub_831EC188);
PPC_FUNC_IMPL(__imp__sub_831EC188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6656
	ctx.r7.s64 = ctx.r8.s64 + 6656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6656(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831EC1B0"))) PPC_WEAK_FUNC(sub_831EC1B0);
PPC_FUNC_IMPL(__imp__sub_831EC1B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,6660
	ctx.r7.s64 = ctx.r8.s64 + 6660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,6660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,6660(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

