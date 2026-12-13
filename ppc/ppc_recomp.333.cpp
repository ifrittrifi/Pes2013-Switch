#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83213AA0"))) PPC_WEAK_FUNC(sub_83213AA0);
PPC_FUNC_IMPL(__imp__sub_83213AA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14800, ctx.r11.u16);
	// ble cr6,0x83213ac0
	if (!cr6.gt) goto loc_83213AC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14800, ctx.r11.u16);
loc_83213AC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15976
	ctx.r3.s64 = ctx.r11.s64 + -15976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213ACC"))) PPC_WEAK_FUNC(sub_83213ACC);
PPC_FUNC_IMPL(__imp__sub_83213ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213AD0"))) PPC_WEAK_FUNC(sub_83213AD0);
PPC_FUNC_IMPL(__imp__sub_83213AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14792, ctx.r11.u16);
	// ble cr6,0x83213af0
	if (!cr6.gt) goto loc_83213AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14792, ctx.r11.u16);
loc_83213AF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15968
	ctx.r3.s64 = ctx.r11.s64 + -15968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213AFC"))) PPC_WEAK_FUNC(sub_83213AFC);
PPC_FUNC_IMPL(__imp__sub_83213AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213B00"))) PPC_WEAK_FUNC(sub_83213B00);
PPC_FUNC_IMPL(__imp__sub_83213B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14784, ctx.r11.u16);
	// ble cr6,0x83213b20
	if (!cr6.gt) goto loc_83213B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14784, ctx.r11.u16);
loc_83213B20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15960
	ctx.r3.s64 = ctx.r11.s64 + -15960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213B2C"))) PPC_WEAK_FUNC(sub_83213B2C);
PPC_FUNC_IMPL(__imp__sub_83213B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213B30"))) PPC_WEAK_FUNC(sub_83213B30);
PPC_FUNC_IMPL(__imp__sub_83213B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14776, ctx.r11.u16);
	// ble cr6,0x83213b50
	if (!cr6.gt) goto loc_83213B50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14776, ctx.r11.u16);
loc_83213B50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15952
	ctx.r3.s64 = ctx.r11.s64 + -15952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213B5C"))) PPC_WEAK_FUNC(sub_83213B5C);
PPC_FUNC_IMPL(__imp__sub_83213B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213B60"))) PPC_WEAK_FUNC(sub_83213B60);
PPC_FUNC_IMPL(__imp__sub_83213B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14768, ctx.r11.u16);
	// ble cr6,0x83213b80
	if (!cr6.gt) goto loc_83213B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14768, ctx.r11.u16);
loc_83213B80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15944
	ctx.r3.s64 = ctx.r11.s64 + -15944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213B8C"))) PPC_WEAK_FUNC(sub_83213B8C);
PPC_FUNC_IMPL(__imp__sub_83213B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213B90"))) PPC_WEAK_FUNC(sub_83213B90);
PPC_FUNC_IMPL(__imp__sub_83213B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14760, ctx.r11.u16);
	// ble cr6,0x83213bb0
	if (!cr6.gt) goto loc_83213BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14760, ctx.r11.u16);
loc_83213BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15936
	ctx.r3.s64 = ctx.r11.s64 + -15936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213BBC"))) PPC_WEAK_FUNC(sub_83213BBC);
PPC_FUNC_IMPL(__imp__sub_83213BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213BC0"))) PPC_WEAK_FUNC(sub_83213BC0);
PPC_FUNC_IMPL(__imp__sub_83213BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14752, ctx.r11.u16);
	// ble cr6,0x83213be0
	if (!cr6.gt) goto loc_83213BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14752, ctx.r11.u16);
loc_83213BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15928
	ctx.r3.s64 = ctx.r11.s64 + -15928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213BEC"))) PPC_WEAK_FUNC(sub_83213BEC);
PPC_FUNC_IMPL(__imp__sub_83213BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213BF0"))) PPC_WEAK_FUNC(sub_83213BF0);
PPC_FUNC_IMPL(__imp__sub_83213BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14744, ctx.r11.u16);
	// ble cr6,0x83213c10
	if (!cr6.gt) goto loc_83213C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14744, ctx.r11.u16);
loc_83213C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15920
	ctx.r3.s64 = ctx.r11.s64 + -15920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213C1C"))) PPC_WEAK_FUNC(sub_83213C1C);
PPC_FUNC_IMPL(__imp__sub_83213C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213C20"))) PPC_WEAK_FUNC(sub_83213C20);
PPC_FUNC_IMPL(__imp__sub_83213C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14736, ctx.r11.u16);
	// ble cr6,0x83213c40
	if (!cr6.gt) goto loc_83213C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14736, ctx.r11.u16);
loc_83213C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15912
	ctx.r3.s64 = ctx.r11.s64 + -15912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213C4C"))) PPC_WEAK_FUNC(sub_83213C4C);
PPC_FUNC_IMPL(__imp__sub_83213C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213C50"))) PPC_WEAK_FUNC(sub_83213C50);
PPC_FUNC_IMPL(__imp__sub_83213C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14728, ctx.r11.u16);
	// ble cr6,0x83213c70
	if (!cr6.gt) goto loc_83213C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14728, ctx.r11.u16);
loc_83213C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15904
	ctx.r3.s64 = ctx.r11.s64 + -15904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213C7C"))) PPC_WEAK_FUNC(sub_83213C7C);
