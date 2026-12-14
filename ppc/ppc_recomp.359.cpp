#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_832391C8"))) PPC_WEAK_FUNC(sub_832391C8);
PPC_FUNC_IMPL(__imp__sub_832391C8) {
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
	// sth r11,26412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26412, ctx.r11.u16);
	// ble cr6,0x832391e8
	if (!cr6.gt) goto loc_832391E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26412, ctx.r11.u16);
loc_832391E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7224
	ctx.r3.s64 = ctx.r11.s64 + 7224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832391F4"))) PPC_WEAK_FUNC(sub_832391F4);
PPC_FUNC_IMPL(__imp__sub_832391F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832391F8"))) PPC_WEAK_FUNC(sub_832391F8);
PPC_FUNC_IMPL(__imp__sub_832391F8) {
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
	// sth r11,26420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26420, ctx.r11.u16);
	// ble cr6,0x83239218
	if (!cr6.gt) goto loc_83239218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26420, ctx.r11.u16);
loc_83239218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7232
	ctx.r3.s64 = ctx.r11.s64 + 7232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239224"))) PPC_WEAK_FUNC(sub_83239224);
PPC_FUNC_IMPL(__imp__sub_83239224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239228"))) PPC_WEAK_FUNC(sub_83239228);
PPC_FUNC_IMPL(__imp__sub_83239228) {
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
	// sth r11,26428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26428, ctx.r11.u16);
	// ble cr6,0x83239248
	if (!cr6.gt) goto loc_83239248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26428, ctx.r11.u16);
loc_83239248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7240
	ctx.r3.s64 = ctx.r11.s64 + 7240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239254"))) PPC_WEAK_FUNC(sub_83239254);
PPC_FUNC_IMPL(__imp__sub_83239254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239258"))) PPC_WEAK_FUNC(sub_83239258);
PPC_FUNC_IMPL(__imp__sub_83239258) {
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
	// sth r11,26436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26436, ctx.r11.u16);
	// ble cr6,0x83239278
	if (!cr6.gt) goto loc_83239278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26436, ctx.r11.u16);
loc_83239278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7248
	ctx.r3.s64 = ctx.r11.s64 + 7248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239284"))) PPC_WEAK_FUNC(sub_83239284);
PPC_FUNC_IMPL(__imp__sub_83239284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239288"))) PPC_WEAK_FUNC(sub_83239288);
PPC_FUNC_IMPL(__imp__sub_83239288) {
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
	// sth r11,26444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26444, ctx.r11.u16);
	// ble cr6,0x832392a8
	if (!cr6.gt) goto loc_832392A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26444, ctx.r11.u16);
loc_832392A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7256
	ctx.r3.s64 = ctx.r11.s64 + 7256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832392B4"))) PPC_WEAK_FUNC(sub_832392B4);
PPC_FUNC_IMPL(__imp__sub_832392B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832392B8"))) PPC_WEAK_FUNC(sub_832392B8);
PPC_FUNC_IMPL(__imp__sub_832392B8) {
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
	// sth r11,26452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26452, ctx.r11.u16);
	// ble cr6,0x832392d8
	if (!cr6.gt) goto loc_832392D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26452, ctx.r11.u16);
loc_832392D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7264
	ctx.r3.s64 = ctx.r11.s64 + 7264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832392E4"))) PPC_WEAK_FUNC(sub_832392E4);
PPC_FUNC_IMPL(__imp__sub_832392E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832392E8"))) PPC_WEAK_FUNC(sub_832392E8);
PPC_FUNC_IMPL(__imp__sub_832392E8) {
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
	// sth r11,26460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26460, ctx.r11.u16);
	// ble cr6,0x83239308
	if (!cr6.gt) goto loc_83239308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26460, ctx.r11.u16);
loc_83239308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7272
	ctx.r3.s64 = ctx.r11.s64 + 7272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239314"))) PPC_WEAK_FUNC(sub_83239314);
PPC_FUNC_IMPL(__imp__sub_83239314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239318"))) PPC_WEAK_FUNC(sub_83239318);
PPC_FUNC_IMPL(__imp__sub_83239318) {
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
	// sth r11,26468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26468, ctx.r11.u16);
	// ble cr6,0x83239338
	if (!cr6.gt) goto loc_83239338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26468, ctx.r11.u16);
loc_83239338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7280
	ctx.r3.s64 = ctx.r11.s64 + 7280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239344"))) PPC_WEAK_FUNC(sub_83239344);
PPC_FUNC_IMPL(__imp__sub_83239344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239348"))) PPC_WEAK_FUNC(sub_83239348);
PPC_FUNC_IMPL(__imp__sub_83239348) {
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
	// sth r11,26476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26476, ctx.r11.u16);
	// ble cr6,0x83239368
	if (!cr6.gt) goto loc_83239368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26476, ctx.r11.u16);
loc_83239368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7288
	ctx.r3.s64 = ctx.r11.s64 + 7288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239374"))) PPC_WEAK_FUNC(sub_83239374);
PPC_FUNC_IMPL(__imp__sub_83239374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239378"))) PPC_WEAK_FUNC(sub_83239378);
PPC_FUNC_IMPL(__imp__sub_83239378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7296
	ctx.r3.s64 = ctx.r11.s64 + 7296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239384"))) PPC_WEAK_FUNC(sub_83239384);
PPC_FUNC_IMPL(__imp__sub_83239384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239388"))) PPC_WEAK_FUNC(sub_83239388);
PPC_FUNC_IMPL(__imp__sub_83239388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26488);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20208, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832393A4"))) PPC_WEAK_FUNC(sub_832393A4);
PPC_FUNC_IMPL(__imp__sub_832393A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832393A8"))) PPC_WEAK_FUNC(sub_832393A8);
PPC_FUNC_IMPL(__imp__sub_832393A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20192
	ctx.r7.s64 = ctx.r8.s64 + 20192;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20192(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20192);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20192(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20192, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832393D0"))) PPC_WEAK_FUNC(sub_832393D0);
PPC_FUNC_IMPL(__imp__sub_832393D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20212
	ctx.r3.s64 = ctx.r11.s64 + 20212;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832393E4"))) PPC_WEAK_FUNC(sub_832393E4);
PPC_FUNC_IMPL(__imp__sub_832393E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832393E8"))) PPC_WEAK_FUNC(sub_832393E8);
PPC_FUNC_IMPL(__imp__sub_832393E8) {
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
	// addi r31,r11,20196
	ctx.r31.s64 = ctx.r11.s64 + 20196;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83239410;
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

__attribute__((alias("__imp__sub_8323942C"))) PPC_WEAK_FUNC(sub_8323942C);
PPC_FUNC_IMPL(__imp__sub_8323942C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239430"))) PPC_WEAK_FUNC(sub_83239430);
PPC_FUNC_IMPL(__imp__sub_83239430) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20220
	ctx.r7.s64 = ctx.r8.s64 + 20220;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20220(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20220);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20220, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239458"))) PPC_WEAK_FUNC(sub_83239458);
PPC_FUNC_IMPL(__imp__sub_83239458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7304
	ctx.r3.s64 = ctx.r11.s64 + 7304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239464"))) PPC_WEAK_FUNC(sub_83239464);
PPC_FUNC_IMPL(__imp__sub_83239464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239468"))) PPC_WEAK_FUNC(sub_83239468);
PPC_FUNC_IMPL(__imp__sub_83239468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26532, ctx.r11.u16);
	// ble cr6,0x83239488
	if (!cr6.gt) goto loc_83239488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26532, ctx.r11.u16);
loc_83239488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7312
	ctx.r3.s64 = ctx.r11.s64 + 7312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239494"))) PPC_WEAK_FUNC(sub_83239494);
PPC_FUNC_IMPL(__imp__sub_83239494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239498"))) PPC_WEAK_FUNC(sub_83239498);
PPC_FUNC_IMPL(__imp__sub_83239498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26540, ctx.r11.u16);
	// ble cr6,0x832394b8
	if (!cr6.gt) goto loc_832394B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26540, ctx.r11.u16);
loc_832394B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7320
	ctx.r3.s64 = ctx.r11.s64 + 7320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832394C4"))) PPC_WEAK_FUNC(sub_832394C4);
PPC_FUNC_IMPL(__imp__sub_832394C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832394C8"))) PPC_WEAK_FUNC(sub_832394C8);
PPC_FUNC_IMPL(__imp__sub_832394C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26548, ctx.r11.u16);
	// ble cr6,0x832394e8
	if (!cr6.gt) goto loc_832394E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26548, ctx.r11.u16);
loc_832394E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7328
	ctx.r3.s64 = ctx.r11.s64 + 7328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832394F4"))) PPC_WEAK_FUNC(sub_832394F4);
PPC_FUNC_IMPL(__imp__sub_832394F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832394F8"))) PPC_WEAK_FUNC(sub_832394F8);
PPC_FUNC_IMPL(__imp__sub_832394F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26556, ctx.r11.u16);
	// ble cr6,0x83239518
	if (!cr6.gt) goto loc_83239518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26556, ctx.r11.u16);
loc_83239518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7336
	ctx.r3.s64 = ctx.r11.s64 + 7336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239524"))) PPC_WEAK_FUNC(sub_83239524);
PPC_FUNC_IMPL(__imp__sub_83239524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239528"))) PPC_WEAK_FUNC(sub_83239528);
PPC_FUNC_IMPL(__imp__sub_83239528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26564, ctx.r11.u16);
	// ble cr6,0x83239548
	if (!cr6.gt) goto loc_83239548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26564, ctx.r11.u16);
loc_83239548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7344
	ctx.r3.s64 = ctx.r11.s64 + 7344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239554"))) PPC_WEAK_FUNC(sub_83239554);
PPC_FUNC_IMPL(__imp__sub_83239554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239558"))) PPC_WEAK_FUNC(sub_83239558);
PPC_FUNC_IMPL(__imp__sub_83239558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26572, ctx.r11.u16);
	// ble cr6,0x83239578
	if (!cr6.gt) goto loc_83239578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26572, ctx.r11.u16);
loc_83239578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7352
	ctx.r3.s64 = ctx.r11.s64 + 7352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239584"))) PPC_WEAK_FUNC(sub_83239584);
PPC_FUNC_IMPL(__imp__sub_83239584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239588"))) PPC_WEAK_FUNC(sub_83239588);
PPC_FUNC_IMPL(__imp__sub_83239588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26580, ctx.r11.u16);
	// ble cr6,0x832395a8
	if (!cr6.gt) goto loc_832395A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26580, ctx.r11.u16);
loc_832395A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7360
	ctx.r3.s64 = ctx.r11.s64 + 7360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832395B4"))) PPC_WEAK_FUNC(sub_832395B4);
PPC_FUNC_IMPL(__imp__sub_832395B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832395B8"))) PPC_WEAK_FUNC(sub_832395B8);
PPC_FUNC_IMPL(__imp__sub_832395B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26588, ctx.r11.u16);
	// ble cr6,0x832395d8
	if (!cr6.gt) goto loc_832395D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26588, ctx.r11.u16);
loc_832395D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7368
	ctx.r3.s64 = ctx.r11.s64 + 7368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832395E4"))) PPC_WEAK_FUNC(sub_832395E4);
PPC_FUNC_IMPL(__imp__sub_832395E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832395E8"))) PPC_WEAK_FUNC(sub_832395E8);
PPC_FUNC_IMPL(__imp__sub_832395E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26596, ctx.r11.u16);
	// ble cr6,0x83239608
	if (!cr6.gt) goto loc_83239608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26596, ctx.r11.u16);
loc_83239608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7376
	ctx.r3.s64 = ctx.r11.s64 + 7376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239614"))) PPC_WEAK_FUNC(sub_83239614);
PPC_FUNC_IMPL(__imp__sub_83239614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239618"))) PPC_WEAK_FUNC(sub_83239618);
PPC_FUNC_IMPL(__imp__sub_83239618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26604, ctx.r11.u16);
	// ble cr6,0x83239638
	if (!cr6.gt) goto loc_83239638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26604, ctx.r11.u16);
loc_83239638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7384
	ctx.r3.s64 = ctx.r11.s64 + 7384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239644"))) PPC_WEAK_FUNC(sub_83239644);
PPC_FUNC_IMPL(__imp__sub_83239644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239648"))) PPC_WEAK_FUNC(sub_83239648);
PPC_FUNC_IMPL(__imp__sub_83239648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26524(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26524);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26612, ctx.r11.u16);
	// ble cr6,0x83239668
	if (!cr6.gt) goto loc_83239668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26612, ctx.r11.u16);
loc_83239668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7392
	ctx.r3.s64 = ctx.r11.s64 + 7392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239674"))) PPC_WEAK_FUNC(sub_83239674);
PPC_FUNC_IMPL(__imp__sub_83239674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239678"))) PPC_WEAK_FUNC(sub_83239678);
PPC_FUNC_IMPL(__imp__sub_83239678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7400
	ctx.r3.s64 = ctx.r11.s64 + 7400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239684"))) PPC_WEAK_FUNC(sub_83239684);
PPC_FUNC_IMPL(__imp__sub_83239684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239688"))) PPC_WEAK_FUNC(sub_83239688);
PPC_FUNC_IMPL(__imp__sub_83239688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26624);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20224, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832396A4"))) PPC_WEAK_FUNC(sub_832396A4);
PPC_FUNC_IMPL(__imp__sub_832396A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832396A8"))) PPC_WEAK_FUNC(sub_832396A8);
PPC_FUNC_IMPL(__imp__sub_832396A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20228
	ctx.r7.s64 = ctx.r8.s64 + 20228;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20228(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20228);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20228(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20228, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832396D0"))) PPC_WEAK_FUNC(sub_832396D0);
PPC_FUNC_IMPL(__imp__sub_832396D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7408
	ctx.r3.s64 = ctx.r11.s64 + 7408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832396DC"))) PPC_WEAK_FUNC(sub_832396DC);
PPC_FUNC_IMPL(__imp__sub_832396DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832396E0"))) PPC_WEAK_FUNC(sub_832396E0);
PPC_FUNC_IMPL(__imp__sub_832396E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26668, ctx.r11.u16);
	// ble cr6,0x83239700
	if (!cr6.gt) goto loc_83239700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26668, ctx.r11.u16);
loc_83239700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7416
	ctx.r3.s64 = ctx.r11.s64 + 7416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323970C"))) PPC_WEAK_FUNC(sub_8323970C);
PPC_FUNC_IMPL(__imp__sub_8323970C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239710"))) PPC_WEAK_FUNC(sub_83239710);
PPC_FUNC_IMPL(__imp__sub_83239710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26676, ctx.r11.u16);
	// ble cr6,0x83239730
	if (!cr6.gt) goto loc_83239730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26676, ctx.r11.u16);
loc_83239730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7424
	ctx.r3.s64 = ctx.r11.s64 + 7424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323973C"))) PPC_WEAK_FUNC(sub_8323973C);
PPC_FUNC_IMPL(__imp__sub_8323973C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239740"))) PPC_WEAK_FUNC(sub_83239740);
PPC_FUNC_IMPL(__imp__sub_83239740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26684, ctx.r11.u16);
	// ble cr6,0x83239760
	if (!cr6.gt) goto loc_83239760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26684, ctx.r11.u16);
loc_83239760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7432
	ctx.r3.s64 = ctx.r11.s64 + 7432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323976C"))) PPC_WEAK_FUNC(sub_8323976C);
PPC_FUNC_IMPL(__imp__sub_8323976C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239770"))) PPC_WEAK_FUNC(sub_83239770);
PPC_FUNC_IMPL(__imp__sub_83239770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26692, ctx.r11.u16);
	// ble cr6,0x83239790
	if (!cr6.gt) goto loc_83239790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26692, ctx.r11.u16);
loc_83239790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7440
	ctx.r3.s64 = ctx.r11.s64 + 7440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323979C"))) PPC_WEAK_FUNC(sub_8323979C);
PPC_FUNC_IMPL(__imp__sub_8323979C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832397A0"))) PPC_WEAK_FUNC(sub_832397A0);
PPC_FUNC_IMPL(__imp__sub_832397A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26700, ctx.r11.u16);
	// ble cr6,0x832397c0
	if (!cr6.gt) goto loc_832397C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26700, ctx.r11.u16);
loc_832397C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7448
	ctx.r3.s64 = ctx.r11.s64 + 7448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832397CC"))) PPC_WEAK_FUNC(sub_832397CC);
PPC_FUNC_IMPL(__imp__sub_832397CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832397D0"))) PPC_WEAK_FUNC(sub_832397D0);
PPC_FUNC_IMPL(__imp__sub_832397D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26708, ctx.r11.u16);
	// ble cr6,0x832397f0
	if (!cr6.gt) goto loc_832397F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26708, ctx.r11.u16);
loc_832397F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7456
	ctx.r3.s64 = ctx.r11.s64 + 7456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832397FC"))) PPC_WEAK_FUNC(sub_832397FC);
PPC_FUNC_IMPL(__imp__sub_832397FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239800"))) PPC_WEAK_FUNC(sub_83239800);
PPC_FUNC_IMPL(__imp__sub_83239800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26716, ctx.r11.u16);
	// ble cr6,0x83239820
	if (!cr6.gt) goto loc_83239820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26716, ctx.r11.u16);
loc_83239820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7464
	ctx.r3.s64 = ctx.r11.s64 + 7464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323982C"))) PPC_WEAK_FUNC(sub_8323982C);
PPC_FUNC_IMPL(__imp__sub_8323982C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239830"))) PPC_WEAK_FUNC(sub_83239830);
PPC_FUNC_IMPL(__imp__sub_83239830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26724, ctx.r11.u16);
	// ble cr6,0x83239850
	if (!cr6.gt) goto loc_83239850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26724, ctx.r11.u16);
loc_83239850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7472
	ctx.r3.s64 = ctx.r11.s64 + 7472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323985C"))) PPC_WEAK_FUNC(sub_8323985C);
PPC_FUNC_IMPL(__imp__sub_8323985C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239860"))) PPC_WEAK_FUNC(sub_83239860);
PPC_FUNC_IMPL(__imp__sub_83239860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26732, ctx.r11.u16);
	// ble cr6,0x83239880
	if (!cr6.gt) goto loc_83239880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26732, ctx.r11.u16);
loc_83239880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7480
	ctx.r3.s64 = ctx.r11.s64 + 7480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323988C"))) PPC_WEAK_FUNC(sub_8323988C);
PPC_FUNC_IMPL(__imp__sub_8323988C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239890"))) PPC_WEAK_FUNC(sub_83239890);
PPC_FUNC_IMPL(__imp__sub_83239890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26740, ctx.r11.u16);
	// ble cr6,0x832398b0
	if (!cr6.gt) goto loc_832398B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26740, ctx.r11.u16);
loc_832398B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7488
	ctx.r3.s64 = ctx.r11.s64 + 7488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832398BC"))) PPC_WEAK_FUNC(sub_832398BC);
PPC_FUNC_IMPL(__imp__sub_832398BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832398C0"))) PPC_WEAK_FUNC(sub_832398C0);
PPC_FUNC_IMPL(__imp__sub_832398C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26660);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26748, ctx.r11.u16);
	// ble cr6,0x832398e0
	if (!cr6.gt) goto loc_832398E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26748, ctx.r11.u16);
loc_832398E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7496
	ctx.r3.s64 = ctx.r11.s64 + 7496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832398EC"))) PPC_WEAK_FUNC(sub_832398EC);
PPC_FUNC_IMPL(__imp__sub_832398EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832398F0"))) PPC_WEAK_FUNC(sub_832398F0);
PPC_FUNC_IMPL(__imp__sub_832398F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7504
	ctx.r3.s64 = ctx.r11.s64 + 7504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832398FC"))) PPC_WEAK_FUNC(sub_832398FC);
PPC_FUNC_IMPL(__imp__sub_832398FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239900"))) PPC_WEAK_FUNC(sub_83239900);
PPC_FUNC_IMPL(__imp__sub_83239900) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26760);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20232, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323991C"))) PPC_WEAK_FUNC(sub_8323991C);
PPC_FUNC_IMPL(__imp__sub_8323991C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239920"))) PPC_WEAK_FUNC(sub_83239920);
PPC_FUNC_IMPL(__imp__sub_83239920) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7512
	ctx.r3.s64 = ctx.r11.s64 + 7512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323992C"))) PPC_WEAK_FUNC(sub_8323992C);
PPC_FUNC_IMPL(__imp__sub_8323992C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239930"))) PPC_WEAK_FUNC(sub_83239930);
PPC_FUNC_IMPL(__imp__sub_83239930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26900, ctx.r11.u16);
	// ble cr6,0x83239950
	if (!cr6.gt) goto loc_83239950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26900, ctx.r11.u16);
loc_83239950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7520
	ctx.r3.s64 = ctx.r11.s64 + 7520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323995C"))) PPC_WEAK_FUNC(sub_8323995C);
PPC_FUNC_IMPL(__imp__sub_8323995C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239960"))) PPC_WEAK_FUNC(sub_83239960);
PPC_FUNC_IMPL(__imp__sub_83239960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26908, ctx.r11.u16);
	// ble cr6,0x83239980
	if (!cr6.gt) goto loc_83239980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26908, ctx.r11.u16);
loc_83239980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7528
	ctx.r3.s64 = ctx.r11.s64 + 7528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323998C"))) PPC_WEAK_FUNC(sub_8323998C);
PPC_FUNC_IMPL(__imp__sub_8323998C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239990"))) PPC_WEAK_FUNC(sub_83239990);
PPC_FUNC_IMPL(__imp__sub_83239990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26916, ctx.r11.u16);
	// ble cr6,0x832399b0
	if (!cr6.gt) goto loc_832399B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26916, ctx.r11.u16);
loc_832399B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7536
	ctx.r3.s64 = ctx.r11.s64 + 7536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832399BC"))) PPC_WEAK_FUNC(sub_832399BC);
PPC_FUNC_IMPL(__imp__sub_832399BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832399C0"))) PPC_WEAK_FUNC(sub_832399C0);
PPC_FUNC_IMPL(__imp__sub_832399C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26924, ctx.r11.u16);
	// ble cr6,0x832399e0
	if (!cr6.gt) goto loc_832399E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26924, ctx.r11.u16);
loc_832399E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7544
	ctx.r3.s64 = ctx.r11.s64 + 7544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832399EC"))) PPC_WEAK_FUNC(sub_832399EC);
PPC_FUNC_IMPL(__imp__sub_832399EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832399F0"))) PPC_WEAK_FUNC(sub_832399F0);
PPC_FUNC_IMPL(__imp__sub_832399F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26932, ctx.r11.u16);
	// ble cr6,0x83239a10
	if (!cr6.gt) goto loc_83239A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26932, ctx.r11.u16);
loc_83239A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7552
	ctx.r3.s64 = ctx.r11.s64 + 7552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239A1C"))) PPC_WEAK_FUNC(sub_83239A1C);
PPC_FUNC_IMPL(__imp__sub_83239A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239A20"))) PPC_WEAK_FUNC(sub_83239A20);
PPC_FUNC_IMPL(__imp__sub_83239A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26940, ctx.r11.u16);
	// ble cr6,0x83239a40
	if (!cr6.gt) goto loc_83239A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26940, ctx.r11.u16);
loc_83239A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7560
	ctx.r3.s64 = ctx.r11.s64 + 7560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239A4C"))) PPC_WEAK_FUNC(sub_83239A4C);
PPC_FUNC_IMPL(__imp__sub_83239A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239A50"))) PPC_WEAK_FUNC(sub_83239A50);
PPC_FUNC_IMPL(__imp__sub_83239A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26948, ctx.r11.u16);
	// ble cr6,0x83239a70
	if (!cr6.gt) goto loc_83239A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26948, ctx.r11.u16);
loc_83239A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7568
	ctx.r3.s64 = ctx.r11.s64 + 7568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239A7C"))) PPC_WEAK_FUNC(sub_83239A7C);
PPC_FUNC_IMPL(__imp__sub_83239A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239A80"))) PPC_WEAK_FUNC(sub_83239A80);
PPC_FUNC_IMPL(__imp__sub_83239A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26956, ctx.r11.u16);
	// ble cr6,0x83239aa0
	if (!cr6.gt) goto loc_83239AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26956, ctx.r11.u16);
loc_83239AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7576
	ctx.r3.s64 = ctx.r11.s64 + 7576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239AAC"))) PPC_WEAK_FUNC(sub_83239AAC);
PPC_FUNC_IMPL(__imp__sub_83239AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239AB0"))) PPC_WEAK_FUNC(sub_83239AB0);
PPC_FUNC_IMPL(__imp__sub_83239AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26964, ctx.r11.u16);
	// ble cr6,0x83239ad0
	if (!cr6.gt) goto loc_83239AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26964, ctx.r11.u16);
loc_83239AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7584
	ctx.r3.s64 = ctx.r11.s64 + 7584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239ADC"))) PPC_WEAK_FUNC(sub_83239ADC);
PPC_FUNC_IMPL(__imp__sub_83239ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239AE0"))) PPC_WEAK_FUNC(sub_83239AE0);
PPC_FUNC_IMPL(__imp__sub_83239AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26972, ctx.r11.u16);
	// ble cr6,0x83239b00
	if (!cr6.gt) goto loc_83239B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26972, ctx.r11.u16);
loc_83239B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7592
	ctx.r3.s64 = ctx.r11.s64 + 7592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239B0C"))) PPC_WEAK_FUNC(sub_83239B0C);
PPC_FUNC_IMPL(__imp__sub_83239B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239B10"))) PPC_WEAK_FUNC(sub_83239B10);
PPC_FUNC_IMPL(__imp__sub_83239B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,26892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26892);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,26980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26980, ctx.r11.u16);
	// ble cr6,0x83239b30
	if (!cr6.gt) goto loc_83239B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,26980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 26980, ctx.r11.u16);
loc_83239B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7600
	ctx.r3.s64 = ctx.r11.s64 + 7600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239B3C"))) PPC_WEAK_FUNC(sub_83239B3C);
PPC_FUNC_IMPL(__imp__sub_83239B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239B40"))) PPC_WEAK_FUNC(sub_83239B40);
PPC_FUNC_IMPL(__imp__sub_83239B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7608
	ctx.r3.s64 = ctx.r11.s64 + 7608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239B4C"))) PPC_WEAK_FUNC(sub_83239B4C);
PPC_FUNC_IMPL(__imp__sub_83239B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239B50"))) PPC_WEAK_FUNC(sub_83239B50);
PPC_FUNC_IMPL(__imp__sub_83239B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,26992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26992);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20252, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239B6C"))) PPC_WEAK_FUNC(sub_83239B6C);
PPC_FUNC_IMPL(__imp__sub_83239B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239B70"))) PPC_WEAK_FUNC(sub_83239B70);
PPC_FUNC_IMPL(__imp__sub_83239B70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20236
	ctx.r7.s64 = ctx.r8.s64 + 20236;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20236(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20236);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20236(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20236, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239B98"))) PPC_WEAK_FUNC(sub_83239B98);
PPC_FUNC_IMPL(__imp__sub_83239B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20256
	ctx.r3.s64 = ctx.r11.s64 + 20256;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239BAC"))) PPC_WEAK_FUNC(sub_83239BAC);
PPC_FUNC_IMPL(__imp__sub_83239BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239BB0"))) PPC_WEAK_FUNC(sub_83239BB0);
PPC_FUNC_IMPL(__imp__sub_83239BB0) {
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
	// addi r31,r11,20240
	ctx.r31.s64 = ctx.r11.s64 + 20240;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83239BD8;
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

__attribute__((alias("__imp__sub_83239BF4"))) PPC_WEAK_FUNC(sub_83239BF4);
PPC_FUNC_IMPL(__imp__sub_83239BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239BF8"))) PPC_WEAK_FUNC(sub_83239BF8);
PPC_FUNC_IMPL(__imp__sub_83239BF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20264
	ctx.r7.s64 = ctx.r8.s64 + 20264;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20264(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20264);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20264(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20264, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239C20"))) PPC_WEAK_FUNC(sub_83239C20);
PPC_FUNC_IMPL(__imp__sub_83239C20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7616
	ctx.r3.s64 = ctx.r11.s64 + 7616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239C2C"))) PPC_WEAK_FUNC(sub_83239C2C);
PPC_FUNC_IMPL(__imp__sub_83239C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239C30"))) PPC_WEAK_FUNC(sub_83239C30);
PPC_FUNC_IMPL(__imp__sub_83239C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27036, ctx.r11.u16);
	// ble cr6,0x83239c50
	if (!cr6.gt) goto loc_83239C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27036, ctx.r11.u16);
loc_83239C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7624
	ctx.r3.s64 = ctx.r11.s64 + 7624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239C5C"))) PPC_WEAK_FUNC(sub_83239C5C);
PPC_FUNC_IMPL(__imp__sub_83239C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239C60"))) PPC_WEAK_FUNC(sub_83239C60);
PPC_FUNC_IMPL(__imp__sub_83239C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27044, ctx.r11.u16);
	// ble cr6,0x83239c80
	if (!cr6.gt) goto loc_83239C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27044, ctx.r11.u16);
loc_83239C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7632
	ctx.r3.s64 = ctx.r11.s64 + 7632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239C8C"))) PPC_WEAK_FUNC(sub_83239C8C);
PPC_FUNC_IMPL(__imp__sub_83239C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239C90"))) PPC_WEAK_FUNC(sub_83239C90);
PPC_FUNC_IMPL(__imp__sub_83239C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27052, ctx.r11.u16);
	// ble cr6,0x83239cb0
	if (!cr6.gt) goto loc_83239CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27052, ctx.r11.u16);
loc_83239CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7640
	ctx.r3.s64 = ctx.r11.s64 + 7640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239CBC"))) PPC_WEAK_FUNC(sub_83239CBC);
PPC_FUNC_IMPL(__imp__sub_83239CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239CC0"))) PPC_WEAK_FUNC(sub_83239CC0);
PPC_FUNC_IMPL(__imp__sub_83239CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27060, ctx.r11.u16);
	// ble cr6,0x83239ce0
	if (!cr6.gt) goto loc_83239CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27060, ctx.r11.u16);
loc_83239CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7648
	ctx.r3.s64 = ctx.r11.s64 + 7648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239CEC"))) PPC_WEAK_FUNC(sub_83239CEC);
PPC_FUNC_IMPL(__imp__sub_83239CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239CF0"))) PPC_WEAK_FUNC(sub_83239CF0);
PPC_FUNC_IMPL(__imp__sub_83239CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27068, ctx.r11.u16);
	// ble cr6,0x83239d10
	if (!cr6.gt) goto loc_83239D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27068, ctx.r11.u16);
loc_83239D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7656
	ctx.r3.s64 = ctx.r11.s64 + 7656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239D1C"))) PPC_WEAK_FUNC(sub_83239D1C);
PPC_FUNC_IMPL(__imp__sub_83239D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239D20"))) PPC_WEAK_FUNC(sub_83239D20);
PPC_FUNC_IMPL(__imp__sub_83239D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27076, ctx.r11.u16);
	// ble cr6,0x83239d40
	if (!cr6.gt) goto loc_83239D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27076, ctx.r11.u16);
loc_83239D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7664
	ctx.r3.s64 = ctx.r11.s64 + 7664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239D4C"))) PPC_WEAK_FUNC(sub_83239D4C);
PPC_FUNC_IMPL(__imp__sub_83239D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239D50"))) PPC_WEAK_FUNC(sub_83239D50);
PPC_FUNC_IMPL(__imp__sub_83239D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27084, ctx.r11.u16);
	// ble cr6,0x83239d70
	if (!cr6.gt) goto loc_83239D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27084, ctx.r11.u16);
loc_83239D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7672
	ctx.r3.s64 = ctx.r11.s64 + 7672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239D7C"))) PPC_WEAK_FUNC(sub_83239D7C);
PPC_FUNC_IMPL(__imp__sub_83239D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239D80"))) PPC_WEAK_FUNC(sub_83239D80);
PPC_FUNC_IMPL(__imp__sub_83239D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27092, ctx.r11.u16);
	// ble cr6,0x83239da0
	if (!cr6.gt) goto loc_83239DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27092, ctx.r11.u16);
loc_83239DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7680
	ctx.r3.s64 = ctx.r11.s64 + 7680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239DAC"))) PPC_WEAK_FUNC(sub_83239DAC);
PPC_FUNC_IMPL(__imp__sub_83239DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239DB0"))) PPC_WEAK_FUNC(sub_83239DB0);
PPC_FUNC_IMPL(__imp__sub_83239DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27100, ctx.r11.u16);
	// ble cr6,0x83239dd0
	if (!cr6.gt) goto loc_83239DD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27100, ctx.r11.u16);
loc_83239DD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7688
	ctx.r3.s64 = ctx.r11.s64 + 7688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239DDC"))) PPC_WEAK_FUNC(sub_83239DDC);
PPC_FUNC_IMPL(__imp__sub_83239DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239DE0"))) PPC_WEAK_FUNC(sub_83239DE0);
PPC_FUNC_IMPL(__imp__sub_83239DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27108, ctx.r11.u16);
	// ble cr6,0x83239e00
	if (!cr6.gt) goto loc_83239E00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27108, ctx.r11.u16);
loc_83239E00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7696
	ctx.r3.s64 = ctx.r11.s64 + 7696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239E0C"))) PPC_WEAK_FUNC(sub_83239E0C);
PPC_FUNC_IMPL(__imp__sub_83239E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239E10"))) PPC_WEAK_FUNC(sub_83239E10);
PPC_FUNC_IMPL(__imp__sub_83239E10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27116, ctx.r11.u16);
	// ble cr6,0x83239e30
	if (!cr6.gt) goto loc_83239E30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27116, ctx.r11.u16);
loc_83239E30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7704
	ctx.r3.s64 = ctx.r11.s64 + 7704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239E3C"))) PPC_WEAK_FUNC(sub_83239E3C);
PPC_FUNC_IMPL(__imp__sub_83239E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239E40"))) PPC_WEAK_FUNC(sub_83239E40);
PPC_FUNC_IMPL(__imp__sub_83239E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7712
	ctx.r3.s64 = ctx.r11.s64 + 7712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239E4C"))) PPC_WEAK_FUNC(sub_83239E4C);
PPC_FUNC_IMPL(__imp__sub_83239E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239E50"))) PPC_WEAK_FUNC(sub_83239E50);
PPC_FUNC_IMPL(__imp__sub_83239E50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27128);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20268, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83239E6C"))) PPC_WEAK_FUNC(sub_83239E6C);
PPC_FUNC_IMPL(__imp__sub_83239E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239E70"))) PPC_WEAK_FUNC(sub_83239E70);
PPC_FUNC_IMPL(__imp__sub_83239E70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7720
	ctx.r3.s64 = ctx.r11.s64 + 7720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239E7C"))) PPC_WEAK_FUNC(sub_83239E7C);
PPC_FUNC_IMPL(__imp__sub_83239E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239E80"))) PPC_WEAK_FUNC(sub_83239E80);
PPC_FUNC_IMPL(__imp__sub_83239E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27172, ctx.r11.u16);
	// ble cr6,0x83239ea0
	if (!cr6.gt) goto loc_83239EA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27172, ctx.r11.u16);
loc_83239EA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7728
	ctx.r3.s64 = ctx.r11.s64 + 7728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239EAC"))) PPC_WEAK_FUNC(sub_83239EAC);
PPC_FUNC_IMPL(__imp__sub_83239EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239EB0"))) PPC_WEAK_FUNC(sub_83239EB0);
PPC_FUNC_IMPL(__imp__sub_83239EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27180, ctx.r11.u16);
	// ble cr6,0x83239ed0
	if (!cr6.gt) goto loc_83239ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27180, ctx.r11.u16);
loc_83239ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7736
	ctx.r3.s64 = ctx.r11.s64 + 7736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239EDC"))) PPC_WEAK_FUNC(sub_83239EDC);
PPC_FUNC_IMPL(__imp__sub_83239EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239EE0"))) PPC_WEAK_FUNC(sub_83239EE0);
PPC_FUNC_IMPL(__imp__sub_83239EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27188, ctx.r11.u16);
	// ble cr6,0x83239f00
	if (!cr6.gt) goto loc_83239F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27188, ctx.r11.u16);
loc_83239F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7744
	ctx.r3.s64 = ctx.r11.s64 + 7744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239F0C"))) PPC_WEAK_FUNC(sub_83239F0C);
PPC_FUNC_IMPL(__imp__sub_83239F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239F10"))) PPC_WEAK_FUNC(sub_83239F10);
PPC_FUNC_IMPL(__imp__sub_83239F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27196, ctx.r11.u16);
	// ble cr6,0x83239f30
	if (!cr6.gt) goto loc_83239F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27196, ctx.r11.u16);
loc_83239F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7752
	ctx.r3.s64 = ctx.r11.s64 + 7752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239F3C"))) PPC_WEAK_FUNC(sub_83239F3C);
PPC_FUNC_IMPL(__imp__sub_83239F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239F40"))) PPC_WEAK_FUNC(sub_83239F40);
PPC_FUNC_IMPL(__imp__sub_83239F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27204, ctx.r11.u16);
	// ble cr6,0x83239f60
	if (!cr6.gt) goto loc_83239F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27204, ctx.r11.u16);
loc_83239F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7760
	ctx.r3.s64 = ctx.r11.s64 + 7760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239F6C"))) PPC_WEAK_FUNC(sub_83239F6C);
PPC_FUNC_IMPL(__imp__sub_83239F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239F70"))) PPC_WEAK_FUNC(sub_83239F70);
PPC_FUNC_IMPL(__imp__sub_83239F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27212, ctx.r11.u16);
	// ble cr6,0x83239f90
	if (!cr6.gt) goto loc_83239F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27212, ctx.r11.u16);
loc_83239F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7768
	ctx.r3.s64 = ctx.r11.s64 + 7768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239F9C"))) PPC_WEAK_FUNC(sub_83239F9C);
PPC_FUNC_IMPL(__imp__sub_83239F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239FA0"))) PPC_WEAK_FUNC(sub_83239FA0);
PPC_FUNC_IMPL(__imp__sub_83239FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27220, ctx.r11.u16);
	// ble cr6,0x83239fc0
	if (!cr6.gt) goto loc_83239FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27220, ctx.r11.u16);
loc_83239FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7776
	ctx.r3.s64 = ctx.r11.s64 + 7776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239FCC"))) PPC_WEAK_FUNC(sub_83239FCC);
PPC_FUNC_IMPL(__imp__sub_83239FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83239FD0"))) PPC_WEAK_FUNC(sub_83239FD0);
PPC_FUNC_IMPL(__imp__sub_83239FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27228, ctx.r11.u16);
	// ble cr6,0x83239ff0
	if (!cr6.gt) goto loc_83239FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27228, ctx.r11.u16);
loc_83239FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7784
	ctx.r3.s64 = ctx.r11.s64 + 7784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83239FFC"))) PPC_WEAK_FUNC(sub_83239FFC);
PPC_FUNC_IMPL(__imp__sub_83239FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A000"))) PPC_WEAK_FUNC(sub_8323A000);
PPC_FUNC_IMPL(__imp__sub_8323A000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27236, ctx.r11.u16);
	// ble cr6,0x8323a020
	if (!cr6.gt) goto loc_8323A020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27236, ctx.r11.u16);
loc_8323A020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7792
	ctx.r3.s64 = ctx.r11.s64 + 7792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A02C"))) PPC_WEAK_FUNC(sub_8323A02C);
PPC_FUNC_IMPL(__imp__sub_8323A02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A030"))) PPC_WEAK_FUNC(sub_8323A030);
PPC_FUNC_IMPL(__imp__sub_8323A030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27244, ctx.r11.u16);
	// ble cr6,0x8323a050
	if (!cr6.gt) goto loc_8323A050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27244, ctx.r11.u16);
loc_8323A050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7800
	ctx.r3.s64 = ctx.r11.s64 + 7800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A05C"))) PPC_WEAK_FUNC(sub_8323A05C);
PPC_FUNC_IMPL(__imp__sub_8323A05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A060"))) PPC_WEAK_FUNC(sub_8323A060);
PPC_FUNC_IMPL(__imp__sub_8323A060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27252, ctx.r11.u16);
	// ble cr6,0x8323a080
	if (!cr6.gt) goto loc_8323A080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27252, ctx.r11.u16);
loc_8323A080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7808
	ctx.r3.s64 = ctx.r11.s64 + 7808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A08C"))) PPC_WEAK_FUNC(sub_8323A08C);
PPC_FUNC_IMPL(__imp__sub_8323A08C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A090"))) PPC_WEAK_FUNC(sub_8323A090);
PPC_FUNC_IMPL(__imp__sub_8323A090) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7816
	ctx.r3.s64 = ctx.r11.s64 + 7816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A09C"))) PPC_WEAK_FUNC(sub_8323A09C);
PPC_FUNC_IMPL(__imp__sub_8323A09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A0A0"))) PPC_WEAK_FUNC(sub_8323A0A0);
PPC_FUNC_IMPL(__imp__sub_8323A0A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27264);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20276, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A0BC"))) PPC_WEAK_FUNC(sub_8323A0BC);
PPC_FUNC_IMPL(__imp__sub_8323A0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A0C0"))) PPC_WEAK_FUNC(sub_8323A0C0);
PPC_FUNC_IMPL(__imp__sub_8323A0C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20272
	ctx.r7.s64 = ctx.r8.s64 + 20272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A0E8"))) PPC_WEAK_FUNC(sub_8323A0E8);
PPC_FUNC_IMPL(__imp__sub_8323A0E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20280
	ctx.r7.s64 = ctx.r8.s64 + 20280;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20280(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20280);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20280(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20280, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A110"))) PPC_WEAK_FUNC(sub_8323A110);
PPC_FUNC_IMPL(__imp__sub_8323A110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7824
	ctx.r3.s64 = ctx.r11.s64 + 7824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A11C"))) PPC_WEAK_FUNC(sub_8323A11C);
PPC_FUNC_IMPL(__imp__sub_8323A11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A120"))) PPC_WEAK_FUNC(sub_8323A120);
PPC_FUNC_IMPL(__imp__sub_8323A120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27308, ctx.r11.u16);
	// ble cr6,0x8323a140
	if (!cr6.gt) goto loc_8323A140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27308, ctx.r11.u16);
loc_8323A140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7832
	ctx.r3.s64 = ctx.r11.s64 + 7832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A14C"))) PPC_WEAK_FUNC(sub_8323A14C);
PPC_FUNC_IMPL(__imp__sub_8323A14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A150"))) PPC_WEAK_FUNC(sub_8323A150);
PPC_FUNC_IMPL(__imp__sub_8323A150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27316, ctx.r11.u16);
	// ble cr6,0x8323a170
	if (!cr6.gt) goto loc_8323A170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27316, ctx.r11.u16);
loc_8323A170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7840
	ctx.r3.s64 = ctx.r11.s64 + 7840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A17C"))) PPC_WEAK_FUNC(sub_8323A17C);
PPC_FUNC_IMPL(__imp__sub_8323A17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A180"))) PPC_WEAK_FUNC(sub_8323A180);
PPC_FUNC_IMPL(__imp__sub_8323A180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27324, ctx.r11.u16);
	// ble cr6,0x8323a1a0
	if (!cr6.gt) goto loc_8323A1A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27324, ctx.r11.u16);
loc_8323A1A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7848
	ctx.r3.s64 = ctx.r11.s64 + 7848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

