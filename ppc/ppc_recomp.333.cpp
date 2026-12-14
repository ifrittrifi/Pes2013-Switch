#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83214A84"))) PPC_WEAK_FUNC(sub_83214A84);
PPC_FUNC_IMPL(__imp__sub_83214A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214A88"))) PPC_WEAK_FUNC(sub_83214A88);
PPC_FUNC_IMPL(__imp__sub_83214A88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15368
	ctx.r3.s64 = ctx.r11.s64 + -15368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214A94"))) PPC_WEAK_FUNC(sub_83214A94);
PPC_FUNC_IMPL(__imp__sub_83214A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214A98"))) PPC_WEAK_FUNC(sub_83214A98);
PPC_FUNC_IMPL(__imp__sub_83214A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13992, ctx.r11.u16);
	// ble cr6,0x83214ab8
	if (!cr6.gt) goto loc_83214AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13992, ctx.r11.u16);
loc_83214AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15360
	ctx.r3.s64 = ctx.r11.s64 + -15360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214AC4"))) PPC_WEAK_FUNC(sub_83214AC4);
PPC_FUNC_IMPL(__imp__sub_83214AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214AC8"))) PPC_WEAK_FUNC(sub_83214AC8);
PPC_FUNC_IMPL(__imp__sub_83214AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13984, ctx.r11.u16);
	// ble cr6,0x83214ae8
	if (!cr6.gt) goto loc_83214AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13984, ctx.r11.u16);
loc_83214AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15352
	ctx.r3.s64 = ctx.r11.s64 + -15352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214AF4"))) PPC_WEAK_FUNC(sub_83214AF4);
PPC_FUNC_IMPL(__imp__sub_83214AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214AF8"))) PPC_WEAK_FUNC(sub_83214AF8);
PPC_FUNC_IMPL(__imp__sub_83214AF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13976, ctx.r11.u16);
	// ble cr6,0x83214b18
	if (!cr6.gt) goto loc_83214B18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13976, ctx.r11.u16);
loc_83214B18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15344
	ctx.r3.s64 = ctx.r11.s64 + -15344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214B24"))) PPC_WEAK_FUNC(sub_83214B24);
PPC_FUNC_IMPL(__imp__sub_83214B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214B28"))) PPC_WEAK_FUNC(sub_83214B28);
PPC_FUNC_IMPL(__imp__sub_83214B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13968, ctx.r11.u16);
	// ble cr6,0x83214b48
	if (!cr6.gt) goto loc_83214B48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13968, ctx.r11.u16);
loc_83214B48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15336
	ctx.r3.s64 = ctx.r11.s64 + -15336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214B54"))) PPC_WEAK_FUNC(sub_83214B54);
PPC_FUNC_IMPL(__imp__sub_83214B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214B58"))) PPC_WEAK_FUNC(sub_83214B58);
PPC_FUNC_IMPL(__imp__sub_83214B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13960, ctx.r11.u16);
	// ble cr6,0x83214b78
	if (!cr6.gt) goto loc_83214B78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13960, ctx.r11.u16);
loc_83214B78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15328
	ctx.r3.s64 = ctx.r11.s64 + -15328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214B84"))) PPC_WEAK_FUNC(sub_83214B84);
PPC_FUNC_IMPL(__imp__sub_83214B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214B88"))) PPC_WEAK_FUNC(sub_83214B88);
PPC_FUNC_IMPL(__imp__sub_83214B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13952, ctx.r11.u16);
	// ble cr6,0x83214ba8
	if (!cr6.gt) goto loc_83214BA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13952, ctx.r11.u16);
loc_83214BA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15320
	ctx.r3.s64 = ctx.r11.s64 + -15320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214BB4"))) PPC_WEAK_FUNC(sub_83214BB4);
PPC_FUNC_IMPL(__imp__sub_83214BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214BB8"))) PPC_WEAK_FUNC(sub_83214BB8);
PPC_FUNC_IMPL(__imp__sub_83214BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13944, ctx.r11.u16);
	// ble cr6,0x83214bd8
	if (!cr6.gt) goto loc_83214BD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13944, ctx.r11.u16);
loc_83214BD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15312
	ctx.r3.s64 = ctx.r11.s64 + -15312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214BE4"))) PPC_WEAK_FUNC(sub_83214BE4);
PPC_FUNC_IMPL(__imp__sub_83214BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214BE8"))) PPC_WEAK_FUNC(sub_83214BE8);
PPC_FUNC_IMPL(__imp__sub_83214BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13936, ctx.r11.u16);
	// ble cr6,0x83214c08
	if (!cr6.gt) goto loc_83214C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13936, ctx.r11.u16);
loc_83214C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15304
	ctx.r3.s64 = ctx.r11.s64 + -15304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214C14"))) PPC_WEAK_FUNC(sub_83214C14);
PPC_FUNC_IMPL(__imp__sub_83214C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214C18"))) PPC_WEAK_FUNC(sub_83214C18);
PPC_FUNC_IMPL(__imp__sub_83214C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13928, ctx.r11.u16);
	// ble cr6,0x83214c38
	if (!cr6.gt) goto loc_83214C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13928, ctx.r11.u16);
loc_83214C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15296
	ctx.r3.s64 = ctx.r11.s64 + -15296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214C44"))) PPC_WEAK_FUNC(sub_83214C44);
PPC_FUNC_IMPL(__imp__sub_83214C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214C48"))) PPC_WEAK_FUNC(sub_83214C48);
PPC_FUNC_IMPL(__imp__sub_83214C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13920, ctx.r11.u16);
	// ble cr6,0x83214c68
	if (!cr6.gt) goto loc_83214C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13920, ctx.r11.u16);
loc_83214C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15288
	ctx.r3.s64 = ctx.r11.s64 + -15288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214C74"))) PPC_WEAK_FUNC(sub_83214C74);
PPC_FUNC_IMPL(__imp__sub_83214C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214C78"))) PPC_WEAK_FUNC(sub_83214C78);
PPC_FUNC_IMPL(__imp__sub_83214C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14000);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13912, ctx.r11.u16);
	// ble cr6,0x83214c98
	if (!cr6.gt) goto loc_83214C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13912, ctx.r11.u16);
loc_83214C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15280
	ctx.r3.s64 = ctx.r11.s64 + -15280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214CA4"))) PPC_WEAK_FUNC(sub_83214CA4);
PPC_FUNC_IMPL(__imp__sub_83214CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214CA8"))) PPC_WEAK_FUNC(sub_83214CA8);
PPC_FUNC_IMPL(__imp__sub_83214CA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15272
	ctx.r3.s64 = ctx.r11.s64 + -15272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214CB4"))) PPC_WEAK_FUNC(sub_83214CB4);
PPC_FUNC_IMPL(__imp__sub_83214CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214CB8"))) PPC_WEAK_FUNC(sub_83214CB8);
PPC_FUNC_IMPL(__imp__sub_83214CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13900);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11772, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214CD4"))) PPC_WEAK_FUNC(sub_83214CD4);
PPC_FUNC_IMPL(__imp__sub_83214CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214CD8"))) PPC_WEAK_FUNC(sub_83214CD8);
PPC_FUNC_IMPL(__imp__sub_83214CD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11756
	ctx.r7.s64 = ctx.r8.s64 + 11756;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11756(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11756);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11756(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11756, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214D00"))) PPC_WEAK_FUNC(sub_83214D00);
PPC_FUNC_IMPL(__imp__sub_83214D00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11776
	ctx.r3.s64 = ctx.r11.s64 + 11776;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214D14"))) PPC_WEAK_FUNC(sub_83214D14);
PPC_FUNC_IMPL(__imp__sub_83214D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214D18"))) PPC_WEAK_FUNC(sub_83214D18);
PPC_FUNC_IMPL(__imp__sub_83214D18) {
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
	// addi r31,r11,11760
	ctx.r31.s64 = ctx.r11.s64 + 11760;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83214D40;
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

__attribute__((alias("__imp__sub_83214D5C"))) PPC_WEAK_FUNC(sub_83214D5C);
PPC_FUNC_IMPL(__imp__sub_83214D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214D60"))) PPC_WEAK_FUNC(sub_83214D60);
PPC_FUNC_IMPL(__imp__sub_83214D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15264
	ctx.r3.s64 = ctx.r11.s64 + -15264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214D6C"))) PPC_WEAK_FUNC(sub_83214D6C);
PPC_FUNC_IMPL(__imp__sub_83214D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214D70"))) PPC_WEAK_FUNC(sub_83214D70);
PPC_FUNC_IMPL(__imp__sub_83214D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13856, ctx.r11.u16);
	// ble cr6,0x83214d90
	if (!cr6.gt) goto loc_83214D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13856, ctx.r11.u16);
loc_83214D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15256
	ctx.r3.s64 = ctx.r11.s64 + -15256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214D9C"))) PPC_WEAK_FUNC(sub_83214D9C);
PPC_FUNC_IMPL(__imp__sub_83214D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214DA0"))) PPC_WEAK_FUNC(sub_83214DA0);
PPC_FUNC_IMPL(__imp__sub_83214DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13848, ctx.r11.u16);
	// ble cr6,0x83214dc0
	if (!cr6.gt) goto loc_83214DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13848, ctx.r11.u16);
loc_83214DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15248
	ctx.r3.s64 = ctx.r11.s64 + -15248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214DCC"))) PPC_WEAK_FUNC(sub_83214DCC);
PPC_FUNC_IMPL(__imp__sub_83214DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214DD0"))) PPC_WEAK_FUNC(sub_83214DD0);
PPC_FUNC_IMPL(__imp__sub_83214DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13840, ctx.r11.u16);
	// ble cr6,0x83214df0
	if (!cr6.gt) goto loc_83214DF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13840, ctx.r11.u16);
loc_83214DF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15240
	ctx.r3.s64 = ctx.r11.s64 + -15240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214DFC"))) PPC_WEAK_FUNC(sub_83214DFC);
PPC_FUNC_IMPL(__imp__sub_83214DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214E00"))) PPC_WEAK_FUNC(sub_83214E00);
PPC_FUNC_IMPL(__imp__sub_83214E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13832, ctx.r11.u16);
	// ble cr6,0x83214e20
	if (!cr6.gt) goto loc_83214E20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13832, ctx.r11.u16);
loc_83214E20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15232
	ctx.r3.s64 = ctx.r11.s64 + -15232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214E2C"))) PPC_WEAK_FUNC(sub_83214E2C);
PPC_FUNC_IMPL(__imp__sub_83214E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214E30"))) PPC_WEAK_FUNC(sub_83214E30);
PPC_FUNC_IMPL(__imp__sub_83214E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13824, ctx.r11.u16);
	// ble cr6,0x83214e50
	if (!cr6.gt) goto loc_83214E50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13824, ctx.r11.u16);
loc_83214E50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15224
	ctx.r3.s64 = ctx.r11.s64 + -15224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214E5C"))) PPC_WEAK_FUNC(sub_83214E5C);
PPC_FUNC_IMPL(__imp__sub_83214E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214E60"))) PPC_WEAK_FUNC(sub_83214E60);
PPC_FUNC_IMPL(__imp__sub_83214E60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13816, ctx.r11.u16);
	// ble cr6,0x83214e80
	if (!cr6.gt) goto loc_83214E80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13816, ctx.r11.u16);
loc_83214E80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15216
	ctx.r3.s64 = ctx.r11.s64 + -15216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214E8C"))) PPC_WEAK_FUNC(sub_83214E8C);
PPC_FUNC_IMPL(__imp__sub_83214E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214E90"))) PPC_WEAK_FUNC(sub_83214E90);
PPC_FUNC_IMPL(__imp__sub_83214E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13808, ctx.r11.u16);
	// ble cr6,0x83214eb0
	if (!cr6.gt) goto loc_83214EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13808, ctx.r11.u16);
loc_83214EB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15208
	ctx.r3.s64 = ctx.r11.s64 + -15208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214EBC"))) PPC_WEAK_FUNC(sub_83214EBC);
PPC_FUNC_IMPL(__imp__sub_83214EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214EC0"))) PPC_WEAK_FUNC(sub_83214EC0);
PPC_FUNC_IMPL(__imp__sub_83214EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13800, ctx.r11.u16);
	// ble cr6,0x83214ee0
	if (!cr6.gt) goto loc_83214EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13800, ctx.r11.u16);
loc_83214EE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15200
	ctx.r3.s64 = ctx.r11.s64 + -15200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214EEC"))) PPC_WEAK_FUNC(sub_83214EEC);
PPC_FUNC_IMPL(__imp__sub_83214EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214EF0"))) PPC_WEAK_FUNC(sub_83214EF0);
PPC_FUNC_IMPL(__imp__sub_83214EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13792, ctx.r11.u16);
	// ble cr6,0x83214f10
	if (!cr6.gt) goto loc_83214F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13792, ctx.r11.u16);
loc_83214F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15192
	ctx.r3.s64 = ctx.r11.s64 + -15192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214F1C"))) PPC_WEAK_FUNC(sub_83214F1C);
PPC_FUNC_IMPL(__imp__sub_83214F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214F20"))) PPC_WEAK_FUNC(sub_83214F20);
PPC_FUNC_IMPL(__imp__sub_83214F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13784, ctx.r11.u16);
	// ble cr6,0x83214f40
	if (!cr6.gt) goto loc_83214F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13784, ctx.r11.u16);
loc_83214F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15184
	ctx.r3.s64 = ctx.r11.s64 + -15184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214F4C"))) PPC_WEAK_FUNC(sub_83214F4C);
PPC_FUNC_IMPL(__imp__sub_83214F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214F50"))) PPC_WEAK_FUNC(sub_83214F50);
PPC_FUNC_IMPL(__imp__sub_83214F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13864);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13776, ctx.r11.u16);
	// ble cr6,0x83214f70
	if (!cr6.gt) goto loc_83214F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13776, ctx.r11.u16);
loc_83214F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15176
	ctx.r3.s64 = ctx.r11.s64 + -15176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214F7C"))) PPC_WEAK_FUNC(sub_83214F7C);
PPC_FUNC_IMPL(__imp__sub_83214F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214F80"))) PPC_WEAK_FUNC(sub_83214F80);
PPC_FUNC_IMPL(__imp__sub_83214F80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15168
	ctx.r3.s64 = ctx.r11.s64 + -15168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214F8C"))) PPC_WEAK_FUNC(sub_83214F8C);
PPC_FUNC_IMPL(__imp__sub_83214F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214F90"))) PPC_WEAK_FUNC(sub_83214F90);
PPC_FUNC_IMPL(__imp__sub_83214F90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13764);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11800, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214FAC"))) PPC_WEAK_FUNC(sub_83214FAC);
PPC_FUNC_IMPL(__imp__sub_83214FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214FB0"))) PPC_WEAK_FUNC(sub_83214FB0);
PPC_FUNC_IMPL(__imp__sub_83214FB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11784
	ctx.r7.s64 = ctx.r8.s64 + 11784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214FD8"))) PPC_WEAK_FUNC(sub_83214FD8);
PPC_FUNC_IMPL(__imp__sub_83214FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11804
	ctx.r3.s64 = ctx.r11.s64 + 11804;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214FEC"))) PPC_WEAK_FUNC(sub_83214FEC);
PPC_FUNC_IMPL(__imp__sub_83214FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214FF0"))) PPC_WEAK_FUNC(sub_83214FF0);
PPC_FUNC_IMPL(__imp__sub_83214FF0) {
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
	// addi r31,r11,11788
	ctx.r31.s64 = ctx.r11.s64 + 11788;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83215018;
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

__attribute__((alias("__imp__sub_83215034"))) PPC_WEAK_FUNC(sub_83215034);
PPC_FUNC_IMPL(__imp__sub_83215034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215038"))) PPC_WEAK_FUNC(sub_83215038);
PPC_FUNC_IMPL(__imp__sub_83215038) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15160
	ctx.r3.s64 = ctx.r11.s64 + -15160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215044"))) PPC_WEAK_FUNC(sub_83215044);
PPC_FUNC_IMPL(__imp__sub_83215044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215048"))) PPC_WEAK_FUNC(sub_83215048);
PPC_FUNC_IMPL(__imp__sub_83215048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13532, ctx.r11.u16);
	// ble cr6,0x83215068
	if (!cr6.gt) goto loc_83215068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13532, ctx.r11.u16);
loc_83215068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15152
	ctx.r3.s64 = ctx.r11.s64 + -15152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215074"))) PPC_WEAK_FUNC(sub_83215074);
PPC_FUNC_IMPL(__imp__sub_83215074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215078"))) PPC_WEAK_FUNC(sub_83215078);
PPC_FUNC_IMPL(__imp__sub_83215078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13524, ctx.r11.u16);
	// ble cr6,0x83215098
	if (!cr6.gt) goto loc_83215098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13524, ctx.r11.u16);
loc_83215098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15144
	ctx.r3.s64 = ctx.r11.s64 + -15144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832150A4"))) PPC_WEAK_FUNC(sub_832150A4);
PPC_FUNC_IMPL(__imp__sub_832150A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832150A8"))) PPC_WEAK_FUNC(sub_832150A8);
PPC_FUNC_IMPL(__imp__sub_832150A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13516, ctx.r11.u16);
	// ble cr6,0x832150c8
	if (!cr6.gt) goto loc_832150C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13516, ctx.r11.u16);
loc_832150C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15136
	ctx.r3.s64 = ctx.r11.s64 + -15136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832150D4"))) PPC_WEAK_FUNC(sub_832150D4);
PPC_FUNC_IMPL(__imp__sub_832150D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832150D8"))) PPC_WEAK_FUNC(sub_832150D8);
PPC_FUNC_IMPL(__imp__sub_832150D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13508, ctx.r11.u16);
	// ble cr6,0x832150f8
	if (!cr6.gt) goto loc_832150F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13508, ctx.r11.u16);
loc_832150F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15128
	ctx.r3.s64 = ctx.r11.s64 + -15128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215104"))) PPC_WEAK_FUNC(sub_83215104);
PPC_FUNC_IMPL(__imp__sub_83215104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215108"))) PPC_WEAK_FUNC(sub_83215108);
PPC_FUNC_IMPL(__imp__sub_83215108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13500, ctx.r11.u16);
	// ble cr6,0x83215128
	if (!cr6.gt) goto loc_83215128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13500, ctx.r11.u16);
loc_83215128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15120
	ctx.r3.s64 = ctx.r11.s64 + -15120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215134"))) PPC_WEAK_FUNC(sub_83215134);
PPC_FUNC_IMPL(__imp__sub_83215134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215138"))) PPC_WEAK_FUNC(sub_83215138);
PPC_FUNC_IMPL(__imp__sub_83215138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13492, ctx.r11.u16);
	// ble cr6,0x83215158
	if (!cr6.gt) goto loc_83215158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13492, ctx.r11.u16);
loc_83215158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15112
	ctx.r3.s64 = ctx.r11.s64 + -15112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215164"))) PPC_WEAK_FUNC(sub_83215164);
PPC_FUNC_IMPL(__imp__sub_83215164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215168"))) PPC_WEAK_FUNC(sub_83215168);
PPC_FUNC_IMPL(__imp__sub_83215168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13484, ctx.r11.u16);
	// ble cr6,0x83215188
	if (!cr6.gt) goto loc_83215188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13484, ctx.r11.u16);
loc_83215188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15104
	ctx.r3.s64 = ctx.r11.s64 + -15104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215194"))) PPC_WEAK_FUNC(sub_83215194);
PPC_FUNC_IMPL(__imp__sub_83215194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215198"))) PPC_WEAK_FUNC(sub_83215198);
PPC_FUNC_IMPL(__imp__sub_83215198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13476, ctx.r11.u16);
	// ble cr6,0x832151b8
	if (!cr6.gt) goto loc_832151B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13476, ctx.r11.u16);
loc_832151B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15096
	ctx.r3.s64 = ctx.r11.s64 + -15096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832151C4"))) PPC_WEAK_FUNC(sub_832151C4);
PPC_FUNC_IMPL(__imp__sub_832151C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832151C8"))) PPC_WEAK_FUNC(sub_832151C8);
PPC_FUNC_IMPL(__imp__sub_832151C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13468, ctx.r11.u16);
	// ble cr6,0x832151e8
	if (!cr6.gt) goto loc_832151E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13468, ctx.r11.u16);
loc_832151E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15088
	ctx.r3.s64 = ctx.r11.s64 + -15088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832151F4"))) PPC_WEAK_FUNC(sub_832151F4);
PPC_FUNC_IMPL(__imp__sub_832151F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832151F8"))) PPC_WEAK_FUNC(sub_832151F8);
PPC_FUNC_IMPL(__imp__sub_832151F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13460, ctx.r11.u16);
	// ble cr6,0x83215218
	if (!cr6.gt) goto loc_83215218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13460, ctx.r11.u16);
loc_83215218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15080
	ctx.r3.s64 = ctx.r11.s64 + -15080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215224"))) PPC_WEAK_FUNC(sub_83215224);
PPC_FUNC_IMPL(__imp__sub_83215224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215228"))) PPC_WEAK_FUNC(sub_83215228);
PPC_FUNC_IMPL(__imp__sub_83215228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13540);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13452, ctx.r11.u16);
	// ble cr6,0x83215248
	if (!cr6.gt) goto loc_83215248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13452, ctx.r11.u16);
loc_83215248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15072
	ctx.r3.s64 = ctx.r11.s64 + -15072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215254"))) PPC_WEAK_FUNC(sub_83215254);
PPC_FUNC_IMPL(__imp__sub_83215254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215258"))) PPC_WEAK_FUNC(sub_83215258);
PPC_FUNC_IMPL(__imp__sub_83215258) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15064
	ctx.r3.s64 = ctx.r11.s64 + -15064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215264"))) PPC_WEAK_FUNC(sub_83215264);
PPC_FUNC_IMPL(__imp__sub_83215264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215268"))) PPC_WEAK_FUNC(sub_83215268);
PPC_FUNC_IMPL(__imp__sub_83215268) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13440(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13440);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11828, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215284"))) PPC_WEAK_FUNC(sub_83215284);
PPC_FUNC_IMPL(__imp__sub_83215284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215288"))) PPC_WEAK_FUNC(sub_83215288);
PPC_FUNC_IMPL(__imp__sub_83215288) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11812
	ctx.r7.s64 = ctx.r8.s64 + 11812;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11812(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11812);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11812(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11812, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832152B0"))) PPC_WEAK_FUNC(sub_832152B0);
PPC_FUNC_IMPL(__imp__sub_832152B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11832
	ctx.r3.s64 = ctx.r11.s64 + 11832;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832152C4"))) PPC_WEAK_FUNC(sub_832152C4);
PPC_FUNC_IMPL(__imp__sub_832152C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832152C8"))) PPC_WEAK_FUNC(sub_832152C8);
PPC_FUNC_IMPL(__imp__sub_832152C8) {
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
	// addi r31,r11,11816
	ctx.r31.s64 = ctx.r11.s64 + 11816;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832152F0;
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

__attribute__((alias("__imp__sub_8321530C"))) PPC_WEAK_FUNC(sub_8321530C);
PPC_FUNC_IMPL(__imp__sub_8321530C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215310"))) PPC_WEAK_FUNC(sub_83215310);
PPC_FUNC_IMPL(__imp__sub_83215310) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15056
	ctx.r3.s64 = ctx.r11.s64 + -15056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321531C"))) PPC_WEAK_FUNC(sub_8321531C);
PPC_FUNC_IMPL(__imp__sub_8321531C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215320"))) PPC_WEAK_FUNC(sub_83215320);
PPC_FUNC_IMPL(__imp__sub_83215320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13396, ctx.r11.u16);
	// ble cr6,0x83215340
	if (!cr6.gt) goto loc_83215340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13396, ctx.r11.u16);
loc_83215340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15048
	ctx.r3.s64 = ctx.r11.s64 + -15048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321534C"))) PPC_WEAK_FUNC(sub_8321534C);
PPC_FUNC_IMPL(__imp__sub_8321534C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215350"))) PPC_WEAK_FUNC(sub_83215350);
PPC_FUNC_IMPL(__imp__sub_83215350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13388, ctx.r11.u16);
	// ble cr6,0x83215370
	if (!cr6.gt) goto loc_83215370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13388, ctx.r11.u16);
loc_83215370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15040
	ctx.r3.s64 = ctx.r11.s64 + -15040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321537C"))) PPC_WEAK_FUNC(sub_8321537C);
PPC_FUNC_IMPL(__imp__sub_8321537C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215380"))) PPC_WEAK_FUNC(sub_83215380);
PPC_FUNC_IMPL(__imp__sub_83215380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13380, ctx.r11.u16);
	// ble cr6,0x832153a0
	if (!cr6.gt) goto loc_832153A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13380, ctx.r11.u16);
loc_832153A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15032
	ctx.r3.s64 = ctx.r11.s64 + -15032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832153AC"))) PPC_WEAK_FUNC(sub_832153AC);
PPC_FUNC_IMPL(__imp__sub_832153AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832153B0"))) PPC_WEAK_FUNC(sub_832153B0);
PPC_FUNC_IMPL(__imp__sub_832153B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13372, ctx.r11.u16);
	// ble cr6,0x832153d0
	if (!cr6.gt) goto loc_832153D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13372, ctx.r11.u16);
loc_832153D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15024
	ctx.r3.s64 = ctx.r11.s64 + -15024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832153DC"))) PPC_WEAK_FUNC(sub_832153DC);
PPC_FUNC_IMPL(__imp__sub_832153DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832153E0"))) PPC_WEAK_FUNC(sub_832153E0);
PPC_FUNC_IMPL(__imp__sub_832153E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13364, ctx.r11.u16);
	// ble cr6,0x83215400
	if (!cr6.gt) goto loc_83215400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13364, ctx.r11.u16);
loc_83215400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15016
	ctx.r3.s64 = ctx.r11.s64 + -15016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321540C"))) PPC_WEAK_FUNC(sub_8321540C);
PPC_FUNC_IMPL(__imp__sub_8321540C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215410"))) PPC_WEAK_FUNC(sub_83215410);
PPC_FUNC_IMPL(__imp__sub_83215410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13356, ctx.r11.u16);
	// ble cr6,0x83215430
	if (!cr6.gt) goto loc_83215430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13356, ctx.r11.u16);
loc_83215430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15008
	ctx.r3.s64 = ctx.r11.s64 + -15008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321543C"))) PPC_WEAK_FUNC(sub_8321543C);
PPC_FUNC_IMPL(__imp__sub_8321543C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215440"))) PPC_WEAK_FUNC(sub_83215440);
PPC_FUNC_IMPL(__imp__sub_83215440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13348, ctx.r11.u16);
	// ble cr6,0x83215460
	if (!cr6.gt) goto loc_83215460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13348, ctx.r11.u16);
loc_83215460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15000
	ctx.r3.s64 = ctx.r11.s64 + -15000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321546C"))) PPC_WEAK_FUNC(sub_8321546C);
PPC_FUNC_IMPL(__imp__sub_8321546C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215470"))) PPC_WEAK_FUNC(sub_83215470);
PPC_FUNC_IMPL(__imp__sub_83215470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13340, ctx.r11.u16);
	// ble cr6,0x83215490
	if (!cr6.gt) goto loc_83215490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13340, ctx.r11.u16);
loc_83215490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14992
	ctx.r3.s64 = ctx.r11.s64 + -14992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321549C"))) PPC_WEAK_FUNC(sub_8321549C);
PPC_FUNC_IMPL(__imp__sub_8321549C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832154A0"))) PPC_WEAK_FUNC(sub_832154A0);
PPC_FUNC_IMPL(__imp__sub_832154A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13332, ctx.r11.u16);
	// ble cr6,0x832154c0
	if (!cr6.gt) goto loc_832154C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13332, ctx.r11.u16);
loc_832154C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14984
	ctx.r3.s64 = ctx.r11.s64 + -14984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832154CC"))) PPC_WEAK_FUNC(sub_832154CC);
PPC_FUNC_IMPL(__imp__sub_832154CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832154D0"))) PPC_WEAK_FUNC(sub_832154D0);
PPC_FUNC_IMPL(__imp__sub_832154D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13324, ctx.r11.u16);
	// ble cr6,0x832154f0
	if (!cr6.gt) goto loc_832154F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13324, ctx.r11.u16);
loc_832154F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14976
	ctx.r3.s64 = ctx.r11.s64 + -14976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832154FC"))) PPC_WEAK_FUNC(sub_832154FC);
PPC_FUNC_IMPL(__imp__sub_832154FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215500"))) PPC_WEAK_FUNC(sub_83215500);
PPC_FUNC_IMPL(__imp__sub_83215500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13404(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13404);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13316, ctx.r11.u16);
	// ble cr6,0x83215520
	if (!cr6.gt) goto loc_83215520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13316, ctx.r11.u16);
loc_83215520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14968
	ctx.r3.s64 = ctx.r11.s64 + -14968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321552C"))) PPC_WEAK_FUNC(sub_8321552C);
PPC_FUNC_IMPL(__imp__sub_8321552C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215530"))) PPC_WEAK_FUNC(sub_83215530);
PPC_FUNC_IMPL(__imp__sub_83215530) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14960
	ctx.r3.s64 = ctx.r11.s64 + -14960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321553C"))) PPC_WEAK_FUNC(sub_8321553C);
PPC_FUNC_IMPL(__imp__sub_8321553C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215540"))) PPC_WEAK_FUNC(sub_83215540);
PPC_FUNC_IMPL(__imp__sub_83215540) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13304);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11856, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321555C"))) PPC_WEAK_FUNC(sub_8321555C);
PPC_FUNC_IMPL(__imp__sub_8321555C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215560"))) PPC_WEAK_FUNC(sub_83215560);
PPC_FUNC_IMPL(__imp__sub_83215560) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11840
	ctx.r7.s64 = ctx.r8.s64 + 11840;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11840(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11840);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11840(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11840, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215588"))) PPC_WEAK_FUNC(sub_83215588);
PPC_FUNC_IMPL(__imp__sub_83215588) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11860
	ctx.r3.s64 = ctx.r11.s64 + 11860;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321559C"))) PPC_WEAK_FUNC(sub_8321559C);
PPC_FUNC_IMPL(__imp__sub_8321559C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155A0"))) PPC_WEAK_FUNC(sub_832155A0);
PPC_FUNC_IMPL(__imp__sub_832155A0) {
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
	// addi r31,r11,11844
	ctx.r31.s64 = ctx.r11.s64 + 11844;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832155C8;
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

__attribute__((alias("__imp__sub_832155E4"))) PPC_WEAK_FUNC(sub_832155E4);
PPC_FUNC_IMPL(__imp__sub_832155E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155E8"))) PPC_WEAK_FUNC(sub_832155E8);
PPC_FUNC_IMPL(__imp__sub_832155E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14952
	ctx.r3.s64 = ctx.r11.s64 + -14952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832155F4"))) PPC_WEAK_FUNC(sub_832155F4);
PPC_FUNC_IMPL(__imp__sub_832155F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832155F8"))) PPC_WEAK_FUNC(sub_832155F8);
PPC_FUNC_IMPL(__imp__sub_832155F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13248, ctx.r11.u16);
	// ble cr6,0x83215618
	if (!cr6.gt) goto loc_83215618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13248, ctx.r11.u16);
loc_83215618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14944
	ctx.r3.s64 = ctx.r11.s64 + -14944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215624"))) PPC_WEAK_FUNC(sub_83215624);
PPC_FUNC_IMPL(__imp__sub_83215624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215628"))) PPC_WEAK_FUNC(sub_83215628);
PPC_FUNC_IMPL(__imp__sub_83215628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13240, ctx.r11.u16);
	// ble cr6,0x83215648
	if (!cr6.gt) goto loc_83215648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13240, ctx.r11.u16);
loc_83215648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14936
	ctx.r3.s64 = ctx.r11.s64 + -14936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215654"))) PPC_WEAK_FUNC(sub_83215654);
PPC_FUNC_IMPL(__imp__sub_83215654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215658"))) PPC_WEAK_FUNC(sub_83215658);
PPC_FUNC_IMPL(__imp__sub_83215658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13232, ctx.r11.u16);
	// ble cr6,0x83215678
	if (!cr6.gt) goto loc_83215678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13232, ctx.r11.u16);
loc_83215678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14928
	ctx.r3.s64 = ctx.r11.s64 + -14928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215684"))) PPC_WEAK_FUNC(sub_83215684);
PPC_FUNC_IMPL(__imp__sub_83215684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215688"))) PPC_WEAK_FUNC(sub_83215688);
PPC_FUNC_IMPL(__imp__sub_83215688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13224, ctx.r11.u16);
	// ble cr6,0x832156a8
	if (!cr6.gt) goto loc_832156A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13224, ctx.r11.u16);
loc_832156A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14920
	ctx.r3.s64 = ctx.r11.s64 + -14920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832156B4"))) PPC_WEAK_FUNC(sub_832156B4);
PPC_FUNC_IMPL(__imp__sub_832156B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832156B8"))) PPC_WEAK_FUNC(sub_832156B8);
PPC_FUNC_IMPL(__imp__sub_832156B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13216, ctx.r11.u16);
	// ble cr6,0x832156d8
	if (!cr6.gt) goto loc_832156D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13216, ctx.r11.u16);
loc_832156D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14912
	ctx.r3.s64 = ctx.r11.s64 + -14912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832156E4"))) PPC_WEAK_FUNC(sub_832156E4);
PPC_FUNC_IMPL(__imp__sub_832156E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832156E8"))) PPC_WEAK_FUNC(sub_832156E8);
PPC_FUNC_IMPL(__imp__sub_832156E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13208, ctx.r11.u16);
	// ble cr6,0x83215708
	if (!cr6.gt) goto loc_83215708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13208, ctx.r11.u16);
loc_83215708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14904
	ctx.r3.s64 = ctx.r11.s64 + -14904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215714"))) PPC_WEAK_FUNC(sub_83215714);
PPC_FUNC_IMPL(__imp__sub_83215714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215718"))) PPC_WEAK_FUNC(sub_83215718);
PPC_FUNC_IMPL(__imp__sub_83215718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13200, ctx.r11.u16);
	// ble cr6,0x83215738
	if (!cr6.gt) goto loc_83215738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13200, ctx.r11.u16);
loc_83215738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14896
	ctx.r3.s64 = ctx.r11.s64 + -14896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215744"))) PPC_WEAK_FUNC(sub_83215744);
PPC_FUNC_IMPL(__imp__sub_83215744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215748"))) PPC_WEAK_FUNC(sub_83215748);
PPC_FUNC_IMPL(__imp__sub_83215748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13192, ctx.r11.u16);
	// ble cr6,0x83215768
	if (!cr6.gt) goto loc_83215768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13192, ctx.r11.u16);
loc_83215768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14888
	ctx.r3.s64 = ctx.r11.s64 + -14888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215774"))) PPC_WEAK_FUNC(sub_83215774);
PPC_FUNC_IMPL(__imp__sub_83215774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215778"))) PPC_WEAK_FUNC(sub_83215778);
PPC_FUNC_IMPL(__imp__sub_83215778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13184, ctx.r11.u16);
	// ble cr6,0x83215798
	if (!cr6.gt) goto loc_83215798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13184, ctx.r11.u16);
loc_83215798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14880
	ctx.r3.s64 = ctx.r11.s64 + -14880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832157A4"))) PPC_WEAK_FUNC(sub_832157A4);
PPC_FUNC_IMPL(__imp__sub_832157A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832157A8"))) PPC_WEAK_FUNC(sub_832157A8);
PPC_FUNC_IMPL(__imp__sub_832157A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13176, ctx.r11.u16);
	// ble cr6,0x832157c8
	if (!cr6.gt) goto loc_832157C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13176, ctx.r11.u16);
loc_832157C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14872
	ctx.r3.s64 = ctx.r11.s64 + -14872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832157D4"))) PPC_WEAK_FUNC(sub_832157D4);
PPC_FUNC_IMPL(__imp__sub_832157D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832157D8"))) PPC_WEAK_FUNC(sub_832157D8);
PPC_FUNC_IMPL(__imp__sub_832157D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13256(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13256);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13168, ctx.r11.u16);
	// ble cr6,0x832157f8
	if (!cr6.gt) goto loc_832157F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13168, ctx.r11.u16);
loc_832157F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14864
	ctx.r3.s64 = ctx.r11.s64 + -14864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215804"))) PPC_WEAK_FUNC(sub_83215804);
PPC_FUNC_IMPL(__imp__sub_83215804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215808"))) PPC_WEAK_FUNC(sub_83215808);
PPC_FUNC_IMPL(__imp__sub_83215808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14856
	ctx.r3.s64 = ctx.r11.s64 + -14856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215814"))) PPC_WEAK_FUNC(sub_83215814);
PPC_FUNC_IMPL(__imp__sub_83215814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215818"))) PPC_WEAK_FUNC(sub_83215818);
PPC_FUNC_IMPL(__imp__sub_83215818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13156(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13156);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11884, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215834"))) PPC_WEAK_FUNC(sub_83215834);
PPC_FUNC_IMPL(__imp__sub_83215834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215838"))) PPC_WEAK_FUNC(sub_83215838);
PPC_FUNC_IMPL(__imp__sub_83215838) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11868
	ctx.r7.s64 = ctx.r8.s64 + 11868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215860"))) PPC_WEAK_FUNC(sub_83215860);
PPC_FUNC_IMPL(__imp__sub_83215860) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11888
	ctx.r3.s64 = ctx.r11.s64 + 11888;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215874"))) PPC_WEAK_FUNC(sub_83215874);
PPC_FUNC_IMPL(__imp__sub_83215874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215878"))) PPC_WEAK_FUNC(sub_83215878);
PPC_FUNC_IMPL(__imp__sub_83215878) {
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
	// addi r31,r11,11872
	ctx.r31.s64 = ctx.r11.s64 + 11872;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832158A0;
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

__attribute__((alias("__imp__sub_832158BC"))) PPC_WEAK_FUNC(sub_832158BC);
PPC_FUNC_IMPL(__imp__sub_832158BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832158C0"))) PPC_WEAK_FUNC(sub_832158C0);
PPC_FUNC_IMPL(__imp__sub_832158C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14848
	ctx.r3.s64 = ctx.r11.s64 + -14848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832158CC"))) PPC_WEAK_FUNC(sub_832158CC);
PPC_FUNC_IMPL(__imp__sub_832158CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832158D0"))) PPC_WEAK_FUNC(sub_832158D0);
PPC_FUNC_IMPL(__imp__sub_832158D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13112, ctx.r11.u16);
	// ble cr6,0x832158f0
	if (!cr6.gt) goto loc_832158F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13112, ctx.r11.u16);
loc_832158F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14840
	ctx.r3.s64 = ctx.r11.s64 + -14840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832158FC"))) PPC_WEAK_FUNC(sub_832158FC);
PPC_FUNC_IMPL(__imp__sub_832158FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215900"))) PPC_WEAK_FUNC(sub_83215900);
PPC_FUNC_IMPL(__imp__sub_83215900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13104, ctx.r11.u16);
	// ble cr6,0x83215920
	if (!cr6.gt) goto loc_83215920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13104, ctx.r11.u16);
loc_83215920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14832
	ctx.r3.s64 = ctx.r11.s64 + -14832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321592C"))) PPC_WEAK_FUNC(sub_8321592C);
PPC_FUNC_IMPL(__imp__sub_8321592C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215930"))) PPC_WEAK_FUNC(sub_83215930);
PPC_FUNC_IMPL(__imp__sub_83215930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13096, ctx.r11.u16);
	// ble cr6,0x83215950
	if (!cr6.gt) goto loc_83215950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13096, ctx.r11.u16);
loc_83215950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14824
	ctx.r3.s64 = ctx.r11.s64 + -14824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321595C"))) PPC_WEAK_FUNC(sub_8321595C);
PPC_FUNC_IMPL(__imp__sub_8321595C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215960"))) PPC_WEAK_FUNC(sub_83215960);
PPC_FUNC_IMPL(__imp__sub_83215960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13088, ctx.r11.u16);
	// ble cr6,0x83215980
	if (!cr6.gt) goto loc_83215980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13088, ctx.r11.u16);
loc_83215980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14816
	ctx.r3.s64 = ctx.r11.s64 + -14816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321598C"))) PPC_WEAK_FUNC(sub_8321598C);
PPC_FUNC_IMPL(__imp__sub_8321598C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215990"))) PPC_WEAK_FUNC(sub_83215990);
PPC_FUNC_IMPL(__imp__sub_83215990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13080, ctx.r11.u16);
	// ble cr6,0x832159b0
	if (!cr6.gt) goto loc_832159B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13080, ctx.r11.u16);
loc_832159B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14808
	ctx.r3.s64 = ctx.r11.s64 + -14808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832159BC"))) PPC_WEAK_FUNC(sub_832159BC);
PPC_FUNC_IMPL(__imp__sub_832159BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832159C0"))) PPC_WEAK_FUNC(sub_832159C0);
PPC_FUNC_IMPL(__imp__sub_832159C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13072, ctx.r11.u16);
	// ble cr6,0x832159e0
	if (!cr6.gt) goto loc_832159E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13072, ctx.r11.u16);
loc_832159E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14800
	ctx.r3.s64 = ctx.r11.s64 + -14800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832159EC"))) PPC_WEAK_FUNC(sub_832159EC);
PPC_FUNC_IMPL(__imp__sub_832159EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832159F0"))) PPC_WEAK_FUNC(sub_832159F0);
PPC_FUNC_IMPL(__imp__sub_832159F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13064, ctx.r11.u16);
	// ble cr6,0x83215a10
	if (!cr6.gt) goto loc_83215A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13064, ctx.r11.u16);
loc_83215A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14792
	ctx.r3.s64 = ctx.r11.s64 + -14792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A1C"))) PPC_WEAK_FUNC(sub_83215A1C);
PPC_FUNC_IMPL(__imp__sub_83215A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A20"))) PPC_WEAK_FUNC(sub_83215A20);
PPC_FUNC_IMPL(__imp__sub_83215A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13056, ctx.r11.u16);
	// ble cr6,0x83215a40
	if (!cr6.gt) goto loc_83215A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13056, ctx.r11.u16);
loc_83215A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14784
	ctx.r3.s64 = ctx.r11.s64 + -14784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A4C"))) PPC_WEAK_FUNC(sub_83215A4C);
PPC_FUNC_IMPL(__imp__sub_83215A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A50"))) PPC_WEAK_FUNC(sub_83215A50);
PPC_FUNC_IMPL(__imp__sub_83215A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13048, ctx.r11.u16);
	// ble cr6,0x83215a70
	if (!cr6.gt) goto loc_83215A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13048, ctx.r11.u16);
loc_83215A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14776
	ctx.r3.s64 = ctx.r11.s64 + -14776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215A7C"))) PPC_WEAK_FUNC(sub_83215A7C);
PPC_FUNC_IMPL(__imp__sub_83215A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215A80"))) PPC_WEAK_FUNC(sub_83215A80);
PPC_FUNC_IMPL(__imp__sub_83215A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13040, ctx.r11.u16);
	// ble cr6,0x83215aa0
	if (!cr6.gt) goto loc_83215AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13040, ctx.r11.u16);
loc_83215AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14768
	ctx.r3.s64 = ctx.r11.s64 + -14768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215AAC"))) PPC_WEAK_FUNC(sub_83215AAC);
PPC_FUNC_IMPL(__imp__sub_83215AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AB0"))) PPC_WEAK_FUNC(sub_83215AB0);
PPC_FUNC_IMPL(__imp__sub_83215AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-13120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13120);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-13032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13032, ctx.r11.u16);
	// ble cr6,0x83215ad0
	if (!cr6.gt) goto loc_83215AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-13032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -13032, ctx.r11.u16);
loc_83215AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14760
	ctx.r3.s64 = ctx.r11.s64 + -14760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215ADC"))) PPC_WEAK_FUNC(sub_83215ADC);
PPC_FUNC_IMPL(__imp__sub_83215ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AE0"))) PPC_WEAK_FUNC(sub_83215AE0);
PPC_FUNC_IMPL(__imp__sub_83215AE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14752
	ctx.r3.s64 = ctx.r11.s64 + -14752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215AEC"))) PPC_WEAK_FUNC(sub_83215AEC);
PPC_FUNC_IMPL(__imp__sub_83215AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215AF0"))) PPC_WEAK_FUNC(sub_83215AF0);
PPC_FUNC_IMPL(__imp__sub_83215AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-13020(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -13020);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11912, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215B0C"))) PPC_WEAK_FUNC(sub_83215B0C);
PPC_FUNC_IMPL(__imp__sub_83215B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B10"))) PPC_WEAK_FUNC(sub_83215B10);
PPC_FUNC_IMPL(__imp__sub_83215B10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11896
	ctx.r7.s64 = ctx.r8.s64 + 11896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215B38"))) PPC_WEAK_FUNC(sub_83215B38);
PPC_FUNC_IMPL(__imp__sub_83215B38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11916
	ctx.r3.s64 = ctx.r11.s64 + 11916;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215B4C"))) PPC_WEAK_FUNC(sub_83215B4C);
PPC_FUNC_IMPL(__imp__sub_83215B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B50"))) PPC_WEAK_FUNC(sub_83215B50);
PPC_FUNC_IMPL(__imp__sub_83215B50) {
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
	// addi r31,r11,11900
	ctx.r31.s64 = ctx.r11.s64 + 11900;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83215B78;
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

__attribute__((alias("__imp__sub_83215B94"))) PPC_WEAK_FUNC(sub_83215B94);
PPC_FUNC_IMPL(__imp__sub_83215B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215B98"))) PPC_WEAK_FUNC(sub_83215B98);
PPC_FUNC_IMPL(__imp__sub_83215B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14744
	ctx.r3.s64 = ctx.r11.s64 + -14744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215BA4"))) PPC_WEAK_FUNC(sub_83215BA4);
PPC_FUNC_IMPL(__imp__sub_83215BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215BA8"))) PPC_WEAK_FUNC(sub_83215BA8);
PPC_FUNC_IMPL(__imp__sub_83215BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12976, ctx.r11.u16);
	// ble cr6,0x83215bc8
	if (!cr6.gt) goto loc_83215BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12976, ctx.r11.u16);
loc_83215BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14736
	ctx.r3.s64 = ctx.r11.s64 + -14736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215BD4"))) PPC_WEAK_FUNC(sub_83215BD4);
PPC_FUNC_IMPL(__imp__sub_83215BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215BD8"))) PPC_WEAK_FUNC(sub_83215BD8);
PPC_FUNC_IMPL(__imp__sub_83215BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12968, ctx.r11.u16);
	// ble cr6,0x83215bf8
	if (!cr6.gt) goto loc_83215BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12968, ctx.r11.u16);
loc_83215BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14728
	ctx.r3.s64 = ctx.r11.s64 + -14728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C04"))) PPC_WEAK_FUNC(sub_83215C04);
PPC_FUNC_IMPL(__imp__sub_83215C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C08"))) PPC_WEAK_FUNC(sub_83215C08);
PPC_FUNC_IMPL(__imp__sub_83215C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12960, ctx.r11.u16);
	// ble cr6,0x83215c28
	if (!cr6.gt) goto loc_83215C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12960, ctx.r11.u16);
loc_83215C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14720
	ctx.r3.s64 = ctx.r11.s64 + -14720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C34"))) PPC_WEAK_FUNC(sub_83215C34);
PPC_FUNC_IMPL(__imp__sub_83215C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C38"))) PPC_WEAK_FUNC(sub_83215C38);
PPC_FUNC_IMPL(__imp__sub_83215C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12952, ctx.r11.u16);
	// ble cr6,0x83215c58
	if (!cr6.gt) goto loc_83215C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12952, ctx.r11.u16);
loc_83215C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14712
	ctx.r3.s64 = ctx.r11.s64 + -14712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C64"))) PPC_WEAK_FUNC(sub_83215C64);
PPC_FUNC_IMPL(__imp__sub_83215C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C68"))) PPC_WEAK_FUNC(sub_83215C68);
PPC_FUNC_IMPL(__imp__sub_83215C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12944, ctx.r11.u16);
	// ble cr6,0x83215c88
	if (!cr6.gt) goto loc_83215C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12944, ctx.r11.u16);
loc_83215C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14704
	ctx.r3.s64 = ctx.r11.s64 + -14704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215C94"))) PPC_WEAK_FUNC(sub_83215C94);
PPC_FUNC_IMPL(__imp__sub_83215C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215C98"))) PPC_WEAK_FUNC(sub_83215C98);
PPC_FUNC_IMPL(__imp__sub_83215C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12936, ctx.r11.u16);
	// ble cr6,0x83215cb8
	if (!cr6.gt) goto loc_83215CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12936, ctx.r11.u16);
loc_83215CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14696
	ctx.r3.s64 = ctx.r11.s64 + -14696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215CC4"))) PPC_WEAK_FUNC(sub_83215CC4);
PPC_FUNC_IMPL(__imp__sub_83215CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215CC8"))) PPC_WEAK_FUNC(sub_83215CC8);
PPC_FUNC_IMPL(__imp__sub_83215CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12928, ctx.r11.u16);
	// ble cr6,0x83215ce8
	if (!cr6.gt) goto loc_83215CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12928, ctx.r11.u16);
loc_83215CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14688
	ctx.r3.s64 = ctx.r11.s64 + -14688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215CF4"))) PPC_WEAK_FUNC(sub_83215CF4);
PPC_FUNC_IMPL(__imp__sub_83215CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215CF8"))) PPC_WEAK_FUNC(sub_83215CF8);
PPC_FUNC_IMPL(__imp__sub_83215CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12920, ctx.r11.u16);
	// ble cr6,0x83215d18
	if (!cr6.gt) goto loc_83215D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12920, ctx.r11.u16);
loc_83215D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14680
	ctx.r3.s64 = ctx.r11.s64 + -14680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D24"))) PPC_WEAK_FUNC(sub_83215D24);
PPC_FUNC_IMPL(__imp__sub_83215D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D28"))) PPC_WEAK_FUNC(sub_83215D28);
PPC_FUNC_IMPL(__imp__sub_83215D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12912, ctx.r11.u16);
	// ble cr6,0x83215d48
	if (!cr6.gt) goto loc_83215D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12912, ctx.r11.u16);
loc_83215D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14672
	ctx.r3.s64 = ctx.r11.s64 + -14672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D54"))) PPC_WEAK_FUNC(sub_83215D54);
PPC_FUNC_IMPL(__imp__sub_83215D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D58"))) PPC_WEAK_FUNC(sub_83215D58);
PPC_FUNC_IMPL(__imp__sub_83215D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12904, ctx.r11.u16);
	// ble cr6,0x83215d78
	if (!cr6.gt) goto loc_83215D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12904, ctx.r11.u16);
loc_83215D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14664
	ctx.r3.s64 = ctx.r11.s64 + -14664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215D84"))) PPC_WEAK_FUNC(sub_83215D84);
PPC_FUNC_IMPL(__imp__sub_83215D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215D88"))) PPC_WEAK_FUNC(sub_83215D88);
PPC_FUNC_IMPL(__imp__sub_83215D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12984(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12984);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12896, ctx.r11.u16);
	// ble cr6,0x83215da8
	if (!cr6.gt) goto loc_83215DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12896, ctx.r11.u16);
loc_83215DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14656
	ctx.r3.s64 = ctx.r11.s64 + -14656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215DB4"))) PPC_WEAK_FUNC(sub_83215DB4);
PPC_FUNC_IMPL(__imp__sub_83215DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DB8"))) PPC_WEAK_FUNC(sub_83215DB8);
PPC_FUNC_IMPL(__imp__sub_83215DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14648
	ctx.r3.s64 = ctx.r11.s64 + -14648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215DC4"))) PPC_WEAK_FUNC(sub_83215DC4);
PPC_FUNC_IMPL(__imp__sub_83215DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DC8"))) PPC_WEAK_FUNC(sub_83215DC8);
PPC_FUNC_IMPL(__imp__sub_83215DC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-12884(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12884);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11940, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215DE4"))) PPC_WEAK_FUNC(sub_83215DE4);
PPC_FUNC_IMPL(__imp__sub_83215DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215DE8"))) PPC_WEAK_FUNC(sub_83215DE8);
PPC_FUNC_IMPL(__imp__sub_83215DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11924
	ctx.r7.s64 = ctx.r8.s64 + 11924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83215E10"))) PPC_WEAK_FUNC(sub_83215E10);
PPC_FUNC_IMPL(__imp__sub_83215E10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11944
	ctx.r3.s64 = ctx.r11.s64 + 11944;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215E24"))) PPC_WEAK_FUNC(sub_83215E24);
PPC_FUNC_IMPL(__imp__sub_83215E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E28"))) PPC_WEAK_FUNC(sub_83215E28);
PPC_FUNC_IMPL(__imp__sub_83215E28) {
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
	// addi r31,r11,11928
	ctx.r31.s64 = ctx.r11.s64 + 11928;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83215E50;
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

__attribute__((alias("__imp__sub_83215E6C"))) PPC_WEAK_FUNC(sub_83215E6C);
PPC_FUNC_IMPL(__imp__sub_83215E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E70"))) PPC_WEAK_FUNC(sub_83215E70);
PPC_FUNC_IMPL(__imp__sub_83215E70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14640
	ctx.r3.s64 = ctx.r11.s64 + -14640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215E7C"))) PPC_WEAK_FUNC(sub_83215E7C);
PPC_FUNC_IMPL(__imp__sub_83215E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215E80"))) PPC_WEAK_FUNC(sub_83215E80);
PPC_FUNC_IMPL(__imp__sub_83215E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12840, ctx.r11.u16);
	// ble cr6,0x83215ea0
	if (!cr6.gt) goto loc_83215EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12840, ctx.r11.u16);
loc_83215EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14632
	ctx.r3.s64 = ctx.r11.s64 + -14632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215EAC"))) PPC_WEAK_FUNC(sub_83215EAC);
PPC_FUNC_IMPL(__imp__sub_83215EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215EB0"))) PPC_WEAK_FUNC(sub_83215EB0);
PPC_FUNC_IMPL(__imp__sub_83215EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12832, ctx.r11.u16);
	// ble cr6,0x83215ed0
	if (!cr6.gt) goto loc_83215ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12832, ctx.r11.u16);
loc_83215ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14624
	ctx.r3.s64 = ctx.r11.s64 + -14624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215EDC"))) PPC_WEAK_FUNC(sub_83215EDC);
PPC_FUNC_IMPL(__imp__sub_83215EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215EE0"))) PPC_WEAK_FUNC(sub_83215EE0);
PPC_FUNC_IMPL(__imp__sub_83215EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12824, ctx.r11.u16);
	// ble cr6,0x83215f00
	if (!cr6.gt) goto loc_83215F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12824, ctx.r11.u16);
loc_83215F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14616
	ctx.r3.s64 = ctx.r11.s64 + -14616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F0C"))) PPC_WEAK_FUNC(sub_83215F0C);
PPC_FUNC_IMPL(__imp__sub_83215F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F10"))) PPC_WEAK_FUNC(sub_83215F10);
PPC_FUNC_IMPL(__imp__sub_83215F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12816, ctx.r11.u16);
	// ble cr6,0x83215f30
	if (!cr6.gt) goto loc_83215F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12816, ctx.r11.u16);
loc_83215F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14608
	ctx.r3.s64 = ctx.r11.s64 + -14608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F3C"))) PPC_WEAK_FUNC(sub_83215F3C);
PPC_FUNC_IMPL(__imp__sub_83215F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F40"))) PPC_WEAK_FUNC(sub_83215F40);
PPC_FUNC_IMPL(__imp__sub_83215F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12808, ctx.r11.u16);
	// ble cr6,0x83215f60
	if (!cr6.gt) goto loc_83215F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12808, ctx.r11.u16);
loc_83215F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14600
	ctx.r3.s64 = ctx.r11.s64 + -14600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F6C"))) PPC_WEAK_FUNC(sub_83215F6C);
PPC_FUNC_IMPL(__imp__sub_83215F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215F70"))) PPC_WEAK_FUNC(sub_83215F70);
PPC_FUNC_IMPL(__imp__sub_83215F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12800, ctx.r11.u16);
	// ble cr6,0x83215f90
	if (!cr6.gt) goto loc_83215F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12800, ctx.r11.u16);
loc_83215F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14592
	ctx.r3.s64 = ctx.r11.s64 + -14592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215F9C"))) PPC_WEAK_FUNC(sub_83215F9C);
PPC_FUNC_IMPL(__imp__sub_83215F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215FA0"))) PPC_WEAK_FUNC(sub_83215FA0);
PPC_FUNC_IMPL(__imp__sub_83215FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12792, ctx.r11.u16);
	// ble cr6,0x83215fc0
	if (!cr6.gt) goto loc_83215FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12792, ctx.r11.u16);
loc_83215FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14584
	ctx.r3.s64 = ctx.r11.s64 + -14584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215FCC"))) PPC_WEAK_FUNC(sub_83215FCC);
PPC_FUNC_IMPL(__imp__sub_83215FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83215FD0"))) PPC_WEAK_FUNC(sub_83215FD0);
PPC_FUNC_IMPL(__imp__sub_83215FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12784, ctx.r11.u16);
	// ble cr6,0x83215ff0
	if (!cr6.gt) goto loc_83215FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12784, ctx.r11.u16);
loc_83215FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14576
	ctx.r3.s64 = ctx.r11.s64 + -14576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83215FFC"))) PPC_WEAK_FUNC(sub_83215FFC);
PPC_FUNC_IMPL(__imp__sub_83215FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216000"))) PPC_WEAK_FUNC(sub_83216000);
PPC_FUNC_IMPL(__imp__sub_83216000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12776, ctx.r11.u16);
	// ble cr6,0x83216020
	if (!cr6.gt) goto loc_83216020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12776, ctx.r11.u16);
loc_83216020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14568
	ctx.r3.s64 = ctx.r11.s64 + -14568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321602C"))) PPC_WEAK_FUNC(sub_8321602C);
PPC_FUNC_IMPL(__imp__sub_8321602C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216030"))) PPC_WEAK_FUNC(sub_83216030);
PPC_FUNC_IMPL(__imp__sub_83216030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12768, ctx.r11.u16);
	// ble cr6,0x83216050
	if (!cr6.gt) goto loc_83216050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12768, ctx.r11.u16);
loc_83216050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14560
	ctx.r3.s64 = ctx.r11.s64 + -14560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321605C"))) PPC_WEAK_FUNC(sub_8321605C);
PPC_FUNC_IMPL(__imp__sub_8321605C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83216060"))) PPC_WEAK_FUNC(sub_83216060);
PPC_FUNC_IMPL(__imp__sub_83216060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-12848(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -12848);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-12760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12760, ctx.r11.u16);
	// ble cr6,0x83216080
	if (!cr6.gt) goto loc_83216080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-12760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -12760, ctx.r11.u16);
loc_83216080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-14552
	ctx.r3.s64 = ctx.r11.s64 + -14552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321608C"))) PPC_WEAK_FUNC(sub_8321608C);
PPC_FUNC_IMPL(__imp__sub_8321608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