PPC_FUNC_IMPL(__imp__sub_83213C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213C80"))) PPC_WEAK_FUNC(sub_83213C80);
PPC_FUNC_IMPL(__imp__sub_83213C80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15896
	ctx.r3.s64 = ctx.r11.s64 + -15896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213C8C"))) PPC_WEAK_FUNC(sub_83213C8C);
PPC_FUNC_IMPL(__imp__sub_83213C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213C90"))) PPC_WEAK_FUNC(sub_83213C90);
PPC_FUNC_IMPL(__imp__sub_83213C90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14716(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14716);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11632, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213CAC"))) PPC_WEAK_FUNC(sub_83213CAC);
PPC_FUNC_IMPL(__imp__sub_83213CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213CB0"))) PPC_WEAK_FUNC(sub_83213CB0);
PPC_FUNC_IMPL(__imp__sub_83213CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15888
	ctx.r3.s64 = ctx.r11.s64 + -15888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213CBC"))) PPC_WEAK_FUNC(sub_83213CBC);
PPC_FUNC_IMPL(__imp__sub_83213CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213CC0"))) PPC_WEAK_FUNC(sub_83213CC0);
PPC_FUNC_IMPL(__imp__sub_83213CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14672, ctx.r11.u16);
	// ble cr6,0x83213ce0
	if (!cr6.gt) goto loc_83213CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14672, ctx.r11.u16);
loc_83213CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15880
	ctx.r3.s64 = ctx.r11.s64 + -15880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213CEC"))) PPC_WEAK_FUNC(sub_83213CEC);
PPC_FUNC_IMPL(__imp__sub_83213CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213CF0"))) PPC_WEAK_FUNC(sub_83213CF0);
PPC_FUNC_IMPL(__imp__sub_83213CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14664, ctx.r11.u16);
	// ble cr6,0x83213d10
	if (!cr6.gt) goto loc_83213D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14664, ctx.r11.u16);
loc_83213D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15872
	ctx.r3.s64 = ctx.r11.s64 + -15872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213D1C"))) PPC_WEAK_FUNC(sub_83213D1C);
PPC_FUNC_IMPL(__imp__sub_83213D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213D20"))) PPC_WEAK_FUNC(sub_83213D20);
PPC_FUNC_IMPL(__imp__sub_83213D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14656, ctx.r11.u16);
	// ble cr6,0x83213d40
	if (!cr6.gt) goto loc_83213D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14656, ctx.r11.u16);
loc_83213D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15864
	ctx.r3.s64 = ctx.r11.s64 + -15864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213D4C"))) PPC_WEAK_FUNC(sub_83213D4C);
PPC_FUNC_IMPL(__imp__sub_83213D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213D50"))) PPC_WEAK_FUNC(sub_83213D50);
PPC_FUNC_IMPL(__imp__sub_83213D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14648, ctx.r11.u16);
	// ble cr6,0x83213d70
	if (!cr6.gt) goto loc_83213D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14648, ctx.r11.u16);
loc_83213D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15856
	ctx.r3.s64 = ctx.r11.s64 + -15856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213D7C"))) PPC_WEAK_FUNC(sub_83213D7C);
PPC_FUNC_IMPL(__imp__sub_83213D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213D80"))) PPC_WEAK_FUNC(sub_83213D80);
PPC_FUNC_IMPL(__imp__sub_83213D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14640, ctx.r11.u16);
	// ble cr6,0x83213da0
	if (!cr6.gt) goto loc_83213DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14640, ctx.r11.u16);
loc_83213DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15848
	ctx.r3.s64 = ctx.r11.s64 + -15848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213DAC"))) PPC_WEAK_FUNC(sub_83213DAC);
PPC_FUNC_IMPL(__imp__sub_83213DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213DB0"))) PPC_WEAK_FUNC(sub_83213DB0);
PPC_FUNC_IMPL(__imp__sub_83213DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14632, ctx.r11.u16);
	// ble cr6,0x83213dd0
	if (!cr6.gt) goto loc_83213DD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14632, ctx.r11.u16);
loc_83213DD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15840
	ctx.r3.s64 = ctx.r11.s64 + -15840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213DDC"))) PPC_WEAK_FUNC(sub_83213DDC);
PPC_FUNC_IMPL(__imp__sub_83213DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213DE0"))) PPC_WEAK_FUNC(sub_83213DE0);
PPC_FUNC_IMPL(__imp__sub_83213DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14624, ctx.r11.u16);
	// ble cr6,0x83213e00
	if (!cr6.gt) goto loc_83213E00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14624, ctx.r11.u16);
loc_83213E00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15832
	ctx.r3.s64 = ctx.r11.s64 + -15832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213E0C"))) PPC_WEAK_FUNC(sub_83213E0C);
PPC_FUNC_IMPL(__imp__sub_83213E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213E10"))) PPC_WEAK_FUNC(sub_83213E10);
PPC_FUNC_IMPL(__imp__sub_83213E10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14616, ctx.r11.u16);
	// ble cr6,0x83213e30
	if (!cr6.gt) goto loc_83213E30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14616, ctx.r11.u16);
loc_83213E30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15824
	ctx.r3.s64 = ctx.r11.s64 + -15824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213E3C"))) PPC_WEAK_FUNC(sub_83213E3C);
PPC_FUNC_IMPL(__imp__sub_83213E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213E40"))) PPC_WEAK_FUNC(sub_83213E40);
PPC_FUNC_IMPL(__imp__sub_83213E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14608, ctx.r11.u16);
	// ble cr6,0x83213e60
	if (!cr6.gt) goto loc_83213E60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14608, ctx.r11.u16);
loc_83213E60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15816
	ctx.r3.s64 = ctx.r11.s64 + -15816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213E6C"))) PPC_WEAK_FUNC(sub_83213E6C);
PPC_FUNC_IMPL(__imp__sub_83213E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213E70"))) PPC_WEAK_FUNC(sub_83213E70);
PPC_FUNC_IMPL(__imp__sub_83213E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14600, ctx.r11.u16);
	// ble cr6,0x83213e90
	if (!cr6.gt) goto loc_83213E90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14600, ctx.r11.u16);
loc_83213E90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15808
	ctx.r3.s64 = ctx.r11.s64 + -15808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213E9C"))) PPC_WEAK_FUNC(sub_83213E9C);
PPC_FUNC_IMPL(__imp__sub_83213E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213EA0"))) PPC_WEAK_FUNC(sub_83213EA0);
PPC_FUNC_IMPL(__imp__sub_83213EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14680);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14592, ctx.r11.u16);
	// ble cr6,0x83213ec0
	if (!cr6.gt) goto loc_83213EC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14592, ctx.r11.u16);
loc_83213EC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15800
	ctx.r3.s64 = ctx.r11.s64 + -15800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213ECC"))) PPC_WEAK_FUNC(sub_83213ECC);
PPC_FUNC_IMPL(__imp__sub_83213ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213ED0"))) PPC_WEAK_FUNC(sub_83213ED0);
PPC_FUNC_IMPL(__imp__sub_83213ED0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15792
	ctx.r3.s64 = ctx.r11.s64 + -15792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213EDC"))) PPC_WEAK_FUNC(sub_83213EDC);
PPC_FUNC_IMPL(__imp__sub_83213EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213EE0"))) PPC_WEAK_FUNC(sub_83213EE0);
PPC_FUNC_IMPL(__imp__sub_83213EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14580(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14580);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11652, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213EFC"))) PPC_WEAK_FUNC(sub_83213EFC);
PPC_FUNC_IMPL(__imp__sub_83213EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213F00"))) PPC_WEAK_FUNC(sub_83213F00);
PPC_FUNC_IMPL(__imp__sub_83213F00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11636
	ctx.r7.s64 = ctx.r8.s64 + 11636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11636(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213F28"))) PPC_WEAK_FUNC(sub_83213F28);
PPC_FUNC_IMPL(__imp__sub_83213F28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11656
	ctx.r3.s64 = ctx.r11.s64 + 11656;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213F3C"))) PPC_WEAK_FUNC(sub_83213F3C);
PPC_FUNC_IMPL(__imp__sub_83213F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213F40"))) PPC_WEAK_FUNC(sub_83213F40);
PPC_FUNC_IMPL(__imp__sub_83213F40) {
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
	// addi r31,r11,11640
	ctx.r31.s64 = ctx.r11.s64 + 11640;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83213F68;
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

__attribute__((alias("__imp__sub_83213F84"))) PPC_WEAK_FUNC(sub_83213F84);
PPC_FUNC_IMPL(__imp__sub_83213F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213F88"))) PPC_WEAK_FUNC(sub_83213F88);
PPC_FUNC_IMPL(__imp__sub_83213F88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15784
	ctx.r3.s64 = ctx.r11.s64 + -15784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213F94"))) PPC_WEAK_FUNC(sub_83213F94);
PPC_FUNC_IMPL(__imp__sub_83213F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213F98"))) PPC_WEAK_FUNC(sub_83213F98);
PPC_FUNC_IMPL(__imp__sub_83213F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14536, ctx.r11.u16);
	// ble cr6,0x83213fb8
	if (!cr6.gt) goto loc_83213FB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14536, ctx.r11.u16);
loc_83213FB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15776
	ctx.r3.s64 = ctx.r11.s64 + -15776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213FC4"))) PPC_WEAK_FUNC(sub_83213FC4);
PPC_FUNC_IMPL(__imp__sub_83213FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213FC8"))) PPC_WEAK_FUNC(sub_83213FC8);
PPC_FUNC_IMPL(__imp__sub_83213FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14528, ctx.r11.u16);
	// ble cr6,0x83213fe8
	if (!cr6.gt) goto loc_83213FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14528, ctx.r11.u16);
loc_83213FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15768
	ctx.r3.s64 = ctx.r11.s64 + -15768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213FF4"))) PPC_WEAK_FUNC(sub_83213FF4);
PPC_FUNC_IMPL(__imp__sub_83213FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213FF8"))) PPC_WEAK_FUNC(sub_83213FF8);
PPC_FUNC_IMPL(__imp__sub_83213FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14520, ctx.r11.u16);
	// ble cr6,0x83214018
	if (!cr6.gt) goto loc_83214018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14520, ctx.r11.u16);
loc_83214018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15760
	ctx.r3.s64 = ctx.r11.s64 + -15760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214024"))) PPC_WEAK_FUNC(sub_83214024);
PPC_FUNC_IMPL(__imp__sub_83214024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214028"))) PPC_WEAK_FUNC(sub_83214028);
PPC_FUNC_IMPL(__imp__sub_83214028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14512, ctx.r11.u16);
	// ble cr6,0x83214048
	if (!cr6.gt) goto loc_83214048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14512, ctx.r11.u16);
loc_83214048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15752
	ctx.r3.s64 = ctx.r11.s64 + -15752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214054"))) PPC_WEAK_FUNC(sub_83214054);
PPC_FUNC_IMPL(__imp__sub_83214054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214058"))) PPC_WEAK_FUNC(sub_83214058);
PPC_FUNC_IMPL(__imp__sub_83214058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14504, ctx.r11.u16);
	// ble cr6,0x83214078
	if (!cr6.gt) goto loc_83214078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14504, ctx.r11.u16);
loc_83214078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15744
	ctx.r3.s64 = ctx.r11.s64 + -15744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214084"))) PPC_WEAK_FUNC(sub_83214084);
PPC_FUNC_IMPL(__imp__sub_83214084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214088"))) PPC_WEAK_FUNC(sub_83214088);
PPC_FUNC_IMPL(__imp__sub_83214088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14496, ctx.r11.u16);
	// ble cr6,0x832140a8
	if (!cr6.gt) goto loc_832140A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14496, ctx.r11.u16);
loc_832140A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15736
	ctx.r3.s64 = ctx.r11.s64 + -15736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832140B4"))) PPC_WEAK_FUNC(sub_832140B4);
PPC_FUNC_IMPL(__imp__sub_832140B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832140B8"))) PPC_WEAK_FUNC(sub_832140B8);
PPC_FUNC_IMPL(__imp__sub_832140B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14488, ctx.r11.u16);
	// ble cr6,0x832140d8
	if (!cr6.gt) goto loc_832140D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14488, ctx.r11.u16);
loc_832140D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15728
	ctx.r3.s64 = ctx.r11.s64 + -15728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832140E4"))) PPC_WEAK_FUNC(sub_832140E4);
PPC_FUNC_IMPL(__imp__sub_832140E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832140E8"))) PPC_WEAK_FUNC(sub_832140E8);
PPC_FUNC_IMPL(__imp__sub_832140E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14480, ctx.r11.u16);
	// ble cr6,0x83214108
	if (!cr6.gt) goto loc_83214108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14480, ctx.r11.u16);
loc_83214108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15720
	ctx.r3.s64 = ctx.r11.s64 + -15720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214114"))) PPC_WEAK_FUNC(sub_83214114);
PPC_FUNC_IMPL(__imp__sub_83214114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214118"))) PPC_WEAK_FUNC(sub_83214118);
PPC_FUNC_IMPL(__imp__sub_83214118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14472, ctx.r11.u16);
	// ble cr6,0x83214138
	if (!cr6.gt) goto loc_83214138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14472, ctx.r11.u16);
loc_83214138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15712
	ctx.r3.s64 = ctx.r11.s64 + -15712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214144"))) PPC_WEAK_FUNC(sub_83214144);
PPC_FUNC_IMPL(__imp__sub_83214144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214148"))) PPC_WEAK_FUNC(sub_83214148);
PPC_FUNC_IMPL(__imp__sub_83214148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14464, ctx.r11.u16);
	// ble cr6,0x83214168
	if (!cr6.gt) goto loc_83214168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14464, ctx.r11.u16);
loc_83214168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15704
	ctx.r3.s64 = ctx.r11.s64 + -15704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214174"))) PPC_WEAK_FUNC(sub_83214174);
PPC_FUNC_IMPL(__imp__sub_83214174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214178"))) PPC_WEAK_FUNC(sub_83214178);
PPC_FUNC_IMPL(__imp__sub_83214178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14544);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14456, ctx.r11.u16);
	// ble cr6,0x83214198
	if (!cr6.gt) goto loc_83214198;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14456, ctx.r11.u16);
loc_83214198:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15696
	ctx.r3.s64 = ctx.r11.s64 + -15696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832141A4"))) PPC_WEAK_FUNC(sub_832141A4);
PPC_FUNC_IMPL(__imp__sub_832141A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832141A8"))) PPC_WEAK_FUNC(sub_832141A8);
PPC_FUNC_IMPL(__imp__sub_832141A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15688
	ctx.r3.s64 = ctx.r11.s64 + -15688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832141B4"))) PPC_WEAK_FUNC(sub_832141B4);
PPC_FUNC_IMPL(__imp__sub_832141B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832141B8"))) PPC_WEAK_FUNC(sub_832141B8);
PPC_FUNC_IMPL(__imp__sub_832141B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14444(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14444);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11668, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832141D4"))) PPC_WEAK_FUNC(sub_832141D4);
PPC_FUNC_IMPL(__imp__sub_832141D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832141D8"))) PPC_WEAK_FUNC(sub_832141D8);
PPC_FUNC_IMPL(__imp__sub_832141D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11664
	ctx.r7.s64 = ctx.r8.s64 + 11664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214200"))) PPC_WEAK_FUNC(sub_83214200);
PPC_FUNC_IMPL(__imp__sub_83214200) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15680
	ctx.r3.s64 = ctx.r11.s64 + -15680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321420C"))) PPC_WEAK_FUNC(sub_8321420C);
PPC_FUNC_IMPL(__imp__sub_8321420C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214210"))) PPC_WEAK_FUNC(sub_83214210);
PPC_FUNC_IMPL(__imp__sub_83214210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14400, ctx.r11.u16);
	// ble cr6,0x83214230
	if (!cr6.gt) goto loc_83214230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14400, ctx.r11.u16);
loc_83214230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15672
	ctx.r3.s64 = ctx.r11.s64 + -15672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321423C"))) PPC_WEAK_FUNC(sub_8321423C);
PPC_FUNC_IMPL(__imp__sub_8321423C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214240"))) PPC_WEAK_FUNC(sub_83214240);
PPC_FUNC_IMPL(__imp__sub_83214240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14392, ctx.r11.u16);
	// ble cr6,0x83214260
	if (!cr6.gt) goto loc_83214260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14392, ctx.r11.u16);
loc_83214260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15664
	ctx.r3.s64 = ctx.r11.s64 + -15664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321426C"))) PPC_WEAK_FUNC(sub_8321426C);
PPC_FUNC_IMPL(__imp__sub_8321426C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214270"))) PPC_WEAK_FUNC(sub_83214270);
PPC_FUNC_IMPL(__imp__sub_83214270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14384, ctx.r11.u16);
	// ble cr6,0x83214290
	if (!cr6.gt) goto loc_83214290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14384, ctx.r11.u16);
loc_83214290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15656
	ctx.r3.s64 = ctx.r11.s64 + -15656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321429C"))) PPC_WEAK_FUNC(sub_8321429C);
PPC_FUNC_IMPL(__imp__sub_8321429C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832142A0"))) PPC_WEAK_FUNC(sub_832142A0);
PPC_FUNC_IMPL(__imp__sub_832142A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14376, ctx.r11.u16);
	// ble cr6,0x832142c0
	if (!cr6.gt) goto loc_832142C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14376, ctx.r11.u16);
loc_832142C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15648
	ctx.r3.s64 = ctx.r11.s64 + -15648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832142CC"))) PPC_WEAK_FUNC(sub_832142CC);
PPC_FUNC_IMPL(__imp__sub_832142CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832142D0"))) PPC_WEAK_FUNC(sub_832142D0);
PPC_FUNC_IMPL(__imp__sub_832142D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14368, ctx.r11.u16);
	// ble cr6,0x832142f0
	if (!cr6.gt) goto loc_832142F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14368, ctx.r11.u16);
loc_832142F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15640
	ctx.r3.s64 = ctx.r11.s64 + -15640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832142FC"))) PPC_WEAK_FUNC(sub_832142FC);
PPC_FUNC_IMPL(__imp__sub_832142FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214300"))) PPC_WEAK_FUNC(sub_83214300);
PPC_FUNC_IMPL(__imp__sub_83214300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14360, ctx.r11.u16);
	// ble cr6,0x83214320
	if (!cr6.gt) goto loc_83214320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14360, ctx.r11.u16);
loc_83214320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15632
	ctx.r3.s64 = ctx.r11.s64 + -15632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321432C"))) PPC_WEAK_FUNC(sub_8321432C);
PPC_FUNC_IMPL(__imp__sub_8321432C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214330"))) PPC_WEAK_FUNC(sub_83214330);
PPC_FUNC_IMPL(__imp__sub_83214330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14352, ctx.r11.u16);
	// ble cr6,0x83214350
	if (!cr6.gt) goto loc_83214350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14352, ctx.r11.u16);
loc_83214350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15624
	ctx.r3.s64 = ctx.r11.s64 + -15624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321435C"))) PPC_WEAK_FUNC(sub_8321435C);
PPC_FUNC_IMPL(__imp__sub_8321435C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214360"))) PPC_WEAK_FUNC(sub_83214360);
PPC_FUNC_IMPL(__imp__sub_83214360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14344, ctx.r11.u16);
	// ble cr6,0x83214380
	if (!cr6.gt) goto loc_83214380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14344, ctx.r11.u16);
loc_83214380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15616
	ctx.r3.s64 = ctx.r11.s64 + -15616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321438C"))) PPC_WEAK_FUNC(sub_8321438C);
PPC_FUNC_IMPL(__imp__sub_8321438C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214390"))) PPC_WEAK_FUNC(sub_83214390);
PPC_FUNC_IMPL(__imp__sub_83214390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14336, ctx.r11.u16);
	// ble cr6,0x832143b0
	if (!cr6.gt) goto loc_832143B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14336, ctx.r11.u16);
loc_832143B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15608
	ctx.r3.s64 = ctx.r11.s64 + -15608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832143BC"))) PPC_WEAK_FUNC(sub_832143BC);
PPC_FUNC_IMPL(__imp__sub_832143BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832143C0"))) PPC_WEAK_FUNC(sub_832143C0);
PPC_FUNC_IMPL(__imp__sub_832143C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14328, ctx.r11.u16);
	// ble cr6,0x832143e0
	if (!cr6.gt) goto loc_832143E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14328, ctx.r11.u16);
loc_832143E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15600
	ctx.r3.s64 = ctx.r11.s64 + -15600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832143EC"))) PPC_WEAK_FUNC(sub_832143EC);
PPC_FUNC_IMPL(__imp__sub_832143EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832143F0"))) PPC_WEAK_FUNC(sub_832143F0);
PPC_FUNC_IMPL(__imp__sub_832143F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14320, ctx.r11.u16);
	// ble cr6,0x83214410
	if (!cr6.gt) goto loc_83214410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14320, ctx.r11.u16);
loc_83214410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15592
	ctx.r3.s64 = ctx.r11.s64 + -15592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321441C"))) PPC_WEAK_FUNC(sub_8321441C);
PPC_FUNC_IMPL(__imp__sub_8321441C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214420"))) PPC_WEAK_FUNC(sub_83214420);
PPC_FUNC_IMPL(__imp__sub_83214420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15584
	ctx.r3.s64 = ctx.r11.s64 + -15584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321442C"))) PPC_WEAK_FUNC(sub_8321442C);
PPC_FUNC_IMPL(__imp__sub_8321442C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214430"))) PPC_WEAK_FUNC(sub_83214430);
PPC_FUNC_IMPL(__imp__sub_83214430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14308);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11688, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321444C"))) PPC_WEAK_FUNC(sub_8321444C);
PPC_FUNC_IMPL(__imp__sub_8321444C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214450"))) PPC_WEAK_FUNC(sub_83214450);
PPC_FUNC_IMPL(__imp__sub_83214450) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11672
	ctx.r7.s64 = ctx.r8.s64 + 11672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214478"))) PPC_WEAK_FUNC(sub_83214478);
PPC_FUNC_IMPL(__imp__sub_83214478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11692
	ctx.r3.s64 = ctx.r11.s64 + 11692;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321448C"))) PPC_WEAK_FUNC(sub_8321448C);
PPC_FUNC_IMPL(__imp__sub_8321448C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214490"))) PPC_WEAK_FUNC(sub_83214490);
PPC_FUNC_IMPL(__imp__sub_83214490) {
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
	// addi r31,r11,11676
	ctx.r31.s64 = ctx.r11.s64 + 11676;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832144B8;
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

__attribute__((alias("__imp__sub_832144D4"))) PPC_WEAK_FUNC(sub_832144D4);
PPC_FUNC_IMPL(__imp__sub_832144D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832144D8"))) PPC_WEAK_FUNC(sub_832144D8);
PPC_FUNC_IMPL(__imp__sub_832144D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15576
	ctx.r3.s64 = ctx.r11.s64 + -15576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832144E4"))) PPC_WEAK_FUNC(sub_832144E4);
PPC_FUNC_IMPL(__imp__sub_832144E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832144E8"))) PPC_WEAK_FUNC(sub_832144E8);
PPC_FUNC_IMPL(__imp__sub_832144E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14264, ctx.r11.u16);
	// ble cr6,0x83214508
	if (!cr6.gt) goto loc_83214508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14264, ctx.r11.u16);
loc_83214508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15568
	ctx.r3.s64 = ctx.r11.s64 + -15568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214514"))) PPC_WEAK_FUNC(sub_83214514);
PPC_FUNC_IMPL(__imp__sub_83214514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214518"))) PPC_WEAK_FUNC(sub_83214518);
PPC_FUNC_IMPL(__imp__sub_83214518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14256, ctx.r11.u16);
	// ble cr6,0x83214538
	if (!cr6.gt) goto loc_83214538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14256, ctx.r11.u16);
loc_83214538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15560
	ctx.r3.s64 = ctx.r11.s64 + -15560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214544"))) PPC_WEAK_FUNC(sub_83214544);
PPC_FUNC_IMPL(__imp__sub_83214544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214548"))) PPC_WEAK_FUNC(sub_83214548);
PPC_FUNC_IMPL(__imp__sub_83214548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14248, ctx.r11.u16);
	// ble cr6,0x83214568
	if (!cr6.gt) goto loc_83214568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14248, ctx.r11.u16);
loc_83214568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15552
	ctx.r3.s64 = ctx.r11.s64 + -15552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214574"))) PPC_WEAK_FUNC(sub_83214574);
PPC_FUNC_IMPL(__imp__sub_83214574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214578"))) PPC_WEAK_FUNC(sub_83214578);
PPC_FUNC_IMPL(__imp__sub_83214578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14240, ctx.r11.u16);
	// ble cr6,0x83214598
	if (!cr6.gt) goto loc_83214598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14240, ctx.r11.u16);
loc_83214598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15544
	ctx.r3.s64 = ctx.r11.s64 + -15544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832145A4"))) PPC_WEAK_FUNC(sub_832145A4);
PPC_FUNC_IMPL(__imp__sub_832145A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832145A8"))) PPC_WEAK_FUNC(sub_832145A8);
PPC_FUNC_IMPL(__imp__sub_832145A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14232, ctx.r11.u16);
	// ble cr6,0x832145c8
	if (!cr6.gt) goto loc_832145C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14232, ctx.r11.u16);
loc_832145C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15536
	ctx.r3.s64 = ctx.r11.s64 + -15536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832145D4"))) PPC_WEAK_FUNC(sub_832145D4);
PPC_FUNC_IMPL(__imp__sub_832145D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832145D8"))) PPC_WEAK_FUNC(sub_832145D8);
PPC_FUNC_IMPL(__imp__sub_832145D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14224, ctx.r11.u16);
	// ble cr6,0x832145f8
	if (!cr6.gt) goto loc_832145F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14224, ctx.r11.u16);
loc_832145F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15528
	ctx.r3.s64 = ctx.r11.s64 + -15528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214604"))) PPC_WEAK_FUNC(sub_83214604);
PPC_FUNC_IMPL(__imp__sub_83214604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214608"))) PPC_WEAK_FUNC(sub_83214608);
PPC_FUNC_IMPL(__imp__sub_83214608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14216, ctx.r11.u16);
	// ble cr6,0x83214628
	if (!cr6.gt) goto loc_83214628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14216, ctx.r11.u16);
loc_83214628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15520
	ctx.r3.s64 = ctx.r11.s64 + -15520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214634"))) PPC_WEAK_FUNC(sub_83214634);
PPC_FUNC_IMPL(__imp__sub_83214634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214638"))) PPC_WEAK_FUNC(sub_83214638);
PPC_FUNC_IMPL(__imp__sub_83214638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14208, ctx.r11.u16);
	// ble cr6,0x83214658
	if (!cr6.gt) goto loc_83214658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14208, ctx.r11.u16);
loc_83214658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15512
	ctx.r3.s64 = ctx.r11.s64 + -15512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214664"))) PPC_WEAK_FUNC(sub_83214664);
PPC_FUNC_IMPL(__imp__sub_83214664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214668"))) PPC_WEAK_FUNC(sub_83214668);
PPC_FUNC_IMPL(__imp__sub_83214668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14200, ctx.r11.u16);
	// ble cr6,0x83214688
	if (!cr6.gt) goto loc_83214688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14200, ctx.r11.u16);
loc_83214688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15504
	ctx.r3.s64 = ctx.r11.s64 + -15504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214694"))) PPC_WEAK_FUNC(sub_83214694);
PPC_FUNC_IMPL(__imp__sub_83214694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214698"))) PPC_WEAK_FUNC(sub_83214698);
PPC_FUNC_IMPL(__imp__sub_83214698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14192, ctx.r11.u16);
	// ble cr6,0x832146b8
	if (!cr6.gt) goto loc_832146B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14192, ctx.r11.u16);
loc_832146B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15496
	ctx.r3.s64 = ctx.r11.s64 + -15496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832146C4"))) PPC_WEAK_FUNC(sub_832146C4);
PPC_FUNC_IMPL(__imp__sub_832146C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832146C8"))) PPC_WEAK_FUNC(sub_832146C8);
PPC_FUNC_IMPL(__imp__sub_832146C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14184, ctx.r11.u16);
	// ble cr6,0x832146e8
	if (!cr6.gt) goto loc_832146E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14184, ctx.r11.u16);
loc_832146E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15488
	ctx.r3.s64 = ctx.r11.s64 + -15488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832146F4"))) PPC_WEAK_FUNC(sub_832146F4);
PPC_FUNC_IMPL(__imp__sub_832146F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832146F8"))) PPC_WEAK_FUNC(sub_832146F8);
PPC_FUNC_IMPL(__imp__sub_832146F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15480
	ctx.r3.s64 = ctx.r11.s64 + -15480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214704"))) PPC_WEAK_FUNC(sub_83214704);
PPC_FUNC_IMPL(__imp__sub_83214704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214708"))) PPC_WEAK_FUNC(sub_83214708);
PPC_FUNC_IMPL(__imp__sub_83214708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14172(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14172);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11716, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214724"))) PPC_WEAK_FUNC(sub_83214724);
PPC_FUNC_IMPL(__imp__sub_83214724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214728"))) PPC_WEAK_FUNC(sub_83214728);
PPC_FUNC_IMPL(__imp__sub_83214728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11700
	ctx.r7.s64 = ctx.r8.s64 + 11700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11700(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214750"))) PPC_WEAK_FUNC(sub_83214750);
PPC_FUNC_IMPL(__imp__sub_83214750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11720
	ctx.r3.s64 = ctx.r11.s64 + 11720;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214764"))) PPC_WEAK_FUNC(sub_83214764);
PPC_FUNC_IMPL(__imp__sub_83214764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214768"))) PPC_WEAK_FUNC(sub_83214768);
PPC_FUNC_IMPL(__imp__sub_83214768) {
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
	// addi r31,r11,11704
	ctx.r31.s64 = ctx.r11.s64 + 11704;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83214790;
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

__attribute__((alias("__imp__sub_832147AC"))) PPC_WEAK_FUNC(sub_832147AC);
PPC_FUNC_IMPL(__imp__sub_832147AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832147B0"))) PPC_WEAK_FUNC(sub_832147B0);
PPC_FUNC_IMPL(__imp__sub_832147B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15472
	ctx.r3.s64 = ctx.r11.s64 + -15472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832147BC"))) PPC_WEAK_FUNC(sub_832147BC);
PPC_FUNC_IMPL(__imp__sub_832147BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832147C0"))) PPC_WEAK_FUNC(sub_832147C0);
PPC_FUNC_IMPL(__imp__sub_832147C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14128, ctx.r11.u16);
	// ble cr6,0x832147e0
	if (!cr6.gt) goto loc_832147E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14128, ctx.r11.u16);
loc_832147E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15464
	ctx.r3.s64 = ctx.r11.s64 + -15464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832147EC"))) PPC_WEAK_FUNC(sub_832147EC);
PPC_FUNC_IMPL(__imp__sub_832147EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832147F0"))) PPC_WEAK_FUNC(sub_832147F0);
PPC_FUNC_IMPL(__imp__sub_832147F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14120, ctx.r11.u16);
	// ble cr6,0x83214810
	if (!cr6.gt) goto loc_83214810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14120, ctx.r11.u16);
loc_83214810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15456
	ctx.r3.s64 = ctx.r11.s64 + -15456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321481C"))) PPC_WEAK_FUNC(sub_8321481C);
PPC_FUNC_IMPL(__imp__sub_8321481C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214820"))) PPC_WEAK_FUNC(sub_83214820);
PPC_FUNC_IMPL(__imp__sub_83214820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14112, ctx.r11.u16);
	// ble cr6,0x83214840
	if (!cr6.gt) goto loc_83214840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14112, ctx.r11.u16);
loc_83214840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15448
	ctx.r3.s64 = ctx.r11.s64 + -15448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321484C"))) PPC_WEAK_FUNC(sub_8321484C);
PPC_FUNC_IMPL(__imp__sub_8321484C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214850"))) PPC_WEAK_FUNC(sub_83214850);
PPC_FUNC_IMPL(__imp__sub_83214850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14104, ctx.r11.u16);
	// ble cr6,0x83214870
	if (!cr6.gt) goto loc_83214870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14104, ctx.r11.u16);
loc_83214870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15440
	ctx.r3.s64 = ctx.r11.s64 + -15440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321487C"))) PPC_WEAK_FUNC(sub_8321487C);
PPC_FUNC_IMPL(__imp__sub_8321487C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214880"))) PPC_WEAK_FUNC(sub_83214880);
PPC_FUNC_IMPL(__imp__sub_83214880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14096, ctx.r11.u16);
	// ble cr6,0x832148a0
	if (!cr6.gt) goto loc_832148A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14096, ctx.r11.u16);
loc_832148A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15432
	ctx.r3.s64 = ctx.r11.s64 + -15432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832148AC"))) PPC_WEAK_FUNC(sub_832148AC);
PPC_FUNC_IMPL(__imp__sub_832148AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832148B0"))) PPC_WEAK_FUNC(sub_832148B0);
PPC_FUNC_IMPL(__imp__sub_832148B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14088, ctx.r11.u16);
	// ble cr6,0x832148d0
	if (!cr6.gt) goto loc_832148D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14088, ctx.r11.u16);
loc_832148D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15424
	ctx.r3.s64 = ctx.r11.s64 + -15424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832148DC"))) PPC_WEAK_FUNC(sub_832148DC);
PPC_FUNC_IMPL(__imp__sub_832148DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832148E0"))) PPC_WEAK_FUNC(sub_832148E0);
PPC_FUNC_IMPL(__imp__sub_832148E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14080, ctx.r11.u16);
	// ble cr6,0x83214900
	if (!cr6.gt) goto loc_83214900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14080, ctx.r11.u16);
loc_83214900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15416
	ctx.r3.s64 = ctx.r11.s64 + -15416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321490C"))) PPC_WEAK_FUNC(sub_8321490C);
PPC_FUNC_IMPL(__imp__sub_8321490C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214910"))) PPC_WEAK_FUNC(sub_83214910);
PPC_FUNC_IMPL(__imp__sub_83214910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14072, ctx.r11.u16);
	// ble cr6,0x83214930
	if (!cr6.gt) goto loc_83214930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14072, ctx.r11.u16);
loc_83214930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15408
	ctx.r3.s64 = ctx.r11.s64 + -15408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321493C"))) PPC_WEAK_FUNC(sub_8321493C);
PPC_FUNC_IMPL(__imp__sub_8321493C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214940"))) PPC_WEAK_FUNC(sub_83214940);
PPC_FUNC_IMPL(__imp__sub_83214940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14064, ctx.r11.u16);
	// ble cr6,0x83214960
	if (!cr6.gt) goto loc_83214960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14064, ctx.r11.u16);
loc_83214960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15400
	ctx.r3.s64 = ctx.r11.s64 + -15400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321496C"))) PPC_WEAK_FUNC(sub_8321496C);
PPC_FUNC_IMPL(__imp__sub_8321496C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214970"))) PPC_WEAK_FUNC(sub_83214970);
PPC_FUNC_IMPL(__imp__sub_83214970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14056, ctx.r11.u16);
	// ble cr6,0x83214990
	if (!cr6.gt) goto loc_83214990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14056, ctx.r11.u16);
loc_83214990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15392
	ctx.r3.s64 = ctx.r11.s64 + -15392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321499C"))) PPC_WEAK_FUNC(sub_8321499C);
PPC_FUNC_IMPL(__imp__sub_8321499C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832149A0"))) PPC_WEAK_FUNC(sub_832149A0);
PPC_FUNC_IMPL(__imp__sub_832149A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14048, ctx.r11.u16);
	// ble cr6,0x832149c0
	if (!cr6.gt) goto loc_832149C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14048, ctx.r11.u16);
loc_832149C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15384
	ctx.r3.s64 = ctx.r11.s64 + -15384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832149CC"))) PPC_WEAK_FUNC(sub_832149CC);
PPC_FUNC_IMPL(__imp__sub_832149CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832149D0"))) PPC_WEAK_FUNC(sub_832149D0);
PPC_FUNC_IMPL(__imp__sub_832149D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15376
	ctx.r3.s64 = ctx.r11.s64 + -15376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832149DC"))) PPC_WEAK_FUNC(sub_832149DC);
PPC_FUNC_IMPL(__imp__sub_832149DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832149E0"))) PPC_WEAK_FUNC(sub_832149E0);
PPC_FUNC_IMPL(__imp__sub_832149E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14036(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14036);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11744, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832149FC"))) PPC_WEAK_FUNC(sub_832149FC);
PPC_FUNC_IMPL(__imp__sub_832149FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214A00"))) PPC_WEAK_FUNC(sub_83214A00);
PPC_FUNC_IMPL(__imp__sub_83214A00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11728
	ctx.r7.s64 = ctx.r8.s64 + 11728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11728(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83214A28"))) PPC_WEAK_FUNC(sub_83214A28);
PPC_FUNC_IMPL(__imp__sub_83214A28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11748
	ctx.r3.s64 = ctx.r11.s64 + 11748;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83214A3C"))) PPC_WEAK_FUNC(sub_83214A3C);
PPC_FUNC_IMPL(__imp__sub_83214A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83214A40"))) PPC_WEAK_FUNC(sub_83214A40);
PPC_FUNC_IMPL(__imp__sub_83214A40) {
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
	// addi r31,r11,11732
	ctx.r31.s64 = ctx.r11.s64 + 11732;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83214A68;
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

